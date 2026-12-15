// FUN_0c4fa5cc @ 0xc4fa5cc  (thumb)

void FUN_0c4fa5cc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int *param_5)

{
  uint *puVar1;
  bool bVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  uint *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint *puVar10;
  undefined8 uVar11;
  uint *puStack_34;
  uint *puStack_30;
  int iStack_2c;
  
  (**(code **)(*param_5 + 0x18))(&puStack_34,param_5);
  puVar1 = puStack_30;
  if (puStack_30 == puStack_34) {
    if (puStack_34 == (uint *)0x0) {
      return;
    }
  }
  else {
    pbVar8 = (byte *)((int)puStack_34 + 1);
    do {
      pbVar9 = pbVar8;
      if ((int)((uint)pbVar8[-1] << 0x1f) < 0) {
        pbVar9 = *(byte **)(pbVar8 + 7);
      }
      iVar4 = FUN_0c530d2c(pbVar9);
      if (iVar4 == 0) {
        pbVar9 = pbVar8;
        if ((int)((uint)pbVar8[-1] << 0x1f) < 0) {
          pbVar9 = *(byte **)(pbVar8 + 7);
        }
        uVar11 = FUN_0c4c16a4(param_1,(uint)pbVar8[-1] << 0x1f,param_3,param_4,pbVar9);
        uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
        uVar5 = (**(code **)(*param_5 + 0xc))(param_5,pbVar8 + -1);
        FUN_0c5174b4(param_2,pbVar8 + -1,(int)uVar11,uVar6,uVar5);
        FUN_0c4c1044(param_1,extraout_r1,(int)uVar11,uVar6);
      }
      puVar3 = puStack_34;
      puVar7 = (uint *)(pbVar8 + 0xb);
      pbVar8 = pbVar8 + 0xc;
    } while (puVar1 != puVar7);
    bVar2 = puStack_34 == (uint *)0x0;
    puVar7 = puStack_34;
    puVar1 = puStack_30;
    puStack_34 = puStack_30;
    if (bVar2) {
      return;
    }
    while (puVar10 = puVar1, puVar3 != puVar1) {
      while (puStack_34 = puVar7, puVar1 = puVar10 + -3, puVar7 = puStack_34,
            (int)((uint)(byte)*puVar1 << 0x1f) < 0) {
        FUN_0c9c1eac(puVar10[-1],*puVar1 & 0xfffffffe);
        puVar10 = puVar1;
        puVar7 = puStack_34;
        if (puVar3 == puVar1) goto LAB_0c4fa678;
      }
    }
  }
LAB_0c4fa678:
  FUN_0c9c1eac(puStack_34,iStack_2c - (int)puStack_34);
  return;
}


