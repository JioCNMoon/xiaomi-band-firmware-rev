/* CURLOPT_HAPROXY_CLIENT_IP @ 0xc2edd2c */

void CURLOPT_HAPROXY_CLIENT_IP(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined1 unaff_r8;
  
  uVar1 = *(undefined2 *)(unaff_r5 + 4);
  *(undefined4 *)(unaff_r7 + 0x40) = param_1;
  *(undefined2 *)(unaff_r7 + 0x44) = uVar1;
  *(undefined1 *)(unaff_r7 + 0x46) = unaff_r8;
  *(undefined2 *)(unaff_r7 + 0x48) = unaff_r4;
  func_0x0c4c8e04(unaff_r7 + 0x4a,*(undefined4 *)(unaff_r7 + 0x2e0));
  func_0x0c2eeaa8();
  return;
}

