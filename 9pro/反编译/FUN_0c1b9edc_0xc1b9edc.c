// FUN_0c1b9edc @ 0xc1b9edc  (thumb)

int FUN_0c1b9edc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = iRam200bf2f4;
  iVar5 = 0;
  iVar4 = 0;
  iVar3 = iRam200bf2f4;
  do {
    if (iVar3 == 0) {
      if ((iVar4 == 0) && (iVar4 = iVar5, iVar5 == 0)) {
        iVar4 = iVar1;
      }
      return iVar4;
    }
    if (*(int *)(iVar3 + 0x54) == param_1) {
      iVar2 = watch_nfc(iVar3);
      if (iVar2 == 2) {
        return iVar3;
      }
      iVar5 = iVar3;
      if (iVar2 == 4) {
        iVar4 = iVar3;
      }
    }
    iVar3 = FUN_0c1d797c(iVar3);
  } while( true );
}


