/* menupress @ 0xc9c74d6 */

undefined4 menupress(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  do {
    piVar1 = (int *)(param_3 + 8);
    param_3 = param_3 + 0x14;
    if (*piVar1 == unaff_r5) {
      *(undefined4 *)(unaff_r6 + unaff_r4 * 0x14 + 0x10) = *(undefined4 *)(unaff_r7 + 4);
      return 0;
    }
    unaff_r4 = unaff_r4 + 1;
  } while (unaff_r4 != param_1);
  return 0;
}

