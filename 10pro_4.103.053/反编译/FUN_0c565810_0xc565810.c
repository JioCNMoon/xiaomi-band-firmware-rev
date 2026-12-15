// FUN_0c565810 @ 0xc565810  (thumb)

int FUN_0c565810(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_3;
  if (param_3 != 0) {
    do {
      iVar4 = 0;
      while( true ) {
        iVar1 = FUN_0ca2a76c(param_1,param_2,iVar3);
        if (0 < iVar1) break;
        if (iVar1 == 0) {
          return param_3 - iVar3;
        }
        piVar2 = (int *)FUN_0ca40254();
        iVar4 = iVar4 + 1;
        if ((*piVar2 != 4) || (iVar4 == 10)) {
          return -1;
        }
      }
      iVar3 = iVar3 - iVar1;
      param_2 = param_2 + iVar1;
    } while (iVar3 != 0);
  }
  return param_3;
}


