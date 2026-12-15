// FUN_0c1e22dc @ 0xc1e22dc  (thumb)

undefined4 FUN_0c1e22dc(uint param_1)

{
  uint3 uVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  uint uVar7;
  undefined8 uVar8;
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
  byte abStack_48 [36];
  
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
    FUN_0caaea9c(auStack_65,&sStack_86,(param_1 << 0x1e) >> 0x1f,(param_1 << 0x1c) >> 0x1f);
    sVar2 = sStack_86;
    uVar3 = FUN_0c1de54c();
    uVar8 = func_0x0c5975d8();
    iVar4 = (int)uVar8;
    if (iVar4 < 0x1e) {
      abStack_48[0] = (char)uVar8 + 1;
    }
    else {
      uVar5 = func_0x0c5975d8(uVar3,(int)((ulonglong)uVar8 >> 0x20),iVar4);
      FUN_0ca4ef40(3,0,0x2cbce714,0x2cbcb8a4,0x2cbc4a80,0x2cd78ce0,uVar5);
      iVar4 = 0x1d;
      abStack_48[0] = 0x1e;
    }
    abStack_48[1] = 9;
    func_0x0c595e30(abStack_48 + 2,uVar3,iVar4);
    uVar1 = (uint3)_uStack_78;
    if ((param_1 & 1) == 0) {
      uVar6 = 7;
    }
    else {
      uVar6 = 5;
    }
    uStack_80._0_3_ = CONCAT12(uVar6,(undefined2)uStack_80);
    if ((param_1 & 4) == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = 3;
    }
    uVar7 = (uint)abStack_48[0];
    _uStack_78 = CONCAT13(0xf6,uVar1 & 0xffff);
    uStack_6c = (uint)CONCAT21(uStack_6c._2_2_,uVar6) << 8;
    iVar4 = FUN_0c1dafb8();
    if (iVar4 == 0) {
      iStack_74 = 0x20;
LAB_0c1e23bc:
      uVar3 = FUN_0c1d9c60();
      iRam200fe300 = FUN_0c3502b8(uVar3,&iStack_84,&uStack_68,sVar2 + 3,abStack_48,uVar7 + 1,
                                  0x200cecb0);
      if (iRam200fe300 != 0) {
        FUN_0ca4ef40(4,0,0x2cbce794,0x2cbcb8a4,0x2cbc4a80,0x2cd78d34,iRam200fe300,
                     (uint)(iStack_74 * 0x271) / 1000,param_1 & 1,param_1 & 2,param_1 & 4,
                     param_1 & 8);
        uRam200fe2fc = (undefined1)param_1;
        goto LAB_0c1e22f0;
      }
    }
    else {
      if (-1 < (int)(param_1 << 0x1b)) {
        if ((int)(param_1 << 0x1a) < 0) {
          iStack_74 = 0x1e0;
          if (iRam200fe304 == 0) {
            iRam200fe304 = FUN_0ca57fd4(0x60);
            if (iRam200fe304 == 0) goto LAB_0c1e24dc;
            uVar3 = FUN_0c1d9534();
            FUN_0c2809d0(uVar3,iRam200fe304);
          }
          FUN_0c280bc0(iRam200fe304,&UNK_0c1e274d,300000,0,0,0);
        }
        else {
          iStack_74 = 0x640;
        }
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
        uVar3 = FUN_0c1d9534();
        FUN_0c2809d0(uVar3,iRam200fe304);
        goto LAB_0c1e2444;
      }
LAB_0c1e24dc:
      FUN_0ca3dfe4(0x2cbce738,0x7e,0);
    }
    FUN_0ca4ef40(4,0,0x2cbce770,0x2cbcb8a4,0x2cbc4a80,0x2cd78d34);
    uVar3 = 0xffffffff;
  }
  else {
LAB_0c1e22f0:
    uVar3 = 0;
  }
  return uVar3;
}


