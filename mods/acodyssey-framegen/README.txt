DLSS Frame Generation for Assassin's Creed Odyssey
===================================================

Adds NVIDIA DLSS Frame Generation to Assassin's Creed Odyssey (DirectX 11). It is a build of OptiScaler with
changes for this game, the same build as "DLSS Frame Generation for Assassin's Creed Origins":

  * ReShade's effects and its menu stay visible and usable with frame generation on. The DLSS mod's
    ReShade (dxgi.dll) loads as it is: nothing needs renaming.
  * HDR works: the game's HDR picture is converted to HDR10, which DLSS Frame Generation needs.
  * Fullscreen works: choose Fullscreen in the game's options. The mod keeps the game in borderless
    fullscreen behind its back, so HDR and frame generation work together and the game does not drop to a
    window.
  * Frame generation gets the game's real camera (field of view, movement, camera cuts) instead of guesses,
    and the scene's depth in the form it needs. That keeps the area around your character clean when the
    camera turns fast.

Frame generation takes its input from DLSS upscaling, so the DLSS mod below is required.


WHAT YOU NEED
-------------

  * An NVIDIA RTX 40 or RTX 50 graphics card and a current driver.
  * Windows "Hardware-accelerated GPU scheduling" turned on (Settings > System > Display > Graphics >
    Default graphics settings). DLSS Frame Generation does not run without it.
  * "DLSS and Reflex for Assassin's Creed Odyssey" (Nexus Mods, Odyssey mod 466), installed and working.
    It brings ReShade (dxgi.dll) with it.


INSTALLING
----------

  1. Install and test the DLSS mod first: DLSS should be active in its panel (HOME key).
  2. Copy everything in this archive next to ACOdyssey.exe:

         winmm.dll
         OptiScaler.ini
         OptiScaler\  (folder)

  3. Add NVIDIA's Streamline files, which include DLSS Frame Generation (nvngx_dlssg.dll). They are
     NVIDIA's, so they are not in this archive:
       a. Download streamline-sdk-v2.14.16.zip (about 276 MB), the version this mod was tested with:
          https://github.com/NVIDIA-RTX/Streamline/releases/tag/v2.14.16
       b. In that zip, open bin\x64 and copy the .dll files in it (not its subfolders) into
          OptiScaler\streamline.
     (Already have the Origins frame generation mod? Copy its OptiScaler\streamline folder instead.)
  4. In the game's options choose Fullscreen.
  5. Start the game. Frame generation is on as soon as DLSS is running.

Optional mods that work alongside: RenoDX, Odyssey GFX, and the MFG Unlocker plugin for 3x/4x on RTX 40
cards (see OptiScaler\plugins\README.txt).


USING IT
--------

  * The OptiScaler menu opens with INSERT. The "Frame Gen" slider in the Frame Generation section turns
    frame generation off or sets the multiplier. The ReShade menu stays on HOME. Settings changed in the
    OptiScaler menu are saved: if you turn frame generation off there, it stays off at the next start.
  * HDR: turn on HDR in Windows, then in the game's options as usual (the game offers it in Fullscreen).
  * Turn off NVIDIA Smooth Motion for this game. It is the driver's own frame generation and does not
    combine with DLSS Frame Generation.
  * Frame generation adds a little input latency and works best from about 50-60 fps before frame
    generation. The game's HUD has no separate layer for frame generation, so moving HUD elements can
    show slight ghosting.
  * To judge the generated frames, tick "Show only generated frames" in the OptiScaler menu's DLSSG
    settings for a moment (motion looks wrong while it is on).


UNINSTALLING
------------

Delete winmm.dll, OptiScaler.ini and the OptiScaler folder (and OptiScaler.log if there is one). The DLSS
mod keeps working on its own.


REPORTING A PROBLEM
-------------------

Open OptiScaler.ini in Notepad, find the [Log] section and set

    LogToFile=true
    LogLevel=2

then play until the problem happens and attach OptiScaler.log from the game folder. Set LogToFile back to
auto afterwards.


CREDITS AND LICENCES
--------------------

  * OptiScaler by the OptiScaler team - GPL-3.0. winmm.dll is built from
    https://github.com/CatPost3r/OptiScaler (see SOURCE.txt for the exact commit).
  * ReShade add-on API headers by crosire - BSD-3-Clause.
  * DirectX 12 Agility SDK runtime (OptiScaler\D3D12_OptiScaler) by Microsoft - see Licenses.
  * NVIDIA DLSS Frame Generation and Streamline are NVIDIA's and are downloaded from NVIDIA directly.

This build never connects to the internet (OptiScaler's update check is off: official OptiScaler updates do
not have the changes for this game, so do not replace winmm.dll with one).
