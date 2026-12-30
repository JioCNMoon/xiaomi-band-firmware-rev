// FUN_0c1d7fe2 @ 0xc1d7fe2  (thumb)

bool FUN_0c1d7fe2(int param_1)

{
  bool bVar1;
  
  if (param_1 == 0) {
    bVar1 = true;
  }
  else if (*(int *)(param_1 + 4) == 0) {
    bVar1 = *(int *)(param_1 + 8) == 0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


