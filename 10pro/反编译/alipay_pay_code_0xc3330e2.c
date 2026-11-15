// alipay_pay_code @ 0xc3330e2  (FUN_0c3a2658)

void alipay_pay_code(void)

{
  uint in_r3;
  ushort auStack_c [2];
  
  auStack_c[0] = (ushort)((in_r3 & 0xff) << 8) | (ushort)(in_r3 >> 8) & 0xff;
  func_0x0c324704(auStack_c,2);
  return;
}


