// FUN_0c839530 @ 0xc839530  (thumb)

undefined4 * FUN_0c839530(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 extraout_r1;
  undefined4 *extraout_r1_00;
  undefined4 *extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 *extraout_r1_04;
  undefined4 *extraout_r1_05;
  undefined4 *extraout_r1_06;
  undefined4 *extraout_r1_07;
  undefined4 *extraout_r1_08;
  undefined4 *extraout_r1_09;
  undefined4 *extraout_r1_10;
  undefined4 *extraout_r1_11;
  undefined4 *extraout_r1_12;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  byte *unaff_r4;
  uint unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  int *piVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  int *piVar13;
  byte *pbVar14;
  code *unaff_r11;
  uint uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  unaff_r7[10] = param_2;
  uVar4 = FUN_0c689664();
  unaff_r7[0x29] = unaff_r7[9];
  unaff_r7[0x2a] = uVar4;
  unaff_r7[0x28] = unaff_r7[10] | 1;
  unaff_r7[10] = unaff_r7[9];
  iVar5 = func_0x0c4c7d80(uVar4);
  *(undefined1 *)(iVar5 + unaff_r7[10]) = 0;
  FUN_0c837d70();
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2a],unaff_r7[0x28] & 0xfffffffe);
  }
  unaff_r7[0xd] = 0;
  uVar16 = FUN_0c837ba0();
  uVar4 = (undefined4)((ulonglong)uVar16 >> 0x20);
  unaff_r7[6] = (int)uVar16;
  unaff_r7[5] = uVar4;
  FUN_0c7d63f8(unaff_r7[0xb]);
  uVar17 = FUN_0c8380d8();
  unaff_r7[7] = (int)((ulonglong)uVar17 >> 0x20);
  unaff_r7[8] = (int)uVar17;
  uVar16 = FUN_0c7d62a8((int)uVar16,uVar4);
  uVar4 = (undefined4)((ulonglong)uVar16 >> 0x20);
  if ((int)uVar16 != 0) {
    FUN_0c85475c(3,0x2cca2904,0x2cca28f8,199);
    uVar4 = extraout_r1_03;
  }
  uVar16 = FUN_0c7d6a38(unaff_r7[0xb],uVar4,unaff_r7[8],unaff_r7[7]);
  unaff_r7[9] = (int)((ulonglong)uVar16 >> 0x20);
  unaff_r7[10] = (int)uVar16;
  iVar5 = FUN_0c7d62a8();
  if (iVar5 != 0) {
    FUN_0c85475c(3,0x2cca2930,0x2cca28f8,0xcc);
  }
  uVar4 = unaff_r7[0xb];
  if ((int)((uint)*unaff_r4 << 0x1f) < 0) {
    pbVar6 = *(byte **)(unaff_r4 + 8);
  }
  else {
    pbVar6 = unaff_r4 + 1;
  }
  heartrate_measure_cb(uVar4,pbVar6);
  pbVar6 = (byte *)unaff_r7[10];
  adjust_temp_by_spec(uVar4,extraout_r1,pbVar6,unaff_r7[9]);
  iVar5 = FUN_0c81a740(*(undefined4 *)(unaff_r5 + 0xc));
  if (iVar5 == 0) {
    puVar3 = (undefined4 *)FUN_0c689664(0xa0);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_0c8381c8();
      puVar2 = extraout_r1_11;
      goto LAB_0c839940;
    }
    pbVar12 = *(byte **)(unaff_r5 + 0xc);
    if (*(code **)(*(int *)pbVar12 + 0x28) == unaff_r11) {
      iVar5 = *(int *)(pbVar12 + 100);
    }
    else {
      iVar5 = (**(code **)(*(int *)pbVar12 + 0x28))(pbVar12);
      pbVar12 = *(byte **)(unaff_r5 + 0xc);
    }
    unaff_r7[4] = *(undefined4 *)(iVar5 + 0x14);
    if ((int)((uint)*unaff_r4 << 0x1f) < 0) {
      uVar9 = *(uint *)(unaff_r4 + 4);
      uVar4 = *(undefined4 *)(unaff_r4 + 8);
      if (uVar9 < 0xb) {
        *(char *)(unaff_r7 + 0x1e) = (char)(uVar9 << 1);
        iVar5 = (int)unaff_r7 + 0x79;
      }
      else {
        unaff_r7[3] = uVar4;
        if (0xffffffef < uVar9) goto LAB_0c839506;
        uVar15 = uVar9 + 0x10 & 0xfffffff0;
        iVar5 = FUN_0c689664(uVar15);
        unaff_r7[0x1e] = uVar15 | 1;
        unaff_r7[0x1f] = uVar9;
        uVar4 = unaff_r7[3];
        unaff_r7[0x20] = iVar5;
      }
      pbVar6 = (byte *)(uVar9 + 1);
      func_0x0c4c7d80(iVar5,uVar4);
      if ((int)((uint)unaff_r4[0xc] << 0x1f) < 0) goto LAB_0c839596;
LAB_0c8391a6:
      uVar4 = *(undefined4 *)(unaff_r4 + 0x10);
      uVar7 = *(undefined4 *)(unaff_r4 + 0x14);
      unaff_r7[0x21] = *(undefined4 *)(unaff_r4 + 0xc);
      unaff_r7[0x22] = uVar4;
      unaff_r7[0x23] = uVar7;
      pbVar6 = (byte *)((uint)unaff_r4[0x18] << 0x1f);
      if (-1 < (int)pbVar6) goto LAB_0c8391bc;
LAB_0c8395be:
      uVar9 = *(uint *)(unaff_r4 + 0x1c);
      uVar4 = *(undefined4 *)(unaff_r4 + 0x20);
      if (uVar9 < 0xb) {
        *(char *)(unaff_r7 + 0x24) = (char)(uVar9 << 1);
        iVar5 = (int)unaff_r7 + 0x91;
      }
      else {
        unaff_r7[3] = uVar4;
        if (0xffffffef < uVar9) goto LAB_0c839506;
        uVar15 = uVar9 + 0x10 & 0xfffffff0;
        iVar5 = FUN_0c689664(uVar15);
        unaff_r7[0x24] = uVar15 | 1;
        unaff_r7[0x25] = uVar9;
        uVar4 = unaff_r7[3];
        unaff_r7[0x26] = iVar5;
      }
      func_0x0c4c7d80(iVar5,uVar4,uVar9 + 1);
    }
    else {
      uVar4 = *(undefined4 *)(unaff_r4 + 4);
      pbVar6 = *(byte **)(unaff_r4 + 8);
      unaff_r7[0x1e] = *(undefined4 *)unaff_r4;
      unaff_r7[0x1f] = uVar4;
      unaff_r7[0x20] = pbVar6;
      if (-1 < (int)((uint)unaff_r4[0xc] << 0x1f)) goto LAB_0c8391a6;
LAB_0c839596:
      uVar9 = *(uint *)(unaff_r4 + 0x10);
      uVar4 = *(undefined4 *)(unaff_r4 + 0x14);
      if (uVar9 < 0xb) {
        *(char *)(unaff_r7 + 0x21) = (char)(uVar9 << 1);
        iVar5 = (int)unaff_r7 + 0x85;
      }
      else {
        unaff_r7[3] = uVar4;
        if (0xffffffef < uVar9) goto LAB_0c839506;
        uVar15 = uVar9 + 0x10 & 0xfffffff0;
        iVar5 = FUN_0c689664(uVar15);
        unaff_r7[0x21] = uVar15 | 1;
        unaff_r7[0x22] = uVar9;
        uVar4 = unaff_r7[3];
        unaff_r7[0x23] = iVar5;
      }
      func_0x0c4c7d80(iVar5,uVar4,uVar9 + 1);
      pbVar6 = (byte *)((uint)unaff_r4[0x18] << 0x1f);
      if ((int)pbVar6 < 0) goto LAB_0c8395be;
LAB_0c8391bc:
      uVar4 = *(undefined4 *)(unaff_r4 + 0x1c);
      uVar7 = *(undefined4 *)(unaff_r4 + 0x20);
      unaff_r7[0x24] = *(undefined4 *)(unaff_r4 + 0x18);
      unaff_r7[0x25] = uVar4;
      unaff_r7[0x26] = uVar7;
    }
    *(byte *)(unaff_r7 + 0x27) = unaff_r4[0x24];
    iVar5 = *(int *)(*(int *)(unaff_r5 + 0xc) + 0x84);
    unaff_r4 = *(byte **)(*(int *)(unaff_r5 + 0xc) + 0x80);
    unaff_r7[3] = iVar5;
    if (iVar5 != 0) {
      piVar10 = (int *)(iVar5 + 4);
      do {
        ExclusiveAccess(piVar10);
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = *piVar10 + 1;
    }
    if ((int)((uint)unaff_r4[0x3c] << 0x1f) < 0) {
      pbVar6 = *(byte **)(unaff_r4 + 0x40);
      if (pbVar6 != (byte *)0x0) goto LAB_0c83950a;
    }
    else {
      pbVar6 = (byte *)(uint)(unaff_r4[0x3c] >> 1);
      if (pbVar6 != (byte *)0x0) {
        pbVar14 = pbVar6 + 1;
        goto LAB_0c83943e;
      }
    }
    unaff_r7[0x28] = 0;
    unaff_r6[1] = 0;
    unaff_r6[2] = 0;
LAB_0c83920c:
    puVar2 = (undefined4 *)FUN_0c15cf50();
    uVar4 = puVar2[1];
    uVar7 = puVar2[2];
    unaff_r7[0x14] = *puVar2;
    unaff_r7[0x15] = uVar4;
    unaff_r7[0x16] = uVar7;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2a],unaff_r7[0x28] & 0xfffffffe);
    }
    FUN_0c835274(puVar3,unaff_r7[4],pbVar12);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x16],unaff_r7[0x14] & 0xfffffffe);
    }
    if ((unaff_r7[3] != 0) &&
       (piVar10 = (int *)(unaff_r7[3] + 4), iVar5 = *piVar10, *piVar10 = iVar5 + -1, iVar5 == 0)) {
      piVar10 = (int *)unaff_r7[3];
      (**(code **)(*piVar10 + 8))(piVar10);
      FUN_0c15ca60(piVar10);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x26],unaff_r7[0x24] & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x21) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x23],unaff_r7[0x21] & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x1e) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x20],unaff_r7[0x1e] & 0xfffffffe);
    }
    FUN_0c8381c8(unaff_r5,unaff_r7[0xb],puVar3);
    puVar2 = extraout_r1_01;
  }
  else {
    uVar16 = FUN_0c689664(0xa0);
    puVar2 = (undefined4 *)((ulonglong)uVar16 >> 0x20);
    puVar3 = (undefined4 *)uVar16;
    if (puVar3 == (undefined4 *)0x0) {
LAB_0c839940:
      puVar3 = (undefined4 *)0x0;
      goto LAB_0c8392e2;
    }
    piVar10 = *(int **)(unaff_r5 + 0xc);
    if (*(code **)(*piVar10 + 0x28) == unaff_r11) {
      iVar5 = piVar10[0x19];
    }
    else {
      iVar5 = (**(code **)(*piVar10 + 0x28))(piVar10);
      piVar10 = *(int **)(unaff_r5 + 0xc);
    }
    unaff_r7[4] = *(undefined4 *)(iVar5 + 0x14);
    if ((int)((uint)*unaff_r4 << 0x1f) < 0) {
      pbVar12 = *(byte **)(unaff_r4 + 4);
      uVar4 = *(undefined4 *)(unaff_r4 + 8);
      if (pbVar12 < (byte *)0xb) {
        *(char *)(unaff_r7 + 0x14) = (char)((int)pbVar12 << 1);
        iVar5 = (int)unaff_r7 + 0x51;
LAB_0c839704:
        func_0x0c4c7d80(iVar5,uVar4,pbVar12 + 1);
        goto LAB_0c838fba;
      }
      if (pbVar12 < (byte *)0xfffffff0) {
        unaff_r7[3] = (uint)(pbVar12 + 0x10) & 0xfffffff0;
        iVar5 = FUN_0c689664((uint)(pbVar12 + 0x10) & 0xfffffff0);
        unaff_r7[0x16] = iVar5;
        unaff_r7[0x14] = unaff_r7[3] | 1;
        unaff_r7[0x15] = pbVar12;
        goto LAB_0c839704;
      }
LAB_0c839506:
      do {
        heapcheck();
LAB_0c83950a:
        pbVar14 = pbVar6 + 1;
      } while ((byte *)0xffffffef < pbVar14);
LAB_0c83943e:
      if (pbVar14 < (byte *)0xb) {
        unaff_r7[0x28] = 0;
        unaff_r6[1] = 0;
        unaff_r6[2] = 0;
        puVar11 = (undefined1 *)0x0;
        *(byte *)(unaff_r7 + 0x28) =
             *(byte *)(unaff_r7 + 0x28) & 1 | (byte)(((uint)pbVar14 & 0x7f) << 1);
      }
      else {
        unaff_r7[2] = pbVar6;
        puVar11 = (undefined1 *)FUN_0c689664((uint)(pbVar6 + 0x11) & 0xfffffff0);
        unaff_r7[0x29] = pbVar14;
        unaff_r7[0x2a] = puVar11;
        unaff_r7[0x28] = (uint)(pbVar6 + 0x11) & 0xfffffff0 | 1;
      }
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f)) {
        puVar11 = (undefined1 *)((int)unaff_r7 + 0xa1);
      }
      *puVar11 = 0x5f;
      if ((int)((uint)unaff_r4[0x3c] << 0x1f) < 0) {
        pbVar6 = *(byte **)(unaff_r4 + 0x44);
      }
      else {
        pbVar6 = unaff_r4 + 0x3d;
      }
      func_0x0c4c7d80(puVar11 + 1,pbVar6);
      puVar11[(int)pbVar14] = 0;
      goto LAB_0c83920c;
    }
    uVar4 = *(undefined4 *)(unaff_r4 + 4);
    uVar7 = *(undefined4 *)(unaff_r4 + 8);
    unaff_r7[0x14] = *(undefined4 *)unaff_r4;
    unaff_r7[0x15] = uVar4;
    unaff_r7[0x16] = uVar7;
LAB_0c838fba:
    pbVar6 = (byte *)((uint)unaff_r4[0xc] << 0x1f);
    if ((int)pbVar6 < 0) {
      pbVar12 = *(byte **)(unaff_r4 + 0x10);
      uVar4 = *(undefined4 *)(unaff_r4 + 0x14);
      if (pbVar12 < (byte *)0xb) {
        *(char *)(unaff_r7 + 0x17) = (char)((int)pbVar12 << 1);
        iVar5 = (int)unaff_r7 + 0x5d;
      }
      else {
        if ((byte *)0xffffffef < pbVar12) goto LAB_0c839506;
        unaff_r7[3] = (uint)(pbVar12 + 0x10) & 0xfffffff0;
        iVar5 = FUN_0c689664((uint)(pbVar12 + 0x10) & 0xfffffff0);
        unaff_r7[0x19] = iVar5;
        unaff_r7[0x17] = unaff_r7[3] | 1;
        unaff_r7[0x18] = pbVar12;
      }
      pbVar6 = pbVar12 + 1;
      func_0x0c4c7d80(iVar5,uVar4);
      if ((int)((uint)unaff_r4[0x18] << 0x1f) < 0) goto LAB_0c8396ca;
LAB_0c838fd8:
      uVar4 = *(undefined4 *)(unaff_r4 + 0x1c);
      uVar7 = *(undefined4 *)(unaff_r4 + 0x20);
      unaff_r7[0x1a] = *(undefined4 *)(unaff_r4 + 0x18);
      unaff_r7[0x1b] = uVar4;
      unaff_r7[0x1c] = uVar7;
    }
    else {
      uVar4 = *(undefined4 *)(unaff_r4 + 0x10);
      pbVar6 = *(byte **)(unaff_r4 + 0x14);
      unaff_r7[0x17] = *(undefined4 *)(unaff_r4 + 0xc);
      unaff_r7[0x18] = uVar4;
      unaff_r7[0x19] = pbVar6;
      if (-1 < (int)((uint)unaff_r4[0x18] << 0x1f)) goto LAB_0c838fd8;
LAB_0c8396ca:
      pbVar12 = *(byte **)(unaff_r4 + 0x1c);
      uVar4 = *(undefined4 *)(unaff_r4 + 0x20);
      if (pbVar12 < (byte *)0xb) {
        *(char *)(unaff_r7 + 0x1a) = (char)((int)pbVar12 << 1);
        iVar5 = (int)unaff_r7 + 0x69;
      }
      else {
        if ((byte *)0xffffffef < pbVar12) goto LAB_0c839506;
        unaff_r7[3] = (uint)(pbVar12 + 0x10) & 0xfffffff0;
        iVar5 = FUN_0c689664((uint)(pbVar12 + 0x10) & 0xfffffff0);
        unaff_r7[0x1c] = iVar5;
        unaff_r7[0x1a] = unaff_r7[3] | 1;
        unaff_r7[0x1b] = pbVar12;
      }
      func_0x0c4c7d80(iVar5,uVar4,pbVar12 + 1);
    }
    *(byte *)(unaff_r7 + 0x1d) = unaff_r4[0x24];
    unaff_r4 = *(byte **)(*(int *)(unaff_r5 + 0xc) + 0x80);
    piVar13 = *(int **)(*(int *)(unaff_r5 + 0xc) + 0x84);
    if (piVar13 != (int *)0x0) {
      piVar8 = piVar13 + 1;
      do {
        ExclusiveAccess(piVar8);
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = *piVar8 + 1;
    }
    if ((int)((uint)unaff_r4[0x3c] << 0x1f) < 0) {
      pbVar6 = *(byte **)(unaff_r4 + 0x40);
      if (pbVar6 != (byte *)0x0) {
        pbVar12 = pbVar6 + 1;
        if (pbVar12 < (byte *)0xfffffff0) goto LAB_0c839496;
        goto LAB_0c839506;
      }
LAB_0c83901e:
      unaff_r7[0x28] = 0;
      unaff_r6[1] = 0;
      unaff_r6[2] = 0;
    }
    else {
      pbVar6 = (byte *)(uint)(unaff_r4[0x3c] >> 1);
      if (pbVar6 == (byte *)0x0) goto LAB_0c83901e;
      pbVar12 = pbVar6 + 1;
LAB_0c839496:
      if (pbVar12 < (byte *)0xb) {
        puVar11 = (undefined1 *)0x0;
        unaff_r7[0x28] = 0;
        unaff_r6[1] = 0;
        unaff_r6[2] = 0;
        *(byte *)(unaff_r7 + 0x28) =
             *(byte *)(unaff_r7 + 0x28) & 1 | (byte)(((uint)pbVar12 & 0x7f) << 1);
      }
      else {
        unaff_r7[3] = pbVar6;
        puVar11 = (undefined1 *)FUN_0c689664((uint)(pbVar6 + 0x11) & 0xfffffff0);
        unaff_r7[0x28] = (uint)(pbVar6 + 0x11) & 0xfffffff0 | 1;
        unaff_r7[0x29] = pbVar12;
        unaff_r7[0x2a] = puVar11;
        pbVar6 = (byte *)unaff_r7[3];
      }
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f)) {
        puVar11 = (undefined1 *)((int)unaff_r7 + 0xa1);
      }
      *puVar11 = 0x5f;
      if ((int)((uint)unaff_r4[0x3c] << 0x1f) < 0) {
        pbVar14 = *(byte **)(unaff_r4 + 0x44);
      }
      else {
        pbVar14 = unaff_r4 + 0x3d;
      }
      func_0x0c4c7d80(puVar11 + 1,pbVar14,pbVar6);
      puVar11[(int)pbVar12] = 0;
    }
    puVar2 = (undefined4 *)FUN_0c15cf50();
    uVar4 = *puVar2;
    uVar7 = puVar2[1];
    pbVar6 = (byte *)puVar2[2];
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    pbVar12 = (byte *)(unaff_r7 + 0x11);
    *(undefined4 *)pbVar12 = uVar4;
    unaff_r7[0x12] = uVar7;
    unaff_r7[0x13] = pbVar6;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2a],unaff_r7[0x28] & 0xfffffffe);
    }
    unaff_r7[3] = *(byte *)(unaff_r7 + 0x14) & 1;
    if ((*(byte *)(unaff_r7 + 0x14) & 1) == 0) {
      uVar4 = unaff_r7[0x15];
      pbVar6 = (byte *)unaff_r7[0x16];
      *unaff_r6 = unaff_r7[0x14];
      unaff_r6[1] = uVar4;
      unaff_r6[2] = pbVar6;
    }
    else {
      unaff_r4 = (byte *)unaff_r7[0x15];
      unaff_r5 = unaff_r7[0x16];
      if (unaff_r4 < (byte *)0xb) {
        *(char *)(unaff_r7 + 0x28) = (char)((int)unaff_r4 << 1);
        iVar5 = (int)unaff_r7 + 0xa1;
      }
      else {
        if ((byte *)0xffffffef < unaff_r4) goto LAB_0c839506;
        unaff_r7[2] = (uint)(unaff_r4 + 0x10) & 0xfffffff0;
        iVar5 = FUN_0c689664((uint)(unaff_r4 + 0x10) & 0xfffffff0);
        unaff_r7[0x2a] = iVar5;
        unaff_r7[0x28] = unaff_r7[2] | 1;
        unaff_r7[0x29] = unaff_r4;
      }
      pbVar6 = unaff_r4 + 1;
      func_0x0c4c7d80(iVar5,unaff_r5);
    }
    unaff_r4 = (byte *)(*(byte *)(unaff_r7 + 0x17) & 1);
    if ((*(byte *)(unaff_r7 + 0x17) & 1) == 0) {
      unaff_r7[0x2b] = unaff_r7[0x17];
      unaff_r7[0x2c] = unaff_r7[0x18];
      unaff_r7[0x2d] = unaff_r7[0x19];
    }
    else {
      unaff_r5 = unaff_r7[0x18];
      uVar4 = unaff_r7[0x19];
      if (unaff_r5 < 0xb) {
        *(char *)(unaff_r7 + 0x2b) = (char)(unaff_r5 << 1);
        iVar5 = (int)unaff_r7 + 0xad;
      }
      else {
        unaff_r7[1] = uVar4;
        if (0xffffffef < unaff_r5) goto LAB_0c839506;
        uVar9 = unaff_r5 + 0x10 & 0xfffffff0;
        unaff_r7[2] = uVar9;
        iVar5 = FUN_0c689664(uVar9);
        uVar4 = unaff_r7[1];
        unaff_r7[0x2b] = unaff_r7[2] | 1;
        unaff_r7[0x2c] = unaff_r5;
        unaff_r7[0x2d] = iVar5;
      }
      func_0x0c4c7d80(iVar5,uVar4,unaff_r5 + 1);
    }
    unaff_r5 = *(byte *)(unaff_r7 + 0x1a) & 1;
    if ((*(byte *)(unaff_r7 + 0x1a) & 1) == 0) {
      unaff_r7[0x2e] = unaff_r7[0x1a];
      unaff_r7[0x2f] = unaff_r7[0x1b];
      unaff_r7[0x30] = unaff_r7[0x1c];
    }
    else {
      pbVar6 = (byte *)unaff_r7[0x1b];
      uVar4 = unaff_r7[0x1c];
      if (pbVar6 < (byte *)0xb) {
        *(char *)(unaff_r7 + 0x2e) = (char)((int)pbVar6 << 1);
        iVar5 = (int)unaff_r7 + 0xb9;
      }
      else {
        *unaff_r7 = uVar4;
        if ((byte *)0xffffffef < pbVar6) goto LAB_0c839506;
        unaff_r7[1] = pbVar6;
        unaff_r7[2] = (uint)(pbVar6 + 0x10) & 0xfffffff0;
        iVar5 = FUN_0c689664((uint)(pbVar6 + 0x10) & 0xfffffff0);
        pbVar6 = (byte *)unaff_r7[1];
        unaff_r7[0x2f] = pbVar6;
        unaff_r7[0x30] = iVar5;
        uVar4 = *unaff_r7;
        unaff_r7[0x2e] = unaff_r7[2] | 1;
      }
      func_0x0c4c7d80(iVar5,uVar4,pbVar6 + 1);
    }
    *(undefined1 *)(unaff_r7 + 0x31) = *(undefined1 *)(unaff_r7 + 0x1d);
    FUN_0c835274(puVar3,unaff_r7[4],piVar10);
    puVar2 = (undefined4 *)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f);
    if ((int)puVar2 < 0) {
      FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
      puVar2 = extraout_r1_08;
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2b) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2d],unaff_r7[0x2b] & 0xfffffffe);
      puVar2 = extraout_r1_07;
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2a],unaff_r7[0x28] & 0xfffffffe);
      puVar2 = extraout_r1_06;
    }
    *puVar3 = 0x2cda8e78;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
      puVar2 = extraout_r1_04;
    }
    if (piVar13 != (int *)0x0) {
      iVar5 = piVar13[1];
      puVar2 = (undefined4 *)(iVar5 + -1);
      piVar13[1] = (int)puVar2;
      if (iVar5 == 0) {
        (**(code **)(*piVar13 + 8))(piVar13);
        FUN_0c15ca60(piVar13);
        puVar2 = extraout_r1_12;
      }
      unaff_r5 = *(byte *)(unaff_r7 + 0x1a) & 1;
      unaff_r4 = (byte *)(*(byte *)(unaff_r7 + 0x17) & 1);
      unaff_r7[3] = *(byte *)(unaff_r7 + 0x14) & 1;
    }
    if (unaff_r5 != 0) {
      FUN_0c688864(unaff_r7[0x1c],unaff_r7[0x1a] & 0xfffffffe);
      puVar2 = extraout_r1_05;
    }
    if (unaff_r4 != (byte *)0x0) {
      FUN_0c688864(unaff_r7[0x19],unaff_r7[0x17] & 0xfffffffe);
      puVar2 = extraout_r1_10;
    }
    if (unaff_r7[3] != 0) {
      FUN_0c688864(unaff_r7[0x16],unaff_r7[0x14] & 0xfffffffe);
      puVar2 = extraout_r1_00;
    }
  }
  piVar10 = (int *)unaff_r7[0xd];
  if (piVar10 != (int *)0x0) {
    puVar2 = puVar3 + 1;
    piVar10[2] = puVar3[3];
    piVar10[1] = (int)(puVar3 + 2);
    *(int **)puVar3[3] = piVar10 + 1;
    puVar3[3] = piVar10 + 1;
    if (*(code **)(*piVar10 + 0x10) != (code *)&UNK_0c89d0e5) {
      (**(code **)(*piVar10 + 0x10))(piVar10,puVar2);
      puVar2 = extraout_r1_09;
    }
  }
LAB_0c8392e2:
  uVar4 = unaff_r7[0xb];
  FUN_0c7d63f8(uVar4,puVar2,unaff_r7[6],unaff_r7[5]);
  FUN_0c7d63f8(uVar4,extraout_r1_02,unaff_r7[8],unaff_r7[7]);
  FUN_0c85a8c0(0x2cca2968);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xe) << 0x1f)) {
    return puVar3;
  }
  FUN_0c688864(unaff_r7[0x10],unaff_r7[0xe] & 0xfffffffe);
  return puVar3;
}


