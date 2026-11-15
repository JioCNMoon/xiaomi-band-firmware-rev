/* CURLOPT_TCP_KEEPALIVE @ 0xc2eb36c */

void CURLOPT_TCP_KEEPALIVE(void)

{
  undefined2 uVar1;
  undefined4 *unaff_r4;
  int unaff_r7;
  
  func_0x0c4c89d4();
  uVar1 = *(undefined2 *)(unaff_r4 + 1);
  *(undefined4 *)(unaff_r7 + 0x40) = *unaff_r4;
  *(undefined2 *)(unaff_r7 + 0x44) = uVar1;
  func_0x0c2eeaa8();
  return;
}

