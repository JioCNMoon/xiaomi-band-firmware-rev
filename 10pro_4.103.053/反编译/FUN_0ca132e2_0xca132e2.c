// FUN_0ca132e2 @ 0xca132e2  (thumb)

int FUN_0ca132e2(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 unaff_r5;
  uint *unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  int unaff_r11;
  bool bVar2;
  
  if (param_1 < 0) {
    FUN_0ca1a7d4();
  }
  else {
    if ((unaff_r9 & 0x800) == 0) {
LAB_0ca134ac:
      iVar1 = FUN_0ca1b2c8();
      ExclusiveAccess(unaff_r8);
      bVar2 = *unaff_r8 != (*unaff_r8 & 0x7fffffff);
      if (!bVar2) {
        *unaff_r8 = 0x7fffffff;
        iVar1 = 0;
      }
      if (bVar2 || iVar1 != 0) {
        FUN_0ca67ffc();
      }
      *(undefined4 *)(unaff_r10 + 0x14) = unaff_r5;
      return 0;
    }
    param_4 = 2;
    unaff_r11 = FUN_0ca1b43c();
    switch(unaff_r11) {
    case -0x54:
      unaff_r11 = -0xe;
      break;
    default:
      if (-1 < unaff_r11) {
        *(int *)(unaff_r10 + 8) = unaff_r11;
        *(int *)(unaff_r10 + 0xc) = unaff_r11 >> 0x1f;
        goto LAB_0ca134ac;
      }
      break;
    case -0x3d:
    case -0x27:
    case -0x24:
    case -0x1c:
    case -0x1b:
    case -0x16:
    case -0x15:
    case -0x14:
    case -0x11:
    case -0xc:
    case -9:
    case -5:
    case -2:
      break;
    }
  }
  FUN_0ca1b258();
  ExclusiveAccess(unaff_r8);
  bVar2 = *unaff_r8 != (*unaff_r8 & 0x7fffffff);
  if (!bVar2) {
    *unaff_r8 = 0x7fffffff;
    param_4 = 0;
  }
  if (bVar2 || param_4 != 0) {
    FUN_0ca67ffc();
  }
  FUN_0ca57f88();
  return unaff_r11;
}


