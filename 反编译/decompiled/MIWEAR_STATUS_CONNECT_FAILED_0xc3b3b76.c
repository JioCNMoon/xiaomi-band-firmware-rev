/* MIWEAR_STATUS_CONNECT_FAILED @ 0xc3b3b76 */

void MIWEAR_STATUS_CONNECT_FAILED(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined1 unaff_r6;
  undefined4 *unaff_r7;
  
  *(undefined1 *)(unaff_r4 + 0x40) = unaff_r6;
  *(undefined4 *)(unaff_r4 + 0x44) = param_1;
  func_0x0c1316b8();
  uVar1 = func_0x0c36f5c8();
  *(undefined4 *)(unaff_r4 + 0x54) = uVar1;
  *unaff_r7 = unaff_r5;
  unaff_r7[1] = unaff_r5;
  unaff_r7[2] = unaff_r5;
  unaff_r7[3] = unaff_r5;
  func_0x0c142034();
  *(undefined4 *)(unaff_r4 + 0x58) = *unaff_r7;
  func_0x0c130d74(6,uRam0c3b3bc0);
  return;
}

