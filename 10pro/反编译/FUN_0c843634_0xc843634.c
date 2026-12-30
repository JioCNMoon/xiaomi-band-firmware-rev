// FUN_0c843634 @ 0xc843634  (thumb)

undefined4 * FUN_0c843634(undefined4 *param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  byte *pbVar15;
  int iVar16;
  uint *puVar17;
  byte *pbVar18;
  uint *puVar19;
  uint *puVar20;
  uint uVar21;
  undefined4 uStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uVar12 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  bVar1 = *param_2;
  do {
    uVar10 = uVar12;
    while( true ) {
      if ((bVar1 & 1) == 0) {
        uVar3 = (uint)(*param_2 >> 1);
        if (*param_2 >> 1 <= uVar10) {
          uVar10 = uVar12;
          if (uVar3 <= uVar12) goto LAB_0c8438a0;
          pbVar18 = param_2 + uVar12;
          goto LAB_0c843926;
        }
        bVar2 = (param_2 + 1)[uVar10];
        pbVar18 = param_2 + 1;
      }
      else {
        uVar3 = *(uint *)(param_2 + 4);
        if (uVar3 <= uVar10) {
          uVar8 = uVar3;
          if (uVar3 <= uVar12) goto LAB_0c843882;
          pcVar9 = (char *)(*(int *)(param_2 + 8) + (uVar12 - 1));
          goto LAB_0c843868;
        }
        pbVar18 = *(byte **)(param_2 + 8);
        bVar2 = pbVar18[uVar10];
      }
      pbVar15 = pbVar18 + uVar10;
      if (bVar2 == param_3) break;
      uVar10 = uVar10 + 1;
    }
    uVar8 = uVar10;
    if (uVar12 < uVar10) {
      pbVar7 = pbVar18 + (uVar12 - 1);
      do {
        pbVar7 = pbVar7 + 1;
        if (*pbVar7 != 0x20) break;
        uVar12 = uVar12 + 1;
      } while (uVar10 != uVar12);
    }
    do {
      uVar21 = uVar8;
      if (uVar21 <= uVar12) break;
      pbVar15 = pbVar15 + -1;
      uVar8 = uVar21 - 1;
    } while (*pbVar15 == 0x20);
    if (uVar3 < uVar12) goto LAB_0c843b52;
    uVar8 = uVar3 - uVar12;
    if (uVar21 - uVar12 <= uVar3 - uVar12) {
      uVar8 = uVar21 - uVar12;
    }
    if (0xffffffef < uVar8) goto LAB_0c843b52;
    if (uVar8 < 0xb) {
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar8 << 1));
      uVar3 = (int)&uStack_40 + 1;
      if (uVar8 != 0) goto LAB_0c843a8a;
    }
    else {
      uVar21 = uVar8 + 0x10 & 0xfffffff0;
      uVar3 = FUN_0c689664(uVar21);
      uStack_40 = uVar21 | 1;
      uStack_3c = uVar8;
      uStack_38 = uVar3;
LAB_0c843a8a:
      uVar3 = func_0x0c4c7d80(uVar3,pbVar18 + uVar12,uVar8);
    }
    *(undefined1 *)(uVar3 + uVar8) = 0;
    puVar13 = (uint *)param_1[1];
    if (puVar13 < (uint *)param_1[2]) {
      if (puVar13 == (uint *)0x0) {
        param_1[1] = 0xc;
        goto LAB_0c84383e;
      }
      *puVar13 = uStack_40;
      puVar13[1] = uStack_3c;
      puVar13[2] = uStack_38;
      param_1[1] = puVar13 + 3;
    }
    else {
      puVar19 = (uint *)*param_1;
      iVar16 = (int)puVar13 - (int)puVar19;
      uVar12 = (iVar16 >> 2) * -0x55555555 + 1;
      if (0x15555555 < uVar12) goto LAB_0c843b52;
      uVar3 = (int)param_1[2] - (int)puVar19;
      iVar6 = (int)uVar3 >> 2;
      if (uVar3 < 0x7fffffed) {
        if ((uint)(iVar6 * 0x55555556) < uVar12) {
          iVar6 = iVar16 + 0xc;
          goto LAB_0c843a32;
        }
        if (iVar6 * 0x55555556 != 0) {
          iVar6 = iVar6 << 3;
          goto LAB_0c843a32;
        }
        iVar4 = 0;
        iVar6 = 0;
      }
      else {
        iVar6 = -4;
LAB_0c843a32:
        iVar4 = FUN_0c689664(iVar6);
        puVar19 = (uint *)*param_1;
        puVar13 = (uint *)param_1[1];
        iVar6 = iVar4 + iVar6;
      }
      puVar20 = (uint *)(iVar4 + iVar16);
      if (puVar20 != (uint *)0x0) {
        *puVar20 = uStack_40;
        puVar20[1] = uStack_3c;
        puVar20[2] = uStack_38;
        uStack_40 = 0;
        uStack_3c = 0;
        uStack_38 = 0;
      }
      puVar14 = puVar13;
      puVar17 = puVar20;
      if (puVar13 == puVar19) {
        *param_1 = puVar20;
        param_1[1] = puVar20 + 3;
        iVar16 = param_1[2];
        param_1[2] = iVar6;
LAB_0c843b20:
        if (puVar19 != (uint *)0x0) goto LAB_0c84382e;
      }
      else {
        do {
          puVar11 = puVar14 + -3;
          uVar12 = *puVar11;
          uVar3 = puVar14[-2];
          uVar8 = puVar14[-1];
          puVar14[-3] = 0;
          puVar17[-3] = uVar12;
          puVar17[-2] = uVar3;
          puVar17[-1] = uVar8;
          puVar14[-2] = 0;
          puVar14[-1] = 0;
          puVar14 = puVar11;
          puVar17 = puVar17 + -3;
        } while (puVar19 != puVar11);
        iVar4 = -0xc - (int)puVar19;
        puVar19 = (uint *)*param_1;
        puVar14 = (uint *)param_1[1];
        iVar16 = param_1[2];
        *param_1 = puVar20 + ((((uint)((int)puVar13 + iVar4) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) *
                             -3;
        param_1[1] = puVar20 + 3;
        param_1[2] = iVar6;
        if (puVar19 == puVar14) goto LAB_0c843b20;
        do {
          while (puVar13 = puVar14 + -3, (int)((uint)(byte)*puVar13 << 0x1f) < 0) {
            FUN_0c688864(puVar14[-1],*puVar13 & 0xfffffffe);
            puVar14 = puVar13;
            if (puVar13 == puVar19) goto LAB_0c84382e;
          }
          puVar14 = puVar13;
        } while (puVar13 != puVar19);
LAB_0c84382e:
        FUN_0c688864(puVar19,iVar16 - (int)puVar19);
      }
LAB_0c84383e:
      if (((byte)uStack_40 & 1) != 0) {
        FUN_0c688864(uStack_38,uStack_40 & 0xfffffffe);
      }
    }
    bVar1 = *param_2;
    uVar12 = uVar10 + 1;
  } while( true );
  while (uVar12 = uVar12 + 1, uVar10 = uVar3, uVar3 != uVar12) {
LAB_0c843926:
    pbVar18 = pbVar18 + 1;
    uVar10 = uVar12;
    if (*pbVar18 != 0x20) break;
  }
LAB_0c8438a0:
  pbVar18 = param_2 + uVar3 + 1;
  uVar12 = uVar3;
  do {
    uVar21 = uVar12;
    if (uVar21 <= uVar10) break;
    pbVar18 = pbVar18 + -1;
    uVar12 = uVar21 - 1;
  } while (*pbVar18 == 0x20);
  uVar21 = uVar21 - uVar10;
  if (uVar3 < uVar10) goto LAB_0c843b52;
  param_2 = param_2 + 1;
  uVar8 = uVar3;
  uVar12 = uVar10;
  goto LAB_0c8438c8;
  while (uVar8 = uVar12 + 1, uVar12 = uVar8, uVar8 != uVar3) {
LAB_0c843868:
    pcVar9 = pcVar9 + 1;
    uVar8 = uVar3;
    if (*pcVar9 != ' ') goto LAB_0c843882;
  }
  uVar10 = uVar3;
  if ((bVar1 & 1) == 0) goto LAB_0c8438a0;
LAB_0c843882:
  do {
    uVar21 = uVar3;
    if (uVar21 <= uVar12) break;
    uVar3 = uVar21 - 1;
  } while (*(char *)(*(int *)(param_2 + 8) + (uVar21 - 1)) == ' ');
  uVar21 = uVar21 - uVar12;
  if (uVar8 < uVar12) goto LAB_0c843b52;
  param_2 = *(byte **)(param_2 + 8);
LAB_0c8438c8:
  if (uVar8 - uVar12 <= uVar21) {
    uVar21 = uVar8 - uVar12;
  }
  if (0xffffffef < uVar21) goto LAB_0c843b52;
  if (uVar21 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar21 << 1));
    uVar10 = (int)&uStack_34 + 1;
    if (uVar21 != 0) goto LAB_0c843ab4;
  }
  else {
    uVar3 = uVar21 + 0x10 & 0xfffffff0;
    uVar10 = FUN_0c689664(uVar3);
    uStack_34 = uVar3 | 1;
    uStack_30 = uVar21;
    uStack_2c = uVar10;
LAB_0c843ab4:
    func_0x0c4c7d80(uVar10,param_2 + uVar12,uVar21);
  }
  puVar19 = (uint *)param_1[1];
  puVar13 = (uint *)param_1[2];
  *(undefined1 *)(uVar10 + uVar21) = 0;
  if (puVar19 < puVar13) {
    if (puVar19 != (uint *)0x0) {
      *puVar19 = uStack_34;
      puVar19[1] = uStack_30;
      puVar19[2] = uStack_2c;
      param_1[1] = puVar19 + 3;
      return param_1;
    }
    param_1[1] = 0xc;
    goto LAB_0c843a12;
  }
  puVar20 = (uint *)*param_1;
  iVar16 = (int)puVar19 - (int)puVar20;
  uVar12 = (iVar16 >> 2) * -0x55555555 + 1;
  if (0x15555555 < uVar12) {
LAB_0c843b52:
    puVar5 = (undefined4 *)heapcheck();
    puVar5 = (undefined4 *)aod_alarm_cb(*puVar5);
    return puVar5;
  }
  uVar10 = (int)puVar13 - (int)puVar20;
  iVar6 = (int)uVar10 >> 2;
  if (uVar10 < 0x7fffffed) {
    if ((uint)(iVar6 * 0x55555556) < uVar12) {
      iVar6 = iVar16 + 0xc;
      goto LAB_0c843ac6;
    }
    if (iVar6 * 0x55555556 != 0) {
      iVar6 = iVar6 << 3;
      goto LAB_0c843ac6;
    }
    iVar4 = 0;
    iVar6 = 0;
  }
  else {
    iVar6 = -4;
LAB_0c843ac6:
    iVar4 = FUN_0c689664(iVar6);
    puVar20 = (uint *)*param_1;
    puVar19 = (uint *)param_1[1];
    iVar6 = iVar4 + iVar6;
  }
  puVar13 = (uint *)(iVar4 + iVar16);
  if (puVar13 != (uint *)0x0) {
    *puVar13 = uStack_34;
    puVar13[1] = uStack_30;
    puVar13[2] = uStack_2c;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
  }
  puVar14 = puVar13;
  puVar17 = puVar19;
  if (puVar19 == puVar20) {
    *param_1 = puVar13;
    param_1[1] = puVar13 + 3;
    iVar16 = param_1[2];
    param_1[2] = iVar6;
LAB_0c843b36:
    if (puVar20 != (uint *)0x0) goto LAB_0c843a00;
  }
  else {
    do {
      puVar11 = puVar17 + -3;
      uVar12 = *puVar11;
      uVar10 = puVar17[-2];
      uVar3 = puVar17[-1];
      puVar17[-3] = 0;
      puVar14[-3] = uVar12;
      puVar14[-2] = uVar10;
      puVar14[-1] = uVar3;
      puVar17[-2] = 0;
      puVar17[-1] = 0;
      puVar14 = puVar14 + -3;
      puVar17 = puVar11;
    } while (puVar20 != puVar11);
    iVar4 = -0xc - (int)puVar20;
    puVar20 = (uint *)*param_1;
    puVar14 = (uint *)param_1[1];
    iVar16 = param_1[2];
    *param_1 = puVar13 + ((((uint)((int)puVar19 + iVar4) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
    param_1[2] = iVar6;
    param_1[1] = puVar13 + 3;
    if (puVar20 == puVar14) goto LAB_0c843b36;
    do {
      while (puVar13 = puVar14 + -3, (int)((uint)(byte)*puVar13 << 0x1f) < 0) {
        FUN_0c688864(puVar14[-1],*puVar13 & 0xfffffffe);
        puVar14 = puVar13;
        if (puVar13 == puVar20) goto LAB_0c843a00;
      }
      puVar14 = puVar13;
    } while (puVar13 != puVar20);
LAB_0c843a00:
    FUN_0c688864(puVar20,iVar16 - (int)puVar20);
  }
LAB_0c843a12:
  if (((byte)uStack_34 & 1) == 0) {
    return param_1;
  }
  FUN_0c688864(uStack_2c,uStack_34 & 0xfffffffe);
  return param_1;
}


