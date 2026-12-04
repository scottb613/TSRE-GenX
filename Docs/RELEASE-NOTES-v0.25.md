# TSRE GenX v0.25 - Track and Road Database Protection

TSRE GenX is a 64-bit Windows route editor for Microsoft Train Simulator and
Open Rails routes, with Qt 6/CMake, terrain and map tools, Dynamic Track,
PolyVeg, Activity Builder and Consist Builder.

> **Version v0.25.** Both supported Windows Release builds passed 39 automated tests. The optional ACE corpus test was skipped in both builds.

## Major Updates Since v0.24

### Route editing and recovery

- **Track and road database protection.** Write TDB off blocks changes to the
  track and road databases, including database-backed interactives. Blocked
  commands play the editor error buzzer when sounds are enabled.
- **Manual track editing.** With Write TDB on and AutoTDB off, press Z to add
  or remove selected track or road. The F7 Control Panel cycles the database
  modes and prevents disabling writes while database edits are pending.
- **Open Rails turntables.** Setup suggests dimensions for more turntable
  shapes and lets you review the pivot, diameter and optional rotation limit.

### Editor feedback

- **Route jumps.** The completion chirp plays after the first destination frame.

## Installation

The binary asset is **`tsre-scomod-v0.25.zip`** with its `.sha256` companion.
The binary package uses the MSVC v143 build and its matching runtime.

1. Download the binary ZIP and matching checksum from the v0.25 release.
   GitHub's automatic source archives are not the runnable Windows package.
2. Verify the ZIP against its SHA-256 companion.
3. Extract the **complete archive** to a permanent writable location.
4. Run **`AddShortcutDesktop.cmd`** from the extracted folder.
5. Launch through the generated **TSRE GenX** shortcut. Move the shortcut only
   after creating it, and keep the extracted application folder intact.
6. If the Microsoft Visual C++ runtime is unavailable, run the included
   `vc_redist.x64.exe` installer before starting the editor.
7. Keep the executable, matched runtime libraries, plugins, assets and documents
   together. Do not mix compiler runtimes or copy only a new executable into an old pack.

Back up routes before terrain conforming, water processing, route-wide saves,
Forest replacement, DYNATRAX conversion or PolyVeg baking. Test substantial work on a copy first.
Production DXT1 conversion deliberately retains no TERRTEX backup: use a separate
final upload copy and retain your editable route separately.

## Requirements and Limitations

- 64-bit Windows 10 version 1809 or later, or Windows 11. Windows 7 and Qt5/qmake
  builds are unsupported.
- Existing MSTS/Open Rails route content; SCO LIDEX derivatives for mapped PolyVeg.
- Source builds use Qt 6.11.1 with MinGW 13.1 or MSVC v143.
- Wire discovery is bounded to 512 supports and 256 tiles per run, with an
  8,192-span registry. It cannot infer the intended path among nearby parallel lines.
- glTF preview is a bounded base-colour/rest-pose preview, not full simulator
  PBR, animation or intersecting-transparency parity.
- Pack for Distro permanently deletes selected files without backups/Undo;
  its title does not mean ZIP creation. Copy To adds catalog resources, not world
  placements. External editors do not honor the internal operation locks. Abrupt
  process failure can leave unreferenced resources or safe partial terrain updates.

## Source and Documentation

The **v0.25** tag identifies the source for the matching release package. `tsre-scomod-wip` remains the maintained public source branch.
`TEST-MATRIX-v0.25.md` records build hashes, tests and manual coverage. Verify the
binary ZIP with its matching SHA-256 companion before extraction.

The package includes Pack for Distro and Static Object Copy To guides, plus
terrain, TERRTEX, seasonal painting, PolyVeg, Water Tools,
Dynamic Track, Grade Helper, Path Editor/Full Map and SNAP Pole/Wire guides.
`scoWorkList.txt` contains the same grouped feature summary without release history.
The optional SCOsnapPole model example remains a separate route-content download.

## Acknowledgments

Piotr Gadecki (GokuMK) created TSRE5 and its core route, terrain, texture,
activity, consist, file and rendering systems. His later TSRE5vc work provided
independent Qt 6 and compressed-texture references.

Eric Olesen (eric-from-trainsim) sustained the TSRE 8.006 line that directly
precedes GenX and provided its principal compatibility and source/API reference.

Peter Gronbaek Andersen produced an independent Qt 6/CMake port whose build,
dependency, deployment and DDS work supplied important reviewed references.

Wayne Campbell and Pete Willard are thanked for their MSTS/ORST exporter code,
which was used as a reference.

## License

TSRE GenX is distributed under the GNU General Public License version 3 or later.
Third-party components retain their own licenses; see `LICENSE.md` and
`THIRD-PARTY-NOTICES.txt`.
