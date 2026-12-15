// FUN_0ca13da0 @ 0xca13da0  (thumb)

int FUN_0ca13da0(int param_1)

{
  code *pcVar1;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r9;
  
  if (-1 < param_1) {
    unaff_r6 = FUN_0ca1a4d8();
    switch(unaff_r6) {
    case -0x54:
      unaff_r6 = -0xe;
      break;
    default:
      if (-1 < unaff_r6) {
        *unaff_r9 = unaff_r4;
        return 0;
      }
      break;
    case -0x3d:
      unaff_r6 = -0x3d;
      break;
    case -0x27:
      unaff_r6 = -0x27;
      break;
    case -0x24:
      unaff_r6 = -0x24;
      break;
    case -0x1c:
      unaff_r6 = -0x1c;
      break;
    case -0x1b:
      unaff_r6 = -0x1b;
      break;
    case -0x16:
      unaff_r6 = -0x16;
      break;
    case -0x15:
      unaff_r6 = -0x15;
      break;
    case -0x14:
      unaff_r6 = -0x14;
      break;
    case -0x11:
      unaff_r6 = -0x11;
      break;
    case -0xc:
      unaff_r6 = -0xc;
      break;
    case -9:
      unaff_r6 = -9;
      break;
    case -5:
      unaff_r6 = -5;
      break;
    case -2:
      unaff_r6 = -2;
    }
  }
  FUN_0ca67c64();
  FUN_0ca57f88();
  if (((*(ushort *)(unaff_r5 + 0x10) & 0xf) == 2) &&
     (pcVar1 = *(code **)(*(int *)(unaff_r5 + 0x14) + 4), pcVar1 != (code *)0x0)) {
    (*pcVar1)();
    return unaff_r6;
  }
  return unaff_r6;
}


