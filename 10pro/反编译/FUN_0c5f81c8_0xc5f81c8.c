// FUN_0c5f81c8 @ 0xc5f81c8  (thumb)

uint FUN_0c5f81c8(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  
  bVar1 = *param_1;
  while (uVar2 = (uint)bVar1, uVar2 == 0x20) {
    param_1 = param_1 + 1;
    bVar1 = *param_1;
  }
  if (uVar2 == 0x2b) {
    uVar2 = (uint)param_1[1];
    param_1 = param_1 + 1;
  }
  else if (uVar2 == 0x2d) {
    pbVar3 = param_1 + 1;
    uVar5 = param_1[1] - 0x30;
    uVar2 = 0;
    if (9 < uVar5) {
      return 0;
    }
    while( true ) {
      uVar4 = uVar5 + uVar2 * 10;
      if ((0xccccccc < uVar2) || ((uVar2 == 0xccccccc && (uVar5 == 9)))) break;
      pbVar3 = pbVar3 + 1;
      uVar5 = *pbVar3 - 0x30;
      uVar2 = uVar4;
      if (9 < uVar5) {
LAB_0c5f8248:
        return -uVar4;
      }
    }
    uVar4 = 0x80000000;
    goto LAB_0c5f8248;
  }
  uVar2 = uVar2 - 0x30;
  if (9 < uVar2) {
    return 0;
  }
  uVar5 = 0;
  while( true ) {
    uVar4 = uVar2 + uVar5 * 10;
    if ((0xccccccc < uVar5) || ((uVar5 == 0xccccccc && (7 < (int)uVar2)))) break;
    param_1 = param_1 + 1;
    uVar2 = *param_1 - 0x30;
    uVar5 = uVar4;
    if (9 < uVar2) {
      return uVar4;
    }
  }
  return 0x7fffffff;
}


