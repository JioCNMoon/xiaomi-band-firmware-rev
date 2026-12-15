// FUN_0c9c7a1a @ 0xc9c7a1a  (thumb)

undefined4 FUN_0c9c7a1a(byte *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  int aiStack_b8 [4];
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  byte *pbStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 *puStack_94;
  byte *pbStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [8];
  uint uStack_80;
  
  uStack_a8 = 0x2ccf5208;
  puStack_a4 = param_2;
  pbStack_a0 = param_1;
  uStack_9c = param_4;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_4;
    uVar1 = FUN_0c9c4dc0();
    param_2[1] = uVar1;
  }
  piVar8 = (int *)((uint)*param_1 << 0x1f);
  if ((int)piVar8 < 0) {
    pbVar2 = *(byte **)(param_1 + 8);
  }
  else {
    pbVar2 = param_1 + 1;
  }
  iVar3 = FUN_0ca27f7c(pbVar2,0x1ff);
  if (iVar3 == 0) {
    return 1;
  }
  piVar4 = (int *)FUN_0ca40254();
  if (*piVar4 != 0x11) {
    puVar5 = (undefined4 *)FUN_0ca40254();
    uVar10 = *puVar5;
    uVar1 = FUN_0c9c4d78();
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = uVar10;
      param_2[1] = uVar1;
      return 0;
    }
    goto LAB_0c9c7b34;
  }
  puVar5 = (undefined4 *)FUN_0ca40254();
  uVar10 = *puVar5;
  uVar1 = FUN_0c9c4d78();
  aiStack_b8[0] = 0;
  aiStack_b8[1] = FUN_0c9c4dc0();
  aiStack_b8[2] = 0;
  aiStack_b8[3] = FUN_0c9c4dc0();
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    pbVar2 = *(byte **)(param_1 + 8);
  }
  else {
    pbVar2 = param_1 + 1;
  }
  iVar3 = FUN_0ca29b30(pbVar2,auStack_88);
  if (iVar3 == -1) {
    piVar4 = (int *)FUN_0ca40254();
    iVar3 = *piVar4;
    aiStack_b8[1] = FUN_0c9c4d78();
    aiStack_b8[2] = iVar3;
    aiStack_b8[3] = aiStack_b8[1];
    if (iVar3 == 0) goto LAB_0c9c7ac4;
    aiStack_b8[0] = iVar3;
    if ((iVar3 != 2) && (iVar3 != 0x14)) {
      uStack_98 = 0x2ccf51c4;
      uStack_8c = 0;
      aiStack_b8[0] = 0;
      puStack_94 = (undefined1 *)aiStack_b8;
      pbStack_90 = param_1;
      aiStack_b8[1] = FUN_0c9c4dc0();
      piVar8 = (int *)0x2ccf51d0;
      FUN_0c9c5010(&uStack_98,aiStack_b8 + 2);
    }
  }
  else {
    piVar8 = aiStack_b8 + 2;
LAB_0c9c7ac4:
    uStack_80 = uStack_80 & 0xf000;
    aiStack_b8[0] = aiStack_b8[2];
    aiStack_b8[1] = aiStack_b8[3];
    if (((uStack_80 != 0xa000) && (aiStack_b8[0] = aiStack_b8[2], uStack_80 != 0x8000)) &&
       (aiStack_b8[0] = aiStack_b8[2], uStack_80 == 0x4000)) {
      return 0;
    }
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = uVar10;
    param_2[1] = uVar1;
    return 0;
  }
LAB_0c9c7b34:
  FUN_0c9c1e5c(0x20);
  uVar11 = FUN_0c9c771c(&uStack_a8);
  puVar7 = (undefined4 *)((ulonglong)uVar11 >> 0x20);
  puVar5 = (undefined4 *)uVar11;
  *(short *)((int)puVar7 + (int)puVar5) = (short)uVar11;
  *(undefined4 **)((int)puVar5 + (int)aiStack_b8) = param_2;
  *(undefined4 **)((int)piVar8 + (int)aiStack_b8) = puVar5;
  puVar9 = (undefined4 *)puVar5[1];
  if (puVar9 != (undefined4 *)0x0) {
    uVar1 = puVar7[1];
    *puVar9 = *puVar7;
    puVar9[1] = uVar1;
    return 0;
  }
  uVar6 = func_0x0cbbb1f8(*puVar5);
  if (7 < uVar6) goto LAB_0c9c7b74;
  do {
    uVar6 = FUN_0c9c771c(puVar5);
LAB_0c9c7b74:
    uVar6 = uVar6 + 3;
    if (uVar6 < 0x14) {
      uVar6 = 0x14;
    }
    FUN_0c9c1e5c(uVar6 + 0x10 & 0xfffffff0);
  } while( true );
}


