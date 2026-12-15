// FUN_0c75f794 @ 0xc75f794  (thumb)

int FUN_0c75f794(uint param_1)

{
  int iVar1;
  uint uVar2;
  
  if (iRam2010d8bc == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb610,0x2cc8a448,0x2cc52434);
LAB_0c75f7bc:
    uVar2 = 3;
  }
  else {
    if (*(undefined4 **)(iRam2010d8bc + 0x18) == (undefined4 *)0x0) {
      if (param_1 < 3) goto LAB_0c75f880;
      uVar2 = 3;
      goto LAB_0c75f8e8;
    }
    iVar1 = func_0x0c596428(**(undefined4 **)(iRam2010d8bc + 0x18));
    if (iVar1 == 0) goto LAB_0c75f7bc;
    if (iRam200e2ce0 == 5) {
      iVar1 = FUN_0c901054();
      uVar2 = (uint)*(byte *)(iVar1 + 0x120);
      if (uVar2 != 0) goto LAB_0c75f898;
    }
    else {
LAB_0c75f898:
      uVar2 = 1;
    }
    if ((iRam200e2cfc != 5) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) != '\0')) {
      uVar2 = uVar2 + 1;
    }
    if ((iRam200e2d18 != 5) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) != '\0')) {
      uVar2 = uVar2 + 1;
    }
    if ((iRam200e2d34 != 5) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) != '\0')) {
      uVar2 = uVar2 + 1;
    }
    if ((iRam200e2d50 != 5) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) != '\0')) {
      uVar2 = uVar2 + 1;
    }
    if ((iRam200e2d6c != 5) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) != '\0')) {
      uVar2 = uVar2 + 1;
    }
    if ((iRam200e2d88 != 5) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) != '\0')) {
      uVar2 = uVar2 + 1;
    }
    if ((iRam200e2da4 != 5) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) != '\0')) {
      uVar2 = uVar2 + 1;
    }
    if ((iRam200e2dc0 != 5) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) != '\0')) {
      uVar2 = uVar2 + 1;
    }
  }
  if (uVar2 <= param_1) {
LAB_0c75f8e8:
    FUN_0ca4ef40(3,0,0x2cc89d50,0x2cc87ddc,0x2cddb49c,param_1,uVar2);
    return 0;
  }
  if (iRam2010d8bc == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb610,0x2cc8a448,0x2cc52434);
LAB_0c75f880:
    return param_1 * 0x1c + 0x200e2c80;
  }
  if ((*(undefined4 **)(iRam2010d8bc + 0x18) == (undefined4 *)0x0) ||
     (iVar1 = func_0x0c596428(**(undefined4 **)(iRam2010d8bc + 0x18)), iVar1 == 0))
  goto LAB_0c75f880;
  if ((iRam200e2ce0 == 5) && (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
    uVar2 = 0;
  }
  else {
    if (param_1 == 0) goto LAB_0c75f900;
    uVar2 = 1;
  }
  if ((iRam200e2cfc != 5) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) != '\0')) {
    if (param_1 == uVar2) {
      param_1 = 1;
      goto LAB_0c75f900;
    }
    uVar2 = uVar2 + 1;
  }
  if ((iRam200e2d18 != 5) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) != '\0')) {
    if (param_1 == uVar2) {
      param_1 = 2;
      goto LAB_0c75f900;
    }
    uVar2 = uVar2 + 1;
  }
  if ((iRam200e2d34 != 5) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) != '\0')) {
    if (param_1 == uVar2) {
      param_1 = 3;
      goto LAB_0c75f900;
    }
    uVar2 = uVar2 + 1;
  }
  if ((iRam200e2d50 != 5) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) != '\0')) {
    if (param_1 == uVar2) {
      param_1 = 4;
      goto LAB_0c75f900;
    }
    uVar2 = uVar2 + 1;
  }
  if ((iRam200e2d6c != 5) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) != '\0')) {
    if (param_1 == uVar2) {
      param_1 = 5;
      goto LAB_0c75f900;
    }
    uVar2 = uVar2 + 1;
  }
  if ((iRam200e2d88 != 5) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) != '\0')) {
    if (param_1 == uVar2) {
      param_1 = 6;
      goto LAB_0c75f900;
    }
    uVar2 = uVar2 + 1;
  }
  if ((iRam200e2da4 != 5) || (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) != '\0')) {
    if (param_1 == uVar2) {
      param_1 = 7;
      goto LAB_0c75f900;
    }
    uVar2 = uVar2 + 1;
  }
  if ((iRam200e2dc0 == 5) && (iVar1 = FUN_0c901054(), *(char *)(iVar1 + 0x120) == '\0')) {
    return 0;
  }
  if (param_1 != uVar2) {
    return 0;
  }
  param_1 = 8;
LAB_0c75f900:
  return param_1 * 0x1c + 0x200e2cd4;
}


