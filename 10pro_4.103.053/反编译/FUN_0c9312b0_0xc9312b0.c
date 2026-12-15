// FUN_0c9312b0 @ 0xc9312b0  (thumb)

int FUN_0c9312b0(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)(param_1 + 8);
  uVar1 = *(uint *)(param_1 + 0xc) & 0x7fffffff;
  if (*(uint *)(param_1 + 4) < uVar2) {
    iVar3 = uVar1 - uVar2;
  }
  else {
    iVar3 = -uVar2;
  }
  return uVar1 - (*(uint *)(param_1 + 4) + iVar3);
}


