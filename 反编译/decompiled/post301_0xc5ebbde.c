/* post301 @ 0xc5ebbde */

undefined4 post301(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if ((unaff_r4 == 0) && (*(char *)(unaff_r5 + 0x2e) != '\0')) {
      uVar1 = func_0x0c5ec6e8();
      return uVar1;
    }
  }
  else if (*(char *)(unaff_r5 + 0x2d) != '\0') {
    uVar1 = func_0x0c5ec3a8();
    return uVar1;
  }
  func_0x0c130d74(3,uRam0c5ebc28,uRam0c5ebc24,uRam0c5ebc20);
  return 0xffffffff;
}

