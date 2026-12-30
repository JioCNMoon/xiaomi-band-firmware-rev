// FUN_0c0a67b0 @ 0xc0a67b0  (thumb)

void FUN_0c0a67b0(int param_1)

{
  undefined4 *unaff_r4;
  
  GoodixHeartRate(param_1 + 0x274);
  lv_gradient_calculate(unaff_r4 + 2);
  unaff_r4[0x38] = 0;
  FUN_0c0a64b0(unaff_r4 + 0x39,400);
  *unaff_r4 = 0xffffffff;
  return;
}


