// FUN_0c1dadfc @ 0xc1dadfc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1e247c) */
/* WARNING: Removing unreachable block (ram,0x0c1e24a0) */
/* WARNING: Removing unreachable block (ram,0x0c1e24ac) */
/* WARNING: Removing unreachable block (ram,0x0c1e248c) */

int FUN_0c1dadfc(int param_1)

{
  uint3 uVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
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
  int iStack_20;
  
  if (param_1 == 0) {
    iVar3 = FUN_0c1e6444();
    if (iVar3 != 0) {
      return iVar3;
    }
    if (cRam200fe308 == '\0') {
      uStack_28 = 0x2cbc4a80;
      uStack_24 = 0x2cd78ccc;
      FUN_0ca4ef40(6,0,0x2cbce7d0,0x2cbcb8a4);
      iVar3 = -1;
    }
    else {
      FUN_0c347bd8(0x200fe309);
      uStack_24 = 0x2cd78ccc;
      iStack_20 = iRam200fe300;
      uStack_28 = 0x2cbc4a80;
      FUN_0ca4ef40(4,0,0x2cbce7ec,0x2cbcb8a4);
      uVar4 = FUN_0c1d9c60();
      FUN_0c35037c(uVar4,iRam200fe300);
      iVar3 = 0;
    }
    return iVar3;
  }
  iVar3 = FUN_0c1d9e3c();
  if (iVar3 != 0) {
    iVar3 = FUN_0ca4ef40(6,0,0x2cbcc2a4,0x2cbcb8a4);
    return iVar3;
  }
  iVar3 = FUN_0c1e6444();
  if (iVar3 != 0) {
    return iVar3;
  }
  if (cRam200fe04c == '\x01') {
    if (cRam200fe04d != '\x01') {
      return 0;
    }
    uVar7 = 0x15;
  }
  else if (cRam200fe04c == '\x02') {
    uVar7 = 0x19;
  }
  else {
    uVar7 = 0x11;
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
    FUN_0caaea9c(auStack_65,&sStack_86,0,(uVar7 << 0x1c) >> 0x1f);
    sVar2 = sStack_86;
    uVar4 = FUN_0c1de54c();
    uVar9 = func_0x0c5975d8();
    iVar3 = (int)uVar9;
    if (iVar3 < 0x1e) {
      abStack_48[0] = (char)uVar9 + 1;
    }
    else {
      uVar5 = func_0x0c5975d8(uVar4,(int)((ulonglong)uVar9 >> 0x20),iVar3);
      FUN_0ca4ef40(3,0,0x2cbce714,0x2cbcb8a4,0x2cbc4a80,0x2cd78ce0,uVar5);
      iVar3 = 0x1d;
      abStack_48[0] = 0x1e;
    }
    abStack_48[1] = 9;
    func_0x0c595e30(abStack_48 + 2,uVar4,iVar3);
    uVar1 = (uint3)_uStack_78;
    if ((uVar7 & 1) == 0) {
      uVar6 = 7;
    }
    else {
      uVar6 = 5;
    }
    uStack_80._0_3_ = CONCAT12(uVar6,(undefined2)uStack_80);
    if ((uVar7 & 4) == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = 3;
    }
    uVar8 = (uint)abStack_48[0];
    _uStack_78 = CONCAT13(0xf6,uVar1 & 0xffff);
    uStack_6c = (uint)CONCAT21(uStack_6c._2_2_,uVar6) << 8;
    iVar3 = FUN_0c1dafb8();
    if (iVar3 == 0) {
      iStack_74 = 0x20;
LAB_0c1e23bc:
      uVar4 = FUN_0c1d9c60();
      iRam200fe300 = FUN_0c3502b8(uVar4,&iStack_84,&uStack_68,sVar2 + 3,abStack_48,uVar8 + 1,
                                  0x200cecb0);
      if (iRam200fe300 != 0) {
        FUN_0ca4ef40(4,0,0x2cbce794,0x2cbcb8a4,0x2cbc4a80,0x2cd78d34,iRam200fe300,
                     (uint)(iStack_74 * 0x271) / 1000,uVar7 & 1,0,uVar7 & 4,uVar7 & 8);
        uRam200fe2fc = (undefined1)uVar7;
        goto LAB_0c1e22f0;
      }
    }
    else {
      if (-1 < (int)(uVar7 << 0x1b)) {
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
        uVar4 = FUN_0c1d9534();
        FUN_0c2809d0(uVar4,iRam200fe304);
        goto LAB_0c1e2444;
      }
      FUN_0ca3dfe4(0x2cbce738,0x7e,0);
    }
    FUN_0ca4ef40(4,0,0x2cbce770,0x2cbcb8a4,0x2cbc4a80,0x2cd78d34);
    iVar3 = -1;
  }
  else {
LAB_0c1e22f0:
    iVar3 = 0;
  }
  return iVar3;
}


