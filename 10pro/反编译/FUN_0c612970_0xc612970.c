// FUN_0c612970 @ 0xc612970  (thumb)

void FUN_0c612970(int param_1,int *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined8 *puVar12;
  bool bVar13;
  
  if (*(int *)(param_1 + 0x70) != 0) {
    uVar10 = *(uint *)(param_1 + 0xc);
    iVar8 = *(int *)(param_1 + 0x20);
    if ((*(ushort *)((int)param_2 + 0x22) & 6) == 0) {
      uVar6 = (uint)*(byte *)(*(int *)(*(int *)*param_2 + 0xc) + 7);
      if (uVar6 != 0) {
        uVar6 = (uint)*(byte *)(*(int *)(*(int *)*param_2 + 0xc) + 6) + param_2[6] + 1;
      }
      if (uVar10 < (uint)param_2[1]) {
        *(int *)(param_1 + 0xc) = param_2[1];
      }
    }
    else {
      uVar6 = 0;
    }
    if (*(int *)(param_1 + 0x70) << 0x1e < 0) {
      iVar11 = *param_2 + uVar6 * 0x10;
      *param_2 = iVar11;
      FUN_0c612710(param_1,1,0xffffffff,((uVar10 + param_3 * -0x10) - iVar11) * 0x1000 >> 0x10,
                   param_3);
      *param_2 = *param_2 + uVar6 * -0x10;
      uVar10 = *(int *)(param_1 + 0x20) + (uVar10 - iVar8);
    }
    iVar8 = param_2[2];
    bVar13 = -1 < (int)((uint)*(ushort *)(iVar8 + 0x22) << 0x1e);
    if (bVar13) {
      iVar8 = *(int *)(iVar8 + 0x10);
    }
    *(uint *)(param_1 + 0xc) = uVar10;
    if (bVar13) {
      *(int *)(param_1 + 0x18) = iVar8;
    }
  }
  *(int *)(param_1 + 0x14) = param_2[2];
  iVar8 = (int)(short)param_2[8];
  puVar2 = (undefined8 *)*param_2;
  if (iVar8 == 0) goto LAB_0c6129f0;
  if (iVar8 == 1) {
    if (param_3 == 0) {
      *(undefined1 *)(puVar2 + 1) = 0;
    }
    else {
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0xc) + param_3 * -0x10);
      uVar9 = puVar5[1];
      *(undefined4 *)puVar2 = *puVar5;
      *(undefined4 *)((int)puVar2 + 4) = uVar9;
      *(undefined1 *)(puVar2 + 1) = *(undefined1 *)(puVar5 + 2);
    }
    *(undefined8 **)(param_1 + 0xc) = puVar2 + 2;
    return;
  }
  iVar11 = param_3;
  if ((iVar8 == -1) || (iVar11 = iVar8, iVar8 + 1 < 0 == SCARRY4(iVar8,1))) {
    iVar7 = *(int *)(param_1 + 0xc);
    iVar8 = iVar11;
    if (param_3 < 1) {
LAB_0c612adc:
      iVar3 = 0;
      iVar8 = iVar11;
LAB_0c6129d6:
      if (iVar3 < iVar11) {
        puVar4 = puVar2 + iVar3 * 2;
        do {
          *(undefined1 *)(puVar4 + 1) = 0;
          puVar4 = puVar4 + 2;
        } while (puVar4 != puVar2 + iVar11 * 2);
      }
    }
    else {
LAB_0c6129a6:
      iVar3 = 0;
      puVar12 = (undefined8 *)(iVar7 + param_3 * -0x10);
      puVar4 = puVar2;
      do {
        *puVar4 = *puVar12;
        iVar3 = iVar3 + 1;
        puVar1 = puVar12 + 1;
        puVar12 = puVar12 + 2;
        *(undefined1 *)(puVar4 + 1) = *(undefined1 *)puVar1;
        if (param_3 <= iVar3) goto LAB_0c6129d6;
        puVar4 = puVar4 + 2;
      } while (iVar11 != iVar3);
    }
  }
  else {
    iVar7 = *(int *)(param_1 + 0x20);
    FUN_0c614648(param_1,puVar2,0);
    iVar11 = -3 - iVar8;
    puVar2 = (undefined8 *)((int)puVar2 + (*(int *)(param_1 + 0x20) - iVar7));
    if (iVar11 == -1) {
      if (0 < param_3) {
        iVar11 = param_3;
      }
      iVar7 = *(int *)(param_1 + 0xc);
      iVar8 = param_3;
      if (0 < param_3) goto LAB_0c6129a6;
    }
    else {
      iVar7 = *(int *)(param_1 + 0xc);
      if (param_3 < 1) goto LAB_0c612adc;
      iVar8 = iVar11;
      if (iVar11 != 0) goto LAB_0c6129a6;
    }
  }
  puVar2 = puVar2 + iVar8 * 2;
LAB_0c6129f0:
  *(undefined8 **)(param_1 + 0xc) = puVar2;
  return;
}


