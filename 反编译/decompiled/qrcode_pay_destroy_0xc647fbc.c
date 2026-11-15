/* qrcode_pay_destroy @ 0xc647fbc */

undefined4 qrcode_pay_destroy(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int unaff_r5;
  
  *(undefined4 *)(param_2 + 0x44) = param_1;
  *(undefined4 *)(param_2 + 0x3c) = 0x12;
  *(undefined4 *)(param_2 + 0x40) = 0x12;
  *(int *)(unaff_r5 + 0x1b8) = param_4 + 6;
  return 0x12;
}

