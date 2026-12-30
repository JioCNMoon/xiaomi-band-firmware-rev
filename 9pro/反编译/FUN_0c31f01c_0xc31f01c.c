// FUN_0c31f01c @ 0xc31f01c  (thumb)

int FUN_0c31f01c(int param_1)

{
  int iVar1;
  
  iVar1 = iRam200d5158;
  while ((iVar1 != 0 &&
         ((*(short *)(iVar1 + 6) != 0x1101 || (*(int *)(*(int *)(iVar1 + 0x10) + 0x18) != param_1)))
         )) {
    iVar1 = *(int *)(iVar1 + -8);
  }
  return iVar1;
}


