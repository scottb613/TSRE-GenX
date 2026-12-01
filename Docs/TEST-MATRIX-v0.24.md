# TSRE GenX v0.24 Test Matrix

Opened 21 November 2026 from the published v0.23 release. Record fresh v0.24
checks here.

| Check | Status |
| --- | --- |
| Version identity across CMake, vcpkg, application and Windows resources | PASS, static check |
| MSVC Release configure and application build | PASS, operator incremental build |
| MSVC working-pack promotion and matching executable SHA-256 | PASS |
| Working-pack version smoke test | PASS, TSRE GenX v0.24 |
| Route-save recovery change | PASS, operator MSVC Release application build |
| Route-save recovery regression probe | PASS, rebuilt MSVC Release probe, 1/1 through CTest |
| Clean MinGW and MSVC Release builds and full registered CTest suites | PASS, 39/39 per lane |

The MSVC build and promoted executable share this SHA-256:

11E900E0CDD4CD1E47986C0FED20A598ED4AE52AAFC34B391A6AECD528A89BAA

The desktop shortcut target and working directory now point to the v0.24
working pack. A clean compile was not part of the logged incremental run.

The 24 November MSVC Release application rebuild includes the route-save
recovery change. The build and promoted executable share SHA-256
`8AAA389E9E840616E03EA13082DD29D898FE72A89414866ED03714F2F26EA938`.

## 30 November forum fixes

| Check | Status |
| --- | --- |
| Track overlap, terrain track math, and TrackDB format probes | PASS, 3/3 after the MinGW Debug application rebuild |
| MinGW Debug configure and TSRE5 rebuild | Operator reported both commands complete. Verified all five updated application objects and the linked executable. |
| F3 Google satellite imagery | Deferred with operator approval. Fetch fresh imagery with a valid key and a blank URL, then with an explicit Google template. Restart and repeat with the saved blank URL. Compare Mapbox or Custom imagery with its existing configuration. |
| Track Properties and Grade Helper | Deferred with operator approval. In percent mode enter a grade such as `1.237%`, apply it, and reselect the piece. Check the Grade Helper target and `0.001%` step on newly placed track. |
| Missing activity loose-consist stock | Deferred with operator approval. Preselect valid replacement stock, select a broken unit from the list and from the orange preview, and copy the original File Name and Dir Name. Use Replace One and verify it applies the preselected stock. Select a valid unit and verify its normal file information. |

## WriteTDB selection regression

| Check | Status |
| --- | --- |
| Track overlap, terrain track math, and TrackDB format probes | PASS, 3/3 on existing MinGW Debug binaries. These probes do not exercise editor selection. |
| MinGW Debug application rebuild | Verified that the updated route-editor object and linked executable postdate the WriteTDB change. |
| Select track with WriteTDB off | Deferred with operator approval. On a route copy with a world track piece absent from the TDB, select and deselect it by clicking empty space and another object. Repeat while painting and using Auto Place. Verify the piece stays out of the TDB and the save guard reports no pending database edit from selection. |
| AutoTDB and manual controls | Deferred with operator approval. With WriteTDB on, compare deselection with AutoTDB on and off. Verify Ctrl+Q and the Control Panel toggle agree. Confirm that the explicit Z database command remains available. |

## 1 December release preflight

- Focused MinGW Debug CTest passed 5/5 after the WriteTDB rebuild. The run
  covered route-save recovery, turntable configuration, track overlap,
  terrain track math, and TrackDB format validation.
- The operator approved deferring WriteTDB on a route copy,
  grade entry and reselect, missing-stock replacement, and authored turntable
  activation in Open Rails.
- The operator also deferred live Google imagery until a valid Maps Static API key is available. The
  blank and explicit URL cases remain unverified against the live provider.
- Both clean Release compiler lanes passed all 39 registered tests.

## Final Release verification

| Compiler | Tests | Executable SHA-256 |
| --- | --- | --- |
| MinGW 13.1 | 39/39 | `BD9646085EE7509AF5FD5DACD9095392C169DC5779B062FFE03A5D4F44CC105B` |
| MSVC v143 | 39/39 | `5D6CD183B5C44C3C17850EDF0DF8B48D9446C621EF9FE0BEF03EFAED098EEBDA` |

The operator ran both clean Release builds on 1 December 2026. The
executable hashes were checked against the build logs. Deferred checks carry
no manual pass result. Repeat the editor checks with a disposable route and
consist, verify authored turntables in Open Rails, and repeat the imagery
cases with a valid Google key.

The MSVC v143 build is the selected binary. The working-pack executable
matches the verified MSVC Release SHA-256 above.
