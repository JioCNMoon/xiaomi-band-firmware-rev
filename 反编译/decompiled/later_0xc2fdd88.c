/* later @ 0xc2fdd88 */

undefined4 later(undefined4 param_1,undefined4 param_2,code *param_3)

{
  int iVar1;
  int unaff_r4;
  uint unaff_r6;
  int unaff_r8;
  char in_ZR;
  
  do {
    if (in_ZR != '\0') {
      (*param_3)();
    }
    do {
      unaff_r4 = unaff_r4 + 1;
      if (unaff_r4 == 0x14) {
        return 0;
      }
      iVar1 = *(int *)(unaff_r8 + unaff_r4 * 8);
    } while ((iVar1 == 0) || (param_3 = *(code **)(iVar1 + 0x28), param_3 == (code *)0x0));
    in_ZR = *(byte *)(iVar1 + 9) == unaff_r6;
  } while( true );
}

