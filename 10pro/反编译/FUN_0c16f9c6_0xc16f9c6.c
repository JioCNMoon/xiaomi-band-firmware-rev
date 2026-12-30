// FUN_0c16f9c6 @ 0xc16f9c6  (thumb)

void FUN_0c16f9c6(int param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 0) {
    uVar1 = *(uint *)(param_1 + 0x6c) & 0xfffffffe;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x6c) | 1;
  }
  *(uint *)(param_1 + 0x6c) = uVar1;
  return;
}


