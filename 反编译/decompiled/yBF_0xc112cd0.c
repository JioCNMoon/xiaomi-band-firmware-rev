/* yBF @ 0xc112cd0 */

undefined4 * yBF(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_r4;
  
  *param_1 = param_3;
  param_1[1] = unaff_r4;
  return param_1 + 2;
}

