/* Gzh @ 0xc0a6e00 */

void Gzh(int param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int unaff_r4;
  int iVar3;
  int in_r12;
  uint uVar4;
  int in_lr;
  
  if (in_r12 < 0) {
    in_r12 = -in_r12;
  }
  param_2 = (uint)(in_lr * in_r12) / param_2;
  uVar4 = ((uint)(param_4 << 2) >> 0x16) * 10;
  if (uVar4 <= param_2) {
    param_2 = uVar4;
  }
  uVar4 = ((uint)(param_4 << 0xc) >> 0x16) * 10;
  if (uVar4 < param_2) {
    uVar4 = param_2;
  }
  uVar1 = *(uint *)(param_1 + 0x38);
  *(uint *)(param_1 + 0x3c) = uVar4;
  if ((int)uVar1 < 0) {
    uVar4 = uVar1 & 0x3ff;
    if (uVar4 != 0) {
      iVar3 = param_3 - unaff_r4;
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      uVar4 = (uint)(iVar3 * 100) / uVar4;
      uVar2 = ((uVar1 << 2) >> 0x16) * 10;
      if (uVar2 <= uVar4) {
        uVar4 = uVar2;
      }
    }
    uVar1 = ((uVar1 << 0xc) >> 0x16) * 10;
    if (uVar1 < uVar4) {
      uVar1 = uVar4;
    }
  }
  uVar4 = *(uint *)(param_1 + 0x40);
  *(uint *)(param_1 + 0x38) = uVar1;
  if ((int)uVar4 < 0) {
    uVar1 = uVar4 & 0x3ff;
    if (uVar1 != 0) {
      param_3 = param_3 - unaff_r4;
      if (param_3 < 0) {
        param_3 = -param_3;
      }
      uVar1 = (uint)(param_3 * 100) / uVar1;
      uVar2 = ((uVar4 << 2) >> 0x16) * 10;
      if (uVar2 <= uVar1) {
        uVar1 = uVar2;
      }
    }
    uVar4 = ((uVar4 << 0xc) >> 0x16) * 10;
    if (uVar4 < uVar1) {
      uVar4 = uVar1;
    }
  }
  *(uint *)(param_1 + 0x40) = uVar4;
  return;
}

