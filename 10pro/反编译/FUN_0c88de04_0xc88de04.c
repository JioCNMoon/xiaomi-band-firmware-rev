// FUN_0c88de04 @ 0xc88de04  (thumb)

undefined4 * FUN_0c88de04(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auVar1 [4];
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uStack_78;
  uint uStack_74;
  int iStack_70;
  undefined1 auStack_6c [4];
  uint uStack_68;
  undefined4 *puStack_64;
  int aiStack_60 [4];
  int *piStack_50;
  int iStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined1 auStack_34 [4];
  uint uStack_30;
  undefined4 *puStack_2c;
  
  uVar3 = func_0x0c4c85b0(param_2);
  if (uVar3 < 0xb) {
    uStack_78 = CONCAT31(uStack_78._1_3_,(char)(uVar3 << 1));
    iVar7 = (int)&uStack_78 + 1;
    if (uVar3 != 0) goto LAB_0c88dffe;
  }
  else {
    uVar8 = uVar3 + 0x10 & 0xfffffff0;
    iVar7 = FUN_0c689664(uVar8);
    uStack_78 = uVar8 | 1;
    uStack_74 = uVar3;
    iStack_70 = iVar7;
LAB_0c88dffe:
    iVar7 = func_0x0c4c8db0(iVar7,param_2,uVar3);
  }
  *(undefined1 *)(iVar7 + uVar3) = 0;
  uVar3 = func_0x0c4c85b0(param_3);
  if (uVar3 < 0xb) {
    auStack_6c[0] = (char)(uVar3 << 1);
    puVar5 = (undefined4 *)(auStack_6c + 1);
    if (uVar3 != 0) goto LAB_0c88dfd6;
  }
  else {
    uVar8 = uVar3 + 0x10 & 0xfffffff0;
    puVar5 = (undefined4 *)FUN_0c689664(uVar8);
    auStack_6c = (undefined1  [4])(uVar8 | 1);
    uStack_68 = uVar3;
    puStack_64 = puVar5;
LAB_0c88dfd6:
    puVar5 = (undefined4 *)func_0x0c4c8db0(puVar5,param_3,uVar3);
  }
  iVar7 = iStack_70;
  uVar10 = uStack_74;
  uVar8 = uStack_78;
  iVar4 = *(int *)(param_1 + 4);
  iStack_44 = *(int *)(param_1 + 0x25c);
  *(undefined1 *)((int)puVar5 + uVar3) = 0;
  if ((uStack_78 & 1) == 0) {
    puVar5 = &uStack_40;
    uStack_40 = uStack_78;
    uStack_3c = uStack_74;
    iStack_38 = iStack_70;
  }
  else {
    if (uStack_74 < 0xb) {
      puVar5 = (undefined4 *)(uStack_74 << 1);
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)puVar5);
      iVar6 = (int)&uStack_40 + 1;
    }
    else {
      if (0xffffffef < uStack_74) goto LAB_0c88e046;
      uVar3 = uStack_74 + 0x10 & 0xfffffff0;
      iVar6 = FUN_0c689664(uVar3);
      uStack_40 = uVar3 | 1;
      uStack_3c = uVar10;
      iStack_38 = iVar6;
    }
    func_0x0c4c7d80(iVar6,iVar7,uVar10 + 1);
  }
  puVar2 = puStack_64;
  uVar3 = uStack_68;
  auVar1 = auStack_6c;
  if (((uint)auStack_6c & 1) == 0) {
    puStack_2c = puStack_64;
    uStack_30 = uStack_68;
    auStack_34 = auStack_6c;
  }
  else {
    if (uStack_68 < 0xb) {
      auStack_34[0] = (char)(uStack_68 << 1);
      puVar5 = (undefined4 *)(auStack_34 + 1);
    }
    else {
      if (0xffffffef < uStack_68) {
LAB_0c88e046:
        heapcheck();
        return puVar5 + -1;
      }
      uVar10 = uStack_68 + 0x10 & 0xfffffff0;
      puVar5 = (undefined4 *)FUN_0c689664(uVar10);
      auStack_34 = (undefined1  [4])(uVar10 | 1);
      uStack_30 = uVar3;
      puStack_2c = puVar5;
    }
    func_0x0c4c7d80(puVar5,puVar2,uVar3 + 1);
  }
  piStack_50 = (int *)0x0;
  piStack_50 = (int *)FUN_0c689664(0x20);
  iVar7 = iStack_38;
  uVar10 = uStack_3c;
  uVar3 = uStack_40;
  if (piStack_50 == (int *)0x0) {
    uVar11 = (uint)auStack_34 & 1;
    uVar9 = uStack_40 & 1;
  }
  else {
    uVar9 = 0;
    uVar11 = 0;
    *piStack_50 = 0x2cdb1f18;
    piStack_50[1] = iStack_44;
    uStack_40 = 0;
    uStack_3c = 0;
    iStack_38 = 0;
    piStack_50[2] = uVar3;
    piStack_50[3] = uVar10;
    piStack_50[4] = iVar7;
    piStack_50[5] = (int)auStack_34;
    piStack_50[6] = uStack_30;
    piStack_50[7] = (int)puStack_2c;
    auStack_34 = (undefined1  [4])0x0;
    uStack_30 = 0;
    puStack_2c = (undefined4 *)0x0;
  }
  FUN_0c88e374(iVar4 + 0x4c,aiStack_60);
  if (piStack_50 == aiStack_60) {
    (**(code **)(aiStack_60[0] + 0x10))();
  }
  else if (piStack_50 != (int *)0x0) {
    (**(code **)(*piStack_50 + 0x14))();
  }
  if (uVar11 != 0) {
    FUN_0c688864(puStack_2c,(uint)auStack_34 & 0xfffffffe);
  }
  if (uVar9 != 0) {
    FUN_0c688864(iStack_38,uStack_40 & 0xfffffffe);
  }
  if (((uint)auVar1 & 1) != 0) {
    FUN_0c688864(puStack_64,(uint)auStack_6c & 0xfffffffe);
  }
  if ((uVar8 & 1) != 0) {
    FUN_0c688864(iStack_70,uStack_78 & 0xfffffffe);
    return (undefined4 *)0x0;
  }
  return (undefined4 *)0x0;
}


