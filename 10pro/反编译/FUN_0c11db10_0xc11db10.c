// FUN_0c11db10 @ 0xc11db10  (thumb)

void FUN_0c11db10(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x34) != 0) {
    return;
  }
  if (*(int *)(param_1 + 0x9c) == 0) {
    *(undefined **)(param_1 + 0x9c) = &UNK_0c1dd4c9;
    iVar1 = *(int *)(param_1 + 0xa0);
  }
  else {
    iVar1 = *(int *)(param_1 + 0xa0);
  }
  if (iVar1 == 0) {
    *(undefined **)(param_1 + 0xa0) = &UNK_0c1dd7e9;
    iVar1 = *(int *)(param_1 + 0xa4);
  }
  else {
    iVar1 = *(int *)(param_1 + 0xa4);
  }
  if (iVar1 == 0) {
    *(undefined **)(param_1 + 0xa4) = &UNK_0c1dd5f5;
    iVar1 = *(int *)(param_1 + 0xa8);
  }
  else {
    iVar1 = *(int *)(param_1 + 0xa8);
  }
  if (iVar1 == 0) {
    *(undefined **)(param_1 + 0xa8) = &UNK_0c1dd465;
    return;
  }
  return;
}


