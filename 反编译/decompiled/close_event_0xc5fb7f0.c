/* close_event @ 0xc5fb7f0 */

void close_event(void)

{
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  int in_r12;
  int iStack00000000;
  int iStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  
  iStack0000000c = unaff_r7[6];
  iStack00000000 = (unaff_r5 + 0x76c) * 10000 + in_r12 * unaff_r4 + unaff_r4 + iStack0000000c;
  uStack0000001c = *unaff_r7;
  uStack00000018 = unaff_r7[3];
  uStack00000014 = unaff_r7[4];
  uStack00000010 = unaff_r7[5];
  func_0x0c130d74(3,uRam0c5fb840,uRam0c5fb83c,uRam0c5fb838);
  func_0x0c5fb704();
  return;
}

