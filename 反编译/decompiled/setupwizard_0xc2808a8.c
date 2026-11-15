/* setupwizard @ 0xc2808a8 */

undefined4 setupwizard(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  code *unaff_r6;
  
  iVar1 = (*unaff_r6)();
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_r4 + 8) = unaff_r5;
    return 0;
  }
  return 0x55;
}

