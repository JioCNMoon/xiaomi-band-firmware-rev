// FUN_0c560390 @ 0xc560390  (thumb)

uint * FUN_0c560390(byte *param_1,undefined4 *param_2)

{
  bool bVar1;
  byte bVar2;
  uint *puVar3;
  uint *puVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  byte *pbVar11;
  uint *puVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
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
  
  bVar2 = *param_1;
  if ((bVar2 & 1) == 0) {
    if (bVar2 < 0x1e) {
      return (uint *)(bVar2 & 1);
    }
    param_1 = param_1 + 0xf;
    uVar13 = (bVar2 >> 1) - 0xe;
LAB_0c5603c4:
    if (uVar13 < 0xb) {
      uStack_48 = CONCAT31(uStack_48._1_3_,(char)(uVar13 << 1));
      iVar8 = (int)&uStack_48 + 1;
    }
    else {
      uVar15 = uVar13 + 0x10 & 0xfffffff0;
      iVar8 = FUN_0c9c1e5c(uVar15);
      uStack_48 = uVar15 | 1;
      uStack_44 = uVar13;
      iStack_40 = iVar8;
    }
    iVar8 = func_0x0c595c58(iVar8,param_1,uVar13);
    *(undefined1 *)(iVar8 + uVar13) = 0;
    uStack_24 = 0x2f02;
    FUN_0c561c88(&puStack_3c,&uStack_48,&uStack_24);
    if ((int)(uStack_24 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
      if (puStack_38 != puStack_3c) goto LAB_0c560406;
    }
    else if (puStack_38 != puStack_3c) {
LAB_0c560406:
      uStack_24 = 0x5f02;
      FUN_0c561c88(&puStack_30,puStack_38 + -3,&uStack_24);
      if ((int)(uStack_24 << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
      }
      if (0x30 < (uint)((int)puStack_2c - (int)puStack_30)) {
        if ((int)((uint)(byte)*puStack_30 << 0x1f) < 0) {
          pbVar11 = (byte *)puStack_30[2];
        }
        else {
          pbVar11 = (byte *)((int)puStack_30 + 1);
        }
        uVar6 = FUN_0ca48634(pbVar11,0,10);
        *param_2 = uVar6;
        piVar7 = (int *)FUN_0ca40254();
        if (*piVar7 == 0x22) {
          if ((int)((uint)(byte)*puStack_30 << 0x1f) < 0) {
            pbVar11 = (byte *)puStack_30[2];
          }
          else {
            pbVar11 = (byte *)((int)puStack_30 + 1);
          }
          FUN_0ca4ef40(3,0,0x2cc2fcf4,0x2cc2ef2c,pbVar11);
        }
        if ((int)((uint)(byte)puStack_30[3] << 0x1f) < 0) {
          pbVar11 = (byte *)puStack_30[5];
        }
        else {
          pbVar11 = (byte *)((int)puStack_30 + 0xd);
        }
        uVar13 = FUN_0ca48520(pbVar11,0,10);
        *(byte *)((int)param_2 + 6) = *(byte *)((int)param_2 + 6) & 3 | (byte)((uVar13 & 0x3f) << 2)
        ;
        piVar7 = (int *)FUN_0ca40254();
        if (*piVar7 == 0x22) {
          if ((int)((uint)(byte)puStack_30[3] << 0x1f) < 0) {
            pbVar11 = (byte *)puStack_30[5];
          }
          else {
            pbVar11 = (byte *)((int)puStack_30 + 0xd);
          }
          FUN_0ca4ef40(3,0,0x2cc2fd08,0x2cc2ef2c,pbVar11);
        }
        if ((int)((uint)(byte)puStack_30[6] << 0x1f) < 0) {
          pbVar11 = (byte *)puStack_30[8];
        }
        else {
          pbVar11 = (byte *)((int)puStack_30 + 0x19);
        }
        uVar6 = FUN_0ca48520(pbVar11,0,10);
        *(undefined4 *)((int)param_2 + 7) = uVar6;
        piVar7 = (int *)FUN_0ca40254();
        if (*piVar7 == 0x22) goto LAB_0c5605cc;
        goto LAB_0c5604a4;
      }
      puVar14 = (uint *)0x0;
      puVar12 = puStack_30;
      goto LAB_0c560556;
    }
    puVar14 = puStack_38;
    if (puStack_38 == (uint *)0x0) goto LAB_0c56059e;
    puVar14 = (uint *)0x0;
  }
  else {
    if (*(uint *)(param_1 + 4) < 0xf) {
      return (uint *)0x0;
    }
    uVar13 = *(uint *)(param_1 + 4) - 0xe;
    if (uVar13 < 0xfffffff0) {
      param_1 = (byte *)(*(int *)(param_1 + 8) + 0xe);
      goto LAB_0c5603c4;
    }
LAB_0c5605c8:
    do {
      FUN_0ca47fd4();
LAB_0c5605cc:
      if ((int)((uint)(byte)puStack_30[3] << 0x1f) < 0) {
        pbVar11 = (byte *)puStack_30[5];
      }
      else {
        pbVar11 = (byte *)((int)puStack_30 + 0xd);
      }
      FUN_0ca4ef40(3,0,0x2cc2fd08,0x2cc2ef2c,pbVar11);
LAB_0c5604a4:
      puVar12 = puStack_30;
      if ((int)((uint)(byte)puStack_30[9] << 0x1f) < 0) {
        uVar13 = puStack_30[10];
        pbVar11 = (byte *)puStack_30[0xb];
      }
      else {
        uVar13 = (uint)(byte)((byte)puStack_30[9] >> 1);
        pbVar11 = (byte *)((int)puStack_30 + 0x25);
      }
      if (uVar13 == 6) {
        iVar8 = FUN_0ca4ed90(pbVar11,0x2cc0a628,6);
        if (iVar8 == 0) {
          *(byte *)((int)param_2 + 6) = *(byte *)((int)param_2 + 6) & 0xfc;
        }
        else {
          iVar8 = FUN_0ca4ed90(pbVar11,0x2cc2fd20,6);
          if (iVar8 == 0) {
            *(byte *)((int)param_2 + 6) = *(byte *)((int)param_2 + 6) & 0xfc | 1;
          }
        }
      }
      else if ((((uVar13 == 3) && (*pbVar11 == 0x72)) && (pbVar11[1] == 0x61)) &&
              (pbVar11[2] == 0x77)) {
        *(byte *)((int)param_2 + 6) = *(byte *)((int)param_2 + 6) & 0xfc | 2;
      }
      if ((int)((uint)(byte)puVar12[0xc] << 0x1f) < 0) {
        if (puVar12[0xd] == 0) goto LAB_0c5605c8;
        uVar13 = puVar12[0xd] - 1;
        pbVar11 = (byte *)(puVar12[0xe] + 1);
        if (0xffffffef < uVar13) goto LAB_0c5605c8;
      }
      else {
        uVar13 = (uint)(byte)((byte)puVar12[0xc] >> 1);
        if (uVar13 == 0) goto LAB_0c5605c8;
        pbVar11 = (byte *)((int)puVar12 + 0x32);
        uVar13 = uVar13 - 1;
      }
      if (uVar13 < 0xb) {
        uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar13 << 1));
        iVar8 = (int)&uStack_24 + 1;
        if (uVar13 != 0) goto LAB_0c5606f6;
      }
      else {
        uVar15 = uVar13 + 0x10 & 0xfffffff0;
        iVar8 = FUN_0c9c1e5c(uVar15);
        uStack_24 = uVar15 | 1;
        uStack_20 = uVar13;
        iStack_1c = iVar8;
LAB_0c5606f6:
        iVar8 = func_0x0c595c58(iVar8,pbVar11,uVar13);
      }
      *(undefined1 *)(iVar8 + uVar13) = 0;
      iVar8 = iStack_1c;
      if (-1 < (int)(uStack_24 << 0x1f)) {
        iVar8 = (int)&uStack_24 + 1;
      }
      uVar5 = FUN_0ca48520(iVar8,0,10);
      *(undefined1 *)((int)param_2 + 5) = uVar5;
      if ((int)(uStack_24 << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
      }
      piVar7 = (int *)FUN_0ca40254();
      if (*piVar7 == 0x22) {
        if ((int)((uint)(byte)puStack_30[9] << 0x1f) < 0) {
          pbVar11 = (byte *)puStack_30[0xb];
        }
        else {
          pbVar11 = (byte *)((int)puStack_30 + 0x25);
        }
        FUN_0ca4ef40(3,0,0x2cc2fd28,0x2cc2ef2c,pbVar11);
      }
      if ((int)puStack_38 - (int)puStack_3c != 0x24) {
        puVar14 = (uint *)0x1;
        puVar12 = puStack_30;
        goto LAB_0c560556;
      }
      if (-1 < (int)((uint)(byte)puStack_3c[3] << 0x1f)) {
        uVar13 = (uint)(byte)((byte)puStack_3c[3] >> 1);
        if (uVar13 != 0) {
          pbVar11 = (byte *)((int)puStack_3c + 0xe);
          uVar13 = uVar13 - 1;
          goto LAB_0c560772;
        }
        goto LAB_0c5605c8;
      }
      if (puStack_3c[4] == 0) goto LAB_0c5605c8;
      uVar13 = puStack_3c[4] - 1;
    } while (0xffffffef < uVar13);
    pbVar11 = (byte *)(puStack_3c[5] + 1);
LAB_0c560772:
    if (uVar13 < 0xb) {
      uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar13 << 1));
      iVar8 = (int)&uStack_24 + 1;
      if (uVar13 != 0) goto LAB_0c56082c;
    }
    else {
      uVar15 = uVar13 + 0x10 & 0xfffffff0;
      iVar8 = FUN_0c9c1e5c(uVar15);
      uStack_24 = uVar15 | 1;
      uStack_20 = uVar13;
      iStack_1c = iVar8;
LAB_0c56082c:
      iVar8 = func_0x0c595c58(iVar8,pbVar11,uVar13);
    }
    *(undefined1 *)(iVar8 + uVar13) = 0;
    iVar8 = iStack_1c;
    if (-1 < (int)(uStack_24 << 0x1f)) {
      iVar8 = (int)&uStack_24 + 1;
    }
    uVar5 = FUN_0ca48520(iVar8,0,10);
    *(undefined1 *)(param_2 + 1) = uVar5;
    if ((int)(uStack_24 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
    }
    piVar7 = (int *)FUN_0ca40254();
    if (*piVar7 == 0x22) {
      if ((int)((uint)(byte)puStack_3c[3] << 0x1f) < 0) {
        pbVar11 = (byte *)puStack_3c[5];
      }
      else {
        pbVar11 = (byte *)((int)puStack_3c + 0xd);
      }
      FUN_0ca4ef40(3,0,0x2cc2fd3c,0x2cc2ef2c,pbVar11);
    }
    puVar12 = puStack_30;
    if ((int)((uint)(byte)puStack_3c[3] << 0x1f) < 0) {
      uVar13 = puStack_3c[4];
      pbVar11 = (byte *)puStack_3c[5];
    }
    else {
      uVar13 = (uint)(byte)((byte)puStack_3c[3] >> 1);
      pbVar11 = (byte *)((int)puStack_3c + 0xd);
    }
    if (((uVar13 != 0) && (iVar8 = func_0x0c596668(pbVar11,0x6e), iVar8 != 0)) &&
       (iVar8 - (int)pbVar11 != -1)) {
      *(char *)(param_2 + 1) = -*(char *)(param_2 + 1);
    }
    puVar14 = (uint *)0x1;
LAB_0c560556:
    puVar10 = puVar12;
    puVar4 = puStack_30;
    puVar3 = puStack_2c;
    if (puVar12 != (uint *)0x0) {
      while (puStack_30 = puVar10, puVar9 = puVar3, puVar3 != puVar12) {
        while (puStack_30 = puVar4, puVar3 = puVar9 + -3, puVar10 = puStack_30, puVar4 = puStack_30,
              (int)((uint)(byte)*puVar3 << 0x1f) < 0) {
          FUN_0c9c1eac(puVar9[-1],*puVar3 & 0xfffffffe);
          puVar9 = puVar3;
          puVar4 = puStack_30;
          if (puVar3 == puVar12) goto LAB_0c560570;
        }
      }
LAB_0c560570:
      FUN_0c9c1eac(puStack_30,iStack_28 - (int)puStack_30);
    }
    puVar4 = puStack_3c;
    bVar1 = puStack_3c == (uint *)0x0;
    puVar3 = puStack_3c;
    puVar12 = puStack_38;
    puStack_3c = puStack_38;
    if (bVar1) goto LAB_0c56059e;
    while (puVar10 = puVar12, puVar4 != puVar12) {
      while (puStack_3c = puVar3, puVar12 = puVar10 + -3, puVar3 = puStack_3c,
            (int)((uint)(byte)*puVar12 << 0x1f) < 0) {
        FUN_0c9c1eac(puVar10[-1],*puVar12 & 0xfffffffe);
        puVar10 = puVar12;
        puVar3 = puStack_3c;
        if (puVar4 == puVar12) goto LAB_0c560592;
      }
    }
  }
LAB_0c560592:
  FUN_0c9c1eac(puStack_3c,iStack_34 - (int)puStack_3c);
LAB_0c56059e:
  if (-1 < (int)(uStack_48 << 0x1f)) {
    return puVar14;
  }
  FUN_0c9c1eac(iStack_40,uStack_48 & 0xfffffffe);
  return puVar14;
}


