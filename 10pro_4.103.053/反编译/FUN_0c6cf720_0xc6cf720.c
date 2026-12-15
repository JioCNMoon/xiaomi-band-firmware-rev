// FUN_0c6cf720 @ 0xc6cf720  (thumb)

void FUN_0c6cf720(int param_1)

{
  int iVar1;
  int iVar2;
  
  func_0x0c5966b0(param_1,0xc6ce2f9);
  if ((*(uint *)(param_1 + 0x8c0) & 0xfffeffff) == 2) {
    iVar2 = 100;
  }
  else {
    iVar2 = 0x49;
  }
  iVar1 = iVar2 * *(int *)(param_1 + 0x94);
  *(byte *)(param_1 + 0x8e0) = *(byte *)(param_1 + 0x8e0) | 4;
  *(int *)(param_1 + 0x8d0) = iVar1;
  FUN_0c89e830(param_1,0);
  FUN_0c6cfab0(param_1,-iVar1,*(undefined4 *)(param_1 + 0x8d0),iVar2,*(undefined4 *)(param_1 + 0xa0)
               ,0xc6ce2f9,0xc6cd261);
  return;
}


