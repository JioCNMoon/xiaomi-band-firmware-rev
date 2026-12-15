// FUN_0c3a2ca4 @ 0xc3a2ca4  (thumb)

int FUN_0c3a2ca4(uint param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  char *pcVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    pbVar8 = *(byte **)(param_2 + 8);
  }
  else {
    pbVar8 = param_2 + 1;
  }
  iVar3 = FUN_0c3a4528(*(undefined4 *)(param_1 + 4),pbVar8);
  if (iVar3 != 0) {
    return 1;
  }
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    uVar9 = *(uint *)(param_2 + 4);
    pbVar8 = *(byte **)(param_2 + 8);
  }
  else {
    pbVar8 = param_2 + 1;
    uVar9 = (uint)(*param_2 >> 1);
  }
  pbVar11 = pbVar8 + uVar9;
  do {
    if (pbVar8 == pbVar11) {
      return 0;
    }
    pbVar11 = pbVar11 + -1;
  } while (*pbVar11 != 0x2e);
  uVar13 = (int)pbVar11 - (int)pbVar8;
  if (uVar13 == 0xffffffff) {
    return 0;
  }
  if (uVar13 <= uVar9) {
    uVar9 = uVar13;
  }
  uVar16 = *(undefined4 *)(param_1 + 4);
  if (uVar9 < 0xfffffff0) {
    if (uVar9 < 0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar9 << 1));
      iVar3 = (int)&uStack_34 + 1;
      if (uVar9 != 0) goto LAB_0c3a2f14;
    }
    else {
      uVar15 = uVar9 + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c9c1e5c(uVar15);
      uStack_34 = uVar15 | 1;
      uStack_30 = uVar9;
      iStack_2c = iVar3;
LAB_0c3a2f14:
      iVar3 = func_0x0c595c58(iVar3,pbVar8,uVar9);
    }
    *(undefined1 *)(iVar3 + uVar9) = 0;
    iVar3 = iStack_2c;
    if (-1 < (int)(uStack_34 << 0x1f)) {
      iVar3 = (int)&uStack_34 + 1;
    }
    pbVar8 = (byte *)FUN_0c3a4528(uVar16,iVar3);
    if ((int)(uStack_34 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
    }
    if (pbVar8 == (byte *)0x0) {
      return 0;
    }
    bVar1 = *param_2;
    uVar13 = uVar13 + 1;
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      param_1 = (uint)(bVar1 >> 1);
      if (uVar13 <= bVar1 >> 1) {
        param_2 = param_2 + 1;
        goto LAB_0c3a2d68;
      }
      goto LAB_0c3a2ece;
    }
    param_1 = *(uint *)(param_2 + 4);
    if (param_1 < uVar13) goto LAB_0c3a2ece;
    param_2 = *(byte **)(param_2 + 8);
LAB_0c3a2d68:
    param_1 = param_1 - uVar13;
    if (0xffffffef < param_1) goto LAB_0c3a2ece;
    if (10 < param_1) goto LAB_0c3a2ed2;
    uStack_40 = CONCAT31(uStack_40._1_3_,(char)param_1 * '\x02');
    iVar3 = (int)&uStack_40 + 1;
    if (param_1 == 0) goto LAB_0c3a2d86;
  }
  else {
LAB_0c3a2ece:
    FUN_0ca47fd4();
LAB_0c3a2ed2:
    uVar9 = param_1 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c9c1e5c(uVar9);
    uStack_40 = uVar9 | 1;
    uStack_3c = param_1;
    iStack_38 = iVar3;
  }
  iVar3 = func_0x0c595c58(iVar3,param_2 + uVar13,param_1);
LAB_0c3a2d86:
  uVar9 = uStack_40;
  iVar14 = 0;
  *(undefined1 *)(iVar3 + param_1) = 0;
  iVar3 = *(int *)(pbVar8 + 0x18);
  if (0 < *(int *)(pbVar8 + 0x14)) {
    iVar2 = *(int *)(pbVar8 + 0x14) * 3;
    uVar13 = uStack_40 & 1;
    uVar15 = uStack_40 & 1;
LAB_0c3a2dd8:
    do {
      uVar16 = *(undefined4 *)(iVar3 + 4 + iVar14 * 4);
      uVar5 = func_0x0c5975d8(uVar16);
      if (uVar5 < 0xb) {
        uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar5 << 1));
        iVar7 = (int)&uStack_34 + 1;
        if (uVar5 != 0) goto LAB_0c3a2e78;
      }
      else {
        uVar12 = uVar5 + 0x10 & 0xfffffff0;
        iVar7 = FUN_0c9c1e5c(uVar12);
        uStack_34 = uVar12 | 1;
        uStack_30 = uVar5;
        iStack_2c = iVar7;
LAB_0c3a2e78:
        iVar7 = func_0x0c595c58(iVar7,uVar16,uVar5);
      }
      *(undefined1 *)(iVar7 + uVar5) = 0;
      iVar7 = iStack_2c;
      if ((int)(uStack_34 << 0x1f) < 0) {
        if (uVar13 == 0) {
          if (uStack_30 == (byte)uStack_40 >> 1) {
            iVar4 = (int)&uStack_40 + 1;
            goto LAB_0c3a2db8;
          }
        }
        else {
          iVar4 = iStack_38;
          if (uStack_3c == uStack_30) {
LAB_0c3a2db8:
            iVar4 = FUN_0ca4ed90(iStack_2c,iVar4);
            FUN_0c9c1eac(iVar7,uStack_34 & 0xfffffffe);
            if (iVar4 != 0) goto LAB_0c3a2dd2;
LAB_0c3a2e2e:
            iVar14 = 1;
            goto LAB_0c3a2e30;
          }
        }
        iVar14 = iVar14 + 3;
        FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
        if (iVar2 == iVar14) break;
        goto LAB_0c3a2dd8;
      }
      uVar5 = uStack_34 >> 1 & 0x7f;
      if (uVar15 == 0) {
        if (uVar5 == (byte)uStack_40 >> 1) {
          iVar7 = (int)&uStack_40 + 1;
          goto LAB_0c3a2e0e;
        }
      }
      else {
        iVar7 = iStack_38;
        if (uVar5 == uStack_3c) {
LAB_0c3a2e0e:
          if (uVar5 == 0) goto LAB_0c3a2e2e;
          pcVar6 = (char *)&uStack_34;
          pcVar10 = (char *)(iVar7 + -1);
          while( true ) {
            pcVar6 = pcVar6 + 1;
            pcVar10 = pcVar10 + 1;
            if (*pcVar6 != *pcVar10) break;
            if (iVar7 + (uVar5 - (int)pcVar10) + -1 == 0) goto LAB_0c3a2e2e;
          }
        }
      }
LAB_0c3a2dd2:
      iVar14 = iVar14 + 3;
    } while (iVar2 != iVar14);
    iVar14 = 0;
  }
LAB_0c3a2e30:
  if ((uVar9 & 1) == 0) {
    return iVar14;
  }
  FUN_0c9c1eac(iStack_38,uStack_40 & 0xfffffffe);
  return iVar14;
}


