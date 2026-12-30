// FUN_0c7a61a0 @ 0xc7a61a0  (thumb)

int FUN_0c7a61a0(int param_1,byte *param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  undefined4 uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  puVar17 = &uStack_48;
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    pbVar7 = *(byte **)(param_2 + 8);
  }
  else {
    pbVar7 = param_2 + 1;
  }
  piVar2 = (int *)FUN_0c7aea80(*(undefined4 *)(param_1 + 4),pbVar7);
  if ((piVar2 != (int *)0x0) && (*(int *)(*piVar2 + 8) != 0)) {
    return 1;
  }
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    uVar8 = *(uint *)(param_2 + 4);
    pbVar7 = *(byte **)(param_2 + 8);
  }
  else {
    pbVar7 = param_2 + 1;
    uVar8 = (uint)(*param_2 >> 1);
  }
  pbVar11 = pbVar7 + uVar8;
  do {
    if (pbVar7 == pbVar11) {
      return 0;
    }
    pbVar11 = pbVar11 + -1;
  } while (*pbVar11 != 0x2e);
  uVar14 = (int)pbVar11 - (int)pbVar7;
  iVar12 = uVar14 + 1;
  if (iVar12 == 0) {
    return 0;
  }
  if (uVar14 <= uVar8) {
    uVar8 = uVar14;
  }
  uVar16 = *(undefined4 *)(param_1 + 4);
  uVar9 = 0x2e;
  if (0xffffffef < uVar8) goto LAB_0c7a643a;
  if (uVar8 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar8 << 1));
    iVar12 = (int)&uStack_34 + 1;
    if (uVar8 != 0) goto LAB_0c7a6398;
  }
  else {
    uVar9 = uVar8 + 0x10 & 0xfffffff0;
    iVar12 = FUN_0c689664(uVar9);
    uStack_34 = uVar9 | 1;
    uStack_30 = uVar8;
    iStack_2c = iVar12;
LAB_0c7a6398:
    iVar12 = func_0x0c4c7d80(iVar12,pbVar7,uVar8);
  }
  *(undefined1 *)(iVar12 + uVar8) = 0;
  iVar12 = iStack_2c;
  if (-1 < (int)(uStack_34 << 0x1f)) {
    iVar12 = (int)&uStack_34 + 1;
  }
  piVar2 = (int *)FUN_0c7aea80(uVar16,iVar12);
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
  }
  if ((piVar2 == (int *)0x0) || (iVar12 = *(int *)(*piVar2 + 8), iVar12 == 0)) {
    return 0;
  }
  bVar1 = *param_2;
  uVar9 = (uint)bVar1;
  uVar14 = uVar14 + 1;
  if ((int)(uVar9 << 0x1f) < 0) {
    uVar8 = *(uint *)(param_2 + 4);
    if (uVar8 < uVar14) goto LAB_0c7a643a;
    pbVar7 = *(byte **)(param_2 + 8);
  }
  else {
    uVar8 = (uint)(bVar1 >> 1);
    if (bVar1 >> 1 < uVar14) goto LAB_0c7a643a;
    pbVar7 = param_2 + 1;
  }
  uVar8 = uVar8 - uVar14;
  if (0xffffffef < uVar8) {
LAB_0c7a643a:
    uVar16 = 0xc7a643f;
    iVar15 = heapcheck();
    iVar13 = iVar15;
    if (((iRam2013ce38 != 0) && (iVar13 = FUN_0c1bdb50(uVar9,iVar12,iRam2013ce38), iVar13 != 0)) &&
       (*(int *)(iVar13 + 0x1c) != 0)) {
      iVar13 = FUN_0c7a4218(iVar13,iVar15,uStack_48,*(int *)(iVar13 + 0x1c),uVar14,param_2,puVar17,
                            uVar16);
    }
    return iVar13;
  }
  if (uVar8 < 0xb) {
    uStack_40 = CONCAT31(uStack_40._1_3_,(char)uVar8 * '\x02');
    iVar12 = (int)&uStack_40 + 1;
    if (uVar8 == 0) goto LAB_0c7a6294;
  }
  else {
    uVar9 = uVar8 + 0x10 & 0xfffffff0;
    iVar12 = FUN_0c689664(uVar9);
    uStack_40 = uVar9 | 1;
    uStack_3c = uVar8;
    iStack_38 = iVar12;
  }
  func_0x0c4c7d80(iVar12,pbVar7 + uVar14,uVar8);
LAB_0c7a6294:
  uVar14 = uStack_40;
  iVar15 = 0;
  *(undefined1 *)(iVar12 + uVar8) = 0;
  iVar12 = *(int *)(*piVar2 + 0x14);
  iVar13 = *(int *)(*piVar2 + 0x18);
  if (0 < iVar12) {
    iVar12 = iVar12 * 3;
    uVar8 = uStack_40 & 1;
    uVar9 = uStack_40 & 1;
LAB_0c7a62f0:
    do {
      uVar16 = *(undefined4 *)(iVar13 + 4 + iVar15 * 4);
      uVar4 = func_0x0c4c85b0(uVar16);
      if (uVar4 < 0xb) {
        uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar4 << 1));
        iVar6 = (int)&uStack_34 + 1;
        if (uVar4 != 0) goto LAB_0c7a63c4;
      }
      else {
        uStack_44 = uVar4 + 0x10 & 0xfffffff0;
        iVar6 = FUN_0c689664(uStack_44);
        uStack_34 = uStack_44 | 1;
        uStack_30 = uVar4;
        iStack_2c = iVar6;
LAB_0c7a63c4:
        iVar6 = func_0x0c4c7d80(iVar6,uVar16,uVar4);
      }
      *(undefined1 *)(iVar6 + uVar4) = 0;
      iVar6 = iStack_2c;
      if ((int)(uStack_34 << 0x1f) < 0) {
        if (uVar8 == 0) {
          if (uStack_30 == (byte)uStack_40 >> 1) {
            iVar3 = (int)&uStack_40 + 1;
            goto LAB_0c7a62ce;
          }
        }
        else {
          iVar3 = iStack_38;
          if (uStack_3c == uStack_30) {
LAB_0c7a62ce:
            iVar3 = FUN_0c130b48(iStack_2c,iVar3);
            FUN_0c688864(iVar6,uStack_34 & 0xfffffffe);
            if (iVar3 != 0) goto LAB_0c7a62e8;
LAB_0c7a6346:
            iVar15 = 1;
            goto LAB_0c7a6348;
          }
        }
        iVar15 = iVar15 + 3;
        FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
        if (iVar12 == iVar15) break;
        goto LAB_0c7a62f0;
      }
      uVar4 = uStack_34 >> 1 & 0x7f;
      if (uVar9 == 0) {
        if (uVar4 == (byte)uStack_40 >> 1) {
          iVar6 = (int)&uStack_40 + 1;
          goto LAB_0c7a6326;
        }
      }
      else {
        iVar6 = iStack_38;
        if (uVar4 == uStack_3c) {
LAB_0c7a6326:
          if (uVar4 == 0) goto LAB_0c7a6346;
          pcVar5 = (char *)&uStack_34;
          pcVar10 = (char *)(iVar6 + -1);
          while( true ) {
            pcVar5 = pcVar5 + 1;
            pcVar10 = pcVar10 + 1;
            if (*pcVar5 != *pcVar10) break;
            if (iVar6 + (uVar4 - (int)pcVar10) + -1 == 0) goto LAB_0c7a6346;
          }
        }
      }
LAB_0c7a62e8:
      iVar15 = iVar15 + 3;
    } while (iVar12 != iVar15);
    iVar15 = 0;
  }
LAB_0c7a6348:
  if ((uVar14 & 1) == 0) {
    return iVar15;
  }
  FUN_0c688864(iStack_38,uStack_40 & 0xfffffffe);
  return iVar15;
}


