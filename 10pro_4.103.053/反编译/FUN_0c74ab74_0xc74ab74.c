// FUN_0c74ab74 @ 0xc74ab74  (thumb)

void FUN_0c74ab74(void)

{
  int iVar1;
  
  if (iRam2010d234 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9f38,0x2cc877b8,0x2cc52434);
  }
  else {
    iVar1 = iRam2010d234;
    if (*(int *)(iRam2010d234 + 8) != 0) {
      FUN_0c88e50c();
      iVar1 = iRam2010d234;
      *(undefined4 *)(iRam2010d234 + 8) = 0;
    }
    if (*(int *)(iVar1 + 0x8c) != 0) {
      FUN_0c735e18();
      iVar1 = iRam2010d234;
      *(undefined4 *)(iRam2010d234 + 0x8c) = 0;
    }
    func_0x0c596b38(iVar1);
    iRam2010d234 = 0;
  }
  return;
}


