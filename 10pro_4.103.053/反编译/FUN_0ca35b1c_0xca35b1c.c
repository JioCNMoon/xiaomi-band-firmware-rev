// FUN_0ca35b1c @ 0xca35b1c  (thumb)

uint FUN_0ca35b1c(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar7 = *(int *)(param_1 + 0xd78);
  iVar4 = *(int *)(param_1 + 0xddc);
  iVar1 = FUN_0ca2e624();
  iVar5 = *(int *)(param_1 + 0x1c);
  iVar8 = *(int *)(param_1 + 0xc);
  iVar2 = FUN_0ca38f90(param_1);
  iVar9 = *(int *)(param_1 + 0xc);
  uVar3 = (((iVar7 + iVar4) - iVar1) - (iVar5 * iVar8 + iVar8)) - iVar9 * iVar2;
  if ((0 < *(int *)(param_1 + 0xd7c)) &&
     (uVar6 = *(int *)(param_1 + 0xd7c) -
              (((*(int *)(param_1 + 0x100) - *(int *)(param_1 + 0xfc)) * iVar9 + iVar9) -
              *(int *)(param_1 + 0xd78)), uVar6 = uVar6 & ~((int)uVar6 >> 0x1f),
     (int)uVar6 <= (int)uVar3)) {
    uVar3 = uVar6;
  }
  return uVar3 & ~((int)uVar3 >> 0x1f);
}


