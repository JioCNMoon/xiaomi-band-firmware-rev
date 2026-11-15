/* sE @ 0xc0aa4c8 */

int sE(int param_1,undefined4 param_2,int param_3)

{
  int unaff_r7;
  int unaff_r10;
  
  return param_3 * (unaff_r10 +
                   (param_3 * (*(int *)(unaff_r7 + 4) + (param_3 * param_1 >> 10)) >> 10)) >> 10;
}

