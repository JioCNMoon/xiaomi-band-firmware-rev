// FUN_0c30ebd8 @ 0xc30ebd8  (thumb)

int FUN_0c30ebd8(int param_1)

{
  int iVar1;
  
  for (iVar1 = iRam200d4e98; (iVar1 != 0 && (*(int *)(iVar1 + 0x10) != param_1));
      iVar1 = *(int *)(iVar1 + -8)) {
  }
  return iVar1;
}


