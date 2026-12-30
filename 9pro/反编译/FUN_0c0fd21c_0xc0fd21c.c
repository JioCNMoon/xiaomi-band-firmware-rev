// FUN_0c0fd21c @ 0xc0fd21c  (thumb)

int FUN_0c0fd21c(undefined4 param_1)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  
  while( true ) {
    FUN_0c1049e6(param_1);
    system_reset_alipay_reset_all();
    unaff_r6 = unaff_r6 + 1;
    iVar1 = lc_wxpay_secure_read();
    if (iVar1 == 0) break;
    param_1 = *(undefined4 *)(unaff_r4 + 0x30);
  }
  return unaff_r6;
}


