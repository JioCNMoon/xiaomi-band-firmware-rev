// FUN_0c9c1f1c @ 0xc9c1f1c  (thumb)

byte * FUN_0c9c1f1c(void)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  
  uVar9 = FUN_0ca47fd4();
  uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
  pbVar2 = (byte *)uVar9;
  puVar8 = (undefined4 *)0x2ce134b8;
  uVar7 = 0x6f;
  do {
    while( true ) {
      uVar6 = uVar7 >> 1;
      iVar3 = func_0x0cbbb310(puVar8[uVar6 * 2],uVar4);
      if (iVar3 < 0) break;
      uVar7 = uVar6;
      if (uVar6 == 0) goto LAB_0c9c1f52;
    }
    uVar7 = uVar7 - (uVar6 + 1);
    puVar8 = puVar8 + uVar6 * 2 + 2;
  } while (uVar7 != 0);
LAB_0c9c1f52:
  pbVar2[0] = 0;
  pbVar2[1] = 0;
  pbVar2[2] = 0;
  pbVar2[3] = 0;
  pbVar2[4] = 0;
  pbVar2[5] = 0;
  pbVar2[6] = 0;
  pbVar2[7] = 0;
  pbVar2[8] = 0;
  pbVar2[9] = 0;
  pbVar2[10] = 0;
  pbVar2[0xb] = 0;
  if ((puVar8 != (undefined4 *)0x2ce13830) && (iVar3 = func_0x0cbbb310(uVar4,*puVar8), iVar3 == 0))
  {
    bVar1 = *(byte *)(puVar8 + 1);
    if ((int)((uint)*pbVar2 << 0x1f) < 0) {
      pbVar5 = *(byte **)(pbVar2 + 8);
      pbVar2[4] = 1;
      pbVar2[5] = 0;
      pbVar2[6] = 0;
      pbVar2[7] = 0;
    }
    else {
      pbVar5 = pbVar2 + 1;
      *pbVar2 = 2;
    }
    *pbVar5 = bVar1;
    pbVar5[1] = 0;
  }
  return pbVar2;
}


