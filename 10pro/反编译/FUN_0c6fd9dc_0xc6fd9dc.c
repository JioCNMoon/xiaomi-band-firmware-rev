// FUN_0c6fd9dc @ 0xc6fd9dc  (thumb)

void FUN_0c6fd9dc(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_2 + 4) < 0) {
    iVar1 = FUN_0c6fd038();
    iVar1 = -iVar1;
  }
  else {
    iVar1 = FUN_0c6fce88();
  }
  *(int *)(param_1 + 4) = iVar1;
  return;
}


