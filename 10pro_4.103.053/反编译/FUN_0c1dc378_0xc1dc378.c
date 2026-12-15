// FUN_0c1dc378 @ 0xc1dc378  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1e247c) */
/* WARNING: Removing unreachable block (ram,0x0c1e24a0) */
/* WARNING: Removing unreachable block (ram,0x0c1e24ac) */
/* WARNING: Removing unreachable block (ram,0x0c1e248c) */

int FUN_0c1dc378(void)

{
  uint3 uVar1;
  short sVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  short sStack_86;
  int iStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  uint3 uStack_78;
  undefined1 uStack_75;
  int iStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined2 uStack_68;
  undefined1 uStack_66;
  undefined1 auStack_65 [29];
  byte abStack_48 [32];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  func_0x0c596e18(0x200fe04c,0,0x30);
  iVar4 = FUN_0c348fd4(0x200fe03c);
  if (iVar4 == 0) {
    uStack_20 = 0x2ccef414;
  }
  else {
    uStack_20 = FUN_0c348ff4(0x200fe03c);
  }
  uStack_1c = uRam200cec0c;
  uStack_28 = 0x2ccbe3a4;
  uStack_24 = 0x2cd783ec;
  FUN_0ca4ef40(6,0,0x2cbcc304,0x2cbcb8a4);
  FUN_0c348fb0(0x200fe03c,0x200cec0c);
  FUN_0c1db2d4(0);
  iVar4 = FUN_0c1e6444();
  if (iVar4 == 0) {
    if (cRam200fe04c == '\x01') {
      if (cRam200fe04d == '\x01') goto LAB_0c1dc3e6;
      iVar4 = FUN_0c1d9e3c();
    }
    else {
      iVar4 = FUN_0c1d9e3c();
    }
    if (iVar4 == 0) {
      cVar3 = cRam200fe04c;
      if (cRam200fe04c != '\x01') {
        cVar3 = '\x02';
      }
      FUN_0c1e8ba4(cVar3);
    }
    else {
      uStack_28 = 0x2ccbe3a4;
      uStack_24 = 0x2cd7850c;
      FUN_0ca4ef40(6,0,0x2cbcc2a4,0x2cbcb8a4);
    }
  }
LAB_0c1dc3e6:
  iVar4 = FUN_0c1d9e3c();
  if (iVar4 != 0) {
    uStack_28 = 0x2ccbe3a4;
    uStack_24 = 0x2cd78528;
    iVar4 = FUN_0ca4ef40(6,0,0x2cbcc2a4,0x2cbcb8a4);
    return iVar4;
  }
  iVar4 = FUN_0c1e6444();
  if (iVar4 != 0) {
    return iVar4;
  }
  if (cRam200fe04c == '\x01') {
    if (cRam200fe04d != '\x01') {
      return 0;
    }
    uVar8 = 0x15;
  }
  else if (cRam200fe04c == '\x02') {
    uVar8 = 0x19;
  }
  else {
    uVar8 = 0x11;
  }
  FUN_0c1e2538();
  iStack_84 = FUN_0c54c764(0x2cbce6fc,0);
  if (iStack_84 == 0) {
    uStack_80 = iStack_84;
    iStack_7c = iStack_84;
    _uStack_78 = iStack_84;
    iStack_74 = iStack_84;
    iStack_70 = iStack_84;
    uStack_6c = iStack_84;
    func_0x0c596e18(&uStack_68,0,0x1f);
    func_0x0c596e18(abStack_48,0,0x1f);
    uStack_68 = 0x102;
    sStack_86 = 0x1c;
    uStack_66 = 8;
    FUN_0caaea9c(auStack_65,&sStack_86,0,(uVar8 << 0x1c) >> 0x1f);
    sVar2 = sStack_86;
    uVar5 = FUN_0c1de54c();
    uVar10 = func_0x0c5975d8();
    iVar4 = (int)uVar10;
    if (iVar4 < 0x1e) {
      abStack_48[0] = (char)uVar10 + 1;
    }
    else {
      uVar6 = func_0x0c5975d8(uVar5,(int)((ulonglong)uVar10 >> 0x20),iVar4);
      FUN_0ca4ef40(3,0,0x2cbce714,0x2cbcb8a4,0x2cbc4a80,0x2cd78ce0,uVar6);
      iVar4 = 0x1d;
      abStack_48[0] = 0x1e;
    }
    abStack_48[1] = 9;
    func_0x0c595e30(abStack_48 + 2,uVar5,iVar4);
    uVar1 = (uint3)_uStack_78;
    if ((uVar8 & 1) == 0) {
      uVar7 = 7;
    }
    else {
      uVar7 = 5;
    }
    uStack_80._0_3_ = CONCAT12(uVar7,(undefined2)uStack_80);
    if ((uVar8 & 4) == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = 3;
    }
    uVar9 = (uint)abStack_48[0];
    _uStack_78 = CONCAT13(0xf6,uVar1 & 0xffff);
    uStack_6c = (uint)CONCAT21(uStack_6c._2_2_,uVar7) << 8;
    iVar4 = FUN_0c1dafb8();
    if (iVar4 == 0) {
      iStack_74 = 0x20;
LAB_0c1e23bc:
      uVar5 = FUN_0c1d9c60();
      iRam200fe300 = FUN_0c3502b8(uVar5,&iStack_84,&uStack_68,sVar2 + 3,abStack_48,uVar9 + 1,
                                  0x200cecb0);
      if (iRam200fe300 != 0) {
        FUN_0ca4ef40(4,0,0x2cbce794,0x2cbcb8a4,0x2cbc4a80,0x2cd78d34,iRam200fe300,
                     (uint)(iStack_74 * 0x271) / 1000,uVar8 & 1,0,uVar8 & 4,uVar8 & 8);
        uRam200fe2fc = (undefined1)uVar8;
        goto LAB_0c1e22f0;
      }
    }
    else {
      if (-1 < (int)(uVar8 << 0x1b)) {
        iStack_74 = 0x640;
        goto LAB_0c1e23bc;
      }
      iStack_74 = 0xa0;
      if (iRam200fe304 != 0) {
LAB_0c1e2444:
        FUN_0c280bc0(iRam200fe304,&UNK_0c1e274d,60000,0,0,0);
        goto LAB_0c1e23bc;
      }
      iRam200fe304 = FUN_0ca57fd4(0x60);
      if (iRam200fe304 != 0) {
        uVar5 = FUN_0c1d9534();
        FUN_0c2809d0(uVar5,iRam200fe304);
        goto LAB_0c1e2444;
      }
      FUN_0ca3dfe4(0x2cbce738,0x7e,0);
    }
    FUN_0ca4ef40(4,0,0x2cbce770,0x2cbcb8a4,0x2cbc4a80,0x2cd78d34);
    iVar4 = -1;
  }
  else {
LAB_0c1e22f0:
    iVar4 = 0;
  }
  return iVar4;
}


