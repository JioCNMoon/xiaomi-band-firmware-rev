// FUN_0c9c6a64 @ 0xc9c6a64  (thumb)

int FUN_0c9c6a64(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *param_1;
  uVar2 = (*(int *)(iVar1 + 0x10) + *(int *)(iVar1 + 0x14)) - 1;
  return *(int *)(*(int *)(iVar1 + 4) + (uVar2 / 0x38) * 4) + (uVar2 % 0x38) * 0x48 + 0x10;
}


