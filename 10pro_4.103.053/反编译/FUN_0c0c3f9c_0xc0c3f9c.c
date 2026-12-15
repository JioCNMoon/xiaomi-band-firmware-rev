// FUN_0c0c3f9c @ 0xc0c3f9c  (thumb)

void FUN_0c0c3f9c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 * 4 + 0x200a3850);
  uVar1 = *(uint *)(iVar2 + 0x204);
  if (param_2 == 0) {
    uVar1 = uVar1 & 0xfdffffff;
  }
  else {
    uVar1 = uVar1 | 0x2000000;
  }
  *(uint *)(iVar2 + 0x204) = uVar1;
  return;
}


