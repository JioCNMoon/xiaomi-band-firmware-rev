/* EVENT_HFP_CONNECTED @ 0xc37b05c */

void EVENT_HFP_CONNECTED(void)

{
  undefined4 in_r3;
  int unaff_r5;
  undefined4 *unaff_r7;
  
  *unaff_r7 = in_r3;
  unaff_r7[1] = in_r3;
  unaff_r7[2] = in_r3;
  unaff_r7[3] = in_r3;
  func_0x0c142034(in_r3);
  *(undefined4 *)(unaff_r5 + 0xc) = *unaff_r7;
  func_0x0c130d74(3,uRam0c37b09c,uRam0c37b098,uRam0c37b094);
  return;
}

