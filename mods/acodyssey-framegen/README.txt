DLSS Frame Generation for Assassin's Creed Odyssey (TEST BUILD)
================================================================

A first test build, not a release. It is the Origins frame generation mod (a build of OptiScaler) with
Assassin's Creed Odyssey added: the same three Origins settings are switched on for ACOdyssey.exe, and
nothing else is changed. Whether Odyssey's camera data matches Origins' is what this test finds out:
OptiScaler.log says whether the camera was found.

Frame generation takes its input from DLSS upscaling, so the Odyssey DLSS mod below is required.


WHAT YOU NEED
-------------

  * An NVIDIA RTX 40 or RTX 50 graphics card and a current driver.
  * Windows "Hardware-accelerated GPU scheduling" turned on.
  * "DLSS and Reflex for Assassin's Creed Odyssey" (Nexus Mods, Odyssey mod 466), installed and working.
    It brings ReShade (dxgi.dll) with it.


INSTALLING
----------

  1. Install and test the DLSS mod first: DLSS should be active in its panel (HOME key).
  2. Copy everything in this archive next to ACOdyssey.exe:

         winmm.dll
         OptiScaler.ini
         OptiScaler\  (folder)

  3. Copy the .dll files of the OptiScaler\streamline folder from your Origins install (or from
     streamline-sdk-v2.14.16.zip, bin\x64) into OptiScaler\streamline here. For 3x/4x on RTX 40, also
     copy OptiScaler\plugins\MFGUnlocker.asi from your Origins install.
  4. For this test, OptiScaler.ini already has logging on ([Log] LogToFile=true).
  5. Start the game. Frame generation is on as soon as DLSS is running.

USING IT
--------

  * The OptiScaler menu opens with INSERT. The "Frame Gen" slider in the Frame Generation section turns
    frame generation off or sets the multiplier. The ReShade menu stays on HOME.
  * The game only offers HDR in exclusive fullscreen. This mod turns exclusive fullscreen into borderless
    fullscreen behind the game's back, so HDR and frame generation work together: choose fullscreen in the
    game's options.
  * HDR: turn on HDR in Windows, then in the game's options as usual.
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
