/* deviceSecureInfo @ 0xc252042 */

void deviceSecureInfo(void)

{
  int in_r3;
  undefined4 unaff_r4;
  int unaff_r5;
  
  if (in_r3 == 0) {
    *(undefined4 *)(unaff_r5 + 4) = unaff_r4;
  }
  else {
    *(undefined4 *)(in_r3 + 4) = unaff_r4;
  }
  *(undefined4 *)(unaff_r5 + 8) = unaff_r4;
  return;
}

