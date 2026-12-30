// FUN_0c3db62c @ 0xc3db62c  (thumb)

int FUN_0c3db62c(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = iRam200a4070;
  while ((iVar1 != 0 &&
         ((piVar2 = *(int **)(iVar1 + 4), piVar2 == (int *)0x0 ||
          (piVar2[1] != param_2 || *piVar2 != param_1))))) {
    iVar1 = *(int *)(iVar1 + iRam200a406c + 4);
  }
  return iVar1;
}


