// FUN_0c543a70 @ 0xc543a70  (thumb)

int FUN_0c543a70(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return -0x16;
  }
  if (param_2 == 0) {
    iVar3 = -0x16;
  }
  else {
    iVar3 = param_3;
    if (param_3 == 0) {
      return 0;
    }
    do {
      while( true ) {
        iVar1 = FUN_0ca2a76c(*(undefined4 *)(param_1 + 0x1f8),param_2,iVar3);
        if (iVar1 < 0) break;
        param_2 = param_2 + iVar1;
        if (iVar1 == 0) {
          return -5;
        }
        iVar3 = iVar3 - iVar1;
        if (iVar3 == 0) {
          return param_3;
        }
      }
      piVar2 = (int *)FUN_0ca40254();
    } while (*piVar2 == 4);
    piVar2 = (int *)FUN_0ca40254();
    iVar3 = -*piVar2;
  }
  return iVar3;
}


