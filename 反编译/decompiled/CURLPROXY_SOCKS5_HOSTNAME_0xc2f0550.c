/* CURLPROXY_SOCKS5_HOSTNAME @ 0xc2f0550 */

void CURLPROXY_SOCKS5_HOSTNAME(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  int unaff_r4;
  undefined4 *in_lr;
  
  uVar1 = in_lr[1];
  uVar2 = in_lr[2];
  *(undefined4 *)(unaff_r4 + 0x10) = *in_lr;
  *(undefined4 *)(unaff_r4 + 0xc) = in_r3;
  *(undefined4 *)(unaff_r4 + 0x14) = uVar1;
  *(undefined4 *)(unaff_r4 + 0x18) = uVar2;
  return;
}

