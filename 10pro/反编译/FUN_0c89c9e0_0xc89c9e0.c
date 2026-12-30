// FUN_0c89c9e0 @ 0xc89c9e0  (thumb)

undefined4 FUN_0c89c9e0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar2 = (*(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 0x10)) - 1;
  FUN_0c894678(*(int *)(*(int *)(iVar1 + 4) + (uVar2 / 0x38) * 4) + (uVar2 % 0x38) * 0x48);
  return 0;
}


