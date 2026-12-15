// FUN_0ca74688 @ 0xca74688  (thumb)

void FUN_0ca74688(uint *param_1,uint *param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  
  if (param_1 == param_2) {
    return;
  }
  if (param_3 != 0) {
    uVar1 = -param_4;
    uVar5 = param_4 - 1;
    if ((param_3 - 1 < 6) || (param_1 == param_2 + 1)) {
      param_2 = param_2 + -1;
      param_1 = param_1 + -1;
      puVar3 = param_2 + param_3;
      do {
        param_2 = param_2 + 1;
        param_1 = param_1 + 1;
        *param_1 = uVar5 & *param_1 | uVar1 & *param_2;
      } while (param_2 != puVar3);
    }
    else {
      puVar3 = param_2;
      puVar4 = param_1;
      do {
        uVar2 = puVar3[1];
        *puVar4 = *puVar3 & uVar1 | uVar5 & *puVar4;
        puVar3 = puVar3 + 2;
        puVar4[1] = uVar2 & uVar1 | uVar5 & puVar4[1];
        puVar4 = puVar4 + 2;
      } while (puVar3 != param_2 + (param_3 & 0xfffffffe));
      uVar2 = param_3 & 0xfffffffe;
      if ((int)(param_3 << 0x1f) < 0) {
        param_1[uVar2] = param_2[uVar2] & uVar1 | uVar5 & param_1[uVar2];
        return;
      }
    }
    return;
  }
  return;
}


