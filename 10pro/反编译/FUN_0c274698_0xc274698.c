// FUN_0c274698 @ 0xc274698  (thumb)

int FUN_0c274698(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = *piRam200c9c98;
    piVar1 = piRam200c9c98;
    while( true ) {
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = FUN_0c2611c0(iVar2,param_1);
      if (iVar2 != 0) break;
      piVar1 = piVar1 + 1;
      iVar2 = *piVar1;
    }
    param_1 = *piVar1;
  }
  return param_1;
}


