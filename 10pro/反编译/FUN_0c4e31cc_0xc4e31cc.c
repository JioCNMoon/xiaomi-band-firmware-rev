// FUN_0c4e31cc @ 0xc4e31cc  (thumb)

void FUN_0c4e31cc(void)

{
  int iVar1;
  
  iVar1 = FUN_0c4e19fc();
  if (iVar1 == 0) {
    FUN_0c130d20(6,0x2cbbb060,0x2cbb0238,0x2cd2abc4);
    return;
  }
  if (iRam20114c44 != 0) {
    if (iRam20114c40 != 0) {
      FUN_0c130d20(6,0x2cbbb0c4,0x2cbb0238,0x2cd2aba8);
      func_0x0c4c80f0(iRam20114c40);
      return;
    }
    FUN_0c130d20(6,0x2cbbb0dc,0x2cbb0238,0x2cd2aba8);
    iRam20114c40 = func_0x0c4c7ed0(&UNK_0c5a3195,1000,0);
    return;
  }
  FUN_0c130d20(3,0x2cbbb084,0x2cbb0238,0x2cd2abc4);
  return;
}


