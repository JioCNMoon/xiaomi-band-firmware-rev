// FUN_0c7fb400 @ 0xc7fb400  (thumb)

bool FUN_0c7fb400(int param_1)

{
  int iVar1;
  
  iVar1 = **(int **)(param_1 + 0xc);
  if ((iVar1 != 0x2000004) && (iVar1 != 0x1000004)) {
    return 2 < iVar1 - 0x12U;
  }
  FUN_0c8aba64();
  return true;
}


