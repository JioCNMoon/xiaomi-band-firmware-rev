// FUN_0c9c1f24 @ 0xc9c1f24  (thumb)

byte * FUN_0c9c1f24(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  puVar6 = (undefined4 *)0x2ce134b8;
  uVar5 = 0x6f;
  do {
    while( true ) {
      uVar4 = uVar5 >> 1;
      iVar2 = func_0x0cbbb310(puVar6[uVar4 * 2],param_2);
      if (iVar2 < 0) break;
      uVar5 = uVar4;
      if (uVar4 == 0) goto LAB_0c9c1f52;
    }
    uVar5 = uVar5 - (uVar4 + 1);
    puVar6 = puVar6 + uVar4 * 2 + 2;
  } while (uVar5 != 0);
LAB_0c9c1f52:
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  if ((puVar6 != (undefined4 *)0x2ce13830) && (iVar2 = func_0x0cbbb310(param_2,*puVar6), iVar2 == 0)
     ) {
    bVar1 = *(byte *)(puVar6 + 1);
    if ((int)((uint)*param_1 << 0x1f) < 0) {
      pbVar3 = *(byte **)(param_1 + 8);
      param_1[4] = 1;
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
    }
    else {
      pbVar3 = param_1 + 1;
      *param_1 = 2;
    }
    *pbVar3 = bVar1;
    pbVar3[1] = 0;
  }
  return param_1;
}


