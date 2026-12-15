// FUN_0c765664 @ 0xc765664  (thumb)

void FUN_0c765664(void)

{
  int iVar1;
  
  iVar1 = FUN_0c763708();
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x2c))();
  }
  if (iRam2010e010 != 0) {
    func_0x0c596f60(iRam2010e010,0xff,0);
    if (iRam2010e00c != 0) {
      func_0x0c597748();
      iRam2010e00c = 0;
    }
    FUN_0c7635e4();
    (*(code *)0x1c02f85d)(iRam2010e010);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc8b37c,0x2cbe2cf8,0x2cddbc88);
  return;
}


