// FUN_0c1d335c @ 0xc1d335c  (thumb)

void FUN_0c1d335c(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x70) < 10) {
    iVar1 = 1;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x70) / 10;
  }
  *(int *)(param_1 + 0x70) = iVar1;
  FUN_0c1d3248();
  return;
}


