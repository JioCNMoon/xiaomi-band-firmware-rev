// FUN_0c58089c @ 0xc58089c  (thumb)

void FUN_0c58089c(int param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  uint *puVar4;
  byte *pbVar5;
  uint *puVar6;
  byte *pbVar7;
  uint *puVar8;
  undefined4 uVar9;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  uint *puStack_24;
  uint *puStack_20;
  
  *(undefined4 *)(param_3 + 0x1c) = 0;
  FUN_0ca4ef40(6,0,0x2cc34fe0,0x2cc30ae0,0x2cbcaff0,*(undefined1 *)(param_3 + 0x18));
  if ((cRam200d7781 == '\x03') && (*(char *)(param_1 + 0x59) != '\0')) {
    cVar2 = *(char *)(param_3 + 0x18);
    if (cVar2 != '\x04') {
      if (cVar2 == '\x01') {
        uVar9 = 3600000;
        *(undefined4 *)(param_3 + 0x1c) = 3600000;
        goto FUN_0c57eb18;
      }
      if (cVar2 != '\x02') goto LAB_0c5808cc;
    }
    uVar9 = 300000;
    *(undefined4 *)(param_3 + 0x1c) = 300000;
  }
  else {
LAB_0c5808cc:
    uVar9 = *(undefined4 *)(param_3 + 0x1c);
  }
FUN_0c57eb18:
  uStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  puStack_24 = (uint *)0x0;
  FUN_0ca61a5c(1,&uStack_30);
  *(undefined4 *)(param_1 + 0x68) = uVar9;
  uVar3 = iStack_28 / 1000000;
  *(uint *)(param_1 + 0x60) = uStack_30 * 1000 + uVar3;
  *(uint *)(param_1 + 100) =
       ((iStack_2c +
        ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) - (uint)(uStack_30 * 0x20 < uStack_30))
         * 4 | uStack_30 * 0x1f >> 0x1e) + (uint)CARRY4(uStack_30 * 0x7c,uStack_30)) * 8 |
       uStack_30 * 0x7d >> 0x1d) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000,uVar3);
  FUN_0c287554(*(undefined4 *)(param_1 + 0x24),param_3,uRam2cdbc2a0);
  FUN_0ca4ef40(6,0,0x2cc34ffc,0x2cc30ae0,0x2cbcaff0,uRam201043b0,*(undefined1 *)(param_3 + 0x18),
               *(undefined4 *)(param_3 + 0x1c));
  *(undefined1 *)(param_1 + 0x5d) = 0;
  puStack_24 = (uint *)0x0;
  puStack_20 = (uint *)0x0;
  FUN_0c590130(*(undefined4 *)(param_1 + 0x1c),&puStack_24);
  puVar1 = puStack_20;
  if (puStack_20 != puStack_24) {
    pbVar7 = (byte *)((int)puStack_24 + 1);
    do {
      pbVar5 = pbVar7;
      if ((int)((uint)pbVar7[-1] << 0x1f) < 0) {
        pbVar5 = *(byte **)(pbVar7 + 7);
      }
      FUN_0ca46c70(pbVar5);
      puVar6 = (uint *)(pbVar7 + 0xb);
      pbVar7 = pbVar7 + 0xc;
    } while (puVar1 != puVar6);
  }
  FUN_0c57e2f0(param_1);
  puVar4 = puStack_24;
  puVar1 = puStack_20;
  puVar6 = puStack_20;
  if (puStack_24 != (uint *)0x0) {
    while (puVar8 = puVar1, puVar4 != puVar1) {
      while (puVar1 = puVar8 + -3, puVar6 = puStack_24, (int)((uint)(byte)*puVar1 << 0x1f) < 0) {
        FUN_0c9c1eac(puVar8[-1],*puVar1 & 0xfffffffe);
        puVar6 = puStack_24;
        puVar8 = puVar1;
        if (puVar4 == puVar1) goto LAB_0c57eb78;
      }
    }
LAB_0c57eb78:
    puStack_20 = puVar4;
    FUN_0c9c1eac(puVar6,-(int)puVar6);
  }
  return;
}


