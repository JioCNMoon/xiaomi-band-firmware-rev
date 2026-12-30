// FUN_0c45669c @ 0xc45669c  (thumb)

void FUN_0c45669c(int param_1)

{
  int iVar1;
  int iVar2;
  
  func_0x0c4c88c8(param_1,&UNK_0c5159f5);
  if ((*(uint *)(param_1 + 0x89c) & 0xfffeffff) == 2) {
    iVar2 = 100;
  }
  else {
    iVar2 = 0x49;
  }
  iVar1 = iVar2 * *(int *)(param_1 + 0x74);
  *(byte *)(param_1 + 0x8b8) = *(byte *)(param_1 + 0x8b8) | 4;
  *(int *)(param_1 + 0x8ac) = iVar1;
  FUN_0c45683c(param_1,-iVar1,iVar1,iVar2,*(undefined4 *)(param_1 + 0x7c),&UNK_0c5159f5,
               &UNK_0c51458d);
  return;
}


