// FUN_0c6d2054 @ 0xc6d2054  (thumb)

int FUN_0c6d2054(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x24);
  if ((iVar2 != -1) && (param_2 != 0)) {
    iVar2 = FUN_0ca2a76c(iVar2,param_2,uRam2cde9884);
    if (-1 < iVar2) {
      return iVar2;
    }
    piVar1 = (int *)FUN_0ca40254();
    return -*piVar1;
  }
  return iVar2;
}


