// FUN_0c29bc28 @ 0xc29bc28  (thumb)

void FUN_0c29bc28(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x1c);
    (*pcRam200d3014)(param_1);
    param_1 = iVar1;
  } while (iVar1 != 0);
  return;
}


