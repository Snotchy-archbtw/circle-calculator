# Maintainer: snotchy
pkgname=circle_calculator
pkgver=1.0
pkgrel=1
pkgdesc="A simple C++23 circle calculator"
arch=('x86_64')
url="https://github.com/Snotchy-archbtw/circle-calculator"
license=('MIT')
depends=('gcc-libs')
makedepends=('cmake' 'gcc')
source=('calculate_circle.cpp' 'CMakeLists.txt')
sha256sums=('SKIP' 'SKIP')

build() {
    cmake -S "$srcdir" -B build \
        -DCMAKE_BUILD_TYPE=Release \
        -DCMAKE_INSTALL_PREFIX=/usr
    cmake --build build
}

package() {
    DESTDIR="$pkgdir" cmake --install build
}
