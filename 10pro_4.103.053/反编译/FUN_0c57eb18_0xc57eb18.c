// FUN_0c57eb18 @ 0xc57eb18  (thumb)

void FUN_0c57eb18(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  byte *pbVar3;
  uint *puVar4;
  byte *pbVar5;
  uint *puVar6;
  uint *puStack_24;
  uint *puStack_20;
  int iStack_1c;
  
  puStack_24 = (uint *)0x0;
  puStack_20 = (uint *)0x0;
  iStack_1c = 0;
  FUN_0c590130(*(undefined4 *)(param_1 + 0x1c),&puStack_24);
  puVar1 = puStack_20;
  if (puStack_20 != puStack_24) {
    pbVar5 = (byte *)((int)puStack_24 + 1);
    do {
      pbVar3 = pbVar5;
      if ((int)((uint)pbVar5[-1] << 0x1f) < 0) {
        pbVar3 = *(byte **)(pbVar5 + 7);
      }
      FUN_0ca46c70(pbVar3);
      puVar4 = (uint *)(pbVar5 + 0xb);
      pbVar5 = pbVar5 + 0xc;
    } while (puVar1 != puVar4);
  }
  FUN_0c57e2f0(param_1);
  puVar2 = puStack_24;
  puVar1 = puStack_20;
  puVar4 = puStack_20;
  if (puStack_24 != (uint *)0x0) {
    while (puVar6 = puVar1, puVar2 != puVar1) {
      while (puVar1 = puVar6 + -3, puVar4 = puStack_24, (int)((uint)(byte)*puVar1 << 0x1f) < 0) {
        FUN_0c9c1eac(puVar6[-1],*puVar1 & 0xfffffffe);
        puVar4 = puStack_24;
        puVar6 = puVar1;
        if (puVar2 == puVar1) goto LAB_0c57eb78;
      }
    }
LAB_0c57eb78:
    puStack_20 = puVar2;
    FUN_0c9c1eac(puVar4,iStack_1c - (int)puVar4);
  }
  return;
}


