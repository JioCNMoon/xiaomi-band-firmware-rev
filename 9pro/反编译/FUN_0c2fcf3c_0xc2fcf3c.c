// FUN_0c2fcf3c @ 0xc2fcf3c  (thumb)

int FUN_0c2fcf3c(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_r3;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  uint uVar4;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r11;
  char in_NG;
  char in_OV;
  
  while (in_NG == in_OV) {
    uVar4 = (uint)*(ushort *)(unaff_r7 + 0xc);
    uVar2 = *(undefined4 *)(unaff_r5 + 4);
    if (uVar4 <= unaff_r8) {
      *(uint *)(unaff_r7 + 8) = uVar4;
    }
    if (unaff_r8 < uVar4) {
      *(uint *)(unaff_r7 + 8) = unaff_r8;
    }
    in_r3 = FUN_0c46aa30(uVar2);
    if (in_r3 < 0) break;
    uVar3 = *(uint *)(unaff_r7 + 8);
    if (uVar3 <= uVar4) {
      if (uVar3 > uVar4 || uVar4 == uVar3) {
LAB_0c2fcfaa:
        FUN_0c2fa16c(unaff_r11);
        *(undefined4 *)(unaff_r4 + 0x38) = 0;
        if ((*(int *)(unaff_r7 + 0xa8) != 0) && (iVar1 = FUN_0c2f8568(), iVar1 < 0)) {
          return iVar1;
        }
        return *(int *)(unaff_r7 + 8);
      }
      uVar4 = uVar4 - uVar3 & 0xffff;
      while( true ) {
        uVar3 = uVar4;
        if (0x1f < uVar4) {
          uVar3 = 0x20;
        }
        uVar2 = *(undefined4 *)(unaff_r5 + 4);
        *(uint *)(unaff_r7 + 0xc) = uVar3;
        in_r3 = FUN_0c46aa30(uVar2,unaff_r7 + 0x10,unaff_r7 + 0xc,0);
        if (in_r3 < 0) goto LAB_0c2fcfd6;
        uVar3 = *(uint *)(unaff_r7 + 0xc);
        if (uVar4 < uVar3) break;
        uVar4 = uVar4 - uVar3 & 0xffff;
        *(uint *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + uVar3;
        if (uVar4 == 0) goto LAB_0c2fcfaa;
      }
      uVar2 = 0x17d;
    }
    else {
      uVar2 = 0x166;
    }
    while( true ) {
      FUN_0c064b8a(0x2c6f07fc,uVar2,0);
      if (*(char *)(unaff_r4 + 0x23) != '\x01') {
        return -0x6a;
      }
      if (*(int *)(unaff_r4 + 0x38) == 0) break;
      uVar2 = 0x130;
    }
    FUN_0c2f6bb8(unaff_r4 + 0x58,unaff_r7 + 0x10,0x2c7643c7,0xffffffff);
    iVar1 = FUN_0c2f6c72(unaff_r7 + 0x10);
    if (iVar1 < 0) {
      return iVar1;
    }
    FUN_0c2f6bb8(unaff_r4 + 0x58,unaff_r7 + 0x10,0x2c7643c7,0xffffffff);
    iVar1 = FUN_0c2fcdea();
    if (iVar1 == 0) {
      iVar1 = FUN_0c2fa398(unaff_r4 + 0x28,0x1801,1);
      if (iVar1 == 0) {
        iVar1 = FUN_0c2fa398(unaff_r4 + 0x28,0x1803,2);
      }
    }
    if (iVar1 < 0) {
      return iVar1;
    }
    unaff_r11 = unaff_r4 + 0x28;
    *(undefined4 *)(unaff_r7 + 0x10) = 2;
    in_r3 = FUN_0c2f850c(unaff_r11,unaff_r7 + 0xc,unaff_r7 + 0x10,0);
    in_OV = '\0';
    in_NG = in_r3 < 0;
  }
LAB_0c2fcfd6:
  *(int *)(unaff_r7 + 4) = in_r3;
  FUN_0c2fa16c(unaff_r11);
  iVar1 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r4 + 0x38) = 0;
  return iVar1;
}


