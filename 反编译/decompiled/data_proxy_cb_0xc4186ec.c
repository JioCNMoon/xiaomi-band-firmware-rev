/* data_proxy_cb @ 0xc4186ec */

void data_proxy_cb(void)

{
  int iVar1;
  int unaff_r7;
  
  if (*(int *)(unaff_r7 + 4) != 0xa5) {
    if (*(int *)(unaff_r7 + 4) - 2U < 0xa3) {
      func_0x0c41717c();
      if ((*(int *)(unaff_r7 + 4) == 2) && (iVar1 = func_0x0c415b2c(), iVar1 == 2)) {
        func_0x0c130d74(4,uRam0c41873c,uRam0c41872c,uRam0c418734);
        func_0x0c4155d0();
      }
    }
    return;
  }
  func_0x0c41835c();
  return;
}

