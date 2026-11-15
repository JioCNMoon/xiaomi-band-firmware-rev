// it_IT @ 0xc1c2964  (thumb)

void it_IT(ushort *param_1,int param_2,short *param_3,int param_4)

{
  code *pcVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  ushort *puVar15;
  bool bVar16;
  uint uStack_2c;
  
  if (param_2 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc1c2c36);
    (*pcVar1)();
  }
  iVar11 = *(int *)(param_2 + 4);
  if (-1 < *(int *)(iVar11 + 0x1c) << 0x1b) {
    return;
  }
  iVar12 = *(int *)(iVar11 + 8);
  puVar15 = param_1;
  if (iVar12 == 0) {
    uStack_2c = 0xf;
    uVar13 = 0;
  }
  else {
    uStack_2c = *(byte *)(iVar12 + 0x19) & 0xf;
    uVar13 = ((uint)*(byte *)(iVar12 + 0x18) << 0x1a) >> 0x1e;
    if ((*(byte *)(iVar12 + 0x18) & 0x30) != 0) {
      puVar15 = (ushort *)(param_2 + 0x14);
    }
  }
  uVar6 = func_0x0c45980e(iVar11);
  uVar4 = func_0x0c45983a(iVar11);
  uVar5 = *(ushort *)(iVar11 + 0x16);
  sVar9 = (short)uVar6;
  uVar3 = *(ushort *)(iVar11 + 0x1a);
  uVar10 = (uint)(short)(((uVar5 - param_3[1]) + sVar9) - puVar15[1]);
  sVar8 = (param_3[1] - uVar3) + uVar4 + puVar15[3];
  if ((int)uVar10 < 0) {
    if (0 < sVar8) {
      uVar10 = (uint)-sVar8;
      iVar12 = delay_btn_event_cb(iVar11);
      if (-1 < (int)(iVar12 + uVar10)) goto LAB_0c1c2a12;
    }
LAB_0c1c2a10:
    uVar10 = 0;
  }
  else if (((-1 < sVar8) || (uVar10 == 0)) || (iVar12 = FUN_0c1bbd02(iVar11), iVar12 < (int)uVar10))
  goto LAB_0c1c2a10;
LAB_0c1c2a12:
  if (uVar13 == 2) {
    sVar9 = *(short *)(iVar11 + 0x1a) - uVar4;
    uVar5 = puVar15[3];
LAB_0c1c2a2a:
    uVar10 = (uint)(short)(sVar9 - uVar5);
  }
  else if (uVar13 == 3) {
    iVar7 = (((uVar3 + 1) - (uint)uVar5) - (uVar6 & 0xffff)) - (uint)uVar4;
    iVar12 = (puVar15[3] + 1) - (uint)puVar15[1];
    uVar10 = (uint)(short)((((sVar9 + *(short *)(iVar11 + 0x16)) - puVar15[1]) +
                           (short)((int)(short)iVar7 - (iVar7 * 0x10000 >> 0x1f) >> 1)) -
                          (short)((int)(short)iVar12 - (iVar12 * 0x10000 >> 0x1f) >> 1));
  }
  else if (uVar13 == 1) {
    sVar9 = *(short *)(iVar11 + 0x16) + sVar9;
    uVar5 = puVar15[1];
    goto LAB_0c1c2a2a;
  }
  if (*(int *)(iVar11 + 8) == 0) {
    uVar13 = 0;
  }
  else {
    bVar2 = *(byte *)(*(int *)(iVar11 + 8) + 0x18);
    uVar13 = ((uint)bVar2 << 0x1c) >> 0x1e;
    if ((bVar2 & 0xc) != 0) {
      param_1 = (ushort *)(param_2 + 0x14);
    }
  }
  uVar6 = func_0x0c4597b6(iVar11);
  uVar5 = func_0x0c4597e2(iVar11);
  sVar9 = (short)uVar6;
  uVar14 = (uint)(short)(((*(short *)(iVar11 + 0x14) - *param_3) + sVar9) - *param_1);
  sVar8 = (*param_3 - *(short *)(iVar11 + 0x18)) + uVar5 + param_1[2];
  if ((int)uVar14 < 0) {
    if (0 < sVar8) {
      uVar14 = (uint)-sVar8;
      iVar12 = func_0x0c1c0824(iVar11);
      if (-1 < (int)(iVar12 + uVar14)) goto LAB_0c1c2a9a;
    }
  }
  else if (((sVar8 < 0) && (uVar14 != 0)) &&
          (iVar12 = interconnect_state_set(iVar11), (int)uVar14 <= iVar12)) goto LAB_0c1c2a9a;
  uVar14 = 0;
LAB_0c1c2a9a:
  uVar3 = *(ushort *)(iVar11 + 0x14);
  if (uVar13 == 2) {
    uVar14 = (uint)(short)((*(ushort *)(iVar11 + 0x18) - uVar5) - param_1[2]);
  }
  else if (uVar13 == 3) {
    iVar12 = (((*(ushort *)(iVar11 + 0x18) + 1) - (uint)uVar3) - (uVar6 & 0xffff)) - (uint)uVar5;
    iVar7 = (param_1[2] + 1) - (uint)*param_1;
    uVar14 = (uint)(short)((((sVar9 + uVar3) - *param_1) +
                           (short)((int)(short)iVar12 - (iVar12 * 0x10000 >> 0x1f) >> 1)) -
                          (short)((int)(short)iVar7 - (iVar7 * 0x10000 >> 0x1f) >> 1));
  }
  else if (uVar13 == 1) {
    uVar14 = (uint)(short)((uVar3 + sVar9) - *param_1);
  }
  iVar12 = func_0x0c1d8710(iVar11,&UNK_0c2424a1);
  iVar7 = func_0x0c1d8710(iVar11,&UNK_0c240b6f);
  if (((iVar12 == 0) && (iVar7 == 0)) || (iVar12 = FUN_0c1c0ad4(iVar11,10,0), iVar12 == 1)) {
    if (-1 < (int)(uStack_2c << 0x1f)) {
      uVar14 = uVar14 & ~((int)uVar14 >> 0x1f);
    }
    if (-1 < (int)(uStack_2c << 0x1e)) {
      uVar14 = uVar14 & (int)uVar14 >> 0x1f;
    }
    if (-1 < (int)(uStack_2c << 0x1d)) {
      uVar10 = uVar10 & ~((int)uVar10 >> 0x1f);
    }
    if (-1 < (int)(uStack_2c << 0x1c)) {
      uVar10 = uVar10 & (int)uVar10 >> 0x1f;
    }
    bVar16 = param_4 != 0;
    uVar13 = uVar14;
    if (!bVar16) {
      uVar13 = 0;
    }
    uVar6 = uVar13;
    if (bVar16) {
      uVar6 = uVar10;
    }
    sVar8 = (short)uVar6;
    if (!bVar16) {
      sVar8 = 0;
    }
    *param_3 = *param_3 + (short)uVar13;
    param_3[1] = param_3[1] + sVar8;
    FUN_0c1c24bc(iVar11,uVar14,uVar10,param_4);
  }
  return;
}


