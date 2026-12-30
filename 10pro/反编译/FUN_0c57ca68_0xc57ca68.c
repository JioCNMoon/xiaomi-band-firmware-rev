// FUN_0c57ca68 @ 0xc57ca68  (thumb)

void FUN_0c57ca68(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  short sVar13;
  short sVar14;
  undefined4 extraout_r1;
  short sVar15;
  uint uVar16;
  uint uVar17;
  short sVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  bool bVar23;
  uint uVar24;
  
  FUN_0c130d20(6,0x2cbddfd4,0x2cb72f30,0x2cd3ad5c);
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cbdde3c,0x2cbde740,0x2cd3ad5c);
    bVar23 = false;
    bVar2 = false;
    sVar13 = 0;
  }
  else {
    sVar18 = *(short *)(param_2 + 0x22);
    sVar15 = *(short *)(param_2 + 0x24);
    sVar13 = sVar18;
    if (sVar18 != 0) {
      sVar13 = 1;
    }
    sVar14 = sVar13;
    if ((sVar15 == 0) || (sVar14 = *(short *)(param_2 + 0x26), sVar14 == 0)) {
      iVar7 = FUN_0c31b0d0(0x2cb74174,sVar14,7,0);
      iVar8 = FUN_0c31afe0(0x2cb73e54,0);
      iVar9 = FUN_0c31afe0(0x2cb73e68,0);
      FUN_0c130d20(6,0x2cbddff4,0x2cb72f30,0x2cd3ad5c,iVar7,iVar8,iVar9);
      sVar18 = *(short *)(param_2 + 0x22);
      sVar15 = *(short *)(param_2 + 0x24);
      sVar14 = *(short *)(param_2 + 0x26);
      if (iVar7 - 1U < 7) {
        bVar23 = false;
        bVar2 = false;
      }
      else if (iVar8 < 1) {
        bVar23 = false;
        bVar2 = true;
      }
      else {
        bVar23 = 0 < iVar9;
        bVar2 = !bVar23;
      }
    }
    else {
      bVar23 = true;
      bVar2 = false;
    }
    FUN_0c130d20(6,0x2cbde04c,0x2cbde740,0x2cd3ad5c,sVar18,sVar15,sVar14);
  }
  uVar3 = func_0x0c4c81e0(param_1,0);
  func_0x0c4c8628(uVar3,0x148,0xb4);
  func_0x0c4c83f8(uVar3,0xff,0);
  func_0x0c4c8cb8(uVar3,0x222222,0);
  func_0x0c4c7b10(uVar3,0x222222,0);
  func_0x0c4c8500(uVar3,0x18,0);
  func_0x0c4c89c0(uVar3,0);
  func_0x0c4c7c60(uVar3,0);
  func_0x0c4c80a0(uVar3,0);
  func_0x0c4c93c0(uVar3,0);
  func_0x0c4c9188(uVar3,2,0,0x4c);
  uVar4 = func_0x0c4c8f30(uVar3);
  func_0x0c4c8420(uVar4,0x138);
  uVar5 = Keyboard(0x2010ce5c);
  func_0x0c4c8e78(uVar4,uVar5,0);
  func_0x0c4c8a70(uVar4,0x999999,0);
  func_0x0c4c9188(uVar4,2,0,0x14);
  uVar5 = FUN_0c125c38(0x2cbdddac);
  func_0x0c4c9490(uVar4,uVar5);
  func_0x0c4c8bf8(uVar4,3);
  uVar5 = func_0x0c4c8f30(uVar3);
  func_0x0c4c8420(uVar5,0x98);
  func_0x0c4c8830(uVar5,1,0);
  uVar6 = Keyboard(0x2010ce44);
  func_0x0c4c8e78(uVar5,uVar6,0);
  func_0x0c4c8a70(uVar5,0x999999,0);
  func_0x0c4c9188(uVar5,1,8,0x80);
  uVar6 = FUN_0c125c38(0x2cbde088);
  func_0x0c4c9490(uVar5,uVar6);
  func_0x0c4c8bf8(uVar5,3);
  uVar5 = func_0x0c4c8f30(uVar3);
  func_0x0c4c8420(uVar5,0x98);
  func_0x0c4c8830(uVar5,3,0);
  uVar6 = Keyboard(0x2010ce44);
  func_0x0c4c8e78(uVar5,uVar6,0);
  func_0x0c4c8a70(uVar5,0x999999,0);
  func_0x0c4c9188(uVar5,1,0xa8,0x80);
  uVar6 = FUN_0c125c38(0x2cbde0a0);
  func_0x0c4c9490(uVar5,uVar6);
  func_0x0c4c8bf8(uVar5,3);
  iVar7 = FUN_0c3fb858();
  if ((iVar7 == 9) || (iVar7 = FUN_0c3fb858(), iVar7 == 0x12)) {
    func_0x0c4c8830(uVar4,3,0);
    func_0x0c4c80e8(uVar5,0x2a);
    if (sVar13 == 0) goto LAB_0c57cc6e;
LAB_0c57d0a8:
    FUN_0c580458(*(undefined2 *)(param_2 + 0x1c));
    uVar5 = FUN_0c5803d8();
    uVar4 = func_0x0c4c94c0(param_1);
    func_0x0c4c9318(uVar4,0x144,0);
    uVar1 = *(undefined2 *)(param_2 + 0x1c);
    uVar6 = Keyboard(0x2010d0fc);
    uVar10 = Keyboard(0x2010cf28);
    FUN_0c57b760(uVar4,4,uVar1,uVar6,uVar10);
    uVar6 = Keyboard(0x2010cf28);
    func_0x0c4c90d8(uVar4,uVar6,0xffffff,uVar5);
    func_0x0c4c9498(uVar4,2);
    func_0x0c4c9188(uVar4,2,0,0x100);
LAB_0c57cce0:
    if (bVar23 != false) goto LAB_0c57ce9e;
LAB_0c57cce8:
    uVar5 = FUN_0c9a66bc(param_1);
    func_0x0c4c8420(uVar5,0x144);
    func_0x0c4c8830(uVar5,2,bVar23);
    uVar6 = Keyboard(0x2010ce5c);
    func_0x0c4c8e78(uVar5,uVar6,bVar23);
    func_0x0c4c8a70(uVar5,0x999999,bVar23);
    iVar7 = FUN_0c31b0d0(0x2cb74174,extraout_r1,7,0);
    FUN_0c130d20(6,0x2cbde0bc,0x2cb72f30,0x2cd3ad5c,iVar7);
    if (iVar7 < 1) {
      iVar7 = 1;
      FUN_0c130d20(6,0x2cbde0dc,0x2cb72f30,0x2cd3ad5c,1);
    }
    if (bVar2) {
      uVar6 = FUN_0c125c38(0x2cbde10c);
      func_0x0c4c9490(uVar5,uVar6);
    }
    else {
      uVar6 = FUN_0c125c54(0x2cbde13c,0x2cbde120,iVar7);
      func_0x0c4c8d60(uVar5,uVar6,iVar7);
    }
    func_0x0c4c8090(uVar5);
    FUN_0c9a66d8(uVar5);
    iVar7 = func_0x0c4c8100(uVar5);
    if (iVar7 < 0x73) {
      func_0x0c4c8ef0(uVar5,uVar4,0xe,0,4);
      FUN_0c9a66d8(uVar5);
      iVar7 = FUN_0c3fb858();
    }
    else {
      uVar6 = FUN_0c57c438(param_1);
      func_0x0c4c8628(uVar6,0x144,0x72);
      func_0x0c4c8ef0(uVar6,uVar4,0xe,0,4);
      func_0x0c4c8d00(uVar5,uVar6);
      func_0x0c4c8ef0(uVar5,uVar6,2,0,0);
      FUN_0c9a66d8(uVar5);
      iVar7 = FUN_0c3fb858();
    }
    if (iVar7 != 9) goto LAB_0c57cdc2;
    if (sVar13 != 0) {
      func_0x0c4c9188(uVar4,2,0,0x100);
      goto LAB_0c57cdc2;
    }
LAB_0c57d1e0:
    func_0x0c4c9188(uVar4,2,sVar13,0x120);
LAB_0c57cdc2:
    uVar3 = func_0x0c4c8d58(uVar3,0);
    func_0x0c4c7fa0(uVar3,0x2cbde2bc);
    func_0x0c4c9188(uVar3,2,0,0x46);
    return;
  }
  if (sVar13 != 0) goto LAB_0c57d0a8;
LAB_0c57cc6e:
  uVar4 = func_0x0c4c8f30(param_1);
  func_0x0c4c9318(uVar4,0x144,sVar13);
  uVar5 = Keyboard(0x2010d090);
  func_0x0c4c8e78(uVar4,uVar5,sVar13);
  func_0x0c4c8a70(uVar4,0xffffff,sVar13);
  func_0x0c4c9188(uVar4,2,sVar13,0x120);
  uVar5 = FUN_0c125c38(0x2cbddab8);
  func_0x0c4c9490(uVar4,uVar5);
  func_0x0c4c8bf8(uVar4,3);
  iVar7 = FUN_0c3fb858();
  if ((iVar7 != 9) && (iVar7 = FUN_0c3fb858(), iVar7 != 0x12)) goto LAB_0c57cce0;
  func_0x0c4c8830(uVar4,3,0);
  if (bVar23 == false) goto LAB_0c57cce8;
LAB_0c57ce9e:
  uVar5 = func_0x0c4c8f30(param_1);
  func_0x0c4c9318(uVar5,0x144,0);
  uVar6 = Keyboard(0x2010ce5c);
  func_0x0c4c8e78(uVar5,uVar6,0);
  func_0x0c4c8a70(uVar5,0x999999,0);
  uVar6 = FUN_0c125c38(0x2cbde158);
  func_0x0c4c9490(uVar5,uVar6);
  func_0x0c4c8ef0(uVar5,uVar4,0xe,0,4);
  func_0x0c4c8bf8(uVar5,3);
  uVar6 = func_0x0c4c8f30(param_1);
  func_0x0c4c9318(uVar6,0x144,0);
  uVar10 = Keyboard(0x2010ce5c);
  func_0x0c4c8e78(uVar6,uVar10,0);
  func_0x0c4c8a70(uVar6,0x999999,0);
  if ((*(short *)(param_2 + 0x24) == 0) || (*(short *)(param_2 + 0x26) == 0)) {
    uVar10 = FUN_0c31afe0(0x2cb73e54,0);
    uVar11 = FUN_0c31afe0(0x2cb73e68,0);
    uVar12 = FUN_0c125c54(0x2cbde19c,0x2cbde174,uVar10);
    func_0x0c4c8d60(uVar6,uVar12,uVar10,uVar11);
  }
  else {
    uVar10 = FUN_0c125c54(0x2cbde19c,0x2cbde174);
    func_0x0c4c8d60(uVar6,uVar10,*(undefined2 *)(param_2 + 0x24),*(undefined2 *)(param_2 + 0x26));
  }
  func_0x0c4c8ef0(uVar6,uVar5,0xe,0,1);
  func_0x0c4c8bf8(uVar6,3);
  iVar7 = FUN_0c3fb858();
  if ((iVar7 == 9) || (iVar7 = FUN_0c3fb858(), iVar7 == 0x12)) {
    func_0x0c4c8830(uVar5,3,0);
    func_0x0c4c8830(uVar6,3,0);
    iVar7 = FUN_0c3fb858();
    if (iVar7 != 9) goto LAB_0c57cfa4;
LAB_0c57d138:
    if (sVar13 == 0) goto LAB_0c57d1e0;
    func_0x0c4c9188(uVar4,2,0,0x100);
  }
  else {
    iVar7 = FUN_0c3fb858();
    if (iVar7 == 9) goto LAB_0c57d138;
LAB_0c57cfa4:
    if (sVar13 == 0) goto LAB_0c57cdc2;
  }
  uVar4 = func_0x0c4c8d58(param_1,0);
  func_0x0c4c8960(uVar4,2);
  func_0x0c4c7fa0(uVar4,0x2cbde1c0);
  func_0x0c4c83f0(uVar4,&UNK_0c63c205,7,0);
  func_0x0c4c9188(uVar4,2,0,0x1ac);
  uVar4 = func_0x0c4c8d58(uVar3,0);
  func_0x0c4c7fa0(uVar4,0x2cbde1e8);
  func_0x0c4c9188(uVar4,2,0,0x46);
  uVar22 = (uint)*(ushort *)(param_2 + 0x24);
  uVar19 = *(ushort *)(param_2 + 0x26) - uVar22;
  uVar16 = uVar19 * 0x10000 >> 0x11;
  uVar19 = uVar19 & 0xffff;
  if (uVar22 < uVar16) {
    uVar22 = 0;
  }
  else {
    uVar22 = uVar22 - uVar16 & 0xffff;
  }
  uVar21 = *(ushort *)(param_2 + 0x26) + uVar16 & 0xffff;
  uVar16 = uVar22;
  uVar24 = uVar21;
  FUN_0c130d20(6,0x2cbde210,0x2cbde740,0x2cd3ad5c,uVar19,uVar22,uVar21);
  if (*(short *)(param_2 + 0x26) == *(short *)(param_2 + 0x24)) {
    FUN_0c130d20(3,0x2cbde248,0x2cb72f30,0x2cd3ad5c,uVar19,uVar16,uVar24);
    return;
  }
  uVar3 = func_0x0c4c8d58(uVar3,0);
  func_0x0c4c7fa0(uVar3,0x2cbde274);
  uVar20 = (uint)*(ushort *)(param_2 + 0x1c);
  if (uVar22 < uVar20) {
    if (uVar21 <= uVar20) {
LAB_0c57d294:
      func_0x0c4c8ef0(uVar3,uVar4,0xf,0xc,0xfffffffc);
      return;
    }
    uVar17 = (uint)*(ushort *)(param_2 + 0x24);
    if (uVar20 < uVar17) {
      uVar16 = ((uVar20 - uVar22 & 0xffff) * 0x50) / (uVar17 - uVar22 & 0xffff);
      if (3 < uVar16) {
        func_0x0c4c8ef0(uVar3,uVar4,0xd,uVar16 - 0x10,0xfffffffc);
        return;
      }
      uVar16 = 0xfffffff4;
    }
    else {
      uVar22 = (uint)*(ushort *)(param_2 + 0x26);
      if (uVar20 <= uVar22) {
        uVar22 = uVar22 - uVar17 & 0xffff;
        if (uVar22 == 0) {
          FUN_0c130d20(3,0x2cbde2a0,0x2cb72f30,0x2cd3ad5c,uVar19,uVar16,uVar24);
          return;
        }
        func_0x0c4c8ef0(uVar3,uVar4,0xd,((uVar20 - uVar17 & 0xffff) * 0x8c) / uVar22 + 0x42,
                        0xfffffffc);
        return;
      }
      uVar16 = ((uVar20 - uVar22 & 0xffff) * 0x50) / (uVar21 - uVar22 & 0xffff) + 0xd0;
      if (300 < uVar16) goto LAB_0c57d294;
    }
  }
  else {
    uVar16 = 0xfffffff4;
  }
  func_0x0c4c8ef0(uVar3,uVar4,0xd,uVar16,0xfffffffc);
  return;
}


