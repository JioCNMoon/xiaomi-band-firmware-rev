// FUN_0c36eaec @ 0xc36eaec  (thumb)

void FUN_0c36eaec(byte *param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  undefined4 uStack_48;
  uint uStack_44;
  int iStack_40;
  uint *puStack_3c;
  uint *puStack_38;
  int iStack_34;
  uint *puStack_30;
  uint *puStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  bVar1 = *param_1;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    if (0xd < *(uint *)(param_1 + 4)) {
      uVar8 = *(uint *)(param_1 + 4) - 0xe;
      if (uVar8 < 0xfffffff0) {
        param_1 = (byte *)(*(int *)(param_1 + 8) + 0xe);
        if (uVar8 < 0xb) goto LAB_0c36eb1c;
LAB_0c36edcc:
        uVar12 = uVar8 + 0x10 & 0xfffffff0;
        iVar6 = FUN_0c689664(uVar12);
        uStack_48 = uVar12 | 1;
        uStack_44 = uVar8;
        iStack_40 = iVar6;
LAB_0c36ede6:
        iVar6 = func_0x0c4c7d80(iVar6,param_1,uVar8);
        goto LAB_0c36eb28;
      }
    }
  }
  else if (0x1b < bVar1) {
    uVar8 = (bVar1 >> 1) - 0xe;
    param_1 = param_1 + 0xf;
    if (10 < uVar8) goto LAB_0c36edcc;
LAB_0c36eb1c:
    uStack_48 = CONCAT31(uStack_48._1_3_,(char)(uVar8 << 1));
    iVar6 = (int)&uStack_48 + 1;
    if (uVar8 != 0) goto LAB_0c36ede6;
LAB_0c36eb28:
    *(undefined1 *)(iVar6 + uVar8) = 0;
    uStack_24 = 0x2f02;
    FUN_0c36f8d0(&puStack_3c,&uStack_48,&uStack_24);
    if ((int)(uStack_24 << 0x1f) < 0) {
      FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
    }
    if (puStack_38 != puStack_3c) {
      uStack_24 = 0x5f02;
      FUN_0c36f8d0(&puStack_30,puStack_38 + -3,&uStack_24);
      if ((int)(uStack_24 << 0x1f) < 0) {
        FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
      }
      if ((int)((uint)(byte)*puStack_30 << 0x1f) < 0) {
        pbVar3 = (byte *)puStack_30[2];
      }
      else {
        pbVar3 = (byte *)((int)puStack_30 + 1);
      }
      uVar4 = FUN_0c12c2f0(pbVar3,0,10);
      *param_2 = uVar4;
      piVar5 = (int *)FUN_0c1245bc();
      if (*piVar5 == 0x22) {
        if ((int)((uint)(byte)*puStack_30 << 0x1f) < 0) {
          pbVar3 = (byte *)puStack_30[2];
        }
        else {
          pbVar3 = (byte *)((int)puStack_30 + 1);
        }
        FUN_0c130d20(3,0x2cb718ec,0x2cb71484,pbVar3);
      }
      if ((int)((uint)(byte)puStack_30[3] << 0x1f) < 0) {
        pbVar3 = (byte *)puStack_30[5];
      }
      else {
        pbVar3 = (byte *)((int)puStack_30 + 0xd);
      }
      uVar8 = sgateway(pbVar3,0,10);
      *(byte *)((int)param_2 + 6) = *(byte *)((int)param_2 + 6) & 3 | (byte)((uVar8 & 0x3f) << 2);
      piVar5 = (int *)FUN_0c1245bc();
      if (*piVar5 == 0x22) {
        if ((int)((uint)(byte)puStack_30[3] << 0x1f) < 0) {
          pbVar3 = (byte *)puStack_30[5];
        }
        else {
          pbVar3 = (byte *)((int)puStack_30 + 0xd);
        }
        FUN_0c130d20(3,0x2cb71900,0x2cb71484,pbVar3);
      }
      if ((int)((uint)(byte)puStack_30[6] << 0x1f) < 0) {
        pbVar3 = (byte *)puStack_30[8];
      }
      else {
        pbVar3 = (byte *)((int)puStack_30 + 0x19);
      }
      uVar4 = sgateway(pbVar3,0,10);
      *(undefined4 *)((int)param_2 + 7) = uVar4;
      piVar5 = (int *)FUN_0c1245bc();
      if (*piVar5 == 0x22) {
        if ((int)((uint)(byte)puStack_30[3] << 0x1f) < 0) {
          pbVar3 = (byte *)puStack_30[5];
        }
        else {
          pbVar3 = (byte *)((int)puStack_30 + 0xd);
        }
        FUN_0c130d20(3,0x2cb71900,0x2cb71484,pbVar3);
      }
      puVar7 = puStack_30 + 9;
      if ((int)((uint)(byte)puStack_30[9] << 0x1f) < 0) {
        uVar8 = puStack_30[10];
      }
      else {
        uVar8 = (uint)(byte)((byte)puStack_30[9] >> 1);
      }
      if (uVar8 == 6) goto LAB_0c36eef0;
      goto joined_r0x0c36ebfc;
    }
    goto LAB_0c36ed74;
  }
LAB_0c36eeec:
  puVar7 = (uint *)heapcheck();
LAB_0c36eef0:
  iVar6 = FUN_0c15da8c(puVar7,0,0xffffffff,0x2cbb0254,6);
  if (iVar6 == 0) {
    *(byte *)((int)param_2 + 6) = *(byte *)((int)param_2 + 6) & 0xfc;
  }
  else {
    puVar7 = puStack_30 + 9;
    if ((int)((uint)(byte)puStack_30[9] << 0x1f) < 0) {
      uVar8 = puStack_30[10];
    }
    else {
      uVar8 = (uint)(byte)((byte)puStack_30[9] >> 1);
    }
    if (uVar8 == 6) {
      iVar6 = FUN_0c15da8c(puVar7,0,0xffffffff,0x2cb7cdb8,6);
      if (iVar6 == 0) {
        *(byte *)((int)param_2 + 6) = *(byte *)((int)param_2 + 6) & 0xfc | 1;
        goto LAB_0c36ec36;
      }
      puVar7 = puStack_30 + 9;
      if ((int)((uint)(byte)puStack_30[9] << 0x1f) < 0) {
        uVar8 = puStack_30[10];
      }
      else {
        uVar8 = (uint)(byte)((byte)puStack_30[9] >> 1);
      }
    }
joined_r0x0c36ebfc:
    if (uVar8 == 3) {
      iVar6 = FUN_0c15da8c(puVar7,0,0xffffffff,0x2cb38000,3);
      if (iVar6 == 0) {
        *(byte *)((int)param_2 + 6) = *(byte *)((int)param_2 + 6) & 0xfc | 2;
        goto LAB_0c36ec36;
      }
      puVar7 = puStack_30 + 9;
      if ((int)((uint)(byte)puStack_30[9] << 0x1f) < 0) {
        uVar8 = puStack_30[10];
      }
      else {
        uVar8 = (uint)(byte)((byte)puStack_30[9] >> 1);
      }
    }
    if ((uVar8 == 5) && (iVar6 = FUN_0c15da8c(puVar7,0,0xffffffff,0x2cb7ffa8,5), iVar6 == 0)) {
      *(byte *)((int)param_2 + 6) = *(byte *)((int)param_2 + 6) | 3;
    }
  }
LAB_0c36ec36:
  if ((int)((uint)(byte)puStack_30[0xc] << 0x1f) < 0) {
    if (puStack_30[0xd] == 0) goto LAB_0c36eeec;
    uVar8 = puStack_30[0xd] - 1;
    pbVar3 = (byte *)(puStack_30[0xe] + 1);
    if (0xffffffef < uVar8) goto LAB_0c36eeec;
    if (10 < uVar8) goto LAB_0c36ee3a;
LAB_0c36ec5e:
    uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar8 << 1));
    iVar6 = (int)&uStack_24 + 1;
    if (uVar8 != 0) goto LAB_0c36ee54;
  }
  else {
    uVar8 = (uint)(byte)((byte)puStack_30[0xc] >> 1);
    if (uVar8 == 0) goto LAB_0c36eeec;
    uVar8 = uVar8 - 1;
    pbVar3 = (byte *)((int)puStack_30 + 0x32);
    if (uVar8 < 0xb) goto LAB_0c36ec5e;
LAB_0c36ee3a:
    uVar12 = uVar8 + 0x10 & 0xfffffff0;
    iVar6 = FUN_0c689664(uVar12);
    uStack_24 = uVar12 | 1;
    uStack_20 = uVar8;
    iStack_1c = iVar6;
LAB_0c36ee54:
    iVar6 = func_0x0c4c7d80(iVar6,pbVar3,uVar8);
  }
  *(undefined1 *)(iVar6 + uVar8) = 0;
  iVar6 = iStack_1c;
  if (-1 < (int)(uStack_24 << 0x1f)) {
    iVar6 = (int)&uStack_24 + 1;
  }
  uVar2 = sgateway(iVar6,0,10);
  *(undefined1 *)((int)param_2 + 5) = uVar2;
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
  }
  piVar5 = (int *)FUN_0c1245bc();
  if (*piVar5 == 0x22) {
    if ((int)((uint)(byte)puStack_30[9] << 0x1f) < 0) {
      pbVar3 = (byte *)puStack_30[0xb];
    }
    else {
      pbVar3 = (byte *)((int)puStack_30 + 0x25);
    }
    FUN_0c130d20(3,0x2cb7191c,0x2cb71484,pbVar3);
  }
  puVar11 = puStack_30;
  puVar7 = puStack_2c;
  puVar10 = puStack_2c;
  if (puStack_30 != (uint *)0x0) {
    while (puVar9 = puVar7, puVar11 != puVar7) {
      while (puVar7 = puVar9 + -3, puVar10 = puStack_30, (int)((uint)(byte)*puVar7 << 0x1f) < 0) {
        FUN_0c688864(puVar9[-1],*puVar7 & 0xfffffffe);
        puVar10 = puStack_30;
        puVar9 = puVar7;
        if (puVar11 == puVar7) goto LAB_0c36ecd4;
      }
    }
LAB_0c36ecd4:
    puStack_2c = puVar11;
    FUN_0c688864(puVar10,iStack_28 - (int)puVar10);
  }
  if ((int)puStack_38 - (int)puStack_3c != 0x24) goto LAB_0c36ed74;
  if ((int)((uint)(byte)puStack_3c[3] << 0x1f) < 0) {
    if (puStack_3c[4] != 0) {
      uVar8 = puStack_3c[4] - 1;
      if (uVar8 < 0xfffffff0) {
        pbVar3 = (byte *)(puStack_3c[5] + 1);
        goto LAB_0c36ecfc;
      }
    }
    goto LAB_0c36eeec;
  }
  uVar8 = (uint)(byte)((byte)puStack_3c[3] >> 1);
  if (uVar8 == 0) goto LAB_0c36eeec;
  pbVar3 = (byte *)((int)puStack_3c + 0xe);
  uVar8 = uVar8 - 1;
LAB_0c36ecfc:
  if (uVar8 < 0xb) {
    uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar8 << 1));
    iVar6 = (int)&uStack_24 + 1;
    if (uVar8 != 0) goto LAB_0c36ef8c;
  }
  else {
    uVar12 = uVar8 + 0x10 & 0xfffffff0;
    iVar6 = FUN_0c689664(uVar12);
    uStack_24 = uVar12 | 1;
    uStack_20 = uVar8;
    iStack_1c = iVar6;
LAB_0c36ef8c:
    iVar6 = func_0x0c4c7d80(iVar6,pbVar3,uVar8);
  }
  *(undefined1 *)(iVar6 + uVar8) = 0;
  iVar6 = iStack_1c;
  if (-1 < (int)(uStack_24 << 0x1f)) {
    iVar6 = (int)&uStack_24 + 1;
  }
  uVar2 = sgateway(iVar6,0,10);
  *(undefined1 *)(param_2 + 1) = uVar2;
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
  }
  piVar5 = (int *)FUN_0c1245bc();
  if (*piVar5 == 0x22) {
    if ((int)((uint)(byte)puStack_3c[3] << 0x1f) < 0) {
      pbVar3 = (byte *)puStack_3c[5];
    }
    else {
      pbVar3 = (byte *)((int)puStack_3c + 0xd);
    }
    FUN_0c130d20(3,0x2cb71930,0x2cb71484,pbVar3);
  }
  iVar6 = FUN_0c15d314(puStack_3c + 3,0x6e,0);
  if (iVar6 != -1) {
    *(char *)(param_2 + 1) = -*(char *)(param_2 + 1);
  }
LAB_0c36ed74:
  puVar10 = puStack_3c;
  puVar7 = puStack_38;
  if (puStack_3c != (uint *)0x0) {
    while (puVar11 = puVar7, puVar7 != puVar10) {
      while (puVar7 = puVar11 + -3, (int)((uint)(byte)*puVar7 << 0x1f) < 0) {
        FUN_0c688864(puVar11[-1],*puVar7 & 0xfffffffe);
        puVar11 = puVar7;
        if (puVar7 == puVar10) goto LAB_0c36ed8c;
      }
    }
LAB_0c36ed8c:
    FUN_0c688864(puStack_3c,iStack_34 - (int)puStack_3c);
  }
  if (-1 < (int)(uStack_48 << 0x1f)) {
    return;
  }
  FUN_0c688864(iStack_40,uStack_48 & 0xfffffffe);
  return;
}


