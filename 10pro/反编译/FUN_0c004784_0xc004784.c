// FUN_0c004784 @ 0xc004784  (thumb)

void FUN_0c004784(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 * 4 + 0x2009d8f0);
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


