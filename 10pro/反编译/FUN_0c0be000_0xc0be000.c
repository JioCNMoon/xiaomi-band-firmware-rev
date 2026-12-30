// FUN_0c0be000 @ 0xc0be000  (thumb)

void FUN_0c0be000(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = *(uint *)(param_1 + 0x34) / *(uint *)(param_1 + 0x40);
  iVar5 = uVar6 * (*(uint *)(param_1 + 0x40) >> 1);
  uVar3 = (*(uint *)(param_1 + 0x38) - uVar6 * (*(uint *)(param_1 + 0x38) / uVar6)) + iVar5;
  *(uint *)(param_1 + 0x38) = uVar3;
  *(uint *)(param_1 + 0x3c) = (uVar3 - uVar6 * (uVar3 / uVar6)) + iVar5;
  iVar5 = func_0x0c0c7f18(param_1,0,0x5a);
  iVar1 = func_0x0c0c7f18(param_1,0,0x5c);
  iVar4 = *(int *)(iVar5 + 0xc);
  iVar5 = FUN_0c077c28(param_1);
  uVar2 = FUN_0c07c548(param_1,0);
  FUN_0c0776d8(uVar2,(iVar5 / 2 - iVar4 / 2) - *(int *)(param_1 + 0x38) * (iVar1 + iVar4));
  return;
}


