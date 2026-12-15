// FUN_0c858b94 @ 0xc858b94  (thumb)

void FUN_0c858b94(void)

{
  FUN_0ca4ef40(6,0,0x2ccbded8,0x2ccbe0f8,0x2cdf6314);
  if (iRam2011662c == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf6314,0x2cc685e0);
  }
  else {
    (**(code **)(iRam2011662c + 0xc))(iRam2011662c,1,0);
    (**(code **)(iRam2011662c + 0x10))();
    iRam2011662c = 0;
  }
  return;
}


