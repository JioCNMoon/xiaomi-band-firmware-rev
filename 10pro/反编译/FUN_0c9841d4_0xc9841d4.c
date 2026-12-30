// FUN_0c9841d4 @ 0xc9841d4  (thumb)

undefined4 FUN_0c9841d4(int param_1)

{
  int unaff_r4;
  undefined4 unaff_r5;
  
  if (param_1 == 0) {
    func_0x0ca00db8();
    unaff_r5 = 0;
  }
  else {
    *(int *)(unaff_r4 + 0x44) = param_1;
  }
  return unaff_r5;
}


