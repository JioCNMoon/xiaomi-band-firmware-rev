// FUN_0ca47eb0 @ 0xca47eb0  (thumb)

int FUN_0ca47eb0(int param_1)

{
  int iVar1;
  
  if (*(int **)(iRam200b8060 + 0x74) == (int *)0x0) {
    iVar1 = 0x20c;
  }
  else {
    iVar1 = **(int **)(iRam200b8060 + 0x74) + 0x20c;
  }
  return iVar1 + param_1 * 0x84 + 0x10;
}


