// FUN_0c04b482 @ 0xc04b482  (thumb)

int FUN_0c04b482(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (*(uint *)(param_1 + 4) < uVar1) {
    iVar2 = (*(uint *)(param_1 + 0xc) & 0x7fffffff) - uVar1;
  }
  else {
    iVar2 = -uVar1;
  }
  return *(uint *)(param_1 + 4) + iVar2;
}


