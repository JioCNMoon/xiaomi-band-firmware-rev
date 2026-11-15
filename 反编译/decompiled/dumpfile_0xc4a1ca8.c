/* dumpfile @ 0xc4a1ca8 */

void dumpfile(int param_1)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  char in_ZR;
  
  while( true ) {
    unaff_r4 = *(int *)(unaff_r4 + 4);
    if (in_ZR != '\0') {
      func_0x0c130d74(6,uRam0c4a1cf8,uRam0c4a1cec,uRam0c4a1ce8);
      return;
    }
    iVar1 = func_0x0c130b9c(param_1 + 9);
    if (iVar1 == 0) break;
    in_ZR = unaff_r4 == unaff_r6;
    param_1 = unaff_r4;
  }
  func_0x0c2f00e0(*puRam0c4a1cf4);
  return;
}

