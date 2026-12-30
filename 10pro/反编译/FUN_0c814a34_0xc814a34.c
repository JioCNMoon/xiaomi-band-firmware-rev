// FUN_0c814a34 @ 0xc814a34  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_0c814a34(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4,uint param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  undefined1 *puVar10;
  int *piVar11;
  int *piVar12;
  undefined4 *puVar13;
  uint *puVar14;
  undefined4 uVar15;
  int *piVar16;
  char *pcVar17;
  uint uVar18;
  int iVar19;
  char cVar20;
  short sVar21;
  uint *puVar22;
  uint uVar23;
  uint *puVar24;
  uint uVar25;
  int *piVar26;
  int *piVar27;
  int *piVar28;
  uint *unaff_r4;
  int *piVar29;
  int *piVar30;
  char *pcVar31;
  uint *unaff_r5;
  uint *unaff_r6;
  int *piVar32;
  uint *unaff_r7;
  uint *unaff_r8;
  uint uVar33;
  int *piVar34;
  uint *puVar35;
  uint *unaff_r9;
  int *piVar36;
  int *piVar37;
  uint *unaff_r10;
  int *piVar38;
  uint *puVar39;
  uint *unaff_r11;
  int *piVar40;
  bool bVar41;
  undefined8 uVar42;
  int *piStack_58;
  int *piStack_50;
  undefined1 auStack_48 [4];
  int *piStack_44;
  int *piStack_40;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  undefined4 uStack_2b;
  undefined2 uStack_27;
  undefined1 uStack_25;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  undefined1 auStack_b [7];
  undefined4 uStack_4;
  
code_r0x0c814a34:
  puVar14 = unaff_r4;
  if (param_3 != (char *)*unaff_r4) goto LAB_0c8147a2;
  puVar14 = (uint *)unaff_r4[2];
LAB_0c81481e:
  if (puVar14 != unaff_r9) {
    unaff_r7[3] = (uint)param_3;
    iVar7 = FUN_0c130b48(unaff_r11);
    param_3 = (char *)unaff_r7[3];
    puVar14 = unaff_r4;
    if (iVar7 != 0) goto LAB_0c8147a2;
  }
  puVar14 = unaff_r6;
  puVar35 = unaff_r9;
  if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0x1e) << 0x15)) goto LAB_0c81441e;
  if ((int)((uint)*(ushort *)((int)unaff_r4 + 0x1e) << 0x13) < 0) {
    puVar14 = unaff_r4 + 4;
  }
  else {
    puVar14 = (uint *)unaff_r4[6];
  }
  FUN_0c15d974(unaff_r5,puVar14);
LAB_0c8146f2:
  puVar22 = (uint *)0x2cc9bc90;
  puVar39 = (uint *)0x2cc9bc90;
  pcVar31 = (char *)0x2cc9bc90;
  do {
    pcVar17 = pcVar31;
    pcVar31 = pcVar17 + 1;
  } while (*pcVar17 != '\0');
  pcVar17 = pcVar17 + -0x2cc9bc90;
  unaff_r11 = puVar22;
  if (*(short *)((int)unaff_r10 + 0x1e) != 3) goto LAB_0c8142d8;
  unaff_r4 = (uint *)unaff_r10[6];
  unaff_r7[3] = (uint)unaff_r6;
  unaff_r7[1] = (uint)(unaff_r4 + unaff_r10[4] * 8);
  for (puVar35 = unaff_r4; (uint *)unaff_r7[1] != puVar35; puVar35 = puVar35 + 8) {
    unaff_r6 = puVar22;
    if (-1 < (int)((uint)*(ushort *)((int)puVar35 + 0xe) << 0x15)) goto LAB_0c8142c8;
    if ((int)((uint)*(ushort *)((int)puVar35 + 0xe) << 0x13) < 0) {
      puVar14 = puVar35;
      if (pcVar17 != (char *)(0xd - (uint)*(byte *)((int)puVar35 + 0xd))) goto LAB_0c814748;
LAB_0c8147b2:
      if (puVar14 != (uint *)0x2cc9bc90) {
        *unaff_r7 = (uint)pcVar17;
        iVar7 = FUN_0c130b48(0x2cc9bc90);
        pcVar17 = (char *)*unaff_r7;
        if (iVar7 != 0) goto LAB_0c814748;
      }
      unaff_r6 = (uint *)unaff_r7[3];
      pcVar31 = (char *)0x2cc9bc90;
      do {
        pcVar17 = pcVar31;
        pcVar31 = pcVar17 + 1;
      } while (*pcVar17 != '\0');
      puVar35 = (uint *)0x2cc9bc90;
      pcVar17 = pcVar17 + -0x2cc9bc90;
      while( true ) {
        unaff_r11 = puVar22;
        if (unaff_r4 == (uint *)unaff_r7[1]) goto LAB_0c8142bc;
        unaff_r11 = puVar39;
        if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x15)) goto LAB_0c8142c8;
        if ((int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x13) < 0) break;
        if (pcVar17 == (char *)*unaff_r4) {
          puVar14 = (uint *)unaff_r4[2];
          goto LAB_0c814aa2;
        }
LAB_0c8147fc:
        unaff_r4 = unaff_r4 + 8;
      }
      puVar14 = unaff_r4;
      if (pcVar17 != (char *)(0xd - (uint)*(byte *)((int)unaff_r4 + 0xd))) goto LAB_0c8147fc;
LAB_0c814aa2:
      if (puVar14 != (uint *)0x2cc9bc90) {
        unaff_r7[3] = (uint)pcVar17;
        iVar7 = FUN_0c130b48(0x2cc9bc90);
        pcVar17 = (char *)unaff_r7[3];
        if (iVar7 != 0) goto LAB_0c8147fc;
      }
      puVar14 = unaff_r6;
      unaff_r11 = puVar22;
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0x1e) << 0x15)) goto LAB_0c81441e;
      if ((int)((uint)*(ushort *)((int)unaff_r4 + 0x1e) << 0x13) < 0) {
        puVar14 = unaff_r4 + 4;
      }
      else {
        puVar14 = (uint *)unaff_r4[6];
      }
      uVar9 = func_0x0c4c85b0(puVar14);
      if (uVar9 < 0xb) {
        *(char *)(unaff_r7 + 7) = (char)(uVar9 << 1);
        uVar25 = (int)unaff_r7 + 0x1d;
        if (uVar9 != 0) goto LAB_0c814c7a;
      }
      else {
        puVar39 = (uint *)(uVar9 + 0x10 & 0xfffffff0);
        uVar25 = FUN_0c689664(puVar39);
        unaff_r7[8] = uVar9;
        unaff_r7[9] = uVar25;
        unaff_r7[7] = (uint)puVar39 | 1;
LAB_0c814c7a:
        uVar25 = func_0x0c4c7d80(uVar25,puVar14,uVar9);
      }
      *(undefined1 *)(uVar25 + uVar9) = 0;
      if ((int)((uint)(byte)unaff_r7[7] << 0x1f) < 0) {
        uVar9 = unaff_r7[8];
        if (uVar9 != 10) {
LAB_0c814afa:
          if (uVar9 == 8) goto LAB_0c814ca8;
LAB_0c814b00:
          param_5 = unaff_r7[9];
          goto LAB_0c814b02;
        }
LAB_0c814c24:
        param_5 = 10;
        iVar7 = FUN_0c15da8c(unaff_r7 + 7,0,0xffffffff,0x2cc9bc9c);
        if (iVar7 != 0) {
          if (-1 < (int)((uint)(byte)unaff_r7[7] << 0x1f)) goto LAB_0c814c48;
          uVar9 = unaff_r7[8];
          goto LAB_0c814afa;
        }
        *(undefined1 *)(unaff_r7 + 0x13) = 1;
      }
      else {
        if ((byte)((byte)unaff_r7[7] >> 1) == 10) goto LAB_0c814c24;
LAB_0c814c48:
        if ((byte)((byte)unaff_r7[7] >> 1) == 8) {
LAB_0c814ca8:
          param_5 = 8;
          iVar7 = FUN_0c15da8c(unaff_r7 + 7,0,0xffffffff,_FUN_0c814d1c);
          if (iVar7 == 0) {
            *(undefined1 *)(unaff_r7 + 0x13) = 0;
            goto LAB_0c814b12;
          }
          if ((int)((uint)(byte)unaff_r7[7] << 0x1f) < 0) goto LAB_0c814b00;
        }
        param_5 = (int)unaff_r7 + 0x1d;
LAB_0c814b02:
        FUN_0c85475c(3,0x2cc9bcc0,0x2cc9bcb4,0x118);
      }
LAB_0c814b12:
      if ((int)((uint)(byte)unaff_r7[7] << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[9],unaff_r7[7] & 0xfffffffe);
      }
      goto LAB_0c81484c;
    }
    if (pcVar17 == (char *)*puVar35) {
      puVar14 = (uint *)puVar35[2];
      goto LAB_0c8147b2;
    }
LAB_0c814748:
  }
  unaff_r6 = (uint *)unaff_r7[3];
LAB_0c81484c:
  puVar14 = (uint *)unaff_r6[6];
  if ((uint *)unaff_r6[7] != puVar14) {
    unaff_r11 = puVar39;
    if (puVar14 != (uint *)0x0) {
      if ((int)((uint)(byte)unaff_r7[10] << 0x1f) < 0) {
        unaff_r8 = (uint *)unaff_r7[0xb];
        unaff_r11 = (uint *)unaff_r7[0xc];
        if (unaff_r8 < (uint *)0xb) {
          pbVar8 = (byte *)((int)puVar14 + 1);
          *(byte *)puVar14 = (byte)((int)unaff_r8 << 1);
        }
        else {
          if ((uint *)0xffffffef < unaff_r8) goto LAB_0c814d12;
          unaff_r7[3] = (uint)(unaff_r8 + 4) & 0xfffffff0;
          pbVar8 = (byte *)FUN_0c689664((uint)(unaff_r8 + 4) & 0xfffffff0);
          uVar9 = unaff_r7[3];
          puVar14[2] = (uint)pbVar8;
          *puVar14 = uVar9 | 1;
          puVar14[1] = (uint)unaff_r8;
        }
        func_0x0c4c7d80(pbVar8,unaff_r11,(byte *)((int)unaff_r8 + 1));
      }
      else {
        uVar9 = unaff_r8[1];
        uVar25 = unaff_r8[2];
        *puVar14 = *unaff_r8;
        puVar14[1] = uVar9;
        puVar14[2] = uVar25;
      }
      if ((int)((uint)(byte)unaff_r7[0xd] << 0x1f) < 0) {
        unaff_r8 = (uint *)unaff_r7[0xe];
        unaff_r11 = (uint *)unaff_r7[0xf];
        if (unaff_r8 < (uint *)0xb) {
          *(byte *)(puVar14 + 3) = (byte)((int)unaff_r8 << 1);
          pbVar8 = (byte *)((int)puVar14 + 0xd);
        }
        else {
          if ((uint *)0xffffffef < unaff_r8) goto LAB_0c814d12;
          unaff_r7[3] = (uint)(unaff_r8 + 4) & 0xfffffff0;
          pbVar8 = (byte *)FUN_0c689664((uint)(unaff_r8 + 4) & 0xfffffff0);
          uVar9 = unaff_r7[3];
          puVar14[5] = (uint)pbVar8;
          puVar14[3] = uVar9 | 1;
          puVar14[4] = (uint)unaff_r8;
        }
        func_0x0c4c7d80(pbVar8,unaff_r11,(byte *)((int)unaff_r8 + 1));
      }
      else {
        uVar9 = unaff_r7[0xe];
        uVar25 = unaff_r7[0xf];
        puVar14[3] = unaff_r7[0xd];
        puVar14[4] = uVar9;
        puVar14[5] = uVar25;
      }
      if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
        unaff_r5 = (uint *)unaff_r7[0x11];
        unaff_r11 = (uint *)unaff_r7[0x12];
        if (unaff_r5 < (uint *)0xb) {
          *(byte *)(puVar14 + 6) = (byte)((int)unaff_r5 << 1);
          pbVar8 = (byte *)((int)puVar14 + 0x19);
        }
        else {
          if ((uint *)0xffffffef < unaff_r5) goto LAB_0c814d12;
          unaff_r8 = (uint *)((uint)(unaff_r5 + 4) & 0xfffffff0);
          pbVar8 = (byte *)FUN_0c689664(unaff_r8);
          puVar14[6] = (uint)unaff_r8 | 1;
          puVar14[7] = (uint)unaff_r5;
          puVar14[8] = (uint)pbVar8;
        }
        func_0x0c4c7d80(pbVar8,unaff_r11,(byte *)((int)unaff_r5 + 1));
      }
      else {
        uVar9 = unaff_r5[1];
        uVar25 = unaff_r5[2];
        puVar14[6] = *unaff_r5;
        puVar14[7] = uVar9;
        puVar14[8] = uVar25;
      }
      *(byte *)(puVar14 + 9) = (byte)unaff_r7[0x13];
    }
    unaff_r6[6] = (uint)(puVar14 + 10);
    goto LAB_0c8145de;
  }
  uVar25 = (int)unaff_r6[7] - unaff_r6[5];
  iVar7 = (int)uVar25 >> 3;
  uVar9 = iVar7 * -0x33333333 + 1;
  if (uVar9 < 0x6666667) {
    if (uVar25 < 0x7fffffd1) {
      uVar23 = iVar7 * -0x66666666;
      if (((uint)(iVar7 * -0x66666666) < uVar9) || (uVar9 = uVar23, uVar23 != 0)) goto LAB_0c814a12;
    }
    else {
      uVar9 = 0x6666666;
LAB_0c814a12:
      uVar23 = uVar9;
      uVar9 = FUN_0c689664(uVar23 * 0x28);
    }
    puVar35 = (uint *)(uVar9 + uVar25);
    if (puVar35 != (uint *)0x0) {
      if ((int)((uint)(byte)unaff_r7[10] << 0x1f) < 0) {
        uVar25 = unaff_r7[0xb];
        uVar18 = unaff_r7[0xc];
        if (uVar25 < 0xb) {
          puVar10 = (undefined1 *)((int)puVar35 + 1);
          *(char *)puVar35 = (char)(uVar25 << 1);
        }
        else {
          if (0xffffffef < uVar25) goto LAB_0c814d12;
          uVar33 = uVar25 + 0x10 & 0xfffffff0;
          unaff_r7[3] = uVar33;
          puVar10 = (undefined1 *)FUN_0c689664(uVar33);
          uVar33 = unaff_r7[3];
          puVar35[2] = (uint)puVar10;
          *puVar35 = uVar33 | 1;
          puVar35[1] = uVar25;
        }
        func_0x0c4c7d80(puVar10,uVar18,uVar25 + 1);
      }
      else {
        uVar25 = unaff_r8[1];
        uVar18 = unaff_r8[2];
        *puVar35 = *unaff_r8;
        puVar35[1] = uVar25;
        puVar35[2] = uVar18;
      }
      if ((int)((uint)(byte)unaff_r7[0xd] << 0x1f) < 0) {
        uVar25 = unaff_r7[0xe];
        uVar18 = unaff_r7[0xf];
        if (uVar25 < 0xb) {
          *(char *)(puVar35 + 3) = (char)(uVar25 << 1);
          puVar10 = (undefined1 *)((int)puVar35 + 0xd);
        }
        else {
          if (0xffffffef < uVar25) goto LAB_0c814d12;
          uVar33 = uVar25 + 0x10 & 0xfffffff0;
          unaff_r7[3] = uVar33;
          puVar10 = (undefined1 *)FUN_0c689664(uVar33);
          uVar33 = unaff_r7[3];
          puVar35[5] = (uint)puVar10;
          puVar35[3] = uVar33 | 1;
          puVar35[4] = uVar25;
        }
        func_0x0c4c7d80(puVar10,uVar18,uVar25 + 1);
      }
      else {
        uVar25 = unaff_r7[0xe];
        uVar18 = unaff_r7[0xf];
        puVar35[3] = unaff_r7[0xd];
        puVar35[4] = uVar25;
        puVar35[5] = uVar18;
      }
      if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
        uVar25 = unaff_r7[0x11];
        uVar18 = unaff_r7[0x12];
        if (uVar25 < 0xb) {
          *(char *)(puVar35 + 6) = (char)(uVar25 << 1);
          puVar10 = (undefined1 *)((int)puVar35 + 0x19);
        }
        else {
          if (0xffffffef < uVar25) goto LAB_0c814d12;
          uVar33 = uVar25 + 0x10 & 0xfffffff0;
          puVar10 = (undefined1 *)FUN_0c689664(uVar33);
          puVar35[6] = uVar33 | 1;
          puVar35[7] = uVar25;
          puVar35[8] = (uint)puVar10;
        }
        func_0x0c4c7d80(puVar10,uVar18,uVar25 + 1);
      }
      else {
        uVar25 = unaff_r5[1];
        uVar18 = unaff_r5[2];
        puVar35[6] = *unaff_r5;
        puVar35[7] = uVar25;
        puVar35[8] = uVar18;
      }
      *(char *)(puVar35 + 9) = (char)unaff_r7[0x13];
    }
    puVar14 = (uint *)unaff_r6[6];
    puVar39 = (uint *)unaff_r6[5];
    *unaff_r7 = (uint)(puVar35 + 10);
    unaff_r7[1] = uVar23 * 0x28 + uVar9;
    unaff_r7[3] = (uint)puVar35;
    puVar22 = puVar14;
    while (puVar39 != puVar22) {
      puVar24 = puVar22 + -10;
      uVar9 = puVar22[-9];
      uVar25 = puVar22[-8];
      puVar35[-10] = *puVar24;
      puVar35[-9] = uVar9;
      puVar35[-8] = uVar25;
      *puVar24 = 0;
      puVar22[-9] = 0;
      puVar22[-8] = 0;
      uVar9 = puVar22[-6];
      uVar25 = puVar22[-5];
      puVar35[-7] = puVar22[-7];
      puVar35[-6] = uVar9;
      puVar35[-5] = uVar25;
      puVar22[-7] = 0;
      puVar22[-6] = 0;
      puVar22[-5] = 0;
      uVar9 = puVar22[-3];
      uVar25 = puVar22[-2];
      puVar35[-4] = puVar22[-4];
      puVar35[-3] = uVar9;
      puVar35[-2] = uVar25;
      puVar22[-4] = 0;
      puVar22[-3] = 0;
      puVar22[-2] = 0;
      *(byte *)(puVar35 + -1) = (byte)puVar22[-1];
      puVar22 = puVar24;
      puVar35 = puVar35 + -10;
    }
    uVar9 = *unaff_r7;
    unaff_r11 = (uint *)unaff_r7[1];
    unaff_r5 = (uint *)unaff_r6[5];
    unaff_r8 = (uint *)unaff_r6[7];
    unaff_r6[5] = (((uint)((int)puVar14 - (int)puVar39) >> 3) * 0xccccccd & 0x1fffffff) * -0x28 +
                  unaff_r7[3];
    unaff_r6[7] = (uint)unaff_r11;
    puVar35 = (uint *)unaff_r6[6];
    unaff_r6[6] = uVar9;
    while (puVar22 = puVar35, unaff_r5 != puVar22) {
      puVar35 = puVar22 + -10;
      if ((int)((uint)(byte)puVar22[-4] << 0x1f) < 0) {
        FUN_0c688864(puVar22[-2],puVar22[-4] & 0xfffffffe);
      }
      if ((int)((uint)(byte)puVar22[-7] << 0x1f) < 0) {
        FUN_0c688864(puVar22[-5],puVar22[-7] & 0xfffffffe);
      }
      if ((int)((uint)(byte)*puVar35 << 0x1f) < 0) {
        FUN_0c688864(puVar22[-8],*puVar35 & 0xfffffffe);
      }
    }
    if (unaff_r5 != (uint *)0x0) {
      FUN_0c688864(unaff_r5,(int)unaff_r8 - (int)unaff_r5);
    }
LAB_0c8145de:
    do {
      unaff_r4 = (uint *)((uint)(byte)unaff_r7[0x10] << 0x1f);
      if ((int)unaff_r4 < 0) {
        FUN_0c688864(unaff_r7[0x12],unaff_r7[0x10] & 0xfffffffe);
      }
      puVar6 = (undefined4 *)((uint)(byte)unaff_r7[0xd] << 0x1f);
      if ((int)puVar6 < 0) {
        puVar6 = (undefined4 *)FUN_0c688864(unaff_r7[0xf],unaff_r7[0xd] & 0xfffffffe);
      }
      if ((int)((uint)(byte)unaff_r7[10] << 0x1f) < 0) {
        puVar6 = (undefined4 *)FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
      }
      if ((int)((uint)(byte)unaff_r7[4] << 0x1f) < 0) {
        puVar6 = (undefined4 *)FUN_0c688864(unaff_r7[6],unaff_r7[4] & 0xfffffffe);
      }
      unaff_r10 = unaff_r10 + 8;
      sVar21 = *(short *)(unaff_r7[2] + 0x1e);
      puVar35 = puVar14;
LAB_0c814452:
      if (sVar21 != 3) {
        FUN_0c124180(0x2cc8eadc,0x43d,0);
        goto LAB_0c81456e;
      }
      if (unaff_r10 == (uint *)(*(int *)(unaff_r7[2] + 0x18) + *(int *)(unaff_r7[2] + 0x10) * 0x20))
      {
        return puVar6;
      }
      puVar14 = unaff_r6;
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x15)) goto LAB_0c81441e;
      puVar14 = unaff_r10;
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x13)) {
        puVar14 = (uint *)unaff_r10[2];
      }
      unaff_r9 = (uint *)func_0x0c4c85b0(puVar14);
      if (unaff_r9 < (uint *)0xb) {
        *(char *)(unaff_r7 + 4) = (char)((int)unaff_r9 << 1);
        uVar9 = (int)unaff_r7 + 0x11;
        if (unaff_r9 != (uint *)0x0) goto LAB_0c814556;
      }
      else {
        uVar9 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
        unaff_r7[5] = (uint)unaff_r9;
        unaff_r7[6] = uVar9;
        unaff_r7[4] = (uint)(unaff_r9 + 4) & 0xfffffff0 | 1;
LAB_0c814556:
        func_0x0c4c7d80(uVar9,puVar14,unaff_r9);
      }
      unaff_r8 = unaff_r7 + 10;
      *(byte *)(uVar9 + (int)unaff_r9) = 0;
      unaff_r5 = unaff_r7 + 0x10;
      unaff_r7[10] = 0;
      unaff_r7[0xd] = 0;
      unaff_r7[0x10] = 0;
      unaff_r7[0xb] = 0;
      unaff_r7[0xc] = 0;
      *(undefined1 *)(unaff_r7 + 0x13) = 0;
      unaff_r7[0xe] = 0;
      unaff_r7[0xf] = 0;
      unaff_r7[0x11] = 0;
      unaff_r7[0x12] = 0;
      FUN_0c15daf8(unaff_r8,unaff_r7 + 4);
      unaff_r11 = (uint *)0x2cc99500;
      pcVar31 = (char *)0x2cc99500;
      do {
        pcVar17 = pcVar31;
        pcVar31 = pcVar17 + 1;
      } while (*pcVar17 != '\0');
      if (*(short *)((int)unaff_r10 + 0x1e) != 3) goto LAB_0c8142d8;
      unaff_r4 = (uint *)unaff_r10[6];
      unaff_r7[3] = (uint)unaff_r6;
      unaff_r6 = (uint *)0x2cc99500;
      pcVar17 = pcVar17 + -0x2cc99500;
      unaff_r7[1] = (uint)(unaff_r4 + unaff_r10[4] * 8);
      puVar14 = unaff_r4;
      while (puVar14 != (uint *)unaff_r7[1]) {
        puVar35 = puVar14;
        if (-1 < (int)((uint)*(ushort *)((int)puVar14 + 0xe) << 0x15)) goto LAB_0c8142c8;
        if (-1 < (int)((uint)*(ushort *)((int)puVar14 + 0xe) << 0x13)) goto LAB_0c81457a;
        puVar22 = unaff_r6;
        if (pcVar17 == (char *)(0xd - (uint)*(byte *)((int)puVar14 + 0xd))) {
LAB_0c814586:
          if (puVar14 != unaff_r11) {
            *unaff_r7 = (uint)pcVar17;
            iVar7 = FUN_0c130b48(0x2cc99500);
            pcVar17 = (char *)*unaff_r7;
            unaff_r6 = puVar22;
            if (iVar7 != 0) goto LAB_0c814514;
          }
          unaff_r6 = (uint *)unaff_r7[3];
          do {
            puVar35 = puVar22;
            puVar22 = (uint *)((int)puVar35 + 1);
          } while ((byte)*puVar35 != 0);
          puVar35 = (uint *)((int)puVar35 - (int)unaff_r11);
          do {
            if ((uint *)unaff_r7[1] == unaff_r4) goto LAB_0c8142bc;
            if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x15)) goto LAB_0c8142c8;
            if ((int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x13) < 0) {
              puVar14 = unaff_r4;
              if (puVar35 == (uint *)(0xd - (uint)*(byte *)((int)unaff_r4 + 0xd))) {
LAB_0c81463e:
                if ((puVar14 == unaff_r11) ||
                   (iVar7 = FUN_0c130b48(0x2cc99500,puVar14,puVar35), iVar7 == 0))
                goto LAB_0c81464e;
              }
            }
            else if (puVar35 == (uint *)*unaff_r4) {
              puVar14 = (uint *)unaff_r4[2];
              goto LAB_0c81463e;
            }
            unaff_r4 = unaff_r4 + 8;
          } while( true );
        }
LAB_0c814514:
        puVar14 = puVar35 + 8;
      }
      unaff_r6 = (uint *)unaff_r7[3];
      FUN_0c85475c(3,0x2cc9bcf8,0x2cc9bcb4,0x105);
    } while( true );
  }
LAB_0c814d12:
  uVar42 = heapcheck();
  piStack_58 = (int *)uVar42;
  uStack_4 = param_10;
  auStack_b._3_4_ = param_7;
  piVar11 = (int *)FUN_0c689664(0x10,(int)((ulonglong)uVar42 >> 0x20),param_5,param_9);
  piVar38 = (int *)0x14;
  *(char *)((int)piVar11 + 0xd) = '\0';
  cVar20 = cRam2cc95030;
  iVar19 = iRam2cc9502c;
  iVar7 = iRam2cc95028;
  auStack_3c = (undefined1  [4])0x11;
  uStack_38 = 0xd;
  *piVar11 = iRam2cc95024;
  piVar11[1] = iVar7;
  *(char *)(piVar11 + 3) = cVar20;
  uStack_27 = uRam2cc95064;
  uStack_2b = uRam2cc95060;
  uVar15 = uRam2cc9505c;
  piVar11[2] = iVar19;
  uStack_30 = CONCAT31((int3)uVar15,0x14);
  uStack_2c = (undefined1)((uint)uVar15 >> 0x18);
  uStack_25 = 0;
  piStack_34 = piVar11;
  piVar12 = (int *)FUN_0c689664(0x20);
  *(char *)(piVar12 + 6) = '\0';
  iVar5 = iRam2cc9bd38;
  iVar19 = iRam2cc9bd34;
  iVar7 = iRam2cc9bd30;
  uStack_20 = 0x18;
  *piVar12 = iRam2cc9bd2c;
  piVar12[1] = iVar7;
  piVar12[2] = iVar19;
  iVar19 = iRam2cc9bd40;
  iVar7 = iRam2cc9bd3c;
  piVar12[3] = iVar5;
  piVar12[4] = iVar7;
  piVar12[5] = iVar19;
  uStack_24 = 0x21;
  piStack_1c = piVar12;
  puVar6 = (undefined4 *)FUN_0c689664(0x20);
  uStack_18 = 0x21;
  piVar26 = piStack_58 + 9;
  *(undefined1 *)(puVar6 + 5) = 0;
  uVar3 = uRam2cc9514c;
  uVar2 = uRam2cc95148;
  uVar15 = uRam2cc95144;
  *puVar6 = uRam2cc95140;
  uVar4 = uRam2cc95150;
  piVar36 = (int *)(auStack_3c + 1);
  uStack_14 = 0x14;
  puVar6[1] = uVar15;
  puVar6[2] = uVar2;
  puVar6[3] = uVar3;
  puVar6[4] = uVar4;
  piStack_50 = piVar36;
  puStack_10 = puVar6;
LAB_0c814de4:
  piVar29 = (int *)piStack_58[9];
  piVar30 = piVar26;
  piVar40 = piVar26;
  piVar37 = piVar26;
  if ((int *)piStack_58[8] == piVar26) {
LAB_0c815002:
    if (piVar29 == (int *)0x0) goto LAB_0c814f34;
    iVar7 = piVar30[1];
    piVar37 = piVar30 + 1;
    goto LAB_0c814e90;
  }
  piVar32 = piVar29;
  piVar34 = piVar26;
  if (piVar29 == (int *)0x0) {
    do {
      piVar30 = (int *)piVar34[2];
      bVar41 = (int *)*piVar30 == piVar34;
      piVar34 = piVar30;
    } while (bVar41);
  }
  else {
    do {
      piVar30 = piVar32;
      piVar32 = (int *)piVar30[1];
    } while ((int *)piVar30[1] != (int *)0x0);
  }
  piVar32 = (int *)(uint)*(byte *)((int)piStack_50 + -1);
  bVar41 = -1 < (int)piVar32 << 0x1f;
  piVar34 = piStack_50;
  if (!bVar41) {
    piVar32 = *(int **)((int)piStack_50 + 3);
    piVar34 = *(int **)((int)piStack_50 + 7);
  }
  if (bVar41) {
    piVar32 = (int *)((uint)piVar32 >> 1);
  }
  if ((int)((uint)*(byte *)(piVar30 + 4) << 0x1f) < 0) {
    piVar27 = (int *)piVar30[5];
    pcVar31 = (char *)piVar30[6];
  }
  else {
    piVar27 = (int *)(uint)(*(byte *)(piVar30 + 4) >> 1);
    pcVar31 = (char *)((int)piVar30 + 0x11);
  }
  piVar28 = piVar32;
  if (piVar27 <= piVar32) {
    piVar28 = piVar27;
  }
  iVar7 = FUN_0c130b48(pcVar31,piVar34,piVar28);
  if (iVar7 == 0) {
    if (piVar27 < piVar32) goto LAB_0c815002;
  }
  else if (iVar7 < 0) goto LAB_0c815002;
joined_r0x0c814e4c:
  do {
    piVar30 = piVar29;
    if (piVar30 == (int *)0x0) goto LAB_0c814f34;
    if ((int)((uint)*(byte *)(piVar30 + 4) << 0x1f) < 0) {
      piVar40 = (int *)piVar30[5];
      piVar36 = (int *)piVar30[6];
    }
    else {
      piVar40 = (int *)(uint)(*(byte *)(piVar30 + 4) >> 1);
      piVar36 = (int *)((int)piVar30 + 0x11);
    }
    piVar38 = piVar32;
    if (piVar40 <= piVar32) {
      piVar38 = piVar40;
    }
    iVar7 = FUN_0c130b48(piVar34,piVar36,piVar38);
    if (iVar7 == 0) {
      if (piVar40 <= piVar32) {
        if (piVar40 < piVar32) {
          iVar7 = FUN_0c130b48(piVar36,piVar34,piVar38);
          if (iVar7 != 0) goto LAB_0c814fee;
        }
        else {
          iVar7 = FUN_0c130b48(piVar36,piVar34,piVar38);
          if (iVar7 == 0) goto LAB_0c814e8e;
LAB_0c814fee:
          if (-1 < iVar7) {
LAB_0c814e8e:
            do {
              iVar7 = *piVar37;
LAB_0c814e90:
              piVar40 = piVar30;
              if (iVar7 == 0) {
LAB_0c814f34:
                piVar32 = (int *)FUN_0c689664(0x1c);
                if ((int)((uint)*(byte *)((int)piStack_50 + -1) << 0x1f) < 0) {
                  uVar9 = *(uint *)((int)piStack_50 + 3);
                  uVar15 = *(undefined4 *)((int)piStack_50 + 7);
                  if (uVar9 < 0xb) {
                    *(char *)(piVar32 + 4) = (char)(uVar9 << 1);
                    pcVar31 = (char *)((int)piVar32 + 0x11);
                  }
                  else {
                    if (0xffffffef < uVar9) {
LAB_0c815598:
                      puVar6 = (undefined4 *)heapcheck();
                      puVar13 = (undefined4 *)FUN_0c689664(0x38);
                      if (puVar13 != (undefined4 *)0x0) {
                        func_0x0c4c8980(puVar13,0,0x38);
                        *puVar13 = 0;
                        puVar13[1] = 0;
                        puVar13[2] = 0;
                        puVar13[3] = 0;
                        puVar13[4] = 0;
                        puVar13[5] = 0;
                        puVar13[6] = 0;
                        puVar13[7] = 0;
                        puVar13[9] = 0;
                        puVar13[10] = 0;
                        puVar13[0xb] = 0;
                        puVar13[0xc] = 0;
                        puVar13[8] = puVar13 + 9;
                        puVar13[0xd] = 0;
                      }
                      *puVar6 = puVar13;
                      return puVar6;
                    }
                    uVar25 = uVar9 + 0x10 & 0xfffffff0;
                    pcVar31 = (char *)FUN_0c689664(uVar25);
                    piVar32[4] = uVar25 | 1;
                    piVar32[5] = uVar9;
                    piVar32[6] = (int)pcVar31;
                  }
                  func_0x0c4c8db0(pcVar31,uVar15,uVar9 + 1);
                }
                else {
                  iVar7 = *(int *)((int)piStack_50 + 3);
                  iVar19 = *(int *)((int)piStack_50 + 7);
                  piVar32[4] = *(int *)((int)piStack_50 + -1);
                  piVar32[5] = iVar7;
                  piVar32[6] = iVar19;
                }
                *piVar32 = 0;
                piVar32[1] = 0;
                piVar32[2] = (int)piVar40;
                *piVar37 = (int)piVar32;
                if (*(int *)piStack_58[8] != 0) {
                  piStack_58[8] = *(int *)piStack_58[8];
                  piVar32 = (int *)*piVar37;
                }
                piVar30 = (int *)piStack_58[9];
                bVar41 = piVar30 == piVar32;
                piVar40 = piStack_58;
                if (bVar41) {
                  piVar40 = (int *)0x1;
                }
                cVar20 = (char)piVar40;
                if (!bVar41) {
                  cVar20 = '\0';
                }
                *(char *)(piVar32 + 3) = cVar20;
                if (!bVar41) {
                  do {
                    piVar40 = (int *)piVar32[2];
                    if ((char)piVar40[3] != '\0') break;
                    piVar27 = (int *)piVar40[2];
                    piVar29 = (int *)*piVar27;
                    if (piVar40 == piVar29) {
                      iVar7 = piVar27[1];
                      if ((iVar7 == 0) || (*(char *)(iVar7 + 0xc) != '\0')) {
                        if ((int *)*piVar40 != piVar32) {
                          piVar30 = (int *)piVar40[1];
                          iVar7 = *piVar30;
                          piVar40[1] = iVar7;
                          if (iVar7 != 0) {
                            *(int **)(iVar7 + 8) = piVar40;
                            piVar27 = (int *)piVar40[2];
                          }
                          piVar30[2] = (int)piVar27;
                          piVar29 = (int *)*piVar27;
                          if (piVar40 == piVar29) {
                            *piVar27 = (int)piVar30;
                          }
                          if (piVar40 != piVar29) {
                            piVar27[1] = (int)piVar30;
                          }
                          *piVar30 = (int)piVar40;
                          piVar40[2] = (int)piVar30;
                          piVar27 = (int *)piVar30[2];
                          piVar40 = piVar30;
                        }
                        *(char *)(piVar40 + 3) = '\x01';
                        *(char *)(piVar27 + 3) = '\0';
                        iVar19 = *piVar27;
                        iVar7 = *(int *)(iVar19 + 4);
                        *piVar27 = iVar7;
                        if (iVar7 != 0) {
                          *(int **)(iVar7 + 8) = piVar27;
                        }
                        piVar30 = (int *)piVar27[2];
                        *(int **)(iVar19 + 8) = piVar30;
                        piVar40 = (int *)*piVar30;
                        if (piVar40 == piVar27) {
                          *piVar30 = iVar19;
                        }
                        if (piVar40 != piVar27) {
                          piVar30[1] = iVar19;
                        }
                        *(int **)(iVar19 + 4) = piVar27;
                        piVar27[2] = iVar19;
                        piStack_58[10] = piStack_58[10] + 1;
                        goto LAB_0c814e94;
                      }
                      *(char *)(piVar40 + 3) = '\x01';
                      *(bool *)(piVar27 + 3) = piVar30 == piVar27;
                      *(undefined1 *)(iVar7 + 0xc) = 1;
                    }
                    else {
                      if (piVar29 == (int *)0x0) goto LAB_0c8150a4;
                      if ((char)piVar29[3] != '\0') goto LAB_0c8150a4;
                      piVar37 = (int *)0x1;
                      *(char *)(piVar40 + 3) = '\x01';
                      *(bool *)(piVar27 + 3) = piVar30 == piVar27;
                      *(char *)(piVar29 + 3) = '\x01';
                    }
                    piVar32 = piVar27;
                  } while (piVar30 != piVar27);
                }
                piStack_58[10] = piStack_58[10] + 1;
              }
LAB_0c814e94:
              piVar40 = piStack_58;
              piStack_50 = piStack_50 + 3;
              if ((int *)auStack_b != piStack_50) goto LAB_0c814de4;
              piVar34 = (int *)0x2cc59880;
              FUN_0c688864(puVar6,0x20);
              FUN_0c688864(piVar12,0x20);
              FUN_0c688864(piVar11,0x10);
              piVar29 = (int *)piStack_58[1];
              pcVar31 = (char *)0x2cc59880;
              do {
                pcVar17 = pcVar31;
                pcVar31 = pcVar17 + 1;
              } while (*pcVar31 != '\0');
              piVar30 = piVar12;
              piVar32 = piVar11;
              if (*(short *)((int)piVar29 + 0xe) == 3) {
                piVar37 = (int *)piVar29[2];
                piVar32 = piVar37 + *piVar29 * 8;
                if (piVar37 != piVar32) {
                  piVar30 = (int *)(pcVar17 + -0x2cc5987f);
                  piVar36 = piVar37;
                  do {
                    puVar13 = (undefined4 *)((uint)*(ushort *)((int)piVar37 + 0xe) << 0x15);
                    if (-1 < (int)puVar13) goto LAB_0c815198;
                    piVar29 = piVar37;
                    if ((int)((uint)*(ushort *)((int)piVar37 + 0xe) << 0x13) < 0) {
                      if (piVar30 == (int *)(0xd - (uint)*(byte *)((int)piVar37 + 0xd)))
                      goto LAB_0c81504c;
                    }
                    else if (piVar30 == (int *)*piVar37) {
                      while( true ) {
                        piVar37 = (int *)piVar29[2];
LAB_0c81504c:
                        if ((piVar37 != piVar34) &&
                           (puVar13 = (undefined4 *)FUN_0c130b48(0x2cc59880,piVar37,piVar30),
                           piVar37 = piVar29, puVar13 != (undefined4 *)0x0)) break;
                        if (piVar32 == piVar29) goto LAB_0c814f0e;
                        pcVar31 = (char *)0x2cc59880;
                        do {
                          pcVar31 = pcVar31 + 1;
                        } while (*pcVar31 != '\0');
                        piVar30 = (int *)(pcVar31 + -(int)piVar34);
                        piVar37 = piVar29;
                        while ((int)((uint)*(ushort *)((int)piVar36 + 0xe) << 0x15) < 0) {
                          piVar37 = (int *)((uint)*(ushort *)((int)piVar36 + 0xe) << 0x13);
                          if ((int)piVar37 < 0) {
                            piVar27 = (int *)(0xd - (uint)*(byte *)((int)piVar36 + 0xd));
                            piVar29 = piVar36;
                            if (piVar30 != piVar27) goto LAB_0c815090;
LAB_0c8151da:
                            if ((piVar29 != piVar34) &&
                               (puVar13 = (undefined4 *)FUN_0c130b48(0x2cc59880,piVar29,piVar30),
                               puVar13 != (undefined4 *)0x0)) goto LAB_0c815090;
                            if (piVar32 == piVar36) goto LAB_0c815098;
                            if (*(short *)((int)piVar36 + 0x1e) == 4) {
                              piVar37 = (int *)piVar36[6];
                              piVar38 = piVar37 + piVar36[4] * 4;
                              while( true ) {
                                if (piVar37 == piVar38) {
                                  return puVar13;
                                }
                                pcVar31 = (char *)0x2ccbbda8;
                                do {
                                  pcVar17 = pcVar31;
                                  pcVar31 = pcVar17 + 1;
                                } while (*pcVar31 != '\0');
                                if (*(short *)((int)piVar37 + 0xe) != 3) break;
                                piVar30 = (int *)piVar37[2];
                                piVar34 = piVar30 + *piVar37 * 8;
                                piVar29 = piVar36;
                                if (piVar34 != piVar30) {
                                  piVar36 = (int *)(pcVar17 + -0x2ccbbda7);
                                  piVar32 = piVar30;
                                  while( true ) {
                                    puVar13 = (undefined4 *)
                                              ((uint)*(ushort *)((int)piVar32 + 0xe) << 0x15);
                                    if (-1 < (int)puVar13) goto LAB_0c815198;
                                    piVar29 = piVar36;
                                    if ((int)((uint)*(ushort *)((int)piVar32 + 0xe) << 0x13) < 0)
                                    break;
                                    if (piVar36 == (int *)*piVar32) {
                                      piVar27 = (int *)piVar32[2];
                                      goto LAB_0c81525c;
                                    }
LAB_0c815248:
                                    piVar32 = piVar32 + 8;
                                    if (piVar34 == piVar32) goto LAB_0c81524e;
                                  }
                                  piVar27 = piVar32;
                                  if (piVar36 != (int *)(0xd - (uint)*(byte *)((int)piVar32 + 0xd)))
                                  goto LAB_0c815248;
LAB_0c81525c:
                                  if ((piVar27 != (int *)0x2ccbbda8) &&
                                     (puVar13 = (undefined4 *)
                                                FUN_0c130b48(0x2ccbbda8,piVar27,piVar36),
                                     puVar13 != (undefined4 *)0x0)) goto LAB_0c815248;
                                  if (piVar34 == piVar32) goto LAB_0c81524e;
                                  pcVar31 = (char *)0x2ccbbda8;
                                  do {
                                    pcVar17 = pcVar31;
                                    pcVar31 = pcVar17 + 1;
                                  } while (*pcVar17 != '\0');
                                  piVar27 = (int *)0x2ccbbda8;
                                  piVar32 = (int *)(pcVar17 + -0x2ccbbda8);
                                  while( true ) {
                                    if (piVar34 == piVar30) goto LAB_0c815098;
                                    if (-1 < (int)((uint)*(ushort *)((int)piVar30 + 0xe) << 0x15))
                                    goto LAB_0c815198;
                                    puVar13 = (undefined4 *)
                                              ((uint)*(ushort *)((int)piVar30 + 0xe) << 0x13);
                                    if ((int)puVar13 < 0) break;
                                    piVar27 = (int *)*piVar30;
                                    if (piVar32 == piVar27) {
                                      piVar28 = (int *)piVar30[2];
                                      goto LAB_0c8152c0;
                                    }
LAB_0c81529e:
                                    piVar30 = piVar30 + 8;
                                  }
                                  piVar27 = (int *)(0xd - (uint)*(byte *)((int)piVar30 + 0xd));
                                  piVar28 = piVar30;
                                  if (piVar32 != piVar27) goto LAB_0c81529e;
LAB_0c8152c0:
                                  piVar27 = (int *)0x2ccbbda8;
                                  if ((piVar28 != (int *)0x2ccbbda8) &&
                                     (puVar13 = (undefined4 *)
                                                FUN_0c130b48(0x2ccbbda8,piVar28,piVar32),
                                     puVar13 != (undefined4 *)0x0)) goto LAB_0c81529e;
                                  if ((int)((uint)*(ushort *)((int)piVar30 + 0x1e) << 0x15) < 0) {
                                    if ((int)((uint)*(ushort *)((int)piVar30 + 0x1e) << 0x13) < 0) {
                                      piVar30 = piVar30 + 4;
                                    }
                                    else {
                                      piVar30 = (int *)piVar30[6];
                                    }
                                    piVar29 = (int *)func_0x0c4c85b0(piVar30);
                                    if (piVar29 < (int *)0xb) {
                                      auStack_48[0] = (char)((int)piVar29 << 1);
                                      piVar32 = (int *)(auStack_48 + 1);
                                      if (piVar29 != (int *)0x0) goto LAB_0c81558a;
                                    }
                                    else {
                                      piVar34 = (int *)((uint)(piVar29 + 4) & 0xfffffff0);
                                      piVar32 = (int *)FUN_0c689664(piVar34);
                                      auStack_48 = (undefined1  [4])((uint)piVar34 | 1);
                                      piStack_44 = piVar29;
                                      piStack_40 = piVar32;
LAB_0c81558a:
                                      piVar32 = (int *)func_0x0c4c7d80(piVar32,piVar30,piVar29);
                                    }
                                    piVar27 = (int *)piVar40[9];
                                    *(char *)((int)piVar32 + (int)piVar29) = '\0';
                                    piVar30 = piVar26;
                                    piVar32 = piVar26;
                                    if (piVar27 == (int *)0x0) goto LAB_0c81537e;
                                    bVar41 = ((uint)auStack_48 & 1) == 0;
                                    piVar30 = piVar36;
                                    if (bVar41) {
                                      piVar30 = (int *)((uint)auStack_48 >> 1 & 0x7f);
                                    }
                                    piVar36 = piStack_44;
                                    piStack_50 = piStack_40;
                                    if (bVar41) {
                                      piVar36 = piVar30;
                                      piStack_50 = (int *)(auStack_48 + 1);
                                    }
                                    do {
                                      while( true ) {
                                        piVar30 = piVar27;
                                        bVar1 = *(byte *)(piVar30 + 4);
                                        bVar41 = (bVar1 & 1) == 0;
                                        if (bVar41) {
                                          bVar1 = bVar1 >> 1;
                                        }
                                        piVar34 = (int *)(uint)bVar1;
                                        if (bVar41) {
                                          pcVar31 = (char *)((int)piVar30 + 0x11);
                                        }
                                        else {
                                          piVar34 = (int *)piVar30[5];
                                          pcVar31 = (char *)piVar30[6];
                                        }
                                        piStack_58 = piVar34;
                                        if (piVar36 <= piVar34) {
                                          piStack_58 = piVar36;
                                        }
                                        iVar7 = FUN_0c130b48(piStack_50);
                                        if (iVar7 != 0) break;
                                        if (piVar34 <= piVar36) goto LAB_0c81536a;
LAB_0c815550:
                                        piVar27 = (int *)*piVar30;
                                        piVar32 = piVar30;
                                        if ((int *)*piVar30 == (int *)0x0) goto LAB_0c81537e;
                                      }
                                      if (iVar7 < 0) goto LAB_0c815550;
LAB_0c81536a:
                                      iVar7 = FUN_0c130b48(pcVar31,piStack_50,piStack_58);
                                      if (iVar7 == 0) {
                                        if (piVar34 < piVar36) goto LAB_0c81553e;
                                        break;
                                      }
                                      if (-1 < iVar7) break;
LAB_0c81553e:
                                      piVar27 = (int *)piVar30[1];
                                      piVar32 = piVar30 + 1;
                                    } while ((int *)piVar30[1] != (int *)0x0);
LAB_0c81537e:
                                    piVar29 = piVar36;
                                    if (*piVar32 == 0) {
                                      piVar34 = (int *)FUN_0c689664(0x1c);
                                      piVar27 = piStack_40;
                                      piVar29 = piStack_44;
                                      if ((int)auStack_48 << 0x1f < 0) {
                                        if (piStack_44 < (int *)0xb) {
                                          *(char *)(piVar34 + 4) = (char)((int)piStack_44 << 1);
                                          pcVar31 = (char *)((int)piVar34 + 0x11);
                                        }
                                        else {
                                          piStack_58 = piStack_40;
                                          if ((int *)0xffffffef < piStack_44) goto LAB_0c815598;
                                          piStack_50 = (int *)((uint)(piStack_44 + 4) & 0xfffffff0);
                                          pcVar31 = (char *)FUN_0c689664(piStack_50);
                                          piVar34[4] = (uint)piStack_50 | 1;
                                          piVar34[5] = (int)piVar29;
                                          piVar34[6] = (int)pcVar31;
                                        }
                                        func_0x0c4c7d80(pcVar31,piVar27,(char *)((int)piVar29 + 1));
                                      }
                                      else {
                                        piVar34[4] = (int)auStack_48;
                                        piVar34[5] = (int)piStack_44;
                                        piVar34[6] = (int)piStack_40;
                                        piVar29 = piVar36;
                                      }
                                      piVar34[2] = (int)piVar30;
                                      *piVar34 = 0;
                                      piVar34[1] = 0;
                                      *piVar32 = (int)piVar34;
                                      if (*(int *)piVar40[8] != 0) {
                                        piVar40[8] = *(int *)piVar40[8];
                                      }
                                      piVar36 = (int *)*piVar32;
                                      piVar27 = (int *)piVar40[9];
                                      piVar30 = (int *)0x1;
                                      *(bool *)(piVar36 + 3) = piVar27 == piVar36;
                                      while( true ) {
                                        if ((piVar27 == piVar36) ||
                                           (piVar28 = (int *)piVar36[2], (char)piVar28[3] != '\0'))
                                        goto LAB_0c8154e6;
                                        piVar16 = (int *)piVar28[2];
                                        piVar32 = (int *)*piVar16;
                                        if (piVar28 != piVar32) break;
                                        piVar32 = (int *)piVar16[1];
                                        if ((piVar32 == (int *)0x0) || ((char)piVar32[3] != '\0')) {
                                          if ((int *)*piVar28 != piVar36) {
                                            piVar36 = (int *)piVar28[1];
                                            iVar7 = *piVar36;
                                            piVar28[1] = iVar7;
                                            if (iVar7 != 0) {
                                              *(int **)(iVar7 + 8) = piVar28;
                                              piVar16 = (int *)piVar28[2];
                                            }
                                            piVar36[2] = (int)piVar16;
                                            piVar27 = (int *)*piVar16;
                                            if (piVar28 == piVar27) {
                                              *piVar16 = (int)piVar36;
                                            }
                                            if (piVar28 != piVar27) {
                                              piVar16[1] = (int)piVar36;
                                            }
                                            *piVar36 = (int)piVar28;
                                            piVar28[2] = (int)piVar36;
                                            piVar36 = piVar28;
                                          }
                                          iVar7 = piVar36[2];
                                          *(undefined1 *)(iVar7 + 0xc) = 1;
                                          piVar36 = *(int **)(iVar7 + 8);
                                          *(undefined1 *)(piVar36 + 3) = 0;
                                          iVar19 = *piVar36;
                                          iVar7 = *(int *)(iVar19 + 4);
                                          *piVar36 = iVar7;
                                          if (iVar7 != 0) {
                                            *(int **)(iVar7 + 8) = piVar36;
                                          }
                                          piVar28 = (int *)piVar36[2];
                                          *(int **)(iVar19 + 8) = piVar28;
                                          piVar27 = (int *)*piVar28;
                                          if (piVar36 == piVar27) {
                                            *piVar28 = iVar19;
                                          }
                                          if (piVar36 != piVar27) {
                                            piVar28[1] = iVar19;
                                          }
                                          *(int **)(iVar19 + 4) = piVar36;
                                          piVar36[2] = iVar19;
                                          goto LAB_0c8154e6;
                                        }
LAB_0c815418:
                                        *(char *)(piVar28 + 3) = '\x01';
                                        *(bool *)(piVar16 + 3) = piVar27 == piVar16;
                                        *(char *)(piVar32 + 3) = '\x01';
                                        piVar36 = piVar16;
                                      }
                                      if ((piVar32 != (int *)0x0) && ((char)piVar32[3] == '\0'))
                                      goto LAB_0c815418;
                                      if ((int *)*piVar28 == piVar36) {
                                        iVar7 = piVar36[1];
                                        *piVar28 = iVar7;
                                        if (iVar7 != 0) {
                                          *(int **)(iVar7 + 8) = piVar28;
                                          piVar16 = (int *)piVar28[2];
                                        }
                                        piVar36[2] = (int)piVar16;
                                        piVar27 = (int *)*piVar16;
                                        if (piVar28 == piVar27) {
                                          *piVar16 = (int)piVar36;
                                        }
                                        if (piVar28 != piVar27) {
                                          piVar16[1] = (int)piVar36;
                                        }
                                        piVar36[1] = (int)piVar28;
                                        piVar28[2] = (int)piVar36;
                                        piVar36 = piVar28;
                                      }
                                      iVar7 = piVar36[2];
                                      *(undefined1 *)(iVar7 + 0xc) = 1;
                                      iVar19 = *(int *)(iVar7 + 8);
                                      *(undefined1 *)(iVar19 + 0xc) = 0;
                                      piVar36 = *(int **)(iVar19 + 4);
                                      iVar7 = *piVar36;
                                      *(int *)(iVar19 + 4) = iVar7;
                                      if (iVar7 != 0) {
                                        *(int *)(iVar7 + 8) = iVar19;
                                      }
                                      piVar27 = *(int **)(iVar19 + 8);
                                      piVar36[2] = (int)piVar27;
                                      iVar7 = *piVar27;
                                      if (iVar19 == iVar7) {
                                        *piVar27 = (int)piVar36;
                                      }
                                      if (iVar19 != iVar7) {
                                        piVar27[1] = (int)piVar36;
                                      }
                                      *piVar36 = iVar19;
                                      *(int **)(iVar19 + 8) = piVar36;
LAB_0c8154e6:
                                      piVar40[10] = piVar40[10] + 1;
                                    }
                                    piVar36 = piStack_40;
                                    if (-1 < (int)auStack_48 << 0x1f) {
                                      piVar36 = (int *)(auStack_48 + 1);
                                    }
                                    puVar13 = (undefined4 *)
                                              FUN_0c85475c(1,0x2cc9bd88,0x2cc9bd48,0xfd,piVar36);
                                    if ((int)auStack_48 << 0x1f < 0) {
                                      puVar13 = (undefined4 *)
                                                FUN_0c688864(piStack_40,
                                                             (uint)auStack_48 & 0xfffffffe);
                                    }
                                  }
                                }
LAB_0c81524e:
                                piVar37 = piVar37 + 4;
                                piVar36 = piVar29;
                              }
                              goto LAB_0c8151a8;
                            }
                            goto LAB_0c814f0e;
                          }
                          piVar27 = (int *)*piVar36;
                          if (piVar30 == piVar27) {
                            piVar29 = (int *)piVar36[2];
                            goto LAB_0c8151da;
                          }
LAB_0c815090:
                          piVar36 = piVar36 + 8;
                          if (piVar32 == piVar36) goto LAB_0c815098;
                        }
LAB_0c815198:
                        puVar13 = (undefined4 *)FUN_0c124180(0x2cc8eadc,0x7ca,0);
                        piVar29 = piVar37;
                      }
                    }
                    piVar37 = piVar37 + 8;
                  } while (piVar37 != piVar32);
                }
LAB_0c814f0e:
                puVar6 = (undefined4 *)FUN_0c85475c(1,0x2cc9bd60,0x2cc9bd48,0xf4);
                return puVar6;
              }
LAB_0c8151a8:
              FUN_0c124180(0x2cc8eadc,0x483,0);
LAB_0c8151b4:
              iVar7 = FUN_0c130b48(piVar36,piVar34,piVar38);
              if (iVar7 != 0) goto LAB_0c814fee;
              if (piVar40 < piVar32) break;
            } while( true );
          }
        }
        piVar37 = piVar30 + 1;
        piVar40 = piVar30;
        piVar29 = (int *)piVar30[1];
        goto joined_r0x0c814e4c;
      }
    }
    else if (-1 < iVar7) goto LAB_0c8151b4;
    piVar37 = piVar30;
    piVar40 = piVar30;
    piVar29 = (int *)*piVar30;
  } while( true );
LAB_0c81464e:
  puVar14 = unaff_r6;
  if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0x1e) << 0x15)) goto LAB_0c81441e;
  if ((int)((uint)*(ushort *)((int)unaff_r4 + 0x1e) << 0x13) < 0) {
    puVar14 = unaff_r4 + 4;
  }
  else {
    puVar14 = (uint *)unaff_r4[6];
  }
  FUN_0c15d974(unaff_r7 + 0xd,puVar14);
  unaff_r9 = (uint *)0x2cc87dd4;
  pcVar31 = (char *)0x2cc87dd4;
  do {
    pcVar17 = pcVar31;
    pcVar31 = pcVar17 + 1;
  } while (*pcVar17 != '\0');
  pcVar17 = pcVar17 + -0x2cc87dd4;
  if (*(short *)((int)unaff_r10 + 0x1e) != 3) goto LAB_0c8142d8;
  puVar14 = (uint *)unaff_r10[6];
  unaff_r7[3] = (uint)unaff_r6;
  unaff_r6 = (uint *)0x2cc87dd4;
  unaff_r7[1] = (uint)(puVar14 + unaff_r10[4] * 8);
  unaff_r11 = puVar14;
  do {
    if (unaff_r11 == (uint *)unaff_r7[1]) {
      unaff_r6 = (uint *)unaff_r7[3];
      FUN_0c15dee8(unaff_r7 + 7,0x2cb47aa8,unaff_r8);
      if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x12],unaff_r7[0x10] & 0xfffffffe);
      }
      uVar9 = unaff_r7[8];
      uVar25 = unaff_r7[9];
      *unaff_r5 = unaff_r7[7];
      unaff_r5[1] = uVar9;
      unaff_r5[2] = uVar25;
      goto LAB_0c8146f2;
    }
    puVar35 = (uint *)0x2cc87dd4;
    if (-1 < (int)((uint)*(ushort *)((int)unaff_r11 + 0xe) << 0x15)) goto LAB_0c8142c8;
    if ((int)((uint)*(ushort *)((int)unaff_r11 + 0xe) << 0x13) < 0) {
      puVar35 = unaff_r11;
      if (pcVar17 == (char *)(0xd - (uint)*(byte *)((int)unaff_r11 + 0xd))) {
LAB_0c81475a:
        if (puVar35 == (uint *)0x2cc87dd4) break;
        *unaff_r7 = (uint)pcVar17;
        iVar7 = FUN_0c130b48(0x2cc87dd4);
        pcVar17 = (char *)*unaff_r7;
        if (iVar7 == 0) break;
      }
    }
    else if (pcVar17 == (char *)*unaff_r11) {
      puVar35 = (uint *)unaff_r11[2];
      goto LAB_0c81475a;
    }
    unaff_r11 = unaff_r11 + 8;
  } while( true );
  unaff_r6 = (uint *)unaff_r7[3];
  pcVar31 = (char *)0x2cc87dd4;
  do {
    param_3 = pcVar31;
    pcVar31 = param_3 + 1;
  } while (*param_3 != '\0');
  unaff_r11 = (uint *)0x2cc87dd4;
  param_3 = param_3 + -0x2cc87dd4;
  do {
    puVar35 = unaff_r9;
    if (puVar14 == (uint *)unaff_r7[1]) goto LAB_0c8142bc;
    if (-1 < (int)((uint)*(ushort *)((int)puVar14 + 0xe) << 0x15)) {
LAB_0c8142c8:
      do {
        puVar6 = (undefined4 *)FUN_0c124180(0x2cc8eadc,0x7ca,0);
        puVar14 = unaff_r6;
LAB_0c8142d4:
        unaff_r6 = (uint *)puVar14[2];
        while ((unaff_r6 != puVar35 &&
               (puVar6 = (undefined4 *)FUN_0c130b48(0x2cc9bc88,unaff_r6,unaff_r5),
               puVar6 != (undefined4 *)0x0))) {
          do {
            while( true ) {
              unaff_r6 = puVar14 + 8;
              if (unaff_r6 == unaff_r8) {
                return puVar6;
              }
              if (-1 < (int)((uint)*(ushort *)((int)puVar14 + 0x2e) << 0x15)) goto LAB_0c8142c8;
              if ((int)((uint)*(ushort *)((int)puVar14 + 0x2e) << 0x13) < 0) break;
              puVar14 = unaff_r6;
              if (unaff_r5 == (uint *)*unaff_r6) goto LAB_0c8142d4;
            }
            pbVar8 = (byte *)((int)puVar14 + 0x2d);
            puVar14 = unaff_r6;
          } while (unaff_r5 != (uint *)(0xd - (uint)*pbVar8));
        }
        if (unaff_r8 == puVar14) {
          return puVar6;
        }
        pcVar31 = (char *)0x2cc9bc88;
        do {
          pcVar31 = pcVar31 + 1;
        } while (*pcVar31 != '\0');
        unaff_r5 = (uint *)(pcVar31 + -(int)puVar35);
        puVar14 = unaff_r10;
        do {
          unaff_r6 = (uint *)((uint)*(ushort *)((int)puVar14 + 0xe) << 0x15);
          unaff_r10 = puVar14;
          if (-1 < (int)unaff_r6) goto LAB_0c8142c8;
          unaff_r9 = puVar35;
          if (-1 < (int)((uint)*(ushort *)((int)puVar14 + 0xe) << 0x13)) goto LAB_0c8142e4;
          if (unaff_r5 == (uint *)(0xd - (uint)*(byte *)((int)puVar14 + 0xd))) {
            while ((puVar14 == puVar35 ||
                   (iVar7 = FUN_0c130b48(0x2cc9bc88,puVar14,unaff_r5), iVar7 == 0))) {
              if (unaff_r8 == unaff_r10) goto LAB_0c8142bc;
              unaff_r9 = (uint *)0x2cb63990;
              pcVar31 = (char *)0x2cb63990;
              do {
                pcVar17 = pcVar31;
                pcVar31 = pcVar17 + 1;
              } while (*pcVar31 != '\0');
              if (*(short *)((int)unaff_r10 + 0x1e) == 3) {
                unaff_r5 = (uint *)unaff_r10[6];
                unaff_r8 = unaff_r5 + unaff_r10[4] * 8;
                unaff_r4 = (uint *)0x3;
                if (unaff_r5 != unaff_r8) {
                  unaff_r11 = (uint *)(pcVar17 + -0x2cb6398f);
                  unaff_r6 = unaff_r5;
                  do {
                    puVar35 = unaff_r9;
                    if (-1 < (int)((uint)*(ushort *)((int)unaff_r6 + 0xe) << 0x15))
                    goto LAB_0c8142c8;
                    if ((int)((uint)*(ushort *)((int)unaff_r6 + 0xe) << 0x13) < 0) {
                      puVar14 = unaff_r6;
                      if (unaff_r11 == (uint *)(0xd - (uint)*(byte *)((int)unaff_r6 + 0xd))) {
LAB_0c81439c:
                        unaff_r9 = puVar35;
                        if ((puVar14 == puVar35) ||
                           (iVar7 = FUN_0c130b48(0x2cb63990,puVar14,unaff_r11), iVar7 == 0)) {
                          if (unaff_r8 != unaff_r6) {
                            pcVar31 = (char *)0x2cb63990;
                            do {
                              pcVar17 = pcVar31;
                              pcVar31 = pcVar17 + 1;
                            } while (*pcVar17 != '\0');
                            unaff_r6 = (uint *)(pcVar17 + -(int)puVar35);
                            do {
                              if (unaff_r5 == unaff_r8) goto LAB_0c8142bc;
                              if (-1 < (int)((uint)*(ushort *)((int)unaff_r5 + 0xe) << 0x15))
                              goto LAB_0c8142c8;
                              unaff_r4 = (uint *)((uint)*(ushort *)((int)unaff_r5 + 0xe) << 0x13);
                              if ((int)unaff_r4 < 0) {
                                puVar14 = unaff_r5;
                                if (unaff_r6 == (uint *)(0xd - (uint)*(byte *)((int)unaff_r5 + 0xd))
                                   ) {
LAB_0c8143e4:
                                  if ((puVar14 == puVar35) ||
                                     (iVar7 = FUN_0c130b48(0x2cb63990,puVar14,unaff_r6), iVar7 == 0)
                                     ) goto LAB_0c8143f4;
                                }
                              }
                              else if (unaff_r6 == (uint *)*unaff_r5) {
                                puVar14 = (uint *)unaff_r5[2];
                                goto LAB_0c8143e4;
                              }
                              unaff_r5 = unaff_r5 + 8;
                            } while( true );
                          }
                          break;
                        }
                      }
                    }
                    else if (unaff_r11 == (uint *)*unaff_r6) {
                      puVar14 = (uint *)unaff_r6[2];
                      goto LAB_0c81439c;
                    }
                    unaff_r6 = unaff_r6 + 8;
                  } while (unaff_r6 != unaff_r8);
                }
LAB_0c81434e:
                unaff_r8 = (uint *)0x2cc953d4;
                unaff_r5 = (uint *)0x2cc953d4;
                do {
                  puVar14 = unaff_r5;
                  unaff_r5 = (uint *)((int)puVar14 + 1);
                } while (*(byte *)unaff_r5 != 0);
                if (unaff_r4 == (uint *)0x3) {
                  unaff_r4 = (uint *)unaff_r10[6];
                  unaff_r5 = (uint *)((int)puVar14 + -0x2cc953d3);
                  unaff_r6 = unaff_r4 + unaff_r10[4] * 8;
                  goto LAB_0c814372;
                }
              }
LAB_0c8142d8:
              FUN_0c124180(0x2cc8eadc,0x483,0);
LAB_0c8142e4:
              puVar35 = unaff_r9;
              if (unaff_r5 != (uint *)*unaff_r10) break;
              puVar14 = (uint *)unaff_r10[2];
            }
          }
          unaff_r10 = unaff_r10 + 8;
          puVar14 = unaff_r10;
        } while (unaff_r10 != unaff_r8);
LAB_0c8142bc:
        FUN_0c124180(0x2cc8eadc,0x41e,0);
      } while( true );
    }
    unaff_r4 = puVar14;
    if (-1 < (int)((uint)*(ushort *)((int)puVar14 + 0xe) << 0x13)) goto code_r0x0c814a34;
    if (param_3 == (char *)(0xd - (uint)*(byte *)((int)puVar14 + 0xd))) goto LAB_0c81481e;
LAB_0c8147a2:
    puVar14 = puVar14 + 8;
  } while( true );
LAB_0c8143f4:
  puVar14 = unaff_r6;
  if ((int)((uint)*(ushort *)((int)unaff_r5 + 0x1e) << 0x15) < 0) {
    if ((int)((uint)*(ushort *)((int)unaff_r5 + 0x1e) << 0x13) < 0) {
      puVar14 = unaff_r5 + 4;
    }
    else {
      puVar14 = (uint *)unaff_r5[6];
    }
    FUN_0c15d974(unaff_r7[3] + 0x2c,puVar14);
    unaff_r4 = (uint *)(uint)*(ushort *)((int)unaff_r10 + 0x1e);
    goto LAB_0c81434e;
  }
LAB_0c81441e:
  FUN_0c124180(0x2cc8eadc,0x692,0);
  unaff_r6 = puVar14;
  goto LAB_0c81439c;
LAB_0c814372:
  puVar35 = unaff_r9;
  if (unaff_r6 == unaff_r4) goto LAB_0c8142bc;
  if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x15)) goto LAB_0c8142c8;
  puVar6 = (undefined4 *)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x13);
  if ((int)puVar6 < 0) {
    puVar14 = unaff_r4;
    if (unaff_r5 == (uint *)(0xd - (uint)*(byte *)((int)unaff_r4 + 0xd))) {
LAB_0c814430:
      if ((puVar14 == (uint *)0x2cc953d4) ||
         (puVar6 = (undefined4 *)FUN_0c130b48(0x2cc953d4,puVar14,unaff_r5),
         puVar6 == (undefined4 *)0x0)) {
        sVar21 = *(short *)((int)unaff_r4 + 0x1e);
        unaff_r7[2] = (uint)unaff_r4;
        if (sVar21 != 3) goto LAB_0c81456e;
        unaff_r6 = (uint *)unaff_r7[3];
        unaff_r10 = *(uint **)(unaff_r7[2] + 0x18);
        sVar21 = 3;
        goto LAB_0c814452;
      }
    }
  }
  else if (unaff_r5 == (uint *)*unaff_r4) {
    puVar14 = (uint *)unaff_r4[2];
    goto LAB_0c814430;
  }
  unaff_r4 = unaff_r4 + 8;
  goto LAB_0c814372;
LAB_0c81456e:
  pcVar17 = (char *)0x0;
  FUN_0c124180(0x2cc8eadc,0x43a);
LAB_0c81457a:
  if (pcVar17 != (char *)*puVar35) goto LAB_0c814514;
  puVar14 = (uint *)puVar35[2];
  puVar22 = unaff_r6;
  goto LAB_0c814586;
LAB_0c815098:
  piVar40 = (int *)0x0;
  FUN_0c124180(0x2cc8eadc,0x41e);
LAB_0c8150a4:
  if ((int *)*piVar40 == piVar32) {
    iVar7 = piVar32[1];
    *piVar40 = iVar7;
    if (iVar7 != 0) {
      *(int **)(iVar7 + 8) = piVar40;
      piVar27 = (int *)piVar40[2];
    }
    piVar32[2] = (int)piVar27;
    piVar30 = (int *)*piVar27;
    if (piVar40 == piVar30) {
      *piVar27 = (int)piVar32;
    }
    if (piVar40 != piVar30) {
      piVar27[1] = (int)piVar32;
    }
    piVar32[1] = (int)piVar40;
    piVar40[2] = (int)piVar32;
    piVar27 = (int *)piVar32[2];
    piVar40 = piVar32;
  }
  *(char *)(piVar40 + 3) = '\x01';
  *(char *)(piVar27 + 3) = '\0';
  piVar40 = (int *)piVar27[1];
  iVar7 = *piVar40;
  piVar27[1] = iVar7;
  if (iVar7 != 0) {
    *(int **)(iVar7 + 8) = piVar27;
  }
  puVar13 = (undefined4 *)piVar27[2];
  piVar40[2] = (int)puVar13;
  piVar30 = (int *)*puVar13;
  if (piVar30 == piVar27) {
    *puVar13 = piVar40;
  }
  if (piVar30 != piVar27) {
    puVar13[1] = piVar40;
  }
  *piVar40 = (int)piVar27;
  piVar27[2] = (int)piVar40;
  piStack_58[10] = piStack_58[10] + 1;
  goto LAB_0c814e94;
}


