// FUN_0c02c498 @ 0xc02c498  (thumb)

void FUN_0c02c498(undefined2 *param_1,short *param_2,int param_3)

{
  short *psVar1;
  uint uVar2;
  undefined2 *puVar3;
  uint uVar4;
  short *psVar5;
  
  uVar2 = (uint)*param_2;
  uVar4 = (int)param_2[1] - uVar2;
  if ((int)uVar4 < 1) {
    uVar4 = 1;
  }
  if ((int)uVar2 < 1) {
    uVar2 = 1;
  }
  uVar4 = 0x20000 / uVar4;
  uVar2 = 0x20000 / uVar2 + uVar4;
  if (0x7ffe < uVar2) {
    uVar2 = 0x7fff;
  }
  *param_1 = (short)uVar2;
  if (2 < param_3) {
    puVar3 = param_1;
    psVar5 = param_2;
    do {
      uVar2 = (int)psVar5[2] - (int)psVar5[1];
      if ((int)uVar2 < 1) {
        uVar2 = 1;
      }
      uVar4 = uVar4 + 0x20000 / uVar2;
      if (0x7ffe < uVar4) {
        uVar4 = 0x7fff;
      }
      puVar3[1] = (short)uVar4;
      psVar1 = psVar5 + 3;
      psVar5 = psVar5 + 2;
      uVar4 = (int)*psVar1 - (int)*psVar5;
      if ((int)uVar4 < 1) {
        uVar4 = 1;
      }
      uVar4 = 0x20000 / uVar4;
      uVar2 = 0x20000 / uVar2 + uVar4;
      if (0x7ffe < uVar2) {
        uVar2 = 0x7fff;
      }
      puVar3 = puVar3 + 2;
      *puVar3 = (short)uVar2;
    } while (param_2 + (param_3 - 3U & 0xfffffffe) + 2 != psVar5);
  }
  uVar4 = uVar4 + 0x20000 / (0x8000U - (int)param_2[param_3 + 0x7fffffff]);
  if (0x7ffe < uVar4) {
    uVar4 = 0x7fff;
  }
  param_1[param_3 + 0x7fffffff] = (short)uVar4;
  return;
}


