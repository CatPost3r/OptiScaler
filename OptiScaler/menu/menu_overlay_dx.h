#pragma once

#include "SysUtils.h"
#include <d3d11_4.h>
#include <d3d12.h>
#include <dxgi1_6.h>

namespace MenuOverlayDx
{
ID3D12GraphicsCommandList* MenuCommandList();
void CleanupRenderTarget(bool clearQueue, HWND hWnd);
void Present(IDXGISwapChain* pSwapChain, UINT SyncInterval, UINT Flags,
             const DXGI_PRESENT_PARAMETERS* pPresentParameters, IUnknown* pDevice, HWND hWnd, bool isUWP);
void ApplyThemeStyle();

// While a swapchain resize is in progress the menu must not take new references to the back buffers,
// or ResizeBuffers fails with DXGI_ERROR_INVALID_CALL (FG pacing threads keep presenting during the resize)
void BeginSwapchainResize();
void EndSwapchainResize();

struct ScopedSwapchainResize
{
    ScopedSwapchainResize() { BeginSwapchainResize(); }
    ~ScopedSwapchainResize() { EndSwapchainResize(); }
    ScopedSwapchainResize(const ScopedSwapchainResize&) = delete;
    ScopedSwapchainResize& operator=(const ScopedSwapchainResize&) = delete;
};
} // namespace MenuOverlayDx
