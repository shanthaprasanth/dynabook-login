# Aegis Login

\<p align="center">   \<strong>Reverse-engineered hardware. A unified Linux login experience.\</strong> \</p>

Aegis Login is an open-source Linux authentication and greeter project originating from hardware research on the **Dynabook PORTEGE X40-J (PPH13D-07000LE1)**.

The project aims to develop a modular authentication platform with fingerprint support, password fallback, and integration with Linux display managers.

The long-term goal is compatibility across Linux distributions and supported hardware, rather than being tied to one distribution or laptop manufacturer.

## Origin & Hardware Research

Initial development and hardware investigation are performed on:

| Component        | Hardware               |
| ---------------- | ---------------------- |
| Laptop           | Dynabook PORTEGE X40-J |
| Model identifier | PPH13D-07000LE1        |
| CPU              | Intel Core i7-1185G7   |
| GPU              | Intel Iris Xe          |
| Display          | 1920 × 1080            |
| Development OS   | CachyOS / Arch Linux   |
| Desktop          | Hyprland / Wayland     |

A major part of the project involves investigating the laptop's fingerprint hardware and exploring Linux driver compatibility.

Hardware-specific discoveries will be documented as the research progresses. Unverified protocols, device capabilities, and compatibility will not be presented as established facts.

## Project Goals

- Reverse-engineer and investigate unsupported fingerprint hardware.
- Explore integration with `libfprint` and `fprintd`.
- Build a reusable authentication core.
- Provide fingerprint authentication where hardware and drivers support it.
- Maintain password authentication as a fallback.
- Integrate with Linux PAM.
- Develop a modern login interface.
- Support multiple Linux display managers through dedicated adapters.
- Make the software portable across Linux distributions.

## Architecture

```text
                  AEGIS LOGIN
                       |
               Authentication Core
                       |
          +------------+------------+
          |            |            |
       Password    Fingerprint     PAM
          |            |            |
          +------------+------------+
                       |
                Greeter Interface
                       |
              Display Manager Adapters
                       |
          +------------+------------+
          |            |            |
        greetd       SDDM          GDM
                       |
                    LightDM
```

The architecture separates authentication logic from display-manager-specific integration.

## Linux Compatibility

Aegis Login is intended to be distribution-independent.

The objective is to support Linux environments that provide the required authentication infrastructure and dependencies.

Distribution-specific packaging and integration work will be handled separately rather than maintaining separate authentication implementations for every distribution.

## Display Manager Compatibility

The project aims to integrate with:

- greetd
- SDDM
- GDM
- LightDM
- Other compatible Linux login systems

Each display manager has its own architecture and integration requirements. Dedicated adapters will be developed and tested where necessary.

## Authentication & Security

- Linux PAM integration.
- Fingerprint authentication through supported Linux fingerprint services.
- Password fallback.
- No storage of raw passwords or fingerprint images.
- Safe authentication failure handling.
- Secure session handoff.

## Development Roadmap

- [ ] Investigate Dynabook fingerprint hardware.
- [ ] Document hardware communication and protocol findings.
- [ ] Develop or improve fingerprint driver compatibility.
- [ ] Integrate with libfprint and fprintd.
- [ ] Build the shared authentication core.
- [ ] Implement password fallback.
- [ ] Develop the greeter interface.
- [ ] Implement display-manager adapters.
- [ ] Test on additional Linux distributions.
- [ ] Document installation and configuration.

## Development Philosophy

1. Reverse-engineer before making hardware compatibility claims.
2. Keep authentication separate from the interface.
3. Reuse existing Linux security infrastructure.
4. Avoid distribution-specific assumptions.
5. Test before declaring compatibility.
6. Keep the project modular and open to contributions.

## Project Status

**Early development — hardware research and architecture work.**

The Dynabook PORTEGE X40-J is the initial development target. Broader hardware, distribution, and display-manager compatibility will be established through implementation and testing.

## License

To be determined.

---

\<p align="center">   \<strong>AEGIS LOGIN\</strong>\<br>   Built on Dynabook. Designed for Linux. \</p>
