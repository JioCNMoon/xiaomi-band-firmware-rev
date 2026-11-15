//  @ 0xc24dca4  (thumb)

void FUN_0c24dca4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0x12) {
    func_0x0c1c2cf2(uRam200cc944);
    if (iRam200cc860 != 0) {
      func_0x0c1d8498();
      iRam200cc860 = 0;
    }
    func_0x0c3be1fa(uRam200cc7a0);
    uRam200cc7a0 = 0;
    iRam200cc860 = func_0x0c071170(0x58);
    if (iRam200cc860 == 0) {
      func_0x0c06b0e8(3,0x2c6ac6a1,0x2c6ac64b,0x2c6ad82e,param_4);
    }
    else {
      func_0x0c066740(iRam200cc860,0x58);
      FUN_0c247118();
      FUN_0c248190(uRam200cc944);
      FUN_0c247578();
    }
  }
  return;
}


