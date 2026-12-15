// FUN_0c7bb764 @ 0xc7bb764  (thumb)

int FUN_0c7bb764(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0c7b0cb0();
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde5514);
  }
  else {
    if (*piVar1 != 0) {
      if (piVar1[4] != 0) {
        return piVar1[4];
      }
      iVar2 = FUN_0c89e6c8(*(undefined4 *)(*piVar1 + 4));
      FUN_0c909258();
      func_0x0c597290(iVar2,9,0);
      func_0x0c596f60(iVar2,0);
      func_0x0c596cf0(iVar2,2);
      func_0x0c595e50(iVar2,0xc7bacc9,7,0);
      piVar1[4] = iVar2;
      return iVar2;
    }
    FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde5514);
  }
  return 0;
}


