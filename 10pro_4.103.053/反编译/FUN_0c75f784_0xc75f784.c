// FUN_0c75f784 @ 0xc75f784  (thumb)

int FUN_0c75f784(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  code *unaff_r11;
  
  uVar1 = (*unaff_r11)();
  if (iRam2010d8bc == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb610,0x2cc8a448,0x2cc52434);
LAB_0c75f7bc:
    uVar3 = 3;
  }
  else {
    if (*(undefined4 **)(iRam2010d8bc + 0x18) == (undefined4 *)0x0) {
      if (uVar1 < 3) goto LAB_0c75f880;
      uVar3 = 3;
      goto LAB_0c75f8e8;
    }
    iVar2 = func_0x0c596428(**(undefined4 **)(iRam2010d8bc + 0x18));
    if (iVar2 == 0) goto LAB_0c75f7bc;
    if (iRam200e2ce0 == 5) {
      iVar2 = FUN_0c901054();
      uVar3 = (uint)*(byte *)(iVar2 + 0x120);
      if (uVar3 != 0) goto LAB_0c75f898;
    }
    else {
LAB_0c75f898:
      uVar3 = 1;
    }
    if ((iRam200e2cfc != 5) || (iVar2 = FUN_0c901054(), *(char *)(iVar2 + 0x120) != '\0')) {
      uVar3 = uVar3 + 1;
    }
    if ((iRam200e2d18 != 5) || (iVar2 = FUN_0c901054(), *(char *)(iVar2 + 0x120) != '\0')) {
      uVar3 = uVar3 + 1;
    }
    if ((iRam200e2d34 != 5) || (iVar2 = FUN_0c901054(), *(char *)(iVar2 + 0x120) != '\0')) {
      uVar3 = uVar3 + 1;
    }
    if ((iRam200e2d50 != 5) || (iVar2 = FUN_0c901054(), *(char *)(iVar2 + 0x120) != '\0')) {
      uVar3 = uVar3 + 1;
    }
    if ((iRam200e2d6c != 5) || (iVar2 = FUN_0c901054(), *(char *)(iVar2 + 0x120) != '\0')) {
      uVar3 = uVar3 + 1;
    }
    if ((iRam200e2d88 != 5) || (iVar2 = FUN_0c901054(), *(char *)(iVar2 + 0x120) != '\0')) {
      uVar3 = uVar3 + 1;
    }
    if ((iRam200e2da4 != 5) || (iVar2 = FUN_0c901054(), *(char *)(iVar2 + 0x120) != '\0')) {
      uVar3 = uVar3 + 1;
    }
    if ((iRam200e2dc0 != 5) || (iVar2 = FUN_0c901054(), *(char *)(iVar2 + 0x120) != '\0')) {
      uVar3 = uVar3 + 1;
    }
  }
  if (uVar3 <= uVar1) {
LAB_0c75f8e8:
    FUN_0ca4ef40(3,0,0x2cc89d50,0x2cc87ddc,0x2cddb49c,uVar1,uVar3);
    return 0;
  }
  if (iRam2010d8bc == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb610,0x2cc8a448,0x2cc52434);
LAB_0c75f880:
    return uVar1 * 0x1c + 0x200e2c80;
  }
  if ((*(undefined4 **)(iRam2010d8bc + 0x18) == (undefined4 *)0x0) ||
     (iVar2 = func_0x0c596428(**(undefined4 **)(iRam2010d8bc + 0x18)), iVar2 == 0))
  goto LAB_0c75f880;
  if ((iRam200e2ce0 == 5) && (iVar2 = FUN_0c901054(), *(char *)(iVar2 + 0x120) == '\0')) {
    uVar3 = 0;
  }
  else {
    if (uVar1 == 0) goto LAB_0c75f900;
    uVar3 = 1;
  }
  if ((iRam200e2cfc != 5) || (iVar2 = FUN_0c901054(), *(char *)(iVar2 + 0x120) != '\0')) {
    if (uVar1 == uVar3) {
      uVar1 = 1;
      goto LAB_0c75f900;
    }
    uVar3 = uVar3 + 1;
  }
  if ((iRam200e2d18 != 5) || (iVar2 = FUN_0c901054(), *(char *)(iVar2 + 0x120) != '\0')) {
    if (uVar1 == uVar3) {
      uVar1 = 2;
      goto LAB_0c75f900;
    }
    uVar3 = uVar3 + 1;
  }
  if ((iRam200e2d34 != 5) || (iVar2 = FUN_0c901054(), *(char *)(iVar2 + 0x120) != '\0')) {
    if (uVar1 == uVar3) {
      uVar1 = 3;
      goto LAB_0c75f900;
    }
    uVar3 = uVar3 + 1;
  }
  if ((iRam200e2d50 != 5) || (iVar2 = FUN_0c901054(), *(char *)(iVar2 + 0x120) != '\0')) {
    if (uVar1 == uVar3) {
      uVar1 = 4;
      goto LAB_0c75f900;
    }
    uVar3 = uVar3 + 1;
  }
  if ((iRam200e2d6c != 5) || (iVar2 = FUN_0c901054(), *(char *)(iVar2 + 0x120) != '\0')) {
    if (uVar1 == uVar3) {
      uVar1 = 5;
      goto LAB_0c75f900;
    }
    uVar3 = uVar3 + 1;
  }
  if ((iRam200e2d88 != 5) || (iVar2 = FUN_0c901054(), *(char *)(iVar2 + 0x120) != '\0')) {
    if (uVar1 == uVar3) {
      uVar1 = 6;
      goto LAB_0c75f900;
    }
    uVar3 = uVar3 + 1;
  }
  if ((iRam200e2da4 != 5) || (iVar2 = FUN_0c901054(), *(char *)(iVar2 + 0x120) != '\0')) {
    if (uVar1 == uVar3) {
      uVar1 = 7;
      goto LAB_0c75f900;
    }
    uVar3 = uVar3 + 1;
  }
  if ((iRam200e2dc0 == 5) && (iVar2 = FUN_0c901054(), *(char *)(iVar2 + 0x120) == '\0')) {
    return 0;
  }
  if (uVar1 != uVar3) {
    return 0;
  }
  uVar1 = 8;
LAB_0c75f900:
  return uVar1 * 0x1c + 0x200e2cd4;
}


