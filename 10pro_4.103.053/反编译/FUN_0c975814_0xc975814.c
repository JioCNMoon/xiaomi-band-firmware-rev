// FUN_0c975814 @ 0xc975814  (thumb)

uint FUN_0c975814(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auStack_2a [6];
  
  uVar1 = FUN_0c976ce0();
  uVar2 = FUN_0c976ca4();
  uVar3 = FUN_0c976cb8();
  uVar4 = FUN_0c976ccc();
  uVar5 = FUN_0c976c90();
  uVar6 = FUN_0c97724c(uVar1,param_1,param_2);
  uVar7 = FUN_0c976978(uVar2,param_1,param_2);
  uVar8 = FUN_0c97637c(uVar3,param_1,param_2);
  uVar9 = FUN_0c977378(uVar4,param_1,param_2);
  uVar10 = FUN_0c974a80(uVar5,param_1,param_2);
  uVar10 = uVar6 | uVar7 | uVar8 | uVar9 | uVar10;
  if (0xfff < param_1) {
    return uVar10;
  }
  uVar6 = FUN_0c973f5c(param_1,param_2);
  uVar7 = FUN_0c973ce8(param_1,auStack_2a);
  return uVar10 | uVar6 | uVar7;
}


