/* bloodPressure @ 0xc1ab598 */

undefined4 bloodPressure(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  int unaff_r5;
  
  uVar2 = unaff_r5 * param_2 + param_4;
  if (param_3 < (uVar2 >> 4 | uVar2 * 0x10000000)) {
    iVar1 = 0x1c;
  }
  else {
    iVar1 = 0x1d;
  }
  if ((0 < *(int *)(unaff_r4 + 8)) && (*(int *)(unaff_r4 + 8) <= iVar1)) {
    return param_1;
  }
  return uRam0c1ab5dc;
}

