// FUN_0c47aff8 @ 0xc47aff8  (thumb)

void FUN_0c47aff8(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined8 uVar12;
  undefined8 *puStack_bc;
  undefined1 *puStack_b8;
  int aiStack_b0 [2];
  undefined8 uStack_a8;
  undefined1 auStack_a0 [4];
  undefined2 uStack_9c;
  undefined2 uStack_9a;
  char acStack_94 [20];
  undefined1 auStack_80 [4];
  undefined4 uStack_7c;
  uint uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_54 [4];
  undefined4 uStack_50;
  uint uStack_4c;
  
  if (iRam20111474 != 0) {
    FUN_0c130d20(6,0x2cb8e960,0x2cba48a8,0x2cd23198);
    func_0x0c4c8c08(iRam20111474);
    iRam20111474 = 0;
  }
  if (param_3 == (undefined4 *)0x0) {
    FUN_0c130d20(6,0x2cba3c7c,0x2cba48a8,0x2cd23174);
    FUN_0c9d9a94(0x280000);
    FUN_0c9d9860(0x280000);
    return;
  }
  puRam20111478 = param_3;
  FUN_0c9d8db4(param_1,0);
  func_0x0c4c8090(param_2);
  param_3[1] = param_2;
  uVar2 = func_0x0c4c81e0(param_2,0);
  param_3[2] = uVar2;
  uVar2 = func_0x0c4c8100(param_2);
  uVar3 = func_0x0c4c79b0(param_2);
  func_0x0c4c8628(param_3[2],uVar2,uVar3);
  chartDataSetsParse(param_3[2]);
  func_0x0c4c91b0(param_3[2],0x10);
  backIn(&UNK_0c53ba85);
  uVar2 = func_0x0c4c8d58(param_3[2],0);
  func_0x0c4c7b90(0x2cba3cac,auStack_a0);
  func_0x0c4c8628(uVar2,uStack_9c,uStack_9a);
  func_0x0c4c7fa0(uVar2,0x2cba3cac);
  func_0x0c4c9188(uVar2,2,0,0x2f);
  uVar3 = FUN_0c47e644(param_3[2],0,0,0,0);
  func_0x0c4c9188(uVar3,5,0,0xffffffd1);
  func_0x0c4c8960(uVar3,2);
  func_0x0c4c83f0(uVar3,&UNK_0c53b45d,7,param_3);
  piVar11 = (int *)*param_3;
  if (*piVar11 == 0) {
    iVar8 = piVar11[8];
    iVar9 = piVar11[2];
    iVar10 = piVar11[3];
    FUN_0c130d20(4,0x2cba3cd8,0x2cba48a8,0x2cd23174,0,iVar10,iVar9,iVar8);
    iVar4 = FUN_0c479c00(piVar11 + 2);
    if (iVar4 == 0) goto LAB_0c47b382;
    bVar1 = *(int *)(iVar4 + 0x18) < 2;
    FUN_0c130d20(6,0x2cba3d18,0x2cba48a8,0x2cd23174,*(int *)(iVar4 + 0x18),iVar10,iVar9,iVar8);
LAB_0c47b2c2:
    puStack_b8 = auStack_54;
    puStack_bc = &uStack_a8;
    uVar12 = FUN_0c131664(0);
    uStack_a8 = uVar12;
    FUN_0c1349ac(puStack_bc,puStack_b8);
    uVar5 = func_0x0c4c8f30(param_3[2]);
    func_0x0c4c8bf8(uVar5,3);
    func_0x0c4c8420(uVar5,0x144);
    uVar6 = FUN_0c478820(uStack_4c & 0xff);
    uVar7 = FUN_0c4787ac(uStack_4c & 0xff);
    FUN_0c12a8bc(auStack_80,0x14,uVar6,uVar7,uStack_50);
    func_0x0c4c9490(uVar5,auStack_80);
    readjust_scroll(acStack_94,10);
    iVar4 = FUN_0c3fb834();
    if ((iVar4 != 0) && (acStack_94[0] != '\x01')) {
      func_0x0c4c9160(uVar5,0);
    }
    FUN_0c3ff898(uVar5,0x2010d0d8,0xff,0);
    func_0x0c4c8830(uVar5,2,0);
    func_0x0c4c9188(uVar5,2,0,0x97);
    if (!bVar1) {
      func_0x0c4c9188(uVar2,2,0,0x72);
      func_0x0c4c9188(uVar5,2,0,0xdd);
      goto LAB_0c47b208;
    }
  }
  else {
    aiStack_b0[0] = piVar11[3];
    aiStack_b0[1] = 0;
    FUN_0c1349ac(aiStack_b0,auStack_80);
    uStack_a8 = FUN_0c131664(0);
    FUN_0c1349ac(&uStack_a8);
    FUN_0c130d20(4,0x2cba3d30,0x2cba48a8,0x2cd23174,uStack_78,uStack_7c,uStack_6c,uStack_70,
                 uStack_74);
    iVar4 = func_0x0c4c8f30(param_3[2]);
    func_0x0c4c8bf8(iVar4,3);
    func_0x0c4c8420(iVar4,0x144);
    uVar5 = FUN_0c478820(uStack_78 & 0xff);
    uVar6 = FUN_0c4787ac(uStack_78 & 0xff);
    FUN_0c12a8bc(acStack_94,0x14,uVar5,uVar6,uStack_7c);
    func_0x0c4c9490(iVar4,acStack_94);
    if (iVar4 == 0) {
LAB_0c47b382:
      bVar1 = true;
      goto LAB_0c47b2c2;
    }
    FUN_0c3ff898(iVar4,0x2010d0d8,0xff,0);
    func_0x0c4c8830(iVar4,2,0);
    func_0x0c4c9188(iVar4,2,0,0x97);
  }
  uVar2 = FUN_0c47e644(param_3[2],1,0,0,1);
  func_0x0c4c8ef0(uVar2,uVar3,0xb,0,0xfffffff8);
  func_0x0c4c8960(uVar2,2);
  func_0x0c4c83f0(uVar2,&UNK_0c53b861,7,param_3);
LAB_0c47b208:
  if (param_3[3] != 0) {
    func_0x0c4c8c08();
    param_3[3] = 0;
  }
  uRam20111470 = 0;
  uVar2 = func_0x0c4c7ed0(&UNK_0c53b929,59000,param_3);
  param_3[3] = uVar2;
  return;
}


