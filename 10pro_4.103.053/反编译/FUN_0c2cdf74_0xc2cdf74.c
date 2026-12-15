// FUN_0c2cdf74 @ 0xc2cdf74  (thumb)

undefined4 FUN_0c2cdf74(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  char *pcStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  iVar1 = FUN_0c2be6b0(param_2,&pcStack_24,10,&uStack_20);
  if (iVar1 != 0) {
    FUN_0c2d1c04(param_1,0x2cbefdb8,param_3);
    return 4;
  }
  if (*pcStack_24 == '\0') {
FUN_0c2cdfa0:
  }
  else {
    uVar2 = func_0x0c5975d8();
    if (1 < uVar2) {
      pcStack_24 = (char *)0x2ccd822c;
FUN_0c2cdfbe:
      FUN_0c2d1c04(param_1,0x2cbefdd8,param_3);
      return 4;
    }
    switch(*pcStack_24) {
    case 'B':
    case 'b':
      goto FUN_0c2cdfa0;
    default:
      goto FUN_0c2cdfbe;
    case 'G':
    case 'g':
      if (1 < (int)uStack_1c) {
        return 0x11;
      }
      uStack_1c = uStack_1c << 0x1e | uStack_20 >> 2;
      uStack_20 = uStack_20 << 0x1e;
      break;
    case 'K':
    case 'k':
      if (0x1fffff < (int)uStack_1c) {
        return 0x11;
      }
      uStack_1c = uStack_1c << 10 | uStack_20 >> 0x16;
      uStack_20 = uStack_20 << 10;
      break;
    case 'M':
    case 'm':
      if (0x7ff < (int)uStack_1c) {
        return 0x11;
      }
      uStack_1c = uStack_1c << 0x14 | uStack_20 >> 0xc;
      uStack_20 = uStack_20 << 0x14;
    }
  }
  *param_4 = uStack_20;
  param_4[1] = uStack_1c;
  return 0;
}


