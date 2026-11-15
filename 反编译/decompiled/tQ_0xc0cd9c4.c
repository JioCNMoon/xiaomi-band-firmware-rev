/* tQ @ 0xc0cd9c4 */

float tQ(float param_1,float param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
        undefined4 *param_6)

{
  uint unaff_r4;
  undefined4 unaff_r5;
  uint unaff_r6;
  float fVar1;
  
  *param_6 = param_5;
  param_6[1] = (unaff_r4 | unaff_r6) & ~unaff_r6;
  param_6[2] = unaff_r5;
  fVar1 = (float)func_0x0c36f158(param_1 / param_2,uRam0c0cd9fc,param_3);
  return (1.0 - fVar1) * fRam0c0cda00 * fRam0c0cda04;
}

