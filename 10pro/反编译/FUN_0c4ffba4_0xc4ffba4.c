// FUN_0c4ffba4 @ 0xc4ffba4  (thumb)

int FUN_0c4ffba4(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    return *(int *)(param_1 + 0x18);
  }
  iVar1 = FUN_0c99f480();
  *(int *)(param_1 + 0x18) = iVar1;
  func_0x0c4c83f0(param_1,&UNK_0c5bf26d,0x24,0);
  return iVar1;
}


