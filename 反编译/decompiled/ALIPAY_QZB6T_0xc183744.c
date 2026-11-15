/* ALIPAY_QZB6T @ 0xc183744 */

undefined4 ALIPAY_QZB6T(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int *unaff_r4;
  uint uVar2;
  int in_r12;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (!in_ZR && in_NG == in_OV) {
    uVar2 = *(uint *)(param_4 + 2);
    param_4 = param_4 + 6;
    uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
            uVar2 >> 0x18;
    *unaff_r4 = param_4;
    if (uVar2 <= (uint)(in_r12 - param_4)) {
      uVar1 = func_0x0c184b90(param_1,param_4,uVar2);
      *unaff_r4 = *unaff_r4 + uVar2;
      return uVar1;
    }
  }
  return 0xffffffa0;
}

