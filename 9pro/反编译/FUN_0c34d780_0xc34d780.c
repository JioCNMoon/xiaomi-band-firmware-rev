// FUN_0c34d780 @ 0xc34d780  (thumb)

void FUN_0c34d780(int param_1,int param_2)

{
  uint uVar1;
  
  flexWrap();
  uVar1 = param_2 + *(int *)(param_1 + 0xc);
  if (*(uint *)(param_1 + 0x10) < uVar1) {
    FUN_0c3550a0();
  }
  *(uint *)(param_1 + 0xc) = uVar1;
  return;
}


