/* mix_const @ 0xc2fdeb8 */

undefined4 mix_const(uint param_1)

{
  int iVar1;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  undefined4 unaff_r9;
  
  param_1 = param_1 >> 3;
  while( true ) {
    if (unaff_r5 != 0) {
      if (*(code **)(unaff_r5 + 0x38) == (code *)0x0) {
        iVar1 = func_0x0c3042f8(3);
        if (iVar1 != 0) {
          func_0x0c130d74(3,uRam0c2fdee4,*(undefined4 *)(unaff_r5 + 4));
        }
      }
      else {
        (**(code **)(unaff_r5 + 0x38))();
      }
      *(undefined4 *)(unaff_r6 + unaff_r8) = unaff_r9;
    }
    param_1 = param_1 + 1;
    if (param_1 == 0x14) break;
    unaff_r5 = *(int *)(unaff_r6 + param_1 * 8);
    unaff_r8 = param_1 * 8;
  }
  return 0;
}

