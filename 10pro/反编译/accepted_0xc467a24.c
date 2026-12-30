// accepted @ 0xc467a24  (thumb)

undefined4 accepted(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = **(int **)(param_1 + 0xc);
  iVar1 = AidTimeError();
  if (iVar2 == 0x1000003) {
    AidLocationError(1);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x20) != 0)) {
      AidEpoError();
    }
  }
  else {
    if (iVar2 != 0x2000003) {
      return 0;
    }
    if (iRam20110ef4 != 0) {
      func_0x0c4c9420(iRam20110ef4,0);
      AidLocationError(1);
      uRam20110ee0 = 1;
    }
  }
  return 1;
}


