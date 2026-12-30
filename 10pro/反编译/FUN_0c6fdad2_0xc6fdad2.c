// FUN_0c6fdad2 @ 0xc6fdad2  (thumb)

void FUN_0c6fdad2(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_2 + 4) < 0) {
    iVar1 = FUN_0c6fce88();
    iVar1 = -iVar1;
  }
  else {
    iVar1 = FUN_0c6fd038();
  }
  *(int *)(param_1 + 4) = iVar1;
  return;
}


