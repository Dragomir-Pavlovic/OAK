OAK - Open Astronomical Kernel

Project: Open Astronomical Kernel with Embedded AI Assistant as a Research Assistant
in the Astronomical Field and Embedded System that uses camera and 360 degree to
record sky and send it to AI Assistant for deeper research.

Version: 0.1
Edition: OAK Classic
Architecture: x86 (32-bit)
Development environment: Fedora Linux
Language: C and x86 Assembly
Bootloader: GRUB (Multiboot)
Virtualization: QEMU

--------------------------------------------------------------------------------

1. Project Overview

OAK is an experimental operating system project designed primary as a platform for
astronomical research, scientific computing and embedded system integration.

The system is being developed with a modular architecture, allowing future
integration of graphical interfaces, research applications, artifical intelligence
and external hardware.

The initial development target is OAK Classic, a minimal operating system that runs
without requiring a graphical environment.

2. Project Structure

OAK/
|---boot/
|    |_grub.cfg
|
|---kernel/
|    |_boot.s
|    |_kernel.c
|    |_linker.ld
|
|---terminal/
|    |_terminal.c
|
|___build/
|    |_(generated build files)
|
|---build.sh
|---README.md
|___oak-classic.iso

--------------------------------------------------------------------------------

3. Components

Kernel

The kernel is responsible for the basic operation of the operating system.

-> boot.s - initial boot procedure and transfer of control to the kernel.
-> kernel.c - main kernel implementation.
-> linker.ld - memory layout and linking configuration.

Bootloader

GRUB is used to load the kernel throught the Myultiboot interface.
-> grub.cfg - bootloader configuration.

Terminal

The terminal will provide a command-line interface for interacting with OAK.
Current development status: not yet integrated into kernel.
--------------------------------------------------------------------------------

4. Build requirements

required development tools:

-> GCC
-> GNU Binutils
-> GNU Assembler
-> GRUB tools
-> xorriso
-> QEMU

Fedora installation command:

sudo dnf install gcc gcc-g++ make binutils grub2-tools xorriso qemu-system-x86

--------------------------------------------------------------------------------

5. Building OAK

From the root OAK directory, execute:

chmod +x build.sh
./build.sh

The build script performs the following operations:

a. Compiles the assembly boot code.
b. Compiles the C kernel.
c. Links the kernel ELF executable.
d. Checks Multiboot compatibility.
e. Creates the bootable ISO image.

Output: 

oak-classic.iso
--------------------------------------------------------------------------------
6. Running OAK

Launch the system using QEMU:

qemu-system-i386 -cdrom oak-classic.iso

For debugging: 

qemu-system-i386 -cdrom oak-classic.iso -no-reboot -no-shutdown
--------------------------------------------------------------------------------

7. Development Roadmap

Milestone for 0.1 - Initial Kernel

-- For this milestone i have done some things and this is:

a. Project directory structure
b. GRUB Multiboot bootloader
c. Basic 32 bit kernel
d. VGA text output
e. Kernel ELF generation
f. ISO generation
g. initial QEMU boot test

for Milestone 0.2 - Kernel infrastructure i need to build

-> Global Descriptor Table (GDT)
-> Interrupt Descriptor Table (IDT)
-> Exception handling
-> Hardware interrupts
-> Programmable Interval Timer (PIT)
-> Basic memory management

for Milestone 0.3 - Hardware Support

-> Keyboard driver
-> Screen management
-> Timer support
-> Basic hardware interfaces

for Milestone 0.4 - Terminal

-> Keyboard input
-> Text output
-> Command parser
-> Command history
-> Command HELP
-> Command INFO
-> Command CLEAR

Future Development

. OAK CLASSIC system services
. FILESYSTEM support
. PROCESS management
. OAK GUI
. COSMO astronomical tools
. OAK AI Research Assistant
. KRCK Assistant
. ReportToMe research editor
. STM32 and ESP32 integration

--------------------------------------------------------------------------------

8. Development Rules

a. Every new feature must be tested before adding another major feature.
b. Existing working code should be preserved whenever possible.
c. Kernel functionality and user applications should remain modular.
d. Every major change should be documented.
e. Build errors must be investigated before changing unrelated code.
f. Stable versions should be saved using Git.

--------------------------------------------------------------------------------

9. Current Development Status

OAK Classic 0.1 successfully compiles and generates a bootable ISO image.

The kernel has been tested in QEMU and successfully displays its initial startup
message.

The nest development objectuive is to establish the kernel infrastructure required
for hardware interrupts, memory management and terminal integration.

---------------------------------------------------------------------------------

OAK Development Project
Building an open platform for astronomical research and experminentation.


