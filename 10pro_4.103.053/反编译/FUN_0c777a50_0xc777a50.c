// FUN_0c777a50 @ 0xc777a50  (thumb)

void FUN_0c777a50(int param_1,undefined4 param_2)

{
  int iStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iStack_34 = 0;
  uStack_30 = 0;
  FUN_0c54cb34(0x2cc8ed04,&iStack_34,8);
  if (param_1 != 0) {
    uStack_30 = uStack_30 + 1;
    if (iRam2010e638 == 0) {
      iStack_34 = iStack_34 + 1;
    }
    FUN_0c54ca90(0x2cc8ed04,&iStack_34,8);
  }
  iStack_24 = iRam2010e638;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_1c = 0;
  uStack_2c = 0x4a;
  uStack_20 = uStack_30;
  if (uStack_30 != 0) {
    uStack_20 = (uint)(iStack_34 * 100) / uStack_30;
  }
  uStack_28 = param_2;
  FUN_0c77736c(&uStack_2c);
  uRam2010e630 = 0;
  uRam2010e634 = 0;
  iRam2010e638 = 0;
  uRam2010e63c = 0;
  return;
}


