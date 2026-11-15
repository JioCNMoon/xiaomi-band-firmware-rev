/* ALIPAY_QZWT @ 0xc183694 */

undefined4 ALIPAY_QZWT(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int *unaff_r4;
  uint *unaff_r5;
  int unaff_r7;
  
  if (param_4 < 0) {
    param_1 = 0xffffff9c;
  }
  else {
    iVar1 = *(int *)(unaff_r7 + 4);
    *unaff_r5 = 0;
    *(int *)(unaff_r7 + 4) = iVar1 + -1;
    if (iVar1 != 0) {
      iVar2 = iVar1 + -2;
      *unaff_r5 = (uint)*(byte *)*unaff_r4;
      pbVar3 = (byte *)(*unaff_r4 + 1);
      *unaff_r4 = (int)pbVar3;
      if (iVar1 + -1 != 0) {
        do {
          iVar2 = iVar2 + -1;
          *unaff_r5 = (uint)*pbVar3 | *unaff_r5 << 8;
          pbVar3 = (byte *)(*unaff_r4 + 1);
          *unaff_r4 = (int)pbVar3;
        } while (iVar2 != -1);
      }
    }
  }
  return param_1;
}

