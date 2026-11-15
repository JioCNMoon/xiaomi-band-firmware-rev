/* device_pub @ 0xc43ec42 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void device_pub(void)

{
  undefined4 uVar1;
  int unaff_r4;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *(undefined4 *)(unaff_r4 + 0x10) = _DAT_0c43ec6c;
  }
  uVar1 = uRam0c43ec64;
  *(undefined4 *)(unaff_r4 + 0x4a) = uRam0c43ec60;
  *(undefined4 *)(unaff_r4 + 0x20) = uVar1;
  *(undefined4 *)(unaff_r4 + 0x30) = 400;
  *(undefined4 *)(unaff_r4 + 0x46) = 0x147;
  func_0x0c4c7d34();
  return;
}

