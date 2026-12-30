// FUN_0c47700e @ 0xc47700e  (thumb)

void FUN_0c47700e(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x60) != 0 || *(int *)(param_1 + 100) != 0)) {
    iVar2 = *(uint *)(param_1 + 0x50) + 1;
    iVar4 = *(int *)(param_1 + 0x54) + (uint)(0xfffffffe < *(uint *)(param_1 + 0x50));
    if ((*(int *)(param_1 + 0x38) == 0xffff && *(int *)(param_1 + 0x3c) == 0) ||
       (*(int *)(param_1 + 0x3c) != iVar4 || *(int *)(param_1 + 0x38) != iVar2)) {
      uVar3 = *(int *)(param_1 + 0xa8) + *(int *)(param_1 + 0xac) + 0x2e + *(int *)(param_1 + 0xb0);
      uVar1 = *(uint *)(param_1 + 0x58);
      *(uint *)(param_1 + 0x58) = uVar1 + uVar3;
      *(uint *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + (uint)CARRY4(uVar1,uVar3);
      *(int *)(param_1 + 0x50) = iVar2;
      *(int *)(param_1 + 0x54) = iVar4;
      iVar2 = nandflash_read_page(param_1,param_1 + 0x80,param_1 + 0xd8,0,0);
      *(uint *)(param_1 + 0x60) = (uint)(iVar2 == 0);
      *(undefined4 *)(param_1 + 100) = 0;
    }
  }
  return;
}


