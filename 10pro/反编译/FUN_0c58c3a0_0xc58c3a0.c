// FUN_0c58c3a0 @ 0xc58c3a0  (thumb)

void FUN_0c58c3a0(void)

{
  undefined4 in_r3;
  
  FUN_0c130d20(6,0x2cbe15a8,0x2cbe1664,0x2cd3bd6c,in_r3);
  switch(uRam2011e6dc) {
  case 5:
    FUN_0c5883fc(0,5);
    break;
  case 6:
    FUN_0c5883fc(0,6);
    break;
  case 7:
    FUN_0c5883fc(0,7);
    break;
  case 8:
    FUN_0c5883fc(0,8);
  }
  SeApi_Set_DefaulCard_lower_layer(0x2cbe154c);
  uRam2011e710 = 0;
  FUN_0c46bc48(0);
  FUN_0c588224(0);
  if (iRam2011e70c != 0) {
    FUN_0c9ae908();
    iRam2011e70c = 0;
  }
  if (iRam2011e6e4 != 0) {
    func_0x0c4c8c08();
    iRam2011e6e4 = 0;
  }
  func_0x0c4c7aa8(uRam2011e718);
  uRam2011e718 = 0;
  uRam2011e714 = 0;
  if (iRam2011e6f0 != 0) {
    func_0x0c4c8c08();
    iRam2011e6f0 = 0;
  }
  return;
}


