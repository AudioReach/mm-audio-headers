# mm-audio-headers

## Introduction
This repository hosts public C/C++ header files for the AudioReach audio
subsystem. These headers define the interfaces, key-value pairs, and data
structures shared across AudioReach components such as PAL, AGM, and
platform-specific audio modules.

## Directory structure

```
├── acdbdata/           # ACDB key-value header (kvh2xml.h)
├── audio-feature-stats/# Audio feature statistics interface
├── audio-listen/       # Listen sound model library headers
├── audio_log_utils/    # Audio logging utilities
├── capiv2_api/         # Common Audio Processing Interface v2 (CAPIv2) headers
├── codec2/             # Qualcomm Codec2 audio headers
├── vui-dmgr/           # Voice UI device manager interface
```

### Key files
* `acdbdata/kvh2xml.h`: Defines key-values used in ACDB data files.
* `capiv2_api/capi_v2.h`: CAPIv2 module interface for audio processing plugins.
* `audio-listen/ListenSoundModelLib.h`: Listen sound model library interface.

## Build instructions

### Linux (Yocto / OpenEmbedded)
Refer to [meta-audioreach](https://github.com/Audioreach/meta-audioreach?tab=readme-ov-file#openembedded-build--development-process)
for instructions to use mm-audio-headers on an OpenEmbedded system.

### Android
Include via the provided `Android.bp` or `Android.mk` build files.

## Contributing
Please read [CONTRIBUTING.md](CONTRIBUTING.md) before submitting patches.
All contributions must be signed off per the [DCO](http://developercertificate.org/).

## License
mm-audio-headers is licensed under the BSD-3-Clause license.
Check out the [LICENSE](LICENSE) for more details.
