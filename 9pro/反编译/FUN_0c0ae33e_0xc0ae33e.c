// FUN_0c0ae33e @ 0xc0ae33e  (thumb)

void FUN_0c0ae33e(uint *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = param_3 >> 5;
  uVar2 = param_3 & 0x1f;
  if (param_2 < uVar4) {
LAB_0c0ae350:
    func_0x0c4349c0(param_1,0,param_2 << 2,uVar2,param_4);
    return;
  }
  if (uVar4 == param_2) {
    if (uVar2 != 0) goto LAB_0c0ae350;
    if (param_3 < 0x20) {
      return;
    }
    uVar5 = 0;
  }
  else {
    if (param_3 < 0x20) goto LAB_0c0ae388;
    puVar1 = param_1 + -1;
    for (puVar3 = param_1 + uVar4; uVar5 = param_2 - uVar4, puVar3 != param_1 + param_2;
        puVar3 = puVar3 + 1) {
      puVar1 = puVar1 + 1;
      *puVar1 = *puVar3;
    }
  }
  for (; uVar5 < param_2; uVar5 = uVar5 + 1) {
    param_1[uVar5] = 0;
  }
LAB_0c0ae388:
  if (uVar2 != 0) {
    uVar4 = 0;
    puVar1 = param_1 + param_2;
    while (param_1 != puVar1) {
      uVar5 = puVar1[-1];
      puVar1 = puVar1 + -1;
      *puVar1 = uVar5 >> uVar2 | uVar4;
      uVar4 = uVar5 << (0x20 - uVar2 & 0xff);
    }
  }
  return;
}


