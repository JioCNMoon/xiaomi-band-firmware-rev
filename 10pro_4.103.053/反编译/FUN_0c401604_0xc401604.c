// FUN_0c401604 @ 0xc401604  (thumb)

undefined4 FUN_0c401604(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uStack_78;
  uint uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  int iStack_64;
  int aiStack_60 [4];
  int *piStack_50;
  int iStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  uVar2 = func_0x0c5975d8(param_2);
  if (uVar2 < 0xb) {
    uStack_78 = CONCAT31(uStack_78._1_3_,(char)(uVar2 << 1));
    iVar5 = (int)&uStack_78 + 1;
    if (uVar2 != 0) goto LAB_0c4017fe;
  }
  else {
    uVar7 = uVar2 + 0x10 & 0xfffffff0;
    iVar5 = FUN_0c9c1e5c(uVar7);
    uStack_78 = uVar7 | 1;
    uStack_74 = uVar2;
    iStack_70 = iVar5;
LAB_0c4017fe:
    iVar5 = func_0x0c595e30(iVar5,param_2,uVar2);
  }
  *(undefined1 *)(iVar5 + uVar2) = 0;
  uVar2 = func_0x0c5975d8(param_3);
  if (uVar2 < 0xb) {
    uStack_6c = CONCAT31(uStack_6c._1_3_,(char)(uVar2 << 1));
    iVar5 = (int)&uStack_6c + 1;
    if (uVar2 != 0) goto LAB_0c4017d6;
  }
  else {
    uVar7 = uVar2 + 0x10 & 0xfffffff0;
    iVar5 = FUN_0c9c1e5c(uVar7);
    uStack_6c = uVar7 | 1;
    uStack_68 = uVar2;
    iStack_64 = iVar5;
LAB_0c4017d6:
    iVar5 = func_0x0c595e30(iVar5,param_3,uVar2);
  }
  iVar4 = iStack_70;
  uVar1 = uStack_74;
  uVar7 = uStack_78;
  iVar3 = *(int *)(param_1 + 4);
  iStack_44 = *(int *)(param_1 + 0xac);
  *(undefined1 *)(iVar5 + uVar2) = 0;
  if ((uStack_78 & 1) == 0) {
    uStack_40 = uStack_78;
    uStack_3c = uStack_74;
    iStack_38 = iStack_70;
  }
  else {
    if (uStack_74 < 0xb) {
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uStack_74 << 1));
      iVar5 = (int)&uStack_40 + 1;
    }
    else {
      if (0xffffffef < uStack_74) goto LAB_0c401846;
      uVar2 = uStack_74 + 0x10 & 0xfffffff0;
      iVar5 = FUN_0c9c1e5c(uVar2);
      uStack_40 = uVar2 | 1;
      uStack_3c = uVar1;
      iStack_38 = iVar5;
    }
    func_0x0c595c58(iVar5,iVar4,uVar1 + 1);
  }
  iVar5 = iStack_64;
  uVar1 = uStack_68;
  uVar2 = uStack_6c;
  if ((uStack_6c & 1) == 0) {
    iStack_2c = iStack_64;
    uStack_30 = uStack_68;
    uStack_34 = uStack_6c;
  }
  else {
    if (uStack_68 < 0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uStack_68 << 1));
      iVar4 = (int)&uStack_34 + 1;
    }
    else {
      if (0xffffffef < uStack_68) {
LAB_0c401846:
        uVar6 = FUN_0ca47fd4();
        return uVar6;
      }
      uVar9 = uStack_68 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar9);
      uStack_34 = uVar9 | 1;
      uStack_30 = uVar1;
      iStack_2c = iVar4;
    }
    func_0x0c595c58(iVar4,iVar5,uVar1 + 1);
  }
  piStack_50 = (int *)0x0;
  piStack_50 = (int *)FUN_0c9c1e5c(0x20);
  iVar5 = iStack_38;
  uVar9 = uStack_3c;
  uVar1 = uStack_40;
  if (piStack_50 == (int *)0x0) {
    uVar10 = uStack_34 & 1;
    uVar8 = uStack_40 & 1;
  }
  else {
    uVar8 = 0;
    uVar10 = 0;
    *piStack_50 = 0x2cdab0a0;
    piStack_50[1] = iStack_44;
    uStack_40 = 0;
    uStack_3c = 0;
    iStack_38 = 0;
    piStack_50[2] = uVar1;
    piStack_50[3] = uVar9;
    piStack_50[4] = iVar5;
    piStack_50[5] = uStack_34;
    piStack_50[6] = uStack_30;
    piStack_50[7] = iStack_2c;
    uStack_34 = 0;
    uStack_30 = 0;
    iStack_2c = 0;
  }
  FUN_0c401b64(iVar3 + 0x4c,aiStack_60);
  if (piStack_50 == aiStack_60) {
    (**(code **)(aiStack_60[0] + 0x10))();
  }
  else if (piStack_50 != (int *)0x0) {
    (**(code **)(*piStack_50 + 0x14))();
  }
  if (uVar10 != 0) {
    FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
  }
  if (uVar8 != 0) {
    FUN_0c9c1eac(iStack_38,uStack_40 & 0xfffffffe);
  }
  if ((uVar2 & 1) != 0) {
    FUN_0c9c1eac(iStack_64,uStack_6c & 0xfffffffe);
  }
  if ((uVar7 & 1) != 0) {
    FUN_0c9c1eac(iStack_70,uStack_78 & 0xfffffffe);
    return 0;
  }
  return 0;
}


