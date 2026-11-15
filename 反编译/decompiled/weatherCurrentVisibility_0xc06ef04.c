/* weatherCurrentVisibility @ 0xc06ef04 */

int weatherCurrentVisibility(int param_1,undefined2 param_2,int param_3)

{
  int unaff_r4;
  int unaff_r6;
  int iVar1;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  *(undefined2 *)(unaff_r6 + unaff_r4 * 2) = param_2;
  if (!in_ZR && in_NG == in_OV) {
    iVar1 = unaff_r6 + unaff_r4 * 2;
    if (unaff_r4 + 2 < param_3) {
      *(undefined2 *)(iVar1 + 4) = param_2;
    }
    if (param_1 < 1) {
      param_1 = 1;
    }
    *(undefined2 *)(iVar1 + 2) = param_2;
    return param_1;
  }
  if (param_1 < 1) {
    param_1 = 1;
  }
  return param_1;
}

