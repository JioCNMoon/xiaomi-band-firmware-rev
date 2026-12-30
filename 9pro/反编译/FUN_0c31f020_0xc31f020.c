// FUN_0c31f020 @ 0xc31f020  (thumb)

int FUN_0c31f020(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = iRam200d5158;
  while ((iVar1 != 0 &&
         ((*(ushort *)(iVar1 + 6) != param_2 || (*(int *)(*(int *)(iVar1 + 0x10) + 0x18) != param_1)
          )))) {
    iVar1 = *(int *)(iVar1 + -8);
  }
  return iVar1;
}


