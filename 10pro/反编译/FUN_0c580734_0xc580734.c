// FUN_0c580734 @ 0xc580734  (thumb)

void FUN_0c580734(undefined4 param_1,int param_2)

{
  FUN_0c130d20(6,0x2cbdf024,0x2cbde740,0x2cd3b15c);
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cbdf04c,0x2cbde740,0x2cd3b15c);
    return;
  }
  iRam2011d624 = param_2;
  if (iRam2011d628 == 0) {
    iRam2011d628 = func_0x0c4c7a40(0x1c);
    if (iRam2011d628 == 0) {
      FUN_0c130d20(3,0x2cbdf070,0x2cbde740,0x2cd3b15c);
      return;
    }
  }
  func_0x0c4c9520(iRam2011d628,0,0x1c);
  FUN_0c5804f4(param_2);
  return;
}


