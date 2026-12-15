// FUN_0c1dae78 @ 0xc1dae78  (thumb)

uint FUN_0c1dae78(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *unaff_r11;
  undefined1 auStack_2e4 [12];
  byte bStack_2d8;
  undefined1 uStack_2a8;
  undefined1 uStack_2a7;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_2c;
  
  uVar2 = FUN_0c1e6444();
  if (uVar2 != 0) {
    return uVar2;
  }
  if (param_1 == 0) {
    if (param_2 == 0) {
      uVar2 = 0;
    }
    else {
      iVar3 = FUN_0c1d9e3c();
      if (iVar3 != 0) goto LAB_0c1daeb8;
LAB_0c1daea2:
      uVar2 = 2;
    }
  }
  else {
    if ((bRam200fe04c == 1) && (cRam200fe04d == '\x01')) {
      return 0;
    }
    iVar3 = FUN_0c1d9e3c();
    if (iVar3 != 0) {
LAB_0c1daeb8:
      uVar2 = FUN_0ca4ef40(6,0,0x2cbcc2a4,0x2cbcb8a4);
      return uVar2;
    }
    uVar2 = (uint)bRam200fe04c;
    if (uVar2 != 1) {
      uVar2 = 2;
    }
    if (param_2 != 0) goto LAB_0c1daea2;
  }
  cVar1 = (char)uVar2;
  if (uVar2 < 3) {
    uStack_38 = *(undefined4 *)(uVar2 * 4 + 0x2cd7a3ec);
    uStack_3c = 0x2cd7a6ac;
    uStack_40 = 0x2ccd019c;
    FUN_0ca4ef40(4,0,0x2cbcd464,0x2cbcb8a4);
    if (uVar2 != 1) {
      if (uVar2 != 2) goto LAB_0c1e8bd6;
      unaff_r11 = (char *)0x12;
      uVar5 = 1;
      iStack_2c = 0xa0;
      cRam200fe4e7 = cVar1;
      if (iRam200fe4dc == 0) goto LAB_0c1e8cf0;
LAB_0c1e8c3e:
      iVar3 = FUN_0c278a10(iRam200fe4dc);
      goto joined_r0x0c1e8c44;
    }
    if (iRam200fe4dc == 0) {
      cRam200fe4e7 = cVar1;
      iRam200fe4dc = FUN_0ca57fd4(0x60);
      if (iRam200fe4dc == 0) goto LAB_0c1e8cfa;
      uVar5 = FUN_0c1d9534();
      FUN_0c2809d0(uVar5,iRam200fe4dc);
      if (cRam200cee2b != '\0') goto LAB_0c1e8cd0;
LAB_0c1e8cda:
      unaff_r11 = (char *)0x12;
      uVar5 = 0;
      iStack_2c = 0x800;
      goto LAB_0c1e8c46;
    }
    cRam200fe4e7 = cVar1;
    if (cRam200cee2b != '\0') {
LAB_0c1e8cd0:
      unaff_r11 = (char *)0x200cee2b;
      iVar3 = FUN_0c1dddf4(1);
      if (0 < iVar3) goto LAB_0c1e8cda;
      goto LAB_0c1e8d06;
    }
    unaff_r11 = (char *)0x12;
    iStack_2c = 0x800;
    uVar5 = 0;
LAB_0c1e8c78:
    uVar4 = FUN_0c1d9c60();
    FUN_0c34afd8(uVar4,uVar5,iStack_2c,unaff_r11);
    if (cRam200fe4e6 != '\0') {
      uStack_40 = 0x2ccd019c;
      uStack_3c = 0x2cd7a6ac;
      FUN_0ca4ef40(6,0,0x2cbd05e4,0x2cbcb8a4);
      FUN_0c1e7128(&UNK_0c1e83c1,0,200);
      iVar3 = FUN_0c1d9c60();
      uVar2 = 0;
      goto LAB_0c1e8c52;
    }
  }
  else {
    uStack_3c = 0x2cd7a6ac;
    uStack_38 = 0x2cc55624;
    uStack_40 = 0x2ccd019c;
    FUN_0ca4ef40(4,0,0x2cbcd464,0x2cbcb8a4);
LAB_0c1e8bd6:
    if (iRam200fe4dc == 0) {
      iStack_2c = iRam200fe4dc;
      uVar5 = 0;
      unaff_r11 = (char *)0x0;
LAB_0c1e8cf0:
      cRam200fe4e7 = cVar1;
      iRam200fe4dc = FUN_0ca57fd4(0x60);
      if (iRam200fe4dc != 0) {
        uVar4 = FUN_0c1d9534();
        FUN_0c2809d0(uVar4,iRam200fe4dc);
        goto LAB_0c1e8c3e;
      }
LAB_0c1e8cfa:
      FUN_0ca3dfe4(0x2cbd0588,0x1d0,0);
LAB_0c1e8d06:
      if (*unaff_r11 == '\0') goto LAB_0c1e8cda;
      uStack_40 = 0x2ccd019c;
      uStack_3c = 0x2cd7a6ac;
      FUN_0ca4ef40(6,0,0x2cbd05c0,0x2cbcb8a4);
      uStack_40 = 0;
      uStack_3c = 0;
      FUN_0c280bc0(iRam200fe4dc,&UNK_0c1e8d8d,60000,0);
      uVar5 = 1;
      unaff_r11 = (char *)0x12;
      iStack_2c = 0xa0;
    }
    else {
      unaff_r11 = (char *)0x0;
      uVar5 = 0;
      iStack_2c = 0;
      cRam200fe4e7 = cVar1;
      iVar3 = FUN_0c278a10();
joined_r0x0c1e8c44:
      if (iVar3 != 0) {
        FUN_0c280a18(iRam200fe4dc);
        cRam200cee2b = '\x01';
      }
    }
LAB_0c1e8c46:
    if (cRam200fe4e7 != '\0') goto LAB_0c1e8c78;
  }
  iVar3 = FUN_0c1d9c60();
LAB_0c1e8c52:
  if (iVar3 == 0) {
    return 7;
  }
  uStack_2a8 = (undefined1)uVar2;
  uStack_2a7 = 1;
  uVar2 = FUN_0c34ba98(iVar3,auStack_2e4,0x26);
  uVar2 = uVar2 & 0xff;
  if (uVar2 == 0) {
    uVar2 = (uint)bStack_2d8;
  }
  return uVar2;
}


