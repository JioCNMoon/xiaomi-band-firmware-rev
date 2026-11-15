// hynitron_worker @ 0xc014c98  (thumb)

uint hynitron_worker(int *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = param_1[3];
  uVar3 = param_1[4];
  if (uVar3 < param_2) {
    uVar4 = uVar3;
    uVar1 = param_1[2];
    do {
      uVar2 = uVar1 + 1;
      if ((uint)param_1[1] <= uVar1) break;
      param_1[2] = uVar2;
      uVar1 = uVar4 & 0xff;
      uVar4 = uVar4 + 8;
      uVar5 = uVar5 | (uint)*(byte *)(*param_1 + (param_1[1] - uVar2)) << uVar1;
      uVar1 = uVar2;
    } while ((int)uVar4 < 0x19);
    uVar4 = 0x18 - uVar3 & 0xfffffff8;
    if (0x18 < (int)uVar3) {
      uVar4 = 0;
    }
    uVar3 = uVar3 + 8 + uVar4;
  }
  param_1[3] = uVar5 >> (param_2 & 0xff);
  param_1[4] = uVar3 - param_2;
  param_1[5] = param_1[5] + param_2;
  return uVar5 & ~(-1 << (param_2 & 0xff));
}


