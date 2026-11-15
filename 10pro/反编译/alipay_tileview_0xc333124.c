// alipay_tileview @ 0xc333124  (FUN_0c3a2658)

void alipay_tileview(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined1 auStack_10 [4];
  uint uStack_c;
  
  uStack_c = param_4 << 0x18 | (param_4 >> 8 & 0xff) << 0x10 | (param_4 >> 0x10 & 0xff) << 8 |
             param_4 >> 0x18;
  func_0x0c324704(auStack_10 + param_2);
  return;
}


