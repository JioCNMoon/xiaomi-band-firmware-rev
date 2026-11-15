/* tCt @ 0xc0a83a0 */

undefined4 tCt(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_r4;
  uint unaff_r5;
  char in_ZR;
  
  if (in_ZR == '\0') {
    iVar3 = param_1[3];
    iVar1 = iVar3 * param_2 + *param_1;
    func_0x0c0ada84(iVar1,iVar1 + iVar3,iVar3 * ((param_3 - param_2) + -1));
    unaff_r5 = unaff_r4[1] - 1;
    unaff_r4[1] = unaff_r5;
    if ((uint)unaff_r4[2] >> 1 < unaff_r5) {
      return 1;
    }
  }
  else {
    param_1[1] = unaff_r5;
    if ((uint)param_1[2] >> 1 < unaff_r5) {
      return 1;
    }
  }
  uVar2 = func_0x0c0adb50(*unaff_r4,unaff_r5 * unaff_r4[3]);
  *unaff_r4 = uVar2;
  unaff_r4[2] = unaff_r5;
  if ((uint)unaff_r4[1] <= unaff_r5) {
    return 1;
  }
  unaff_r4[1] = unaff_r5;
  return 1;
}

