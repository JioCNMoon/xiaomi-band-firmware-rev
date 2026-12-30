// FUN_0c4b8ee8 @ 0xc4b8ee8  (thumb)

void FUN_0c4b8ee8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint unaff_r5;
  int unaff_r7;
  undefined8 uVar10;
  float fVar11;
  
  FUN_0c125c38();
  func_0x0c4c7f10();
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  iVar1 = FUN_0c4cdb94();
  if (iVar1 == 0) {
    uVar10 = FUN_0c5fd948(unaff_r5 & 0xffff);
    uVar3 = (undefined4)((ulonglong)uVar10 >> 0x20);
    *(undefined8 *)(unaff_r7 + 0x28) = uVar10;
  }
  else {
    uVar10 = FUN_0c5fd948(unaff_r5 & 0xffff);
    uVar3 = (undefined4)uVar10;
    *(undefined8 *)(unaff_r7 + 0x20) = uVar10;
  }
  *(undefined4 *)(unaff_r7 + 0x18) = uVar3;
  *(undefined1 *)(unaff_r7 + 0xb) = 0;
  uVar2 = FUN_0c4b7838();
  uVar8 = uRam2cc50228;
  uVar3 = uRam2cb2de68;
  fVar11 = *(float *)(unaff_r7 + 0x18);
  if (fVar11 <= 0.0) {
    *(short *)(unaff_r7 + 0x70) = (short)uRam2cb2de68;
    *(char *)(unaff_r7 + 0x72) = (char)((uint)uVar3 >> 0x10);
  }
  else if ((int)((uint)(fVar11 < 1000.0) << 0x1f) < 0) {
    FUN_0c67ddfc(fVar11);
    FUN_0c12a8bc();
  }
  else if ((int)((uint)(fVar11 < 99999.0) << 0x1f) < 0) {
    FUN_0c12a8bc();
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x70) = uRam2cc50224;
    *(short *)(unaff_r7 + 0x74) = (short)uVar8;
  }
  FUN_0c130d20(6,0x2cbb08ec,0x2cbb07bc,0x2cd26794);
  iVar1 = func_0x0c4c81d8();
  if (iVar1 == 0) {
    uVar3 = func_0x0c4c8d58();
    func_0x0c4c7fa0(uVar3,0x2cbb00dc);
    func_0x0c4c9188(uVar3,9,0,0);
    uVar3 = func_0x0c4c8f30();
    func_0x0c4c8420(uVar3,0x11e);
    FUN_0c3ff898(uVar3,0x2010ced4,0xff,0);
    *(undefined2 *)(unaff_r7 + 0xc) = 0x9999;
    *(undefined1 *)(unaff_r7 + 0xe) = 0x99;
    func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 0xc),0);
    func_0x0c4c8bf8(uVar3,1);
    iVar1 = func_0x0c4c9448(uVar3,0,0x5a);
    uVar8 = *(undefined4 *)(iVar1 + 0xc);
    *(int *)(unaff_r7 + 0x1c) = iVar1;
    func_0x0c4c80e8(uVar3,uVar8);
    func_0x0c4c9490(uVar3);
    func_0x0c4c9188(uVar3,1,0x14,0x10);
    uVar3 = func_0x0c4c8f30();
    func_0x0c4c8420(uVar3,0x200007d1);
    FUN_0c3ff898(uVar3,0x2010cf28,0xff,0);
    *(undefined2 *)(unaff_r7 + 0x10) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x12) = 0xff;
    func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 0x10),0);
    iVar1 = func_0x0c4c9448(uVar3,0,0x5a);
    uVar8 = *(undefined4 *)(iVar1 + 0xc);
    *(int *)(unaff_r7 + 0x1c) = iVar1;
    func_0x0c4c80e8(uVar3,uVar8);
    func_0x0c4c9490(uVar3);
    uVar8 = func_0x0c4c8f30();
    func_0x0c4c8420(uVar8,0x200007d1);
    FUN_0c3ff898(uVar8,0x2010ced4,0xff,0);
    *(undefined2 *)(unaff_r7 + 0x14) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x16) = 0xff;
    func_0x0c4c8a70(uVar8,*(undefined4 *)(unaff_r7 + 0x14),0);
    iVar1 = func_0x0c4c9448(uVar8,0,0x5a);
    uVar9 = *(undefined4 *)(iVar1 + 0xc);
    *(int *)(unaff_r7 + 0x1c) = iVar1;
    func_0x0c4c80e8(uVar8,uVar9);
    func_0x0c4c9490(uVar8,uVar2);
    uVar4 = func_0x0c4c9448();
    *(uint *)(unaff_r7 + 0x1c) = uVar4;
    if ((uVar4 & 0xff) == 1) {
      func_0x0c4c8830(uVar8,3,0);
      func_0x0c4c9188(uVar3,3,0xffffffec,0x2c);
      func_0x0c4c8ef0(uVar8,uVar3,0x11,0xfffffffa);
    }
    else {
      func_0x0c4c9188(uVar3,1,0x14,0x2c);
      func_0x0c4c8ef0(uVar8,uVar3,0x14,0);
    }
    iVar1 = func_0x0c4c8d58();
    *(int *)(unaff_r7 + 4) = iVar1;
    func_0x0c4c7fa0(iVar1,0x2cbb0914);
    func_0x0c4c9188(iVar1,1,0x14,0x72);
    func_0x0c4c8960(iVar1,2);
    func_0x0c4c8960(iVar1,0x4000);
    puVar5 = (uint *)report_screen_on_count_power_event(0x28);
    puVar6 = (undefined4 *)report_screen_on_count_power_event(0xc);
    uVar4 = FUN_0c4f81a4();
    puVar5[4] = 0;
    puVar5[5] = 0;
    *puVar5 = unaff_r5;
    *(undefined1 *)(puVar5 + 2) = 0;
    *(undefined1 *)(puVar5 + 1) = 0;
    uVar7 = FUN_0c4cde84();
    puVar5[6] = uVar7;
    puVar5[7] = uVar4;
    puVar6[1] = puVar5;
    *puVar6 = 0x3a;
    *(undefined2 *)(puVar5 + 9) = 1;
    *(undefined4 **)(iVar1 + 0x18) = puVar6;
    func_0x0c4c83f0(iVar1,&UNK_0c578a05,4,puVar6);
    func_0x0c4c83f0(iVar1,&UNK_0c578811,0x24,puVar6);
    uVar3 = func_0x0c4c8d58();
    func_0x0c4c7fa0(uVar3,0x2cbb0940);
    func_0x0c4c9188(uVar3,2,0,0x6a);
    func_0x0c4c8960(uVar3,2);
    func_0x0c4c8960(uVar3,0x4000);
    func_0x0c4c83f0(uVar3,&UNK_0c5788ed,4);
    uVar8 = func_0x0c4c8d58();
    func_0x0c4c7fa0(uVar8,0x2cbb096c);
    func_0x0c4c9188(uVar8,1,0xe9,0x72);
    func_0x0c4c8960(uVar8,2);
    func_0x0c4c8960(uVar8,0x4000);
    func_0x0c4c83f0(uVar8,&UNK_0c578985,4);
  }
  else {
    iVar1 = func_0x0c4c86e0();
    *(int *)(unaff_r7 + 4) = iVar1;
    uVar3 = FUN_0c4f81a4();
    iVar1 = *(int *)(iVar1 + 0x18);
    *(undefined4 *)(*(int *)(iVar1 + 4) + 0x1c) = uVar3;
    **(uint **)(iVar1 + 4) = unaff_r5;
    uVar3 = func_0x0c4c86e0();
    func_0x0c4c9490();
    func_0x0c4c9188(uVar3,1,0x14,0x10);
    uVar3 = func_0x0c4c86e0();
    func_0x0c4c9490();
    uVar8 = func_0x0c4c86e0();
    func_0x0c4c9490(uVar8,uVar2);
    uVar4 = func_0x0c4c9448();
    *(uint *)(unaff_r7 + 0x1c) = uVar4;
    if ((uVar4 & 0xff) == 1) {
      func_0x0c4c8830(uVar3,3,0);
      func_0x0c4c9188(uVar3,3,0xffffffec,0x2c);
      func_0x0c4c8ef0(uVar8,uVar3,0x11,0xfffffffa);
    }
    else {
      func_0x0c4c9188(uVar3,1,0x14,0x2c);
      func_0x0c4c8ef0(uVar8,uVar3,0x14,0);
    }
    uVar8 = func_0x0c4c86e0();
    func_0x0c4c9570(uVar8,&UNK_0c578985);
    func_0x0c4c83f0(uVar8,&UNK_0c578985,4);
    uVar3 = func_0x0c4c86e0();
    func_0x0c4c9570(uVar3,&UNK_0c5788ed);
    func_0x0c4c83f0(uVar3,&UNK_0c5788ed,4);
  }
  uVar4 = func_0x0c4c9448();
  *(uint *)(unaff_r7 + 0x1c) = uVar4;
  if ((uVar4 & 0xff) != 1) {
    return;
  }
  func_0x0c4c9188(*(undefined4 *)(unaff_r7 + 4),1,0xe9,0x72);
  func_0x0c4c9188(uVar3,2,0,0x6a);
  func_0x0c4c9188(uVar8,1,0x14,0x72);
  return;
}


