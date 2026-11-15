/* ALIPAY_QZCRD @ 0xc18383c */

undefined4 ALIPAY_QZCRD(undefined4 param_1,uint param_2,uint *param_3,uint *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_r4;
  uint uVar4;
  uint in_r12;
  int in_lr;
  
  *param_3 = unaff_r4 << 8 | in_lr << 0x10 | in_r12;
  uVar4 = *param_4;
  *param_4 = uVar4 + 4;
  uVar3 = *param_3;
  if ((uVar3 <= param_2 - (uVar4 + 4)) && (uVar3 != 0)) {
    *param_3 = uVar3 - 1;
    bVar1 = *(byte *)*param_4;
    *(byte *)(param_3 + 1) = bVar1;
    if (7 < bVar1) {
      return 0xffffff9c;
    }
    uVar3 = *param_4 + 1;
    *param_4 = uVar3;
    uVar4 = *param_3;
    param_3[2] = uVar3;
    *param_4 = uVar4 + uVar3;
    if (uVar4 + uVar3 == param_2) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffff9a;
    }
    return uVar2;
  }
  return 0xffffffa0;
}

