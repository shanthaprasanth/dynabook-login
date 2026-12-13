<div align="center">

# DYNABOOK LOGIN

**Reverse-engineered hardware. A unified Linux login experience.**

Built on Dynabook. Designed for Linux.

[Overview](#overview) · [Installation](#installation) · [Build](#building-from-source) · [Roadmap](#roadmap)

</div>

---

## Overview

Dynabook Login is an open-source Linux authentication and greeter project originating from hardware research on the **Dynabook PORTEGE X40-J (PPH13D-07000LE1)**.

The goal is to build a modular Linux login platform with:

- Fingerprint authentication on supported hardware.
- Password authentication and fallback.
- Linux PAM integration.
- A modern, consistent greeter interface.
- Integration with multiple Linux display managers.
- Compatibility across Linux distributions.

The project is in early development. Most authentication features are planned and have not been implemented yet.

## Project status

| Component | Status |
|---|---|
| C++ application skeleton | Implemented |
| Version and help commands | Implemented |
| Meson build system | Working |
| Initial smoke test | Passing |
| Project architecture | Documented |
| Dynabook hardware research | Initial stage |
| Fingerprint authentication | Not implemented |
| Password authentication | Not implemented |
| Greeter interface | Planned |
| Display manager adapters | Planned |

## Installation

Dynabook Login is currently a source-code development project. There are no official release packages yet.

Install the development tools for your distribution.

### Arch Linux / CachyOS

```bash
sudo pacman -S --needed base-devel meson ninja pkgconf git
```

### Debian / Ubuntu

```bash
sudo apt update
sudo apt install build-essential meson ninja-build pkg-config git
```

### Fedora

```bash
sudo dnf install gcc-c++ meson ninja-build pkgconf-pkg-config git
```

### openSUSE

```bash
sudo zypper install gcc-c++ meson ninja pkg-config git
```

### Other Linux distributions

Install the equivalent packages using your distribution package manager:

- A C++ compiler with C++20 support
- Meson
- Ninja
- pkg-config
- Git

Package names and availability may vary between distributions.

## Building from source

Clone the repository:

```bash
git clone https://github.com/shanthaprasanth/dynabook-login.git
cd dynabook-login
```

Configure the project:

```bash
meson setup build
```

Compile:

```bash
meson compile -C build
```

Run the tests:

```bash
meson test -C build --print-errorlogs
```

Check the version:

```bash
./build/src/dynabook-login --version
```

Expected output:

```text
Dynabook Login 0.1.0
```

Display help:

```bash
./build/src/dynabook-login --help
```

## Architecture

Dynabook Login is designed around a shared authentication core, a greeter interface and independent display manager adapters.

```text
                    DYNABOOK LOGIN
                         |
               Authentication Core
                         |
             +-----------+-----------+
             |           |           |
          Password   Fingerprint    PAM
             |           |           |
             +-----------+-----------+
                         |
                 Greeter Interface
                         |
              Display Manager Adapters
                         |
             +-----------+-----------+
             |           |           |
           greetd       SDDM        GDM
                         |
                       LightDM
```

Each display manager has different integration requirements. Dedicated adapters will be implemented and tested independently.

## Hardware research

Initial development and hardware investigation are performed on:

| Component | Development hardware |
|---|---|
| Laptop | Dynabook PORTEGE X40-J |
| Model | PPH13D-07000LE1 |
| CPU | Intel Core i7-1185G7 |
| GPU | Intel Iris Xe Graphics |
| Display | 1920 × 1080 |
| Operating system | CachyOS / Arch Linux |
| Desktop environment | Hyprland |
| Display protocol | Wayland |

Fingerprint hardware investigation is an important part of the project.

The research will examine device identification, existing Linux driver support, and possible integration with libfprint and fprintd.

Hardware capabilities and compatibility will only be documented after verification.

## Development progress

The initial development foundation is in place.

### Completed

- Created the Dynabook Login GitHub repository.
- Added the initial C++ application.
- Added version reporting and a help command.
- Configured the Meson build system.
- Added an initial smoke test.
- Successfully compiled the application.
- Successfully ran the initial test suite.
- Added project architecture and hardware research documentation.
- Added initial directories for authentication, greeter and display manager adapters.
- Experimented with a fingerprint icon on the laptop lock screen using Hyprlock.

### Lock screen experiment

A fingerprint icon and instruction text were added to the local Hyprlock configuration at:

```text
~/.config/hypr/hyprlock.conf
```

This is a visual lock-screen customization on the development laptop. It is separate from Dynabook Login itself and does not provide fingerprint authentication.

## Security principles

- Use Linux PAM and established authentication infrastructure.
- Never store raw passwords or fingerprint images.
- Keep authentication logic separate from presentation.
- Provide a password fallback.
- Handle authentication failures safely.
- Protect session handoff.

These are project requirements; the authentication implementation is not complete.

## Roadmap

- [ ] Identify the Dynabook fingerprint sensor.
- [ ] Research hardware and driver compatibility.
- [ ] Document verified hardware findings.
- [ ] Investigate libfprint and fprintd integration.
- [ ] Implement the shared authentication core.
- [ ] Implement password authentication.
- [ ] Implement fingerprint authentication where supported.
- [ ] Develop the greeter interface.
- [ ] Build display manager adapters.
- [ ] Test across Linux distributions.
- [ ] Prepare packaging and installation documentation.

## Contributing

Contributions, testing and verified hardware research are welcome.

See [CONTRIBUTING.md](CONTRIBUTING.md) for development guidelines and [SECURITY.md](SECURITY.md) for security reporting guidance.

## License

License to be determined.

---

<div align="center">

**DYNABOOK LOGIN**

Built on Dynabook. Designed for Linux.

</div>
