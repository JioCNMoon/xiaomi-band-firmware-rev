/* unregister_phone_usage @ 0xc02393c */

longlong unregister_phone_usage(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint unaff_r4;
  int unaff_r5;
  
  *(uint *)(param_4 + 0xa0) = param_3 | unaff_r5 << (unaff_r4 & 0xff);
  return (ulonglong)(uint)(param_1 << 8) << 0x20;
}

