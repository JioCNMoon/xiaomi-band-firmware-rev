/* deviceid @ 0xc9cd732 */

undefined4 deviceid(void)

{
  int iVar1;
  code *unaff_r4;
  undefined4 *unaff_r7;
  
  (*unaff_r4)();
  iVar1 = unaff_r7[1];
  unaff_r7[1] = iVar1 + 1;
  (*(code *)unaff_r7[3])(0x2d,unaff_r7[2],iVar1,*unaff_r7);
  if (((unaff_r7[0xb] & 2) == 0) && ((unaff_r7[0xb] & 1) == 0)) {
    unaff_r7[5] = 2;
    while ((uint)unaff_r7[5] < (uint)unaff_r7[10]) {
      iVar1 = unaff_r7[1];
      unaff_r7[1] = iVar1 + 1;
      (*(code *)unaff_r7[3])(0x20,unaff_r7[2],iVar1,*unaff_r7);
      unaff_r7[5] = unaff_r7[5] + 1;
    }
  }
  return unaff_r7[1];
}

