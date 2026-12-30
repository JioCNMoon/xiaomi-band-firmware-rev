// FUN_0c00447c @ 0xc00447c  (thumb)

void FUN_0c00447c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 * 4 + 0x2009d8f0);
  uVar1 = *(uint *)(iVar2 + 0x1c);
  if (param_2 == 0) {
    uVar1 = uVar1 & 0xfffffffe;
  }
  else {
    uVar1 = uVar1 | 1;
  }
  *(uint *)(iVar2 + 0x1c) = uVar1;
  return;
}


