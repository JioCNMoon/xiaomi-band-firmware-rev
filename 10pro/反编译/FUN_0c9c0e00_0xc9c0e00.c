// FUN_0c9c0e00 @ 0xc9c0e00  (thumb)

undefined4 FUN_0c9c0e00(uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1 & 0xfff8;
  uRam200eb816 = 1;
  uRam200eb80a = 1;
  uRam200eb800 = (undefined2)param_1;
  uRam200eb80c = uRam200eb800;
  uRam200eb809 = FUN_0c9c4eb8(uVar1);
  if (uVar1 < 0x1419) {
    if (uVar1 < 0x1408) {
      if (uVar1 < 0x1267) {
        if (0x1247 < uVar1) {
          return 0x200eb80c;
        }
        if (0x1220 < uVar1) {
          if (uVar1 != 0x1240) {
            uRam200eb804 = 0;
            return 0x200eb800;
          }
          return 0x200eb80c;
        }
        if (0x1207 < uVar1) goto LAB_0c9c0e6e;
        if (0x10 < (uVar1 - 0x1108 & 0xffff)) {
          uRam200eb804 = 0;
          return 0x200eb800;
        }
        uVar1 = 0x10101 >> (uVar1 - 0x1108 & 0xff);
      }
      else {
        if (0x1282 < uVar1) {
          uRam200eb804 = 0;
          return 0x200eb800;
        }
        if (uVar1 < 0x1270) {
          uRam200eb804 = 0;
          return 0x200eb800;
        }
        uVar1 = 0x40201 >> (uVar1 - 0x1270 & 0xff);
      }
    }
    else {
      uVar1 = 0x10101 >> (uVar1 - 0x1408 & 0xff);
    }
    if (-1 < (int)(uVar1 << 0x1f)) {
      uRam200eb804 = 0;
      return 0x200eb800;
    }
LAB_0c9c0e6e:
    uRam200eb804 = FUN_0c9c2c4c(param_1);
    return 0x200eb800;
  }
  if (uVar1 < 0x3131) {
    if (uVar1 < 0x3120) {
      if (uVar1 < 0x2221) {
        if (0x2207 < uVar1) {
          uRam200eb80a = 0;
          return 0x200eb800;
        }
        if (uVar1 == 0x1438) {
          return 0x200eb80c;
        }
        if (0x1438 < uVar1) {
          uRam200eb804 = 0;
          return 0x200eb800;
        }
        if ((uVar1 != 0x1428) && (uVar1 != 0x1430)) {
          uRam200eb804 = 0;
          return 0x200eb800;
        }
        goto LAB_0c9c0e6e;
      }
      if (0x2618 < uVar1) {
        if (0x2720 < uVar1) {
          if (uVar1 != 0x2d08) {
            uRam200eb804 = 0;
            return 0x200eb800;
          }
          uRam200eb80a = 0;
          return 0x200eb800;
        }
        if (0x2707 < uVar1) {
          uRam200eb80a = 0;
          return 0x200eb800;
        }
        uRam200eb804 = 0;
        return 0x200eb800;
      }
      if (uVar1 < 0x2608) {
        if (0x10 < (uVar1 - 0x2508 & 0xffff)) {
          uRam200eb804 = 0;
          return 0x200eb800;
        }
        uVar1 = 0x10101 >> (uVar1 - 0x2508 & 0xff);
      }
      else {
        uVar1 = 0x10101 >> (uVar1 - 0x2608 & 0xff);
      }
    }
    else {
      uVar1 = 0x10101 >> (uVar1 - 0x3120 & 0xff);
    }
  }
  else {
    if (uVar1 == 0x31d0) {
      uRam200eb80a = 0;
      return 0x200eb800;
    }
    if (0x31d0 < uVar1) {
      if (uVar1 < 0x3271) {
        if (0x3257 < uVar1) {
          uVar1 = 0x1010001 >> (uVar1 - 0x3258 & 0xff);
          goto joined_r0x0c9c0f38;
        }
        uVar1 = uVar1 - 0x3218;
      }
      else {
        if (uVar1 == 0x5228) {
          uRam200eb80a = 0;
          return 0x200eb800;
        }
        uVar1 = uVar1 - 0x5230;
      }
      if (0x18 < (uVar1 & 0xffff)) {
        uRam200eb804 = 0;
        return 0x200eb800;
      }
      uRam200eb80a = 0;
      return 0x200eb800;
    }
    if (uVar1 == 0x3190) {
      return 0x200eb80c;
    }
    if (0x3190 < uVar1) {
      if (uVar1 != 0x31a8) {
        uRam200eb804 = 0;
        return 0x200eb800;
      }
      uRam200eb80a = 0;
      return 0x200eb800;
    }
    if (0x3150 < uVar1) {
      if ((param_1 & 0xffffffe8) != 0x3168) {
        uRam200eb804 = 0;
        return 0x200eb800;
      }
      uRam200eb80a = 0;
      return 0x200eb800;
    }
    if (uVar1 < 0x3138) {
      uRam200eb804 = 0;
      return 0x200eb800;
    }
    uVar1 = 0x1010001 >> (uVar1 - 0x3138 & 0xff);
  }
joined_r0x0c9c0f38:
  if (-1 < (int)(uVar1 << 0x1f)) {
    uRam200eb804 = 0;
    return 0x200eb800;
  }
  uRam200eb80a = 0;
  return 0x200eb800;
}


