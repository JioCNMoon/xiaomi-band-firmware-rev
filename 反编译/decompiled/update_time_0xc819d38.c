/* update_time @ 0xc819d38 */

void update_time(void)

{
  int iVar1;
  int *in_r3;
  int unaff_r5;
  undefined4 unaff_r8;
  
  func_0x0c2d7a54();
  *(undefined4 *)(unaff_r5 + 0xc) = unaff_r8;
  iVar1 = *(int *)(unaff_r5 + 0x10);
  if (iVar1 != 0) {
    *in_r3 = iVar1;
    *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(unaff_r5 + 0x14);
  }
  func_0x0c81d30c(unaff_r5 + 4);
  return;
}

