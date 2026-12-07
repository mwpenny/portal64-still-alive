# Native Build Setup

> **Note:** The steps and commands below assume you are using Ubuntu Linux or
a similar Debian derivative (we test Ubuntu 24.04, the version used by the
[Docker image](../../Dockerfile#L1)). Building in other environments is possible
but considered advanced -- you should know what you're doing if trying something
different. Otherwise, consider [using Docker](./docker_setup.md).

These steps will install and configure the project dependencies system-wide.
You can also follow the same steps to set up the dependencies in a virtual
machine or using Windows Subsystem for Linux (WSL). Follow them manually, or
execute the [tools/setup_ubuntu.sh](../../tools/setup_ubuntu.sh) script.

## SDK

First, you will need to set up
[Modern SDK](https://crashoveride95.github.io/n64hbrew/modernsdk/startoff.html).
Follow the instructions on the linked page.

## Game Dependencies

You can install most dependencies using the default Ubuntu repositories.
If using something other than `apt` or Ubuntu then package names and
availability may differ.

```sh
sudo apt install build-essential cmake ffmpeg git imagemagick nodejs pip pipx python3 sox unzip
```

The build requires ImageMagick 6.9.12.85 or newer within the 6.x series. Earlier
6.x versions change brightness and contrast handling and can alter generated
textures, while ImageMagick 7.x is not accepted by the build. Ubuntu 26.04 and
some Debian releases no longer provide a suitable version in their default
repositories. On those systems, use the supported Ubuntu 24.04 environment or
[Docker](./docker_setup.md), or install a compatible ImageMagick 6.x build
yourself.

For the following dependencies, first add the following custom repository.
You will need to build [sfz2n64](https://github.com/lambertjamesd/sfz2n64) and
[vtf2png](https://github.com/eXeC64/vtf2png) from source if not using Ubuntu.

```sh
echo "deb [trusted=yes] https://lambertjamesd.github.io/apt/ ./" \
    | sudo tee /etc/apt/sources.list.d/lambertjamesd.list
sudo apt update
sudo apt install sfz2n64 vtf2png
```

Next, you will need to install Blender 3.6 LTS (the version is important; only
3.6.x will work correctly). Snap is an easy way to install a specific version.
You could alternatively download it from
[blender.org](https://download.blender.org/release/Blender3.6/) or other means,
just ensure the Blender executable directory is included in the `PATH`
environment variable so it can be found at build time.

```sh
sudo snap install blender --channel=3.6lts/stable --classic
```

Install the Python `vpk` module using `pipx`.

```sh
sudo apt install pipx
pipx ensurepath
pipx install vpk
```

## Skeletool Dependencies

Install dependencies for `skeletool64`. This tool is used to convert some game
assets.

> **Note:** Lua must be version 5.4!

```sh
sudo apt install cimg-dev libassimp-dev liblua5.4-0 liblua5.4-dev libpng-dev libtiff-dev libyaml-cpp-dev lua5.4
```

## Building the Code

From here, follow the [build instructions](./building.md).
