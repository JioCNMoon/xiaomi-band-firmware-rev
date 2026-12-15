// FUN_0c53e174 @ 0xc53e174  (thumb)

int * FUN_0c53e174(uint *param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 uVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  int *piVar15;
  uint uVar16;
  byte *pbVar17;
  byte *pbVar18;
  bool bVar19;
  undefined8 uVar20;
  undefined4 uStack_64;
  byte *pbStack_60;
  byte *pbStack_5c;
  undefined4 uStack_58;
  byte *pbStack_54;
  byte *pbStack_50;
  int *piStack_4c;
  int *piStack_48;
  undefined1 uStack_44;
  undefined4 uStack_40;
  byte *pbStack_3c;
  byte *pbStack_38;
  int *piStack_30;
  
  bVar1 = *param_2;
  bVar19 = (bVar1 & 1) == 0;
  if (bVar19) {
    bVar1 = bVar1 >> 1;
  }
  pbVar13 = (byte *)(uint)bVar1;
  uStack_58 = 0;
  pbStack_54 = (byte *)0x0;
  pbStack_50 = (byte *)0x0;
  if (bVar19) {
    param_2 = param_2 + 1;
  }
  else {
    pbVar13 = *(byte **)(param_2 + 4);
    param_2 = *(byte **)(param_2 + 8);
  }
  pbVar7 = param_3;
  pbVar14 = pbStack_54;
  if (pbVar13 == (byte *)0x0) {
LAB_0c53e1fe:
    pbStack_54 = pbVar14;
    if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
      pbVar13 = (byte *)param_1[1];
      uVar16 = param_1[2];
      if (pbVar13 < (byte *)0xb) {
        uStack_64 = CONCAT31(uStack_64._1_3_,(char)((int)pbVar13 << 1));
        pbVar14 = (byte *)((int)&uStack_64 + 1);
      }
      else {
        if ((byte *)0xffffffef < pbVar13) goto LAB_0c53e5d6;
        pbVar14 = (byte *)FUN_0c9c1e5c((uint)(pbVar13 + 0x10) & 0xfffffff0);
        uStack_64 = (uint)(pbVar13 + 0x10) & 0xfffffff0 | 1;
        pbStack_60 = pbVar13;
        pbStack_5c = pbVar14;
      }
      pbVar7 = pbVar13 + 1;
      func_0x0c595c58(pbVar14,uVar16);
    }
    else {
      uStack_64 = *param_1;
      pbStack_60 = (byte *)param_1[1];
      pbVar7 = (byte *)param_1[2];
      pbStack_5c = pbVar7;
    }
    FUN_0c9c7e38(&uStack_40,&uStack_58);
    if (pbStack_3c == (byte *)0x0) {
      FUN_0c9c803c(&uStack_40,&uStack_64);
      if (pbStack_3c != (byte *)0x0) {
        FUN_0c9c2adc(&uStack_64,0x2f);
      }
      pbVar13 = pbStack_50;
      pbVar7 = pbStack_54;
      if (-1 < (int)(uStack_58 << 0x1f)) {
        pbVar13 = (byte *)((int)&uStack_58 + 1);
        pbVar7 = (byte *)(uStack_58 >> 1 & 0x7f);
      }
      FUN_0c9c25bc(&uStack_64,pbVar13);
    }
    else {
      FUN_0c9c2ef4(&uStack_64,&uStack_58);
    }
    if ((int)(uStack_58 << 0x1f) < 0) {
      FUN_0c9c1eac(pbStack_50,uStack_58 & 0xfffffffe);
    }
    piVar2 = (int *)FUN_0c9c1e5c(0x14);
    pbVar14 = pbStack_5c;
    pbVar13 = pbStack_60;
    if (piVar2 != (int *)0x0) {
      pbVar7 = (byte *)*param_4;
      piVar2[1] = 0;
      piVar2[2] = 0;
      *param_4 = 0;
      piVar2[3] = 0;
      piVar2[4] = (int)pbVar7;
      *piVar2 = 0x2cdbb0dc;
    }
    if (-1 < (int)(uStack_64 << 0x1f)) {
      uStack_58 = uStack_64;
      pbStack_54 = pbStack_60;
      pbStack_50 = pbStack_5c;
      goto LAB_0c53e28a;
    }
    if (pbStack_60 < (byte *)0xb) {
      uStack_58 = CONCAT31(uStack_58._1_3_,(char)((int)pbStack_60 << 1));
      pbVar7 = (byte *)((int)&uStack_58 + 1);
    }
    else {
      if ((byte *)0xffffffef < pbStack_60) goto LAB_0c53e5d6;
      pbVar10 = pbStack_60 + 0x10;
      pbVar7 = (byte *)FUN_0c9c1e5c((uint)pbVar10 & 0xfffffff0);
      uStack_58 = (uint)pbVar10 & 0xfffffff0 | 1;
      pbStack_54 = pbVar13;
      pbStack_50 = pbVar7;
    }
    func_0x0c595c58(pbVar7,pbVar14,pbVar13 + 1);
LAB_0c53e28a:
    if (piVar2 != (int *)0x0) {
      piVar3 = piVar2 + 1;
      do {
        ExclusiveAccess(piVar3);
        bVar19 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar19);
      *piVar3 = *piVar3 + 1;
    }
    piStack_30 = (int *)0x0;
    piStack_4c = piVar2 + 3;
    piStack_48 = piVar2;
    uStack_44 = (char)param_3;
    piStack_30 = (int *)FUN_0c9c1e5c(0x1c);
    piVar3 = piStack_4c;
    piVar15 = piVar2;
    if (piStack_30 != (int *)0x0) {
      *piStack_30 = 0x2cdbb11c;
      piStack_48 = (int *)0x0;
      piStack_4c = (int *)0x0;
      piStack_30[1] = uStack_58;
      piStack_30[2] = (int)pbStack_54;
      piStack_30[3] = (int)pbStack_50;
      piStack_30[4] = (int)piVar3;
      piStack_30[5] = (int)piVar2;
      piVar15 = (int *)0x0;
      uStack_58 = 0;
      pbStack_54 = (byte *)0x0;
      pbStack_50 = (byte *)0x0;
      *(char *)(piStack_30 + 6) = (char)param_3;
    }
    FUN_0c540aa4(param_1 + 3,&uStack_40);
    if (piStack_30 == &uStack_40) {
      piVar3 = (int *)(**(code **)(uStack_40 + 0x10))(&uStack_40);
    }
    else {
      piVar3 = piStack_30;
      if (piStack_30 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piStack_30 + 0x14))();
      }
    }
    if (piVar15 != (int *)0x0) {
      iVar8 = piVar15[1];
      piVar15[1] = iVar8 + -1;
      piVar3 = (int *)0x0;
      if (iVar8 == 0) {
        (**(code **)(*piVar15 + 8))(piVar15);
        piVar3 = (int *)FUN_0c9c1c5c(piVar15);
      }
    }
    if ((int)(uStack_58 << 0x1f) < 0) {
      piVar3 = (int *)FUN_0c9c1eac(pbStack_50,uStack_58 & 0xfffffffe);
    }
    if (piVar2 != (int *)0x0) {
      iVar8 = piVar2[1];
      piVar2[1] = iVar8 + -1;
      piVar3 = (int *)0x0;
      if (iVar8 == 0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        piVar3 = (int *)FUN_0c9c1c5c(piVar2);
      }
    }
    if (-1 < (int)(uStack_64 << 0x1f)) {
      return piVar3;
    }
    piVar2 = (int *)FUN_0c9c1eac(pbStack_5c,uStack_64 & 0xfffffffe);
    return piVar2;
  }
  pbVar14 = (byte *)((int)&uStack_58 + 1);
  pbVar10 = param_2 + (int)pbVar13;
  if ((param_2 < pbVar14) || ((byte *)((int)&uStack_58 + 2) <= param_2)) {
    if (pbVar13 < (byte *)0xb) {
      if (param_2 != pbVar10) {
        pbVar12 = pbVar14;
        if ((byte *)0x5 < pbVar13 + -1) goto LAB_0c53e412;
LAB_0c53e1d4:
        pbStack_54 = (byte *)0x0;
        param_2 = param_2 + -1;
        pbVar14 = pbVar12 + (int)pbVar13;
        do {
          param_2 = param_2 + 1;
          pbVar7 = (byte *)(uint)*param_2;
          pbVar10 = pbVar12 + 1;
          *pbVar12 = *param_2;
          pbVar12 = pbVar10;
        } while (pbVar10 != pbVar14);
      }
    }
    else {
      pbVar7 = pbVar13 + -10;
      FUN_0c9c2924(&uStack_58,10,pbVar7,0,0,0,0);
      pbStack_54 = (byte *)0x0;
      if ((int)(uStack_58 << 0x1f) < 0) {
        pbVar14 = pbStack_50;
      }
      if (param_2 != pbVar10) {
LAB_0c53e412:
        pbStack_54 = (byte *)0x0;
        pbVar12 = pbVar14;
        if ((uint)((int)pbVar14 - (int)(param_2 + 1)) < 3) goto LAB_0c53e1d4;
        pbVar17 = (byte *)((uint)pbVar13 & 0xfffffffc);
        pbVar4 = pbVar17 + (int)pbVar14;
        pbVar12 = param_2;
        pbVar18 = pbVar14;
        do {
          pbVar7 = pbVar12 + 4;
          pbVar11 = pbVar18 + 4;
          *(undefined4 *)pbVar18 = *(undefined4 *)pbVar12;
          pbVar12 = pbVar7;
          pbVar18 = pbVar11;
        } while (pbVar4 != pbVar11);
        pbVar12 = param_2 + (int)pbVar17;
        if (pbVar13 != pbVar17) {
          pbVar14[((uint)pbVar13 >> 2) * 4] = param_2[((uint)pbVar13 >> 2) * 4];
          pbVar7 = pbVar12 + 1;
          if (pbVar10 != pbVar7) {
            pbVar4[1] = pbVar12[1];
            pbVar7 = pbVar12 + 2;
            if (pbVar10 != pbVar7) {
              pbVar12 = (byte *)(uint)pbVar12[2];
            }
            if (pbVar10 != pbVar7) {
              pbVar4[2] = (byte)pbVar12;
            }
          }
        }
        pbVar14 = pbVar14 + (int)pbVar13;
      }
    }
    *pbVar14 = 0;
    pbVar14 = pbVar13;
    if (-1 < (int)(uStack_58 << 0x1f)) {
      uStack_58 = CONCAT31(uStack_58._1_3_,(char)((int)pbVar13 << 1));
      pbVar14 = pbStack_54;
    }
    goto LAB_0c53e1fe;
  }
  if (pbVar13 < (byte *)0xfffffff0) {
    if (pbVar13 < (byte *)0xb) {
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)pbVar13 << 1));
      if (param_2 == pbVar10) {
        pbVar14 = (byte *)((int)&uStack_40 + 1);
      }
      else {
        pbVar7 = (byte *)((int)&uStack_40 + 1);
        if ((byte *)0x5 < pbVar13 + -1) goto LAB_0c53e554;
LAB_0c53e39c:
        param_2 = param_2 + -1;
        pbVar14 = pbVar13 + (int)pbVar7;
        do {
          param_2 = param_2 + 1;
          pbVar13 = pbVar7 + 1;
          *pbVar7 = *param_2;
          pbVar7 = pbVar13;
        } while (pbVar13 != pbVar14);
      }
    }
    else {
      pbVar7 = (byte *)FUN_0c9c1e5c((uint)(pbVar13 + 0x10) & 0xfffffff0);
      uStack_40 = (uint)(pbVar13 + 0x10) & 0xfffffff0 | 1;
      pbVar14 = pbVar7;
      pbStack_3c = pbVar13;
      pbStack_38 = pbVar7;
      if (param_2 != pbVar10) {
LAB_0c53e554:
        if ((uint)((int)pbVar7 - (int)(param_2 + 1)) < 3) goto LAB_0c53e39c;
        pbVar4 = (byte *)((uint)pbVar13 & 0xfffffffc);
        pbVar18 = pbVar4 + (int)pbVar7;
        pbVar14 = param_2;
        pbVar12 = pbVar7;
        do {
          pbVar17 = pbVar12 + 4;
          *(undefined4 *)pbVar12 = *(undefined4 *)pbVar14;
          pbVar14 = pbVar14 + 4;
          pbVar12 = pbVar17;
        } while (pbVar18 != pbVar17);
        pbVar12 = param_2 + (int)pbVar4;
        if (((pbVar13 == pbVar4) ||
            (pbVar7[((uint)pbVar13 >> 2) * 4] = param_2[((uint)pbVar13 >> 2) * 4],
            pbVar10 == pbVar12 + 1)) || (pbVar18[1] = pbVar12[1], pbVar10 == pbVar12 + 2)) {
          pbVar14 = pbVar13 + (int)pbVar7;
        }
        else {
          pbVar14 = pbVar13 + (int)pbVar7;
          pbVar18[2] = pbVar12[2];
        }
      }
    }
    *pbVar14 = 0;
    pbVar13 = pbStack_38;
    pbVar7 = pbStack_3c;
    if (-1 < (int)(uStack_40 << 0x1f)) {
      pbVar13 = (byte *)((int)&uStack_40 + 1);
      pbVar7 = (byte *)(uStack_40 >> 1 & 0x7f);
    }
    FUN_0c9c25bc(&uStack_58,pbVar13,pbVar7);
    pbVar7 = (byte *)(uStack_40 << 0x1f);
    pbVar14 = pbStack_54;
    if ((int)pbVar7 < 0) {
      FUN_0c9c1eac(pbStack_38,uStack_40 & 0xfffffffe);
      pbVar14 = pbStack_54;
    }
    goto LAB_0c53e1fe;
  }
LAB_0c53e5d6:
  uVar20 = FUN_0ca47fd4();
  puVar6 = (undefined4 *)((ulonglong)uVar20 >> 0x20);
  piVar2 = (int *)uVar20;
  puVar5 = (undefined4 *)FUN_0c9c1e5c(0x14);
  if (puVar5 == (undefined4 *)0x0) {
LAB_0c53e680:
    *piVar2 = (int)puVar5;
    return piVar2;
  }
  uVar9 = *puVar6;
  piVar3 = (int *)puVar6[1];
  if (piVar3 == (int *)0x0) {
    iVar8 = *(int *)pbVar7;
    puVar5[2] = 0;
    puVar5[3] = iVar8;
    puVar5[1] = uVar9;
    pbVar7[0] = 0;
    pbVar7[1] = 0;
    pbVar7[2] = 0;
    pbVar7[3] = 0;
    *puVar5 = 0x2cdbb088;
    if (iVar8 == 0) {
      puVar5[4] = 0;
      goto LAB_0c53e680;
    }
  }
  else {
    piVar15 = piVar3 + 1;
    do {
      ExclusiveAccess(piVar15);
      bVar19 = (bool)hasExclusiveAccess(piVar15);
    } while (!bVar19);
    *piVar15 = *piVar15 + 1;
    puVar5[1] = uVar9;
    puVar5[2] = piVar3;
    iVar8 = *(int *)pbVar7;
    *puVar5 = 0x2cdbb088;
    pbVar7[0] = 0;
    pbVar7[1] = 0;
    pbVar7[2] = 0;
    pbVar7[3] = 0;
    do {
      ExclusiveAccess(piVar15);
      bVar19 = (bool)hasExclusiveAccess(piVar15);
    } while (!bVar19);
    *piVar15 = *piVar15 + 1;
    puVar5[3] = iVar8;
    if (iVar8 == 0) {
      puVar5[4] = 0;
      *piVar2 = (int)puVar5;
      goto LAB_0c53e654;
    }
  }
  puVar6 = (undefined4 *)FUN_0c9c1e5c(0x10);
  if (puVar6 != (undefined4 *)0x0) {
    puVar6[3] = iVar8;
    *puVar6 = 0x2cdbb0a4;
    puVar6[1] = 0;
    puVar6[2] = 0;
  }
  puVar5[4] = puVar6;
  *piVar2 = (int)puVar5;
  if (piVar3 == (int *)0x0) {
    return piVar2;
  }
LAB_0c53e654:
  iVar8 = piVar3[1];
  piVar3[1] = iVar8 + -1;
  if (iVar8 == 0) {
    (**(code **)(*piVar3 + 8))(piVar3);
    FUN_0c9c1c5c(piVar3);
  }
  return piVar2;
}


