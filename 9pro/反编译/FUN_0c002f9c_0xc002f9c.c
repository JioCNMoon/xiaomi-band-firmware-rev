// FUN_0c002f9c @ 0xc002f9c  (thumb)

void FUN_0c002f9c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 * 4 + 0x2007fa20);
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


