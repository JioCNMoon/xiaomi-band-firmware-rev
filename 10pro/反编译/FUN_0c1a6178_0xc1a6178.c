// FUN_0c1a6178 @ 0xc1a6178  (thumb)

undefined4 FUN_0c1a6178(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x38);
  if ((iVar1 == 0) && (iVar1 = *(int *)(param_1 + 0x3c), iVar1 == 0)) {
    return 0xffffffff;
  }
  return *(undefined4 *)(iVar1 + 0x6c);
}


