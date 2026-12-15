// FUN_0ca13c2a @ 0xca13c2a  (thumb)

int FUN_0ca13c2a(int param_1)

{
  int iVar1;
  code *pcVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int *unaff_r9;
  
  if (param_1 < 0) goto LAB_0ca13898;
  iVar1 = FUN_0ca4ea60();
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_r4 + 0x148) = 1;
  }
  unaff_r6 = FUN_0ca1a4d8();
  switch(unaff_r6) {
  case -0x54:
code_r0x0ca13906:
    iVar1 = func_0x0cbbb310();
    if (iVar1 == 0) {
      unaff_r6 = FUN_0ca1a378();
      switch(unaff_r6) {
      case -0x54:
        break;
      default:
        if (unaff_r6 < 0) goto LAB_0ca13898;
        unaff_r6 = FUN_0ca1a4d8();
        switch(unaff_r6) {
        case -0x54:
          break;
        default:
          if (-1 < unaff_r6) {
LAB_0ca13c1a:
            *unaff_r9 = unaff_r4;
            return 0;
          }
          goto LAB_0ca13898;
        case -0x3d:
          goto FUN_0ca13f1a;
        case -0x27:
          goto FUN_0ca13f32;
        case -0x24:
          goto FUN_0ca13f14;
        case -0x1c:
          goto FUN_0ca13f4a;
        case -0x1b:
          goto FUN_0ca13f20;
        case -0x16:
          goto FUN_0ca13f26;
        case -0x15:
          goto FUN_0ca13f2c;
        case -0x14:
          goto FUN_0ca13f50;
        case -0x11:
          goto FUN_0ca13f38;
        case -0xc:
          goto FUN_0ca13f3e;
        case -9:
          goto FUN_0ca13f44;
        case -5:
          goto FUN_0ca13f5c;
        case -2:
          goto FUN_0ca13f56;
        }
      case -0x3d:
        goto FUN_0ca13f1a;
      case -0x27:
        goto FUN_0ca13f32;
      case -0x24:
        goto FUN_0ca13f14;
      case -0x1c:
        goto FUN_0ca13f4a;
      case -0x1b:
        goto FUN_0ca13f20;
      case -0x16:
        goto FUN_0ca13f26;
      case -0x15:
        goto FUN_0ca13f2c;
      case -0x14:
        goto FUN_0ca13f50;
      case -0x11:
        goto FUN_0ca13f38;
      case -0xc:
        goto FUN_0ca13f3e;
      case -9:
        goto FUN_0ca13f44;
      case -5:
        goto FUN_0ca13f5c;
      case -2:
        goto FUN_0ca13f56;
      }
    }
    break;
  default:
    if (-1 < unaff_r6) goto LAB_0ca13c1a;
    if (unaff_r6 != -0xe) goto LAB_0ca13898;
    if (unaff_r8 != 0) goto code_r0x0ca13906;
    break;
  case -0x3d:
FUN_0ca13f1a:
    unaff_r6 = -0x3d;
    goto LAB_0ca13898;
  case -0x27:
FUN_0ca13f32:
    unaff_r6 = -0x27;
    goto LAB_0ca13898;
  case -0x24:
FUN_0ca13f14:
    unaff_r6 = -0x24;
    goto LAB_0ca13898;
  case -0x1c:
FUN_0ca13f4a:
    unaff_r6 = -0x1c;
    goto LAB_0ca13898;
  case -0x1b:
FUN_0ca13f20:
    unaff_r6 = -0x1b;
    goto LAB_0ca13898;
  case -0x16:
FUN_0ca13f26:
    unaff_r6 = -0x16;
    goto LAB_0ca13898;
  case -0x15:
FUN_0ca13f2c:
    unaff_r6 = -0x15;
    goto LAB_0ca13898;
  case -0x14:
FUN_0ca13f50:
    unaff_r6 = -0x14;
    goto LAB_0ca13898;
  case -0x11:
FUN_0ca13f38:
    unaff_r6 = -0x11;
    goto LAB_0ca13898;
  case -0xc:
FUN_0ca13f3e:
    unaff_r6 = -0xc;
    goto LAB_0ca13898;
  case -9:
FUN_0ca13f44:
    unaff_r6 = -9;
    goto LAB_0ca13898;
  case -5:
FUN_0ca13f5c:
    unaff_r6 = -5;
    goto LAB_0ca13898;
  case -2:
FUN_0ca13f56:
    unaff_r6 = -2;
    goto LAB_0ca13898;
  }
  unaff_r6 = -0xe;
LAB_0ca13898:
  FUN_0ca67c64();
  FUN_0ca57f88();
  if (((*(ushort *)(unaff_r5 + 0x10) & 0xf) == 2) &&
     (pcVar2 = *(code **)(*(int *)(unaff_r5 + 0x14) + 4), pcVar2 != (code *)0x0)) {
    (*pcVar2)();
    return unaff_r6;
  }
  return unaff_r6;
}


