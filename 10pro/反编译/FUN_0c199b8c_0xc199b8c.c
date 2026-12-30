// FUN_0c199b8c @ 0xc199b8c  (thumb)

void FUN_0c199b8c(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  iVar3 = *(int *)(param_1 + 0x44);
  if (iVar3 != 0) {
    *(undefined1 *)(param_1 + iVar3 + 0x34) = 1;
    *(int *)(param_1 + 0x44) = iVar3 + 1;
    func_0x0c4c8980(iVar3 + 0x35 + param_1,0,0x10 - (iVar3 + 1));
    FUN_0c199714(param_1,param_1 + 0x34,0);
  }
  uVar10 = *(uint *)(param_1 + 0x20);
  uVar11 = *(uint *)(param_1 + 0x24);
  uVar8 = *(uint *)(param_1 + 0x10);
  uVar13 = *(uint *)(param_1 + 0x14);
  uVar4 = *(uint *)(param_1 + 0x28);
  uVar12 = *(uint *)(param_1 + 0x2c);
  uVar5 = *(uint *)(param_1 + 0x18);
  iVar3 = *(int *)(param_1 + 0x1c);
  uVar7 = (uint)CARRY4(uVar11,(uint)(0xfffffffa < uVar10));
  uVar1 = (uint)CARRY4(uVar4,uVar7);
  uVar9 = *(int *)(param_1 + 0x30) + (uint)CARRY4(uVar12,uVar1) >> 2;
  uVar2 = -uVar9;
  uVar9 = uVar9 - 1;
  uVar11 = uVar2 & uVar11 + (0xfffffffa < uVar10) | uVar11 & uVar9;
  uVar6 = uVar11 + uVar13;
  uVar10 = uVar10 & uVar9 | uVar10 + 5 & uVar2;
  uVar4 = uVar2 & uVar4 + uVar7 | uVar4 & uVar9;
  uVar7 = (uint)CARRY4(uVar10,uVar8);
  param_2[1] = uVar6 + uVar7;
  uVar7 = (uint)CARRY4(uVar11,uVar13) + (uint)CARRY4(uVar6,uVar7);
  uVar11 = uVar4 + uVar5;
  *param_2 = uVar10 + uVar8;
  param_2[2] = uVar11 + uVar7;
  param_2[3] = (uVar2 & uVar12 + uVar1 | uVar12 & uVar9) + iVar3 +
               (uint)CARRY4(uVar4,uVar5) + (uint)CARRY4(uVar11,uVar7);
  return;
}


