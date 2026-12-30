// alipay_start_adv @ 0xc0fd21c  (thumb)

int alipay_start_adv(undefined4 param_1)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  
  while( true ) {
    func_0x0c1049e6(param_1);
    system_reset_alipay_reset_all();
    unaff_r6 = unaff_r6 + 1;
    iVar1 = func_0x0c0fbca6();
    if (iVar1 == 0) break;
    param_1 = *(undefined4 *)(unaff_r4 + 0x30);
  }
  return unaff_r6;
}


