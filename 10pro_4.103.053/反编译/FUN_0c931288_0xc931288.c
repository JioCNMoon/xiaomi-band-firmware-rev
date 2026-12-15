// FUN_0c931288 @ 0xc931288  (thumb)

int FUN_0c931288(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 4);
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 <= uVar2) {
    return uVar2 - uVar1;
  }
  return ((*(uint *)(param_1 + 0xc) & 0x7fffffff) - uVar1) + uVar2;
}


