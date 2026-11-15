/* hfa @ 0xc0c0c98 */

void hfa(void)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  int unaff_r10;
  
  if (unaff_r10 == *(int *)(unaff_r7 + 4)) {
    uVar1 = *(undefined4 *)(unaff_r4 + 0x50);
  }
  else {
    uVar1 = *(undefined4 *)(unaff_r4 + 0x48);
  }
  unaff_r5[1] = uVar1;
  func_0x0c0c02f8();
  *(undefined4 *)(unaff_r4 + 0x80) = unaff_r5[1];
  *(undefined4 *)(unaff_r4 + 0x84) = unaff_r5[2];
  *(undefined4 *)(unaff_r4 + 0x88) = unaff_r5[3];
  *(undefined4 *)(unaff_r4 + 0x7c) = *unaff_r5;
  func_0x0c0ada6c(unaff_r7 + 0x20,unaff_r7 + 0xdc,0xbc);
  func_0x0c081894();
  return;
}

