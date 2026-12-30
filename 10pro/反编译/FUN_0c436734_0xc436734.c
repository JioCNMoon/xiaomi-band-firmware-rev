// FUN_0c436734 @ 0xc436734  (thumb)

void FUN_0c436734(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint uStack_110;
  int iStack_10c;
  undefined4 auStack_100 [11];
  undefined4 auStack_d4 [11];
  undefined4 auStack_a8 [7];
  undefined1 auStack_8c [104];
  
  if (iRam2010f2c4 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1e488,0x2cb936dc);
    return;
  }
  func_0x0c4c8a30();
  func_0x0c4c8090(iRam2010f2c4);
  uVar2 = func_0x0c4c81e0(iRam2010f2c4,0);
  chartDataSetsParse();
  uVar3 = func_0x0c4c8100(iRam2010f2c4);
  uVar4 = func_0x0c4c79b0(iRam2010f2c4);
  func_0x0c4c8960(uVar2,0x10);
  func_0x0c4c8240(uVar2,0);
  func_0x0c4c8628(uVar2,uVar3,uVar4);
  uVar3 = FUN_0c40a6c4(uVar2,0x2cb31d9c,1,0,0);
  func_0x0c4c8980(auStack_a8,0,0x80);
  uVar4 = FUN_0c125c38(0x2cb936e8);
  FUN_0c12a8bc(auStack_a8,0x80,0x2cb417c4,uVar4);
  FUN_0c40a950(uVar3,auStack_a8);
  FUN_0c3ff898(uVar3,0x2010cf28,0xff,0);
  uVar3 = FUN_0c436138(uVar2,puRam2010f2c0);
  puVar10 = puRam2010f2c0;
  uVar4 = func_0x0c4c8f30(uVar2);
  FUN_0c3ff898(uVar4,0x2010cf34,0xff,0);
  func_0x0c4c8a70(uVar4,0xffffff,0);
  func_0x0c4c8628(uVar4,0x13e,0x200007d1);
  func_0x0c4c8bf8(uVar4,0);
  if (*(char *)*puVar10 == '\0') {
    uVar7 = FUN_0c125c38(0x2cb9391c);
    func_0x0c4c9490(uVar4,uVar7);
  }
  else {
    func_0x0c4c9490(uVar4);
  }
  func_0x0c4c8ef0(uVar4,uVar3,0xd,0,8);
  func_0x0c4c8090(uVar4);
  FUN_0c141fe0(0,&uStack_110);
  const_object_test_onRegister(uStack_110,iStack_10c,auStack_100);
  const_object_test_onRegister(puVar10[3],0,auStack_d4);
  const_object_test_onRegister(puVar10[4],0,auStack_a8);
  if (-iStack_10c < (int)(uint)((uint)puVar10[4] < uStack_110)) {
    FUN_0c3ff898(uVar4,0x2010cf34,0x66,0);
  }
  iVar5 = func_0x0c4c79b0(uVar4);
  if (0x9e < iVar5) {
    func_0x0c4c8bf8(uVar4,1);
    func_0x0c4c8628(uVar4,0x13e,0x9f);
  }
  puVar10 = puRam2010f2c0;
  if (*(char *)puRam2010f2c0[2] != '\0') {
    uVar3 = func_0x0c4c8d58(uVar2,0);
    func_0x0c4c7fa0(uVar3,0x2cb93800);
    func_0x0c4c8ef0(uVar3,uVar4,0xd,2,0x10);
    uVar4 = func_0x0c4c8f30(uVar2);
    FUN_0c3ff898(uVar4,0x2010cf04,0x66,0);
    auStack_d4[0] = CONCAT13(auStack_d4[0]._3_1_,0xffffff);
    func_0x0c4c8a70(uVar4,auStack_d4[0],0);
    func_0x0c4c8420(uVar4,0x13e);
    puVar10 = (undefined4 *)puVar10[2];
    uVar6 = func_0x0c4c85b0(puVar10);
    if (uVar6 < 0x3c) {
      func_0x0c4c9490(uVar4,puVar10);
    }
    else {
      func_0x0c4c8980(auStack_a8,0,0x46);
      puVar12 = puVar10;
      puVar1 = auStack_a8;
      do {
        puVar13 = puVar1;
        puVar11 = puVar12;
        uVar7 = puVar11[1];
        uVar8 = puVar11[2];
        uVar9 = puVar11[3];
        puVar12 = puVar11 + 4;
        *puVar13 = *puVar11;
        puVar13[1] = uVar7;
        puVar13[2] = uVar8;
        puVar13[3] = uVar9;
        puVar1 = puVar13 + 4;
      } while (puVar12 != puVar10 + 0xc);
      uVar7 = puVar11[5];
      uVar8 = puVar11[6];
      puVar13[4] = *puVar12;
      puVar13[5] = uVar7;
      puVar13[6] = uVar8;
      iVar5 = func_0x0c4c85b0(auStack_a8);
      *(undefined4 *)((int)auStack_a8 + iVar5) = uRam2cb6519c;
      func_0x0c4c9490(uVar4,auStack_a8);
    }
    func_0x0c4c8bf8(uVar4,0);
    func_0x0c4c8ef0(uVar4,uVar3,0x13,2,0xffffffff);
    func_0x0c4c8090(uVar4);
    iVar5 = func_0x0c4c79b0(uVar4);
    if (0x81 < iVar5) {
      func_0x0c4c8bf8(uVar4,1);
      func_0x0c4c8628(uVar4,0x13e,0x82);
    }
  }
  puVar10 = puRam2010f2c0;
  if (*(char *)puRam2010f2c0[1] != '\0') {
    uVar3 = func_0x0c4c8d58(uVar2,0);
    func_0x0c4c7fa0(uVar3,0x2cb9382c);
    func_0x0c4c8ef0(uVar3,uVar4,0xd,0xffffffde,0xf);
    uVar4 = func_0x0c4c8f30(uVar2);
    FUN_0c3ff898(uVar4,0x2010cf04,0x66,0);
    auStack_100[0] = CONCAT13(auStack_100[0]._3_1_,0xffffff);
    func_0x0c4c8a70(uVar4,auStack_100[0],0);
    func_0x0c4c8420(uVar4,0x13e);
    puVar10 = (undefined4 *)puVar10[1];
    uVar6 = func_0x0c4c85b0(puVar10);
    if (uVar6 < 0x2d) {
      func_0x0c4c9490(uVar4,puVar10);
    }
    else {
      func_0x0c4c8980(auStack_a8,0,0x32);
      puVar12 = puVar10;
      puVar1 = auStack_a8;
      do {
        puVar13 = puVar1;
        puVar11 = puVar12;
        uVar7 = puVar11[1];
        uVar8 = puVar11[2];
        uVar9 = puVar11[3];
        puVar12 = puVar11 + 4;
        *puVar13 = *puVar11;
        puVar13[1] = uVar7;
        puVar13[2] = uVar8;
        puVar13[3] = uVar9;
        puVar1 = puVar13 + 4;
      } while (puVar12 != puVar10 + 8);
      uVar7 = puVar11[5];
      uVar8 = puVar11[6];
      puVar13[4] = *puVar12;
      puVar13[5] = uVar7;
      puVar13[6] = uVar8;
      *(undefined1 *)(puVar13 + 7) = *(undefined1 *)(puVar11 + 7);
      iVar5 = func_0x0c4c85b0(auStack_a8);
      *(undefined4 *)((int)auStack_a8 + iVar5) = uRam2cb6519c;
      func_0x0c4c9490(uVar4,auStack_a8);
    }
    func_0x0c4c8bf8(uVar4,0);
    func_0x0c4c8ef0(uVar4,uVar3,0x13,2,0xffffffff);
    func_0x0c4c8090(uVar4);
    iVar5 = func_0x0c4c79b0(uVar4);
    if (0x81 < iVar5) {
      func_0x0c4c8bf8(uVar4,1);
      func_0x0c4c8628(uVar4,0x13e,0x82);
    }
  }
  uVar2 = func_0x0c4c8f30(uVar2);
  func_0x0c4c8628(uVar2,1,0x51);
  func_0x0c4c9490(uVar2,0x2cb31d9c);
  func_0x0c4c8ef0(uVar2,uVar4,0xe,0,0);
  return;
}


