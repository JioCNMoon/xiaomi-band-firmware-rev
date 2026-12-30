// FUN_0c4b8e80 @ 0xc4b8e80  (thumb)

void FUN_0c4b8e80(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *unaff_r6;
  undefined8 uVar11;
  int iStack_d4;
  undefined1 uStack_cd;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  float fStack_c0;
  uint uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [64];
  undefined4 uStack_68;
  undefined2 uStack_64;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  
  uStack_24 = unaff_r6[1];
  uStack_1c = unaff_r6[3];
  uStack_20 = (uint)*(ushort *)(param_2 + 0x14);
  uStack_18 = param_3 >> 0x11;
  func_0x0c4c8980(auStack_a8,0,0x40,*unaff_r6);
  func_0x0c4c8980(&uStack_68,0,0x40);
  uVar1 = FUN_0c4cded0(0);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  uVar2 = FUN_0c4e1e08();
  iVar3 = FUN_0c4cdbc4(uVar1);
  iVar4 = FUN_0c4cdb94(uVar1);
  if (iVar4 == 0) {
    if (iVar3 == 3) {
      uVar5 = FUN_0c125c38(0x2cbb08a8);
      func_0x0c4c7f10(auStack_a8,uVar5);
    }
    else {
      if (iVar3 == 4) {
        uVar5 = 0x2cbb08c0;
      }
      else {
        uVar5 = 0x2cbb08d8;
      }
      uVar5 = FUN_0c125c38(uVar5);
      func_0x0c4c7f10(auStack_a8,uVar5);
    }
  }
  else if (iVar3 == 1) {
    uVar5 = FUN_0c125c38(0x2cbb085c);
    func_0x0c4c7f10(auStack_a8,uVar5);
  }
  else {
    if (iVar3 == 2) {
      uVar5 = 0x2cbb0874;
    }
    else {
      uVar5 = 0x2cbb0890;
    }
    uVar5 = FUN_0c125c38(uVar5);
    func_0x0c4c7f10(auStack_a8,uVar5);
  }
  fStack_c0 = 0.0;
  iVar3 = FUN_0c4cdb94(uVar1);
  if (iVar3 == 0) {
    uStack_b0 = FUN_0c5fd948(uVar1 & 0xffff);
    uVar11 = CONCAT44(uStack_b4,(int)((ulonglong)uStack_b0 >> 0x20));
  }
  else {
    uVar11 = FUN_0c5fd948(uVar1 & 0xffff);
    uStack_b8 = (undefined4)uVar11;
  }
  uStack_b4 = (undefined4)((ulonglong)uVar11 >> 0x20);
  fStack_c0 = (float)uVar11;
  uStack_cd = 0;
  uVar2 = FUN_0c4b7838(uVar2,&fStack_c0,&uStack_cd);
  if (fStack_c0 <= 0.0) {
    uStack_68._0_3_ = (undefined3)uRam2cb2de68;
  }
  else if ((int)((uint)(fStack_c0 < 1000.0) << 0x1f) < 0) {
    uVar11 = FUN_0c67ddfc(fStack_c0);
    FUN_0c12a8bc(&uStack_68,0x40,0x2cb3b35c,uStack_cd,uVar11);
  }
  else if ((int)((uint)(fStack_c0 < 99999.0) << 0x1f) < 0) {
    FUN_0c12a8bc(&uStack_68,0x40,0x2cbbd668,(int)fStack_c0);
  }
  else {
    uStack_68 = uRam2cc50224;
    uStack_64 = (undefined2)uRam2cc50228;
  }
  FUN_0c130d20(6,0x2cbb08ec,0x2cbb07bc,0x2cd26794,auStack_a8,&uStack_68,uVar2);
  iVar3 = func_0x0c4c81d8(param_2);
  if (iVar3 == 0) {
    uVar5 = func_0x0c4c8d58(param_2,0);
    func_0x0c4c7fa0(uVar5,0x2cbb00dc);
    func_0x0c4c9188(uVar5,9,0,0);
    uVar5 = func_0x0c4c8f30(param_2);
    func_0x0c4c8420(uVar5,0x11e);
    FUN_0c3ff898(uVar5,0x2010ced4,0xff,0);
    uStack_cc = CONCAT13(uStack_cc._3_1_,0x999999);
    func_0x0c4c8a70(uVar5,uStack_cc,0);
    func_0x0c4c8bf8(uVar5,1);
    uStack_bc = func_0x0c4c9448(uVar5,0,0x5a);
    func_0x0c4c80e8(uVar5,*(undefined4 *)(uStack_bc + 0xc));
    func_0x0c4c9490(uVar5,auStack_a8);
    func_0x0c4c9188(uVar5,1,0x14,0x10);
    uVar5 = func_0x0c4c8f30(param_2);
    func_0x0c4c8420(uVar5,0x200007d1);
    FUN_0c3ff898(uVar5,0x2010cf28,0xff,0);
    uStack_c8 = CONCAT13(uStack_c8._3_1_,0xffffff);
    func_0x0c4c8a70(uVar5,uStack_c8,0);
    uStack_bc = func_0x0c4c9448(uVar5,0,0x5a);
    func_0x0c4c80e8(uVar5,*(undefined4 *)(uStack_bc + 0xc));
    func_0x0c4c9490(uVar5,&uStack_68);
    uVar6 = func_0x0c4c8f30(param_2);
    func_0x0c4c8420(uVar6,0x200007d1);
    FUN_0c3ff898(uVar6,0x2010ced4,0xff,0);
    uStack_c4 = CONCAT13(uStack_c4._3_1_,0xffffff);
    func_0x0c4c8a70(uVar6,uStack_c4,0);
    uStack_bc = func_0x0c4c9448(uVar6,0,0x5a);
    func_0x0c4c80e8(uVar6,*(undefined4 *)(uStack_bc + 0xc));
    func_0x0c4c9490(uVar6,uVar2);
    uStack_bc = func_0x0c4c9448(param_2,0,0x27);
    if ((uStack_bc & 0xff) == 1) {
      func_0x0c4c8830(uVar6,3,0);
      func_0x0c4c9188(uVar5,3,0xffffffec,0x2c);
      func_0x0c4c8ef0(uVar6,uVar5,0x11,0xfffffffa,0);
    }
    else {
      func_0x0c4c9188(uVar5,1,0x14,0x2c);
      func_0x0c4c8ef0(uVar6,uVar5,0x14,0,5);
    }
    iStack_d4 = func_0x0c4c8d58(param_2,0);
    func_0x0c4c7fa0(iStack_d4,0x2cbb0914);
    func_0x0c4c9188(iStack_d4,1,0x14,0x72);
    func_0x0c4c8960(iStack_d4,2);
    func_0x0c4c8960(iStack_d4,0x4000);
    puVar7 = (uint *)report_screen_on_count_power_event(0x28);
    puVar8 = (undefined4 *)report_screen_on_count_power_event(0xc);
    uVar9 = FUN_0c4f81a4(uVar1);
    puVar7[4] = 0;
    puVar7[5] = 0;
    *puVar7 = uVar1;
    *(undefined1 *)(puVar7 + 2) = 0;
    *(undefined1 *)(puVar7 + 1) = 0;
    uVar10 = FUN_0c4cde84(uVar1);
    puVar7[6] = uVar10;
    puVar7[7] = uVar9;
    puVar8[1] = puVar7;
    *puVar8 = 0x3a;
    *(undefined2 *)(puVar7 + 9) = 1;
    *(undefined4 **)(iStack_d4 + 0x18) = puVar8;
    func_0x0c4c83f0(iStack_d4,&UNK_0c578a05,4,puVar8);
    func_0x0c4c83f0(iStack_d4,&UNK_0c578811,0x24,puVar8);
    uVar2 = func_0x0c4c8d58(param_2,0);
    func_0x0c4c7fa0(uVar2,0x2cbb0940);
    func_0x0c4c9188(uVar2,2,0,0x6a);
    func_0x0c4c8960(uVar2,2);
    func_0x0c4c8960(uVar2,0x4000);
    func_0x0c4c83f0(uVar2,&UNK_0c5788ed,4,uVar1);
    uVar5 = func_0x0c4c8d58(param_2,0);
    func_0x0c4c7fa0(uVar5,0x2cbb096c);
    func_0x0c4c9188(uVar5,1,0xe9,0x72);
    func_0x0c4c8960(uVar5,2);
    func_0x0c4c8960(uVar5,0x4000);
    func_0x0c4c83f0(uVar5,&UNK_0c578985,4,uVar1);
  }
  else {
    iStack_d4 = func_0x0c4c86e0(param_2,0xfffffffd);
    uVar5 = FUN_0c4f81a4(uVar1);
    iVar3 = *(int *)(iStack_d4 + 0x18);
    *(undefined4 *)(*(int *)(iVar3 + 4) + 0x1c) = uVar5;
    **(uint **)(iVar3 + 4) = uVar1;
    uVar5 = func_0x0c4c86e0(param_2,1);
    func_0x0c4c9490(uVar5,auStack_a8);
    func_0x0c4c9188(uVar5,1,0x14,0x10);
    uVar5 = func_0x0c4c86e0(param_2,2);
    func_0x0c4c9490(uVar5,&uStack_68);
    uVar6 = func_0x0c4c86e0(param_2,3);
    func_0x0c4c9490(uVar6,uVar2);
    uStack_bc = func_0x0c4c9448(param_2,0,0x27);
    if ((uStack_bc & 0xff) == 1) {
      func_0x0c4c8830(uVar5,3,0);
      func_0x0c4c9188(uVar5,3,0xffffffec,0x2c);
      func_0x0c4c8ef0(uVar6,uVar5,0x11,0xfffffffa,0);
    }
    else {
      func_0x0c4c9188(uVar5,1,0x14,0x2c);
      func_0x0c4c8ef0(uVar6,uVar5,0x14,0,5);
    }
    uVar5 = func_0x0c4c86e0(param_2,0xffffffff);
    func_0x0c4c9570(uVar5,&UNK_0c578985);
    func_0x0c4c83f0(uVar5,&UNK_0c578985,4,uVar1);
    uVar2 = func_0x0c4c86e0(param_2,0xfffffffe);
    func_0x0c4c9570(uVar2,&UNK_0c5788ed);
    func_0x0c4c83f0(uVar2,&UNK_0c5788ed,4,uVar1);
  }
  uStack_bc = func_0x0c4c9448(param_2,0,0x27);
  if ((uStack_bc & 0xff) == 1) {
    func_0x0c4c9188(iStack_d4,1,0xe9,0x72);
    func_0x0c4c9188(uVar2,2,0,0x6a);
    func_0x0c4c9188(uVar5,1,0x14,0x72);
    return;
  }
  return;
}


