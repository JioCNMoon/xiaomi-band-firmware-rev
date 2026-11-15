/* matchAll @ 0xc406734 */

uint matchAll(void)

{
  int iVar1;
  uint unaff_r4;
  undefined4 *unaff_r5;
  char in_ZR;
  
  while( true ) {
    if (in_ZR != '\0') {
      return 0;
    }
    iVar1 = func_0x0c4c956c(*unaff_r5);
    if (iVar1 == 0) break;
    unaff_r4 = unaff_r4 + 1;
    in_ZR = unaff_r4 == 0x21;
    unaff_r5 = unaff_r5 + 1;
  }
  return unaff_r4 & 0xff;
}

