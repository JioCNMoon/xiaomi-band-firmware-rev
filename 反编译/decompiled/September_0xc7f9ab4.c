/* September @ 0xc7f9ab4 */

void September(void)

{
  byte *in_r3;
  uint uVar1;
  int *unaff_r5;
  uint uStack00000000;
  
  uStack00000000 = (uint)*in_r3;
  uVar1 = uStack00000000 - 1;
  func_0x0c8547b0(1,uRam0c7f9b04,uRam0c7f9b00,0x106);
  if (1 < uVar1) {
    return;
  }
  *(undefined1 *)(unaff_r5 + 0xc) = 3;
  if ((char)unaff_r5[0x10] != '\0') {
    (**(code **)(*unaff_r5 + 0xc))();
  }
  *(undefined1 *)(unaff_r5 + 0xc) = 4;
  return;
}

