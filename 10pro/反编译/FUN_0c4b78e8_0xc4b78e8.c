// FUN_0c4b78e8 @ 0xc4b78e8  (thumb)

void FUN_0c4b78e8(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  int iStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined1 uStack_199;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  float fStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined1 auStack_178 [36];
  undefined1 auStack_154 [4];
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  uint uStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined2 uStack_e8;
  undefined1 uStack_e6;
  undefined1 auStack_a8 [64];
  uint auStack_68 [17];
  
  uVar1 = func_0x0c4c81d8(param_2);
  if (cRam20113a2d == '\0') {
    if (7 < uVar1) {
      return;
    }
LAB_0c4b7908:
    func_0x0c4c8a30(param_2);
    FUN_0c130d20(6,0x2cbb0358,0x2cb7aa24,0x2cd265f0);
    uVar2 = func_0x0c4c8d58(param_2,0);
    func_0x0c4c9188(uVar2,9,0);
    func_0x0c4c7fa0(uVar2,0x2cbb0378);
    uVar2 = func_0x0c4c8f30(param_2);
    uVar3 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(uVar2,uVar3,0);
    uStack_188 = CONCAT13(uStack_188._3_1_,0xffffff);
    func_0x0c4c8a70(uVar2,uStack_188,0);
    uVar2 = FUN_0c4caffc(param_2,0);
    func_0x0c4c8628(uVar2,0x84);
    func_0x0c4c91b0(uVar2,0x10);
    func_0x0c4c8960(uVar2,0x4000);
    FUN_0c990c6c(param_2);
    uVar2 = func_0x0c4c8f30(param_2);
    uVar3 = Keyboard(0x2010ced4);
    func_0x0c4c8e78(uVar2,uVar3,0);
    uStack_18c = CONCAT13(uStack_18c._3_1_,0xa50000);
    uStack_18c = CONCAT22(uStack_18c._2_2_,0xa8aa);
    func_0x0c4c8a70(uVar2,uStack_18c,0);
    func_0x0c4c8628(uVar2,0xe2,0x1d);
    func_0x0c4c8bf8(uVar2,1);
    uVar2 = func_0x0c4c8f30(param_2);
    uVar3 = Keyboard(0x2010ced4);
    func_0x0c4c8e78(uVar2,uVar3,0);
    uStack_190 = CONCAT13(uStack_190._3_1_,0xffffff);
    func_0x0c4c8a70(uVar2,uStack_190,0);
    uVar2 = func_0x0c4c8f30(param_2);
    uVar3 = Keyboard(0x2010ceec);
    func_0x0c4c8e78(uVar2,uVar3,0);
    uStack_194 = CONCAT13(uStack_194._3_1_,0x637079);
    func_0x0c4c8a70(uVar2,uStack_194,0);
    func_0x0c4c8628(uVar2,0xa4,0x22);
    func_0x0c4c8bf8(uVar2,1);
    func_0x0c4c9160(uVar2,0);
    uVar2 = func_0x0c4c8f30(param_2);
    uVar3 = Keyboard(0x2010cec8);
    func_0x0c4c8e78(uVar2,uVar3,0);
    uStack_198 = CONCAT13(uStack_198._3_1_,0x637079);
    func_0x0c4c8a70(uVar2,uStack_198,0);
    func_0x0c4c8628(uVar2,0xa4,0x22);
    func_0x0c4c8bf8(uVar2,1);
  }
  else if (uVar1 < 8) goto LAB_0c4b7908;
  func_0x0c4c8980(&uStack_128,0,0x40);
  if (iRam20113a34 == 0) {
    FUN_0c130d20(6,0x2cbb03b0,0x2cbb0238,0x2cd265cc);
    uVar1 = uStack_128 >> 0x18;
    iStack_124 = 1;
    if (uVar1 == 0xfd) goto LAB_0c4b7f9a;
    if (uVar1 - 1 < 10) goto LAB_0c4b804c;
LAB_0c4b7acc:
    FUN_0c4cdc74(iStack_124);
    puVar4 = (undefined4 *)FUN_0c125c38();
  }
  else {
    uStack_128 = *(uint *)(iRam20113a34 + 0xc);
    iStack_124 = *(int *)(iRam20113a34 + 0x10);
    uStack_120 = *(undefined4 *)(iRam20113a34 + 0x14);
    uStack_11c = *(undefined4 *)(iRam20113a34 + 0x18);
    uStack_118 = *(undefined4 *)(iRam20113a34 + 0x1c);
    uStack_114 = *(undefined4 *)(iRam20113a34 + 0x20);
    uStack_110 = *(undefined4 *)(iRam20113a34 + 0x24);
    uStack_10c = *(undefined4 *)(iRam20113a34 + 0x28);
    uStack_108 = *(undefined4 *)(iRam20113a34 + 0x2c);
    uStack_104 = *(undefined4 *)(iRam20113a34 + 0x30);
    uStack_100 = *(undefined4 *)(iRam20113a34 + 0x34);
    uStack_fc = *(undefined4 *)(iRam20113a34 + 0x38);
    uStack_f8 = *(undefined4 *)(iRam20113a34 + 0x3c);
    uStack_f4 = *(undefined4 *)(iRam20113a34 + 0x40);
    uStack_f0 = *(undefined4 *)(iRam20113a34 + 0x44);
    uStack_ec = *(undefined4 *)(iRam20113a34 + 0x48);
    uVar1 = uStack_128 >> 0x18;
    if (uVar1 == 0xfd) {
LAB_0c4b7f9a:
      puVar4 = &uStack_110;
    }
    else if (uVar1 - 1 < 10) {
LAB_0c4b804c:
      puVar4 = (undefined4 *)FUN_0c4cc2c4(uVar1,0);
    }
    else {
      if (iStack_124 != 0x32b) goto LAB_0c4b7acc;
      puVar4 = (undefined4 *)FUN_0c125c38(0x2cbb03c8);
    }
  }
  iVar9 = iStack_124;
  func_0x0c4c8980(&uStack_e8,0,0x40);
  uVar2 = FUN_0c4e1e08(iVar9);
  fStack_184 = (float)(uStack_128 & 0xffffff);
  uStack_199 = 0;
  uVar2 = FUN_0c4b7838(uVar2,&fStack_184,&uStack_199);
  if (iRam20113a34 == 0) {
    uStack_e8 = (undefined2)uRam2cb2de68;
    uStack_e6 = (undefined1)((uint)uRam2cb2de68 >> 0x10);
    if (iStack_124 == 0x32b) {
LAB_0c4b7e5e:
      uStack_1ac = func_0x0c4c86e0(param_2,1);
      func_0x0c4c9490(uStack_1ac,&uStack_e8);
      uStack_1a4 = func_0x0c4c86e0(param_2,2);
      func_0x0c4c8a30();
      iStack_1b0 = 0x32b;
    }
    else {
      iStack_1b0 = iStack_124;
      uStack_1ac = func_0x0c4c86e0(param_2,1);
      func_0x0c4c9490(uStack_1ac,&uStack_e8);
      uStack_1a4 = func_0x0c4c86e0(param_2,2);
      func_0x0c4c8a30();
    }
  }
  else {
    uVar11 = FUN_0c67ddfc(fStack_184);
    FUN_0c12a8bc(&uStack_e8,0x40,0x2cb3b35c,uStack_199,uVar11);
    iVar9 = iRam20113a34;
    if (iStack_124 == 0x32b) {
      if (iRam20113a34 == 0) goto LAB_0c4b7e5e;
      func_0x0c4c8980(&uStack_e8,0,0x40);
      FUN_0c12a8bc(&uStack_e8,0x40,0x2cbbd668,*(undefined1 *)(iVar9 + 0x7e),uVar11);
      uVar2 = FUN_0c125c38(0x2cbb03d4);
    }
    iVar6 = iStack_124;
    iVar9 = iRam20113a34;
    iStack_1b0 = iStack_124;
    uStack_1ac = func_0x0c4c86e0(param_2,1);
    func_0x0c4c9490(uStack_1ac,&uStack_e8);
    uStack_1a4 = func_0x0c4c86e0(param_2,2);
    func_0x0c4c8a30();
    if (iVar9 != 0) {
      iVar5 = FUN_0c4cd81c(iVar6);
      if (iVar5 == 0) {
        func_0x0c4c8960();
      }
      else {
        func_0x0c4c91b0(uStack_1a4,1);
        FUN_0c4ea2f8(0x201139cc);
        FUN_0c4e4f1c(0x201139cc,iVar9);
        FUN_0c4eaa58(0x201139cc,1);
        FUN_0c4ea9e8(0x201139cc,0x74);
        FUN_0c4ea9f8(0x201139cc,0x42,0x44);
        FUN_0c4eaa08(0x201139cc,0);
        (*pcRam201139d8)(uStack_1a4,0x201139cc);
      }
      func_0x0c4c8980(auStack_a8,0,0x40);
      uStack_1a8 = func_0x0c4c86e0(param_2,3);
      iVar6 = FUN_0c4cdcc0(iVar6);
      if (iVar6 != 0) {
        FUN_0c130d20(6,0x2cbb03ec,0x2cb7aa24,0x2cd2664c,0x2cbb0428,iVar6);
        FUN_0c12a8bc(auStack_a8,0x40,0x2cbb0444,iVar6);
      }
      FUN_0c990c88(uStack_1a8,auStack_a8);
      uVar3 = func_0x0c4c86e0(param_2,4);
      func_0x0c4c9490(uVar3,puVar4);
      uVar7 = func_0x0c4c86e0(param_2,5);
      func_0x0c4c9490(uVar7,uVar2);
      FUN_0c130d20(6,0x2cbb048c,0x2cb7aa24,0x2cd265a8,iVar9,&uStack_e8,uVar2);
      uVar2 = func_0x0c4c86e0(param_2,6);
      func_0x0c4c8980(&uStack_180,0,0x2c);
      auStack_68[0] = FUN_0c4df85c(4,iVar9 + 0x54);
      FUN_0c12a8bc(&uStack_180,0x14,0x2cbb02fc,
         (uint)((int)((ulonglong)auStack_68[0] * 0x91a2b3c5 >> 0x20) << 5) >> 0x10,
         (auStack_68[0] % 0xe10) / 0x3c,auStack_68[0] % 0x3c);
      func_0x0c4c9490(uVar2,&uStack_180);
      uVar8 = func_0x0c4c86e0(param_2,7);
      func_0x0c4c8980(auStack_68,0,0x40);
      func_0x0c4c8980(auStack_154,0,0x2c);
      FUN_0c4bb168(*(undefined4 *)(iVar9 + 0x18),0,(int)*(char *)(iRam20113a34 + 0x1d),auStack_154);
      FUN_0c12a8bc(auStack_68,0x3f,0x2cbb04ac,uStack_144,uStack_148,uStack_14c,uStack_150);
      func_0x0c4c9490(uVar8,auStack_68);
      func_0x0c4c91b0(uVar7,1);
      goto LAB_0c4b7d3c;
    }
  }
  func_0x0c4c8960(uStack_1a4,1);
  func_0x0c4c8980(auStack_a8,0,0x40);
  uStack_1a8 = func_0x0c4c86e0(param_2,3);
  iVar9 = FUN_0c4cdcc0(1);
  if (iVar9 != 0) {
    FUN_0c130d20(6,0x2cbb03ec,0x2cb7aa24,0x2cd2664c,0x2cbb0428,iVar9);
    FUN_0c12a8bc(auStack_a8,0x40,0x2cbb0444,iVar9);
  }
  FUN_0c990c88(uStack_1a8,auStack_a8);
  uVar3 = func_0x0c4c86e0(param_2,4);
  uVar7 = FUN_0c125c38(0x2cbb0474);
  func_0x0c4c9490(uVar3,uVar7);
  uVar7 = func_0x0c4c86e0(param_2,5);
  func_0x0c4c9490(uVar7,uVar2);
  FUN_0c130d20(6,0x2cbb048c,0x2cb7aa24,0x2cd265a8,0,&uStack_e8,uVar2);
  uVar2 = func_0x0c4c86e0(param_2,6);
  func_0x0c4c8980(auStack_178,0,0x24);
  uStack_180 = uRam2cb444e4;
  uStack_17c = uRam2cb444e8;
  auStack_178[0] = (undefined1)uRam2cb444ec;
  uVar8 = FUN_0c125c38(0x2cb2de68);
  func_0x0c4c9490(uVar2,uVar8);
  uVar8 = func_0x0c4c86e0(param_2,7);
  func_0x0c4c8980(auStack_68,0,0x40);
  uVar10 = FUN_0c125c38(0x2cb2de68);
  func_0x0c4c9490(uVar8,uVar10);
  func_0x0c4c8960(uVar7,1);
LAB_0c4b7d3c:
  iVar9 = FUN_0c3fb834();
  if (iVar9 == 0) {
    func_0x0c4c9188(uStack_1a4,6,0xfffffff6);
    func_0x0c4c9188(uStack_1a8,3,0xffffffec,0xb);
    func_0x0c4c9188(uVar3,1,0x14,0x10);
    func_0x0c4c9188(uVar8,4,0x14,0xffffffec);
    func_0x0c4c9188(uStack_1ac,1,0x14,0x2c);
    func_0x0c4c9188(uVar2,1,0x14,0x5d);
    func_0x0c4c8ef0(uVar7,uStack_1ac,0x13,0,0xf);
    if (iStack_1b0 == 0x32b) {
      func_0x0c4c8ef0(uVar7,uStack_1ac,0x13,7,0xf);
    }
  }
  else {
    func_0x0c4c9188(uStack_1a4,4,10);
    func_0x0c4c9188(uStack_1a8,1,0x14,0xb);
    func_0x0c4c9188(uVar3,3,0xffffffec,0x10);
    func_0x0c4c9188(uVar8,6,0xffffffec);
    func_0x0c4c9188(uStack_1ac,3,0xffffffec,0x2c);
    func_0x0c4c9188(uVar2,3,0xffffffec,0x5d);
    func_0x0c4c8830(uVar2,3,0);
    func_0x0c4c8ef0(uVar7,uStack_1ac,0x10,0,0xf);
  }
  cRam20113a2d = 0;
  return;
}


