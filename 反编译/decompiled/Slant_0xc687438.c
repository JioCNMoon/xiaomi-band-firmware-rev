/* Slant @ 0xc687438 */

undefined8 Slant(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  int unaff_r4;
  uint unaff_r5;
  int *unaff_r6;
  bool in_ZR;
  bool in_CY;
  undefined8 uVar1;
  
  uVar1 = CONCAT44(unaff_r5,unaff_r4);
  if ((!in_CY || in_ZR) && (unaff_r4 != 0 || param_4 != 0)) {
    if ((uRam0c687480 & unaff_r5) == 0) {
      uVar1 = func_0x0c67df00();
      param_4 = (uint)((ulonglong)uVar1 >> 0x20) & 0x7fffffff;
      param_2 = -0x36;
    }
    unaff_r4 = (int)uVar1;
    unaff_r5 = (uint)((ulonglong)uVar1 >> 0x20) & 0x800fffff | 0x3fe00000;
    *unaff_r6 = ((int)param_4 >> 0x14) + -0x3fe + param_2;
  }
  return CONCAT44(unaff_r5,unaff_r4);
}

