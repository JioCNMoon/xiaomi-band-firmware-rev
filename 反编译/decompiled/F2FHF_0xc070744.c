/* F2FHF @ 0xc070744 */

int F2FHF(int param_1,short *param_2,undefined4 param_3,short *param_4)

{
  short *in_lr;
  
  do {
    param_4 = param_4 + 1;
    param_2 = param_2 + 1;
    param_1 = (int)*param_4 * (int)*param_2 + param_1;
  } while (param_4 != in_lr);
  return param_1;
}

