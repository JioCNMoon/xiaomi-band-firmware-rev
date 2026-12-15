// FUN_0c616e98 @ 0xc616e98  (thumb)

void FUN_0c616e98(void)

{
  FUN_0ca4ef40(6,0,0x2cc4aa30,0x2cc4a27c,0x2cdc67e4);
  if (iRam201055d0 != 0) {
    FUN_0ca57f88();
  }
  iRam201055d0 = ps_record_2(0x4a9,1);
  if (iRam201055d0 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4aa58,0x2cc4a27c,0x2cdc67e4);
    iRam201057d4 = -1;
  }
  else {
    iRam201057d4 = FUN_0cb23724(0x201055d4,iRam201055d0);
    FUN_0ca4ef40(6,0,0x2cc4aa88,0x2cc4a27c,0x2cdc67e4,iRam201057d4);
    if (iRam201057d4 == 0) {
      FUN_0ca4ef40(6,0,0x2cc4aab4,0x2cc4a27c,0x2cdc67e4,iRam201055d0 + 9);
      return;
    }
  }
  return;
}


