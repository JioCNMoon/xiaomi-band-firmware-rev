// FUN_0c3807a8 @ 0xc3807a8  (thumb)

void FUN_0c3807a8(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  byte *pbVar3;
  uint *puVar4;
  byte *pbVar5;
  uint *puVar6;
  uint *puStack_28;
  uint *puStack_24;
  int iStack_20;
  
  puStack_28 = (uint *)0x0;
  puStack_24 = (uint *)0x0;
  iStack_20 = 0;
  FUN_0c3903dc(*(undefined4 *)(param_1 + 0x20),&puStack_28);
  puVar1 = puStack_24;
  if (puStack_24 != puStack_28) {
    pbVar5 = (byte *)((int)puStack_28 + 1);
    do {
      pbVar3 = pbVar5;
      if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
        pbVar3 = *(byte **)(pbVar5 + 7);
      }
      hostname(pbVar3);
      puVar4 = (uint *)(pbVar5 + 0xb);
      pbVar5 = pbVar5 + 0xc;
    } while (puVar1 != puVar4);
  }
  FUN_0c37ffbc(param_1);
  puVar2 = puStack_28;
  puVar1 = puStack_24;
  puVar4 = puStack_24;
  if (puStack_28 != (uint *)0x0) {
    while (puVar6 = puVar1, puVar2 != puVar1) {
      while (puVar1 = puVar6 + -3, puVar4 = puStack_28, (int)((uint)(byte)*puVar1 << 0x1f) < 0) {
        FUN_0c688864(puVar6[-1],*puVar1 & 0xfffffffe);
        puVar4 = puStack_28;
        puVar6 = puVar1;
        if (puVar2 == puVar1) goto LAB_0c38080c;
      }
    }
LAB_0c38080c:
    puStack_24 = puVar2;
    FUN_0c688864(puVar4,iStack_20 - (int)puVar4);
  }
  return;
}


