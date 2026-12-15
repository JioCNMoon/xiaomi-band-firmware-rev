// FUN_0c8b86f8 @ 0xc8b86f8  (thumb)

undefined4 FUN_0c8b86f8(uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1 & 0xfff8;
  uRam200eb2d2 = 1;
  uRam200eb2c6 = 1;
  uRam200eb2bc = (undefined2)param_1;
  uRam200eb2c8 = uRam200eb2bc;
  uRam200eb2c5 = FUN_0c8bda80(uVar1);
  if (uVar1 < 0x1419) {
    if (uVar1 < 0x1408) {
      if (uVar1 < 0x1267) {
        if (0x1247 < uVar1) {
          return 0x200eb2c8;
        }
        if (0x1220 < uVar1) {
          if (uVar1 != 0x1240) {
            uRam200eb2c0 = 0;
            return 0x200eb2bc;
          }
          return 0x200eb2c8;
        }
        if (0x1207 < uVar1) goto LAB_0c8b8766;
        uVar1 = uVar1 - 0x1108;
        if (0x10 < (uVar1 & 0xffff)) {
          uRam200eb2c0 = 0;
          return 0x200eb2bc;
        }
      }
      else {
        if (0x1280 < uVar1) {
          if (0x18 < (uVar1 - 0x1288 & 0xffff)) {
            uRam200eb2c0 = 0;
            return 0x200eb2bc;
          }
          goto LAB_0c8b8766;
        }
        if (uVar1 < 0x1270) {
          uRam200eb2c0 = 0;
          return 0x200eb2bc;
        }
        uVar1 = uVar1 - 0x1270;
      }
    }
    else {
      uVar1 = uVar1 - 0x1408;
    }
    if ((int)((0x10101U >> (uVar1 & 0xff)) << 0x1f) < 0) {
LAB_0c8b8766:
      uRam200eb2c0 = FUN_0c8baccc(param_1);
      return 0x200eb2bc;
    }
  }
  else {
    if (uVar1 < 0x3131) {
      if (0x311f < uVar1) {
        if ((int)((0x10101U >> (uVar1 - 0x3120 & 0xff)) << 0x1f) < 0) {
          uRam200eb2c6 = 0;
          return 0x200eb2bc;
        }
        uRam200eb2c0 = 0;
        return 0x200eb2bc;
      }
      if (uVar1 < 0x2221) {
        if (0x2207 < uVar1) {
          uRam200eb2c6 = 0;
          return 0x200eb2bc;
        }
        if (uVar1 == 0x1438) {
          return 0x200eb2c8;
        }
        if (0x1438 < uVar1) {
          uRam200eb2c0 = 0;
          return 0x200eb2bc;
        }
        if ((uVar1 != 0x1428) && (uVar1 != 0x1430)) {
          uRam200eb2c0 = 0;
          return 0x200eb2bc;
        }
        goto LAB_0c8b8766;
      }
      if (0x2720 < uVar1) {
        if (uVar1 == 0x2e08) {
          uRam200eb2c6 = 0;
          return 0x200eb2bc;
        }
        if (uVar1 == 0x2e10) {
          uRam200eb2c6 = 0;
          return 0x200eb2bc;
        }
        if (uVar1 == 0x2d08) {
          uRam200eb2c6 = 0;
          return 0x200eb2bc;
        }
        uRam200eb2c0 = 0;
        return 0x200eb2bc;
      }
      if (0x2707 < uVar1) {
        uRam200eb2c6 = 0;
        return 0x200eb2bc;
      }
      if (uVar1 < 0x2519) {
        if (uVar1 < 0x2508) {
          uRam200eb2c0 = 0;
          return 0x200eb2bc;
        }
        uVar1 = uVar1 - 0x2508;
      }
      else {
        uVar1 = uVar1 - 0x2608;
        if (0x10 < (uVar1 & 0xffff)) {
          uRam200eb2c0 = 0;
          return 0x200eb2bc;
        }
      }
      uVar1 = 0x10101 >> (uVar1 & 0xff);
    }
    else if (uVar1 < 0x3231) {
      if (0x3217 < uVar1) {
        uRam200eb2c6 = 0;
        return 0x200eb2bc;
      }
      if (uVar1 == 0x3190) {
        return 0x200eb2c8;
      }
      if (0x3190 < uVar1) {
        if (uVar1 == 0x31a8) {
          uRam200eb2c6 = 0;
          return 0x200eb2bc;
        }
        if (uVar1 != 0x31d0) {
          uRam200eb2c0 = 0;
          return 0x200eb2bc;
        }
        uRam200eb2c6 = 0;
        return 0x200eb2bc;
      }
      if (0x3150 < uVar1) {
        if ((param_1 & 0xffffffe8) != 0x3168) {
          uRam200eb2c0 = 0;
          return 0x200eb2bc;
        }
        uRam200eb2c6 = 0;
        return 0x200eb2bc;
      }
      if (uVar1 < 0x3138) {
        uRam200eb2c0 = 0;
        return 0x200eb2bc;
      }
      uVar1 = 0x1010001 >> (uVar1 - 0x3138 & 0xff);
    }
    else {
      if (0x5238 < uVar1) {
        if ((uVar1 - 0x5240 & 0xffff) < 0x19) {
          uRam200eb2c6 = 0;
          return 0x200eb2bc;
        }
        uRam200eb2c0 = 0;
        return 0x200eb2bc;
      }
      if (uVar1 < 0x5228) {
        if (0x18 < (uVar1 - 0x3258 & 0xffff)) {
          uRam200eb2c0 = 0;
          return 0x200eb2bc;
        }
        uVar1 = 0x1010001 >> (uVar1 - 0x3258 & 0xff);
      }
      else {
        uVar1 = 0x10101 >> (uVar1 - 0x5228 & 0xff);
      }
    }
    if ((int)(uVar1 << 0x1f) < 0) {
      uRam200eb2c6 = 0;
      return 0x200eb2bc;
    }
  }
  uRam200eb2c0 = 0;
  return 0x200eb2bc;
}


