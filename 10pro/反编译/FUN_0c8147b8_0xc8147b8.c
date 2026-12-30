// FUN_0c8147b8 @ 0xc8147b8  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_0c8147b8(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4,uint param_5,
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
  undefined1 *puVar9;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  int *piVar14;
  char *pcVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  char cVar19;
  short sVar20;
  uint *puVar21;
  uint uVar22;
  uint *puVar23;
  uint uVar24;
  int *piVar25;
  int *piVar26;
  int *piVar27;
  uint *unaff_r4;
  int *piVar28;
  int *piVar29;
  char *pcVar30;
  uint *unaff_r5;
  uint *unaff_r6;
  int *piVar31;
  uint *unaff_r7;
  uint *unaff_r8;
  uint uVar32;
  int *piVar33;
  uint *puVar34;
  uint *unaff_r9;
  uint *puVar35;
  int *piVar36;
  int *piVar37;
  uint *unaff_r10;
  int *piVar38;
  uint *unaff_r11;
  int *piVar39;
  bool bVar40;
  undefined8 uVar41;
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
  
code_r0x0c8147b8:
  *unaff_r7 = (uint)param_3;
  iVar7 = FUN_0c130b48(param_1);
  param_3 = (char *)*unaff_r7;
  puVar35 = unaff_r6;
  if (iVar7 != 0) goto LAB_0c814748;
LAB_0c8147c4:
  unaff_r6 = (uint *)unaff_r7[3];
  do {
    puVar21 = puVar35;
    puVar35 = (uint *)((int)puVar21 + 1);
  } while ((byte)*puVar21 != 0);
  unaff_r9 = (uint *)0x2cc9bc90;
  uVar16 = (int)puVar21 - (int)unaff_r11;
  do {
    if (unaff_r4 == (uint *)unaff_r7[1]) goto LAB_0c8142bc;
    if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x15)) goto LAB_0c8142c8;
    if ((int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x13) < 0) {
      puVar35 = unaff_r4;
      if (uVar16 == 0xd - *(byte *)((int)unaff_r4 + 0xd)) {
LAB_0c814aa2:
        if (puVar35 == unaff_r11) break;
        unaff_r7[3] = uVar16;
        iVar7 = FUN_0c130b48(0x2cc9bc90);
        uVar16 = unaff_r7[3];
        if (iVar7 == 0) break;
      }
    }
    else if (uVar16 == *unaff_r4) {
      puVar35 = (uint *)unaff_r4[2];
      goto LAB_0c814aa2;
    }
    unaff_r4 = unaff_r4 + 8;
  } while( true );
  puVar35 = unaff_r6;
  if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0x1e) << 0x15)) goto LAB_0c81441e;
  if ((int)((uint)*(ushort *)((int)unaff_r4 + 0x1e) << 0x13) < 0) {
    puVar35 = unaff_r4 + 4;
  }
  else {
    puVar35 = (uint *)unaff_r4[6];
  }
  uVar16 = func_0x0c4c85b0(puVar35);
  if (uVar16 < 0xb) {
    *(char *)(unaff_r7 + 7) = (char)(uVar16 << 1);
    uVar24 = (int)unaff_r7 + 0x1d;
    if (uVar16 != 0) goto LAB_0c814c7a;
  }
  else {
    unaff_r11 = (uint *)(uVar16 + 0x10 & 0xfffffff0);
    uVar24 = FUN_0c689664(unaff_r11);
    unaff_r7[8] = uVar16;
    unaff_r7[9] = uVar24;
    unaff_r7[7] = (uint)unaff_r11 | 1;
LAB_0c814c7a:
    uVar24 = func_0x0c4c7d80(uVar24,puVar35,uVar16);
  }
  *(undefined1 *)(uVar24 + uVar16) = 0;
  if ((int)((uint)(byte)unaff_r7[7] << 0x1f) < 0) {
    uVar16 = unaff_r7[8];
    if (uVar16 == 10) {
LAB_0c814c24:
      param_5 = 10;
      iVar7 = FUN_0c15da8c(unaff_r7 + 7,0,0xffffffff,0x2cc9bc9c);
      if (iVar7 == 0) {
        *(undefined1 *)(unaff_r7 + 0x13) = 1;
        goto LAB_0c814b12;
      }
      if (-1 < (int)((uint)(byte)unaff_r7[7] << 0x1f)) goto LAB_0c814c48;
      uVar16 = unaff_r7[8];
    }
    if (uVar16 == 8) {
LAB_0c814ca8:
      param_5 = 8;
      iVar7 = FUN_0c15da8c(unaff_r7 + 7,0,0xffffffff,_FUN_0c814d1c);
      if (iVar7 == 0) {
        *(undefined1 *)(unaff_r7 + 0x13) = 0;
        goto LAB_0c814b12;
      }
      if (-1 < (int)((uint)(byte)unaff_r7[7] << 0x1f)) goto LAB_0c814c50;
    }
    param_5 = unaff_r7[9];
  }
  else {
    if ((byte)((byte)unaff_r7[7] >> 1) == 10) goto LAB_0c814c24;
LAB_0c814c48:
    if ((byte)((byte)unaff_r7[7] >> 1) == 8) goto LAB_0c814ca8;
LAB_0c814c50:
    param_5 = (int)unaff_r7 + 0x1d;
  }
  FUN_0c85475c(3,0x2cc9bcc0,0x2cc9bcb4,0x118);
LAB_0c814b12:
  if ((int)((uint)(byte)unaff_r7[7] << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[9],unaff_r7[7] & 0xfffffffe);
  }
LAB_0c81484c:
  unaff_r9 = (uint *)unaff_r6[6];
  if ((uint *)unaff_r6[7] != unaff_r9) {
    if (unaff_r9 != (uint *)0x0) {
      if ((int)((uint)(byte)unaff_r7[10] << 0x1f) < 0) {
        unaff_r8 = (uint *)unaff_r7[0xb];
        unaff_r11 = (uint *)unaff_r7[0xc];
        if (unaff_r8 < (uint *)0xb) {
          pbVar8 = (byte *)((int)unaff_r9 + 1);
          *(byte *)unaff_r9 = (byte)((int)unaff_r8 << 1);
        }
        else {
          if ((uint *)0xffffffef < unaff_r8) goto LAB_0c814d12;
          unaff_r7[3] = (uint)(unaff_r8 + 4) & 0xfffffff0;
          pbVar8 = (byte *)FUN_0c689664((uint)(unaff_r8 + 4) & 0xfffffff0);
          uVar16 = unaff_r7[3];
          unaff_r9[2] = (uint)pbVar8;
          *unaff_r9 = uVar16 | 1;
          unaff_r9[1] = (uint)unaff_r8;
        }
        func_0x0c4c7d80(pbVar8,unaff_r11,(byte *)((int)unaff_r8 + 1));
      }
      else {
        uVar16 = unaff_r8[1];
        uVar24 = unaff_r8[2];
        *unaff_r9 = *unaff_r8;
        unaff_r9[1] = uVar16;
        unaff_r9[2] = uVar24;
      }
      if ((int)((uint)(byte)unaff_r7[0xd] << 0x1f) < 0) {
        unaff_r8 = (uint *)unaff_r7[0xe];
        unaff_r11 = (uint *)unaff_r7[0xf];
        if (unaff_r8 < (uint *)0xb) {
          *(byte *)(unaff_r9 + 3) = (byte)((int)unaff_r8 << 1);
          pbVar8 = (byte *)((int)unaff_r9 + 0xd);
        }
        else {
          if ((uint *)0xffffffef < unaff_r8) goto LAB_0c814d12;
          unaff_r7[3] = (uint)(unaff_r8 + 4) & 0xfffffff0;
          pbVar8 = (byte *)FUN_0c689664((uint)(unaff_r8 + 4) & 0xfffffff0);
          uVar16 = unaff_r7[3];
          unaff_r9[5] = (uint)pbVar8;
          unaff_r9[3] = uVar16 | 1;
          unaff_r9[4] = (uint)unaff_r8;
        }
        func_0x0c4c7d80(pbVar8,unaff_r11,(byte *)((int)unaff_r8 + 1));
      }
      else {
        uVar16 = unaff_r7[0xe];
        uVar24 = unaff_r7[0xf];
        unaff_r9[3] = unaff_r7[0xd];
        unaff_r9[4] = uVar16;
        unaff_r9[5] = uVar24;
      }
      if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
        unaff_r5 = (uint *)unaff_r7[0x11];
        unaff_r11 = (uint *)unaff_r7[0x12];
        if (unaff_r5 < (uint *)0xb) {
          *(byte *)(unaff_r9 + 6) = (byte)((int)unaff_r5 << 1);
          pbVar8 = (byte *)((int)unaff_r9 + 0x19);
        }
        else {
          if ((uint *)0xffffffef < unaff_r5) goto LAB_0c814d12;
          unaff_r8 = (uint *)((uint)(unaff_r5 + 4) & 0xfffffff0);
          pbVar8 = (byte *)FUN_0c689664(unaff_r8);
          unaff_r9[6] = (uint)unaff_r8 | 1;
          unaff_r9[7] = (uint)unaff_r5;
          unaff_r9[8] = (uint)pbVar8;
        }
        func_0x0c4c7d80(pbVar8,unaff_r11,(byte *)((int)unaff_r5 + 1));
      }
      else {
        uVar16 = unaff_r5[1];
        uVar24 = unaff_r5[2];
        unaff_r9[6] = *unaff_r5;
        unaff_r9[7] = uVar16;
        unaff_r9[8] = uVar24;
      }
      *(byte *)(unaff_r9 + 9) = (byte)unaff_r7[0x13];
    }
    unaff_r6[6] = (uint)(unaff_r9 + 10);
    goto LAB_0c8145de;
  }
  uVar24 = (int)unaff_r6[7] - unaff_r6[5];
  iVar7 = (int)uVar24 >> 3;
  uVar16 = iVar7 * -0x33333333 + 1;
  if (uVar16 < 0x6666667) {
    if (uVar24 < 0x7fffffd1) {
      uVar22 = iVar7 * -0x66666666;
      if (((uint)(iVar7 * -0x66666666) < uVar16) || (uVar16 = uVar22, uVar22 != 0))
      goto LAB_0c814a12;
    }
    else {
      uVar16 = 0x6666666;
LAB_0c814a12:
      uVar22 = uVar16;
      uVar16 = FUN_0c689664(uVar22 * 0x28);
    }
    puVar35 = (uint *)(uVar16 + uVar24);
    if (puVar35 != (uint *)0x0) {
      if ((int)((uint)(byte)unaff_r7[10] << 0x1f) < 0) {
        uVar24 = unaff_r7[0xb];
        uVar17 = unaff_r7[0xc];
        if (uVar24 < 0xb) {
          puVar9 = (undefined1 *)((int)puVar35 + 1);
          *(char *)puVar35 = (char)(uVar24 << 1);
        }
        else {
          if (0xffffffef < uVar24) goto LAB_0c814d12;
          uVar32 = uVar24 + 0x10 & 0xfffffff0;
          unaff_r7[3] = uVar32;
          puVar9 = (undefined1 *)FUN_0c689664(uVar32);
          uVar32 = unaff_r7[3];
          puVar35[2] = (uint)puVar9;
          *puVar35 = uVar32 | 1;
          puVar35[1] = uVar24;
        }
        func_0x0c4c7d80(puVar9,uVar17,uVar24 + 1);
      }
      else {
        uVar24 = unaff_r8[1];
        uVar17 = unaff_r8[2];
        *puVar35 = *unaff_r8;
        puVar35[1] = uVar24;
        puVar35[2] = uVar17;
      }
      if ((int)((uint)(byte)unaff_r7[0xd] << 0x1f) < 0) {
        uVar24 = unaff_r7[0xe];
        uVar17 = unaff_r7[0xf];
        if (uVar24 < 0xb) {
          *(char *)(puVar35 + 3) = (char)(uVar24 << 1);
          puVar9 = (undefined1 *)((int)puVar35 + 0xd);
        }
        else {
          if (0xffffffef < uVar24) goto LAB_0c814d12;
          uVar32 = uVar24 + 0x10 & 0xfffffff0;
          unaff_r7[3] = uVar32;
          puVar9 = (undefined1 *)FUN_0c689664(uVar32);
          uVar32 = unaff_r7[3];
          puVar35[5] = (uint)puVar9;
          puVar35[3] = uVar32 | 1;
          puVar35[4] = uVar24;
        }
        func_0x0c4c7d80(puVar9,uVar17,uVar24 + 1);
      }
      else {
        uVar24 = unaff_r7[0xe];
        uVar17 = unaff_r7[0xf];
        puVar35[3] = unaff_r7[0xd];
        puVar35[4] = uVar24;
        puVar35[5] = uVar17;
      }
      if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
        uVar24 = unaff_r7[0x11];
        uVar17 = unaff_r7[0x12];
        if (uVar24 < 0xb) {
          *(char *)(puVar35 + 6) = (char)(uVar24 << 1);
          puVar9 = (undefined1 *)((int)puVar35 + 0x19);
        }
        else {
          if (0xffffffef < uVar24) goto LAB_0c814d12;
          uVar32 = uVar24 + 0x10 & 0xfffffff0;
          puVar9 = (undefined1 *)FUN_0c689664(uVar32);
          puVar35[6] = uVar32 | 1;
          puVar35[7] = uVar24;
          puVar35[8] = (uint)puVar9;
        }
        func_0x0c4c7d80(puVar9,uVar17,uVar24 + 1);
      }
      else {
        uVar24 = unaff_r5[1];
        uVar17 = unaff_r5[2];
        puVar35[6] = *unaff_r5;
        puVar35[7] = uVar24;
        puVar35[8] = uVar17;
      }
      *(char *)(puVar35 + 9) = (char)unaff_r7[0x13];
    }
    unaff_r9 = (uint *)unaff_r6[6];
    puVar34 = (uint *)unaff_r6[5];
    *unaff_r7 = (uint)(puVar35 + 10);
    unaff_r7[1] = uVar22 * 0x28 + uVar16;
    unaff_r7[3] = (uint)puVar35;
    puVar21 = unaff_r9;
    while (puVar34 != puVar21) {
      puVar23 = puVar21 + -10;
      uVar16 = puVar21[-9];
      uVar24 = puVar21[-8];
      puVar35[-10] = *puVar23;
      puVar35[-9] = uVar16;
      puVar35[-8] = uVar24;
      *puVar23 = 0;
      puVar21[-9] = 0;
      puVar21[-8] = 0;
      uVar16 = puVar21[-6];
      uVar24 = puVar21[-5];
      puVar35[-7] = puVar21[-7];
      puVar35[-6] = uVar16;
      puVar35[-5] = uVar24;
      puVar21[-7] = 0;
      puVar21[-6] = 0;
      puVar21[-5] = 0;
      uVar16 = puVar21[-3];
      uVar24 = puVar21[-2];
      puVar35[-4] = puVar21[-4];
      puVar35[-3] = uVar16;
      puVar35[-2] = uVar24;
      puVar21[-4] = 0;
      puVar21[-3] = 0;
      puVar21[-2] = 0;
      *(byte *)(puVar35 + -1) = (byte)puVar21[-1];
      puVar21 = puVar23;
      puVar35 = puVar35 + -10;
    }
    uVar16 = *unaff_r7;
    unaff_r11 = (uint *)unaff_r7[1];
    unaff_r5 = (uint *)unaff_r6[5];
    unaff_r8 = (uint *)unaff_r6[7];
    unaff_r6[5] = (((uint)((int)unaff_r9 - (int)puVar34) >> 3) * 0xccccccd & 0x1fffffff) * -0x28 +
                  unaff_r7[3];
    unaff_r6[7] = (uint)unaff_r11;
    puVar35 = (uint *)unaff_r6[6];
    unaff_r6[6] = uVar16;
    while (puVar21 = puVar35, unaff_r5 != puVar21) {
      puVar35 = puVar21 + -10;
      if ((int)((uint)(byte)puVar21[-4] << 0x1f) < 0) {
        FUN_0c688864(puVar21[-2],puVar21[-4] & 0xfffffffe);
      }
      if ((int)((uint)(byte)puVar21[-7] << 0x1f) < 0) {
        FUN_0c688864(puVar21[-5],puVar21[-7] & 0xfffffffe);
      }
      if ((int)((uint)(byte)*puVar35 << 0x1f) < 0) {
        FUN_0c688864(puVar21[-8],*puVar35 & 0xfffffffe);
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
      sVar20 = *(short *)(unaff_r7[2] + 0x1e);
LAB_0c814452:
      if (sVar20 != 3) {
        FUN_0c124180(0x2cc8eadc,0x43d,0);
        goto LAB_0c81456e;
      }
      if (unaff_r10 == (uint *)(*(int *)(unaff_r7[2] + 0x18) + *(int *)(unaff_r7[2] + 0x10) * 0x20))
      {
        return puVar6;
      }
      puVar35 = unaff_r6;
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x15)) goto LAB_0c81441e;
      puVar35 = unaff_r10;
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x13)) {
        puVar35 = (uint *)unaff_r10[2];
      }
      unaff_r9 = (uint *)func_0x0c4c85b0(puVar35);
      if (unaff_r9 < (uint *)0xb) {
        *(char *)(unaff_r7 + 4) = (char)((int)unaff_r9 << 1);
        uVar16 = (int)unaff_r7 + 0x11;
        if (unaff_r9 != (uint *)0x0) goto LAB_0c814556;
      }
      else {
        uVar16 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
        unaff_r7[5] = (uint)unaff_r9;
        unaff_r7[6] = uVar16;
        unaff_r7[4] = (uint)(unaff_r9 + 4) & 0xfffffff0 | 1;
LAB_0c814556:
        func_0x0c4c7d80(uVar16,puVar35,unaff_r9);
      }
      unaff_r8 = unaff_r7 + 10;
      *(byte *)(uVar16 + (int)unaff_r9) = 0;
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
      pcVar30 = (char *)0x2cc99500;
      do {
        pcVar15 = pcVar30;
        pcVar30 = pcVar15 + 1;
      } while (*pcVar15 != '\0');
      if (*(short *)((int)unaff_r10 + 0x1e) != 3) goto LAB_0c8142d8;
      unaff_r4 = (uint *)unaff_r10[6];
      unaff_r7[3] = (uint)unaff_r6;
      unaff_r6 = (uint *)0x2cc99500;
      pcVar15 = pcVar15 + -0x2cc99500;
      unaff_r7[1] = (uint)(unaff_r4 + unaff_r10[4] * 8);
      unaff_r9 = unaff_r4;
      unaff_r11 = (uint *)0x2cc99500;
      while (unaff_r9 != (uint *)unaff_r7[1]) {
        if (-1 < (int)((uint)*(ushort *)((int)unaff_r9 + 0xe) << 0x15)) goto LAB_0c8142c8;
        puVar35 = unaff_r9;
        if (-1 < (int)((uint)*(ushort *)((int)unaff_r9 + 0xe) << 0x13)) goto LAB_0c81457a;
        puVar21 = unaff_r6;
        if (pcVar15 == (char *)(0xd - (uint)*(byte *)((int)unaff_r9 + 0xd))) {
LAB_0c814586:
          if (unaff_r9 != unaff_r11) {
            *unaff_r7 = (uint)pcVar15;
            iVar7 = FUN_0c130b48(0x2cc99500);
            pcVar15 = (char *)*unaff_r7;
            unaff_r6 = puVar21;
            if (iVar7 != 0) goto LAB_0c814514;
          }
          unaff_r6 = (uint *)unaff_r7[3];
          do {
            puVar35 = puVar21;
            puVar21 = (uint *)((int)puVar35 + 1);
          } while ((byte)*puVar35 != 0);
          unaff_r9 = (uint *)((int)puVar35 - (int)unaff_r11);
          do {
            if ((uint *)unaff_r7[1] == unaff_r4) goto LAB_0c8142bc;
            if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x15)) goto LAB_0c8142c8;
            if ((int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x13) < 0) {
              puVar35 = unaff_r4;
              if (unaff_r9 == (uint *)(0xd - (uint)*(byte *)((int)unaff_r4 + 0xd))) {
LAB_0c81463e:
                if ((puVar35 == unaff_r11) ||
                   (iVar7 = FUN_0c130b48(0x2cc99500,puVar35,unaff_r9), iVar7 == 0))
                goto LAB_0c81464e;
              }
            }
            else if (unaff_r9 == (uint *)*unaff_r4) {
              puVar35 = (uint *)unaff_r4[2];
              goto LAB_0c81463e;
            }
            unaff_r4 = unaff_r4 + 8;
          } while( true );
        }
LAB_0c814514:
        unaff_r9 = puVar35 + 8;
      }
      unaff_r6 = (uint *)unaff_r7[3];
      FUN_0c85475c(3,0x2cc9bcf8,0x2cc9bcb4,0x105);
    } while( true );
  }
LAB_0c814d12:
  uVar41 = heapcheck();
  piStack_58 = (int *)uVar41;
  uStack_4 = param_10;
  auStack_b._3_4_ = param_7;
  piVar10 = (int *)FUN_0c689664(0x10,(int)((ulonglong)uVar41 >> 0x20),param_5,param_9);
  piVar38 = (int *)0x14;
  *(char *)((int)piVar10 + 0xd) = '\0';
  cVar19 = cRam2cc95030;
  iVar18 = iRam2cc9502c;
  iVar7 = iRam2cc95028;
  auStack_3c = (undefined1  [4])0x11;
  uStack_38 = 0xd;
  *piVar10 = iRam2cc95024;
  piVar10[1] = iVar7;
  *(char *)(piVar10 + 3) = cVar19;
  uStack_27 = uRam2cc95064;
  uStack_2b = uRam2cc95060;
  uVar13 = uRam2cc9505c;
  piVar10[2] = iVar18;
  uStack_30 = CONCAT31((int3)uVar13,0x14);
  uStack_2c = (undefined1)((uint)uVar13 >> 0x18);
  uStack_25 = 0;
  piStack_34 = piVar10;
  piVar11 = (int *)FUN_0c689664(0x20);
  *(char *)(piVar11 + 6) = '\0';
  iVar5 = iRam2cc9bd38;
  iVar18 = iRam2cc9bd34;
  iVar7 = iRam2cc9bd30;
  uStack_20 = 0x18;
  *piVar11 = iRam2cc9bd2c;
  piVar11[1] = iVar7;
  piVar11[2] = iVar18;
  iVar18 = iRam2cc9bd40;
  iVar7 = iRam2cc9bd3c;
  piVar11[3] = iVar5;
  piVar11[4] = iVar7;
  piVar11[5] = iVar18;
  uStack_24 = 0x21;
  piStack_1c = piVar11;
  puVar6 = (undefined4 *)FUN_0c689664(0x20);
  uStack_18 = 0x21;
  piVar25 = piStack_58 + 9;
  *(undefined1 *)(puVar6 + 5) = 0;
  uVar3 = uRam2cc9514c;
  uVar2 = uRam2cc95148;
  uVar13 = uRam2cc95144;
  *puVar6 = uRam2cc95140;
  uVar4 = uRam2cc95150;
  piVar36 = (int *)(auStack_3c + 1);
  uStack_14 = 0x14;
  puVar6[1] = uVar13;
  puVar6[2] = uVar2;
  puVar6[3] = uVar3;
  puVar6[4] = uVar4;
  piStack_50 = piVar36;
  puStack_10 = puVar6;
LAB_0c814de4:
  piVar28 = (int *)piStack_58[9];
  piVar29 = piVar25;
  piVar39 = piVar25;
  piVar37 = piVar25;
  if ((int *)piStack_58[8] == piVar25) {
LAB_0c815002:
    if (piVar28 == (int *)0x0) goto LAB_0c814f34;
    iVar7 = piVar29[1];
    piVar37 = piVar29 + 1;
    goto LAB_0c814e90;
  }
  piVar31 = piVar28;
  piVar33 = piVar25;
  if (piVar28 == (int *)0x0) {
    do {
      piVar29 = (int *)piVar33[2];
      bVar40 = (int *)*piVar29 == piVar33;
      piVar33 = piVar29;
    } while (bVar40);
  }
  else {
    do {
      piVar29 = piVar31;
      piVar31 = (int *)piVar29[1];
    } while ((int *)piVar29[1] != (int *)0x0);
  }
  piVar31 = (int *)(uint)*(byte *)((int)piStack_50 + -1);
  bVar40 = -1 < (int)piVar31 << 0x1f;
  piVar33 = piStack_50;
  if (!bVar40) {
    piVar31 = *(int **)((int)piStack_50 + 3);
    piVar33 = *(int **)((int)piStack_50 + 7);
  }
  if (bVar40) {
    piVar31 = (int *)((uint)piVar31 >> 1);
  }
  if ((int)((uint)*(byte *)(piVar29 + 4) << 0x1f) < 0) {
    piVar26 = (int *)piVar29[5];
    pcVar30 = (char *)piVar29[6];
  }
  else {
    piVar26 = (int *)(uint)(*(byte *)(piVar29 + 4) >> 1);
    pcVar30 = (char *)((int)piVar29 + 0x11);
  }
  piVar27 = piVar31;
  if (piVar26 <= piVar31) {
    piVar27 = piVar26;
  }
  iVar7 = FUN_0c130b48(pcVar30,piVar33,piVar27);
  if (iVar7 == 0) {
    if (piVar26 < piVar31) goto LAB_0c815002;
  }
  else if (iVar7 < 0) goto LAB_0c815002;
joined_r0x0c814e4c:
  do {
    piVar29 = piVar28;
    if (piVar29 == (int *)0x0) goto LAB_0c814f34;
    if ((int)((uint)*(byte *)(piVar29 + 4) << 0x1f) < 0) {
      piVar39 = (int *)piVar29[5];
      piVar36 = (int *)piVar29[6];
    }
    else {
      piVar39 = (int *)(uint)(*(byte *)(piVar29 + 4) >> 1);
      piVar36 = (int *)((int)piVar29 + 0x11);
    }
    piVar38 = piVar31;
    if (piVar39 <= piVar31) {
      piVar38 = piVar39;
    }
    iVar7 = FUN_0c130b48(piVar33,piVar36,piVar38);
    if (iVar7 == 0) {
      if (piVar39 <= piVar31) {
        if (piVar39 < piVar31) {
          iVar7 = FUN_0c130b48(piVar36,piVar33,piVar38);
          if (iVar7 != 0) goto LAB_0c814fee;
        }
        else {
          iVar7 = FUN_0c130b48(piVar36,piVar33,piVar38);
          if (iVar7 == 0) goto LAB_0c814e8e;
LAB_0c814fee:
          if (-1 < iVar7) {
LAB_0c814e8e:
            do {
              iVar7 = *piVar37;
LAB_0c814e90:
              piVar39 = piVar29;
              if (iVar7 == 0) {
LAB_0c814f34:
                piVar31 = (int *)FUN_0c689664(0x1c);
                if ((int)((uint)*(byte *)((int)piStack_50 + -1) << 0x1f) < 0) {
                  uVar16 = *(uint *)((int)piStack_50 + 3);
                  uVar13 = *(undefined4 *)((int)piStack_50 + 7);
                  if (uVar16 < 0xb) {
                    *(char *)(piVar31 + 4) = (char)(uVar16 << 1);
                    pcVar30 = (char *)((int)piVar31 + 0x11);
                  }
                  else {
                    if (0xffffffef < uVar16) {
LAB_0c815598:
                      puVar6 = (undefined4 *)heapcheck();
                      puVar12 = (undefined4 *)FUN_0c689664(0x38);
                      if (puVar12 != (undefined4 *)0x0) {
                        func_0x0c4c8980(puVar12,0,0x38);
                        *puVar12 = 0;
                        puVar12[1] = 0;
                        puVar12[2] = 0;
                        puVar12[3] = 0;
                        puVar12[4] = 0;
                        puVar12[5] = 0;
                        puVar12[6] = 0;
                        puVar12[7] = 0;
                        puVar12[9] = 0;
                        puVar12[10] = 0;
                        puVar12[0xb] = 0;
                        puVar12[0xc] = 0;
                        puVar12[8] = puVar12 + 9;
                        puVar12[0xd] = 0;
                      }
                      *puVar6 = puVar12;
                      return puVar6;
                    }
                    uVar24 = uVar16 + 0x10 & 0xfffffff0;
                    pcVar30 = (char *)FUN_0c689664(uVar24);
                    piVar31[4] = uVar24 | 1;
                    piVar31[5] = uVar16;
                    piVar31[6] = (int)pcVar30;
                  }
                  func_0x0c4c8db0(pcVar30,uVar13,uVar16 + 1);
                }
                else {
                  iVar7 = *(int *)((int)piStack_50 + 3);
                  iVar18 = *(int *)((int)piStack_50 + 7);
                  piVar31[4] = *(int *)((int)piStack_50 + -1);
                  piVar31[5] = iVar7;
                  piVar31[6] = iVar18;
                }
                *piVar31 = 0;
                piVar31[1] = 0;
                piVar31[2] = (int)piVar39;
                *piVar37 = (int)piVar31;
                if (*(int *)piStack_58[8] != 0) {
                  piStack_58[8] = *(int *)piStack_58[8];
                  piVar31 = (int *)*piVar37;
                }
                piVar29 = (int *)piStack_58[9];
                bVar40 = piVar29 == piVar31;
                piVar39 = piStack_58;
                if (bVar40) {
                  piVar39 = (int *)0x1;
                }
                cVar19 = (char)piVar39;
                if (!bVar40) {
                  cVar19 = '\0';
                }
                *(char *)(piVar31 + 3) = cVar19;
                if (!bVar40) {
                  do {
                    piVar39 = (int *)piVar31[2];
                    if ((char)piVar39[3] != '\0') break;
                    piVar26 = (int *)piVar39[2];
                    piVar28 = (int *)*piVar26;
                    if (piVar39 == piVar28) {
                      iVar7 = piVar26[1];
                      if ((iVar7 == 0) || (*(char *)(iVar7 + 0xc) != '\0')) {
                        if ((int *)*piVar39 != piVar31) {
                          piVar29 = (int *)piVar39[1];
                          iVar7 = *piVar29;
                          piVar39[1] = iVar7;
                          if (iVar7 != 0) {
                            *(int **)(iVar7 + 8) = piVar39;
                            piVar26 = (int *)piVar39[2];
                          }
                          piVar29[2] = (int)piVar26;
                          piVar28 = (int *)*piVar26;
                          if (piVar39 == piVar28) {
                            *piVar26 = (int)piVar29;
                          }
                          if (piVar39 != piVar28) {
                            piVar26[1] = (int)piVar29;
                          }
                          *piVar29 = (int)piVar39;
                          piVar39[2] = (int)piVar29;
                          piVar26 = (int *)piVar29[2];
                          piVar39 = piVar29;
                        }
                        *(char *)(piVar39 + 3) = '\x01';
                        *(char *)(piVar26 + 3) = '\0';
                        iVar18 = *piVar26;
                        iVar7 = *(int *)(iVar18 + 4);
                        *piVar26 = iVar7;
                        if (iVar7 != 0) {
                          *(int **)(iVar7 + 8) = piVar26;
                        }
                        piVar29 = (int *)piVar26[2];
                        *(int **)(iVar18 + 8) = piVar29;
                        piVar39 = (int *)*piVar29;
                        if (piVar39 == piVar26) {
                          *piVar29 = iVar18;
                        }
                        if (piVar39 != piVar26) {
                          piVar29[1] = iVar18;
                        }
                        *(int **)(iVar18 + 4) = piVar26;
                        piVar26[2] = iVar18;
                        piStack_58[10] = piStack_58[10] + 1;
                        goto LAB_0c814e94;
                      }
                      *(char *)(piVar39 + 3) = '\x01';
                      *(bool *)(piVar26 + 3) = piVar29 == piVar26;
                      *(undefined1 *)(iVar7 + 0xc) = 1;
                    }
                    else {
                      if (piVar28 == (int *)0x0) goto LAB_0c8150a4;
                      if ((char)piVar28[3] != '\0') goto LAB_0c8150a4;
                      piVar37 = (int *)0x1;
                      *(char *)(piVar39 + 3) = '\x01';
                      *(bool *)(piVar26 + 3) = piVar29 == piVar26;
                      *(char *)(piVar28 + 3) = '\x01';
                    }
                    piVar31 = piVar26;
                  } while (piVar29 != piVar26);
                }
                piStack_58[10] = piStack_58[10] + 1;
              }
LAB_0c814e94:
              piVar39 = piStack_58;
              piStack_50 = piStack_50 + 3;
              if ((int *)auStack_b != piStack_50) goto LAB_0c814de4;
              piVar33 = (int *)0x2cc59880;
              FUN_0c688864(puVar6,0x20);
              FUN_0c688864(piVar11,0x20);
              FUN_0c688864(piVar10,0x10);
              piVar28 = (int *)piStack_58[1];
              pcVar30 = (char *)0x2cc59880;
              do {
                pcVar15 = pcVar30;
                pcVar30 = pcVar15 + 1;
              } while (*pcVar30 != '\0');
              piVar29 = piVar11;
              piVar31 = piVar10;
              if (*(short *)((int)piVar28 + 0xe) == 3) {
                piVar37 = (int *)piVar28[2];
                piVar31 = piVar37 + *piVar28 * 8;
                if (piVar37 != piVar31) {
                  piVar29 = (int *)(pcVar15 + -0x2cc5987f);
                  piVar36 = piVar37;
                  do {
                    puVar12 = (undefined4 *)((uint)*(ushort *)((int)piVar37 + 0xe) << 0x15);
                    if (-1 < (int)puVar12) goto LAB_0c815198;
                    piVar28 = piVar37;
                    if ((int)((uint)*(ushort *)((int)piVar37 + 0xe) << 0x13) < 0) {
                      if (piVar29 == (int *)(0xd - (uint)*(byte *)((int)piVar37 + 0xd)))
                      goto LAB_0c81504c;
                    }
                    else if (piVar29 == (int *)*piVar37) {
                      while( true ) {
                        piVar37 = (int *)piVar28[2];
LAB_0c81504c:
                        if ((piVar37 != piVar33) &&
                           (puVar12 = (undefined4 *)FUN_0c130b48(0x2cc59880,piVar37,piVar29),
                           piVar37 = piVar28, puVar12 != (undefined4 *)0x0)) break;
                        if (piVar31 == piVar28) goto LAB_0c814f0e;
                        pcVar30 = (char *)0x2cc59880;
                        do {
                          pcVar30 = pcVar30 + 1;
                        } while (*pcVar30 != '\0');
                        piVar29 = (int *)(pcVar30 + -(int)piVar33);
                        piVar37 = piVar28;
                        while ((int)((uint)*(ushort *)((int)piVar36 + 0xe) << 0x15) < 0) {
                          piVar37 = (int *)((uint)*(ushort *)((int)piVar36 + 0xe) << 0x13);
                          if ((int)piVar37 < 0) {
                            piVar26 = (int *)(0xd - (uint)*(byte *)((int)piVar36 + 0xd));
                            piVar28 = piVar36;
                            if (piVar29 != piVar26) goto LAB_0c815090;
LAB_0c8151da:
                            if ((piVar28 != piVar33) &&
                               (puVar12 = (undefined4 *)FUN_0c130b48(0x2cc59880,piVar28,piVar29),
                               puVar12 != (undefined4 *)0x0)) goto LAB_0c815090;
                            if (piVar31 == piVar36) goto LAB_0c815098;
                            if (*(short *)((int)piVar36 + 0x1e) == 4) {
                              piVar37 = (int *)piVar36[6];
                              piVar38 = piVar37 + piVar36[4] * 4;
                              while( true ) {
                                if (piVar37 == piVar38) {
                                  return puVar12;
                                }
                                pcVar30 = (char *)0x2ccbbda8;
                                do {
                                  pcVar15 = pcVar30;
                                  pcVar30 = pcVar15 + 1;
                                } while (*pcVar30 != '\0');
                                if (*(short *)((int)piVar37 + 0xe) != 3) break;
                                piVar29 = (int *)piVar37[2];
                                piVar33 = piVar29 + *piVar37 * 8;
                                piVar28 = piVar36;
                                if (piVar33 != piVar29) {
                                  piVar36 = (int *)(pcVar15 + -0x2ccbbda7);
                                  piVar31 = piVar29;
                                  while( true ) {
                                    puVar12 = (undefined4 *)
                                              ((uint)*(ushort *)((int)piVar31 + 0xe) << 0x15);
                                    if (-1 < (int)puVar12) goto LAB_0c815198;
                                    piVar28 = piVar36;
                                    if ((int)((uint)*(ushort *)((int)piVar31 + 0xe) << 0x13) < 0)
                                    break;
                                    if (piVar36 == (int *)*piVar31) {
                                      piVar26 = (int *)piVar31[2];
                                      goto LAB_0c81525c;
                                    }
LAB_0c815248:
                                    piVar31 = piVar31 + 8;
                                    if (piVar33 == piVar31) goto LAB_0c81524e;
                                  }
                                  piVar26 = piVar31;
                                  if (piVar36 != (int *)(0xd - (uint)*(byte *)((int)piVar31 + 0xd)))
                                  goto LAB_0c815248;
LAB_0c81525c:
                                  if ((piVar26 != (int *)0x2ccbbda8) &&
                                     (puVar12 = (undefined4 *)
                                                FUN_0c130b48(0x2ccbbda8,piVar26,piVar36),
                                     puVar12 != (undefined4 *)0x0)) goto LAB_0c815248;
                                  if (piVar33 == piVar31) goto LAB_0c81524e;
                                  pcVar30 = (char *)0x2ccbbda8;
                                  do {
                                    pcVar15 = pcVar30;
                                    pcVar30 = pcVar15 + 1;
                                  } while (*pcVar15 != '\0');
                                  piVar26 = (int *)0x2ccbbda8;
                                  piVar31 = (int *)(pcVar15 + -0x2ccbbda8);
                                  while( true ) {
                                    if (piVar33 == piVar29) goto LAB_0c815098;
                                    if (-1 < (int)((uint)*(ushort *)((int)piVar29 + 0xe) << 0x15))
                                    goto LAB_0c815198;
                                    puVar12 = (undefined4 *)
                                              ((uint)*(ushort *)((int)piVar29 + 0xe) << 0x13);
                                    if ((int)puVar12 < 0) break;
                                    piVar26 = (int *)*piVar29;
                                    if (piVar31 == piVar26) {
                                      piVar27 = (int *)piVar29[2];
                                      goto LAB_0c8152c0;
                                    }
LAB_0c81529e:
                                    piVar29 = piVar29 + 8;
                                  }
                                  piVar26 = (int *)(0xd - (uint)*(byte *)((int)piVar29 + 0xd));
                                  piVar27 = piVar29;
                                  if (piVar31 != piVar26) goto LAB_0c81529e;
LAB_0c8152c0:
                                  piVar26 = (int *)0x2ccbbda8;
                                  if ((piVar27 != (int *)0x2ccbbda8) &&
                                     (puVar12 = (undefined4 *)
                                                FUN_0c130b48(0x2ccbbda8,piVar27,piVar31),
                                     puVar12 != (undefined4 *)0x0)) goto LAB_0c81529e;
                                  if ((int)((uint)*(ushort *)((int)piVar29 + 0x1e) << 0x15) < 0) {
                                    if ((int)((uint)*(ushort *)((int)piVar29 + 0x1e) << 0x13) < 0) {
                                      piVar29 = piVar29 + 4;
                                    }
                                    else {
                                      piVar29 = (int *)piVar29[6];
                                    }
                                    piVar28 = (int *)func_0x0c4c85b0(piVar29);
                                    if (piVar28 < (int *)0xb) {
                                      auStack_48[0] = (char)((int)piVar28 << 1);
                                      piVar31 = (int *)(auStack_48 + 1);
                                      if (piVar28 != (int *)0x0) goto LAB_0c81558a;
                                    }
                                    else {
                                      piVar33 = (int *)((uint)(piVar28 + 4) & 0xfffffff0);
                                      piVar31 = (int *)FUN_0c689664(piVar33);
                                      auStack_48 = (undefined1  [4])((uint)piVar33 | 1);
                                      piStack_44 = piVar28;
                                      piStack_40 = piVar31;
LAB_0c81558a:
                                      piVar31 = (int *)func_0x0c4c7d80(piVar31,piVar29,piVar28);
                                    }
                                    piVar26 = (int *)piVar39[9];
                                    *(char *)((int)piVar31 + (int)piVar28) = '\0';
                                    piVar29 = piVar25;
                                    piVar31 = piVar25;
                                    if (piVar26 == (int *)0x0) goto LAB_0c81537e;
                                    bVar40 = ((uint)auStack_48 & 1) == 0;
                                    piVar29 = piVar36;
                                    if (bVar40) {
                                      piVar29 = (int *)((uint)auStack_48 >> 1 & 0x7f);
                                    }
                                    piVar36 = piStack_44;
                                    piStack_50 = piStack_40;
                                    if (bVar40) {
                                      piVar36 = piVar29;
                                      piStack_50 = (int *)(auStack_48 + 1);
                                    }
                                    do {
                                      while( true ) {
                                        piVar29 = piVar26;
                                        bVar1 = *(byte *)(piVar29 + 4);
                                        bVar40 = (bVar1 & 1) == 0;
                                        if (bVar40) {
                                          bVar1 = bVar1 >> 1;
                                        }
                                        piVar33 = (int *)(uint)bVar1;
                                        if (bVar40) {
                                          pcVar30 = (char *)((int)piVar29 + 0x11);
                                        }
                                        else {
                                          piVar33 = (int *)piVar29[5];
                                          pcVar30 = (char *)piVar29[6];
                                        }
                                        piStack_58 = piVar33;
                                        if (piVar36 <= piVar33) {
                                          piStack_58 = piVar36;
                                        }
                                        iVar7 = FUN_0c130b48(piStack_50);
                                        if (iVar7 != 0) break;
                                        if (piVar33 <= piVar36) goto LAB_0c81536a;
LAB_0c815550:
                                        piVar26 = (int *)*piVar29;
                                        piVar31 = piVar29;
                                        if ((int *)*piVar29 == (int *)0x0) goto LAB_0c81537e;
                                      }
                                      if (iVar7 < 0) goto LAB_0c815550;
LAB_0c81536a:
                                      iVar7 = FUN_0c130b48(pcVar30,piStack_50,piStack_58);
                                      if (iVar7 == 0) {
                                        if (piVar33 < piVar36) goto LAB_0c81553e;
                                        break;
                                      }
                                      if (-1 < iVar7) break;
LAB_0c81553e:
                                      piVar26 = (int *)piVar29[1];
                                      piVar31 = piVar29 + 1;
                                    } while ((int *)piVar29[1] != (int *)0x0);
LAB_0c81537e:
                                    piVar28 = piVar36;
                                    if (*piVar31 == 0) {
                                      piVar33 = (int *)FUN_0c689664(0x1c);
                                      piVar26 = piStack_40;
                                      piVar28 = piStack_44;
                                      if ((int)auStack_48 << 0x1f < 0) {
                                        if (piStack_44 < (int *)0xb) {
                                          *(char *)(piVar33 + 4) = (char)((int)piStack_44 << 1);
                                          pcVar30 = (char *)((int)piVar33 + 0x11);
                                        }
                                        else {
                                          piStack_58 = piStack_40;
                                          if ((int *)0xffffffef < piStack_44) goto LAB_0c815598;
                                          piStack_50 = (int *)((uint)(piStack_44 + 4) & 0xfffffff0);
                                          pcVar30 = (char *)FUN_0c689664(piStack_50);
                                          piVar33[4] = (uint)piStack_50 | 1;
                                          piVar33[5] = (int)piVar28;
                                          piVar33[6] = (int)pcVar30;
                                        }
                                        func_0x0c4c7d80(pcVar30,piVar26,(char *)((int)piVar28 + 1));
                                      }
                                      else {
                                        piVar33[4] = (int)auStack_48;
                                        piVar33[5] = (int)piStack_44;
                                        piVar33[6] = (int)piStack_40;
                                        piVar28 = piVar36;
                                      }
                                      piVar33[2] = (int)piVar29;
                                      *piVar33 = 0;
                                      piVar33[1] = 0;
                                      *piVar31 = (int)piVar33;
                                      if (*(int *)piVar39[8] != 0) {
                                        piVar39[8] = *(int *)piVar39[8];
                                      }
                                      piVar36 = (int *)*piVar31;
                                      piVar26 = (int *)piVar39[9];
                                      piVar29 = (int *)0x1;
                                      *(bool *)(piVar36 + 3) = piVar26 == piVar36;
                                      while( true ) {
                                        if ((piVar26 == piVar36) ||
                                           (piVar27 = (int *)piVar36[2], (char)piVar27[3] != '\0'))
                                        goto LAB_0c8154e6;
                                        piVar14 = (int *)piVar27[2];
                                        piVar31 = (int *)*piVar14;
                                        if (piVar27 != piVar31) break;
                                        piVar31 = (int *)piVar14[1];
                                        if ((piVar31 == (int *)0x0) || ((char)piVar31[3] != '\0')) {
                                          if ((int *)*piVar27 != piVar36) {
                                            piVar36 = (int *)piVar27[1];
                                            iVar7 = *piVar36;
                                            piVar27[1] = iVar7;
                                            if (iVar7 != 0) {
                                              *(int **)(iVar7 + 8) = piVar27;
                                              piVar14 = (int *)piVar27[2];
                                            }
                                            piVar36[2] = (int)piVar14;
                                            piVar26 = (int *)*piVar14;
                                            if (piVar27 == piVar26) {
                                              *piVar14 = (int)piVar36;
                                            }
                                            if (piVar27 != piVar26) {
                                              piVar14[1] = (int)piVar36;
                                            }
                                            *piVar36 = (int)piVar27;
                                            piVar27[2] = (int)piVar36;
                                            piVar36 = piVar27;
                                          }
                                          iVar7 = piVar36[2];
                                          *(undefined1 *)(iVar7 + 0xc) = 1;
                                          piVar36 = *(int **)(iVar7 + 8);
                                          *(undefined1 *)(piVar36 + 3) = 0;
                                          iVar18 = *piVar36;
                                          iVar7 = *(int *)(iVar18 + 4);
                                          *piVar36 = iVar7;
                                          if (iVar7 != 0) {
                                            *(int **)(iVar7 + 8) = piVar36;
                                          }
                                          piVar27 = (int *)piVar36[2];
                                          *(int **)(iVar18 + 8) = piVar27;
                                          piVar26 = (int *)*piVar27;
                                          if (piVar36 == piVar26) {
                                            *piVar27 = iVar18;
                                          }
                                          if (piVar36 != piVar26) {
                                            piVar27[1] = iVar18;
                                          }
                                          *(int **)(iVar18 + 4) = piVar36;
                                          piVar36[2] = iVar18;
                                          goto LAB_0c8154e6;
                                        }
LAB_0c815418:
                                        *(char *)(piVar27 + 3) = '\x01';
                                        *(bool *)(piVar14 + 3) = piVar26 == piVar14;
                                        *(char *)(piVar31 + 3) = '\x01';
                                        piVar36 = piVar14;
                                      }
                                      if ((piVar31 != (int *)0x0) && ((char)piVar31[3] == '\0'))
                                      goto LAB_0c815418;
                                      if ((int *)*piVar27 == piVar36) {
                                        iVar7 = piVar36[1];
                                        *piVar27 = iVar7;
                                        if (iVar7 != 0) {
                                          *(int **)(iVar7 + 8) = piVar27;
                                          piVar14 = (int *)piVar27[2];
                                        }
                                        piVar36[2] = (int)piVar14;
                                        piVar26 = (int *)*piVar14;
                                        if (piVar27 == piVar26) {
                                          *piVar14 = (int)piVar36;
                                        }
                                        if (piVar27 != piVar26) {
                                          piVar14[1] = (int)piVar36;
                                        }
                                        piVar36[1] = (int)piVar27;
                                        piVar27[2] = (int)piVar36;
                                        piVar36 = piVar27;
                                      }
                                      iVar7 = piVar36[2];
                                      *(undefined1 *)(iVar7 + 0xc) = 1;
                                      iVar18 = *(int *)(iVar7 + 8);
                                      *(undefined1 *)(iVar18 + 0xc) = 0;
                                      piVar36 = *(int **)(iVar18 + 4);
                                      iVar7 = *piVar36;
                                      *(int *)(iVar18 + 4) = iVar7;
                                      if (iVar7 != 0) {
                                        *(int *)(iVar7 + 8) = iVar18;
                                      }
                                      piVar26 = *(int **)(iVar18 + 8);
                                      piVar36[2] = (int)piVar26;
                                      iVar7 = *piVar26;
                                      if (iVar18 == iVar7) {
                                        *piVar26 = (int)piVar36;
                                      }
                                      if (iVar18 != iVar7) {
                                        piVar26[1] = (int)piVar36;
                                      }
                                      *piVar36 = iVar18;
                                      *(int **)(iVar18 + 8) = piVar36;
LAB_0c8154e6:
                                      piVar39[10] = piVar39[10] + 1;
                                    }
                                    piVar36 = piStack_40;
                                    if (-1 < (int)auStack_48 << 0x1f) {
                                      piVar36 = (int *)(auStack_48 + 1);
                                    }
                                    puVar12 = (undefined4 *)
                                              FUN_0c85475c(1,0x2cc9bd88,0x2cc9bd48,0xfd,piVar36);
                                    if ((int)auStack_48 << 0x1f < 0) {
                                      puVar12 = (undefined4 *)
                                                FUN_0c688864(piStack_40,
                                                             (uint)auStack_48 & 0xfffffffe);
                                    }
                                  }
                                }
LAB_0c81524e:
                                piVar37 = piVar37 + 4;
                                piVar36 = piVar28;
                              }
                              goto LAB_0c8151a8;
                            }
                            goto LAB_0c814f0e;
                          }
                          piVar26 = (int *)*piVar36;
                          if (piVar29 == piVar26) {
                            piVar28 = (int *)piVar36[2];
                            goto LAB_0c8151da;
                          }
LAB_0c815090:
                          piVar36 = piVar36 + 8;
                          if (piVar31 == piVar36) goto LAB_0c815098;
                        }
LAB_0c815198:
                        puVar12 = (undefined4 *)FUN_0c124180(0x2cc8eadc,0x7ca,0);
                        piVar28 = piVar37;
                      }
                    }
                    piVar37 = piVar37 + 8;
                  } while (piVar37 != piVar31);
                }
LAB_0c814f0e:
                puVar6 = (undefined4 *)FUN_0c85475c(1,0x2cc9bd60,0x2cc9bd48,0xf4);
                return puVar6;
              }
LAB_0c8151a8:
              FUN_0c124180(0x2cc8eadc,0x483,0);
LAB_0c8151b4:
              iVar7 = FUN_0c130b48(piVar36,piVar33,piVar38);
              if (iVar7 != 0) goto LAB_0c814fee;
              if (piVar39 < piVar31) break;
            } while( true );
          }
        }
        piVar37 = piVar29 + 1;
        piVar39 = piVar29;
        piVar28 = (int *)piVar29[1];
        goto joined_r0x0c814e4c;
      }
    }
    else if (-1 < iVar7) goto LAB_0c8151b4;
    piVar37 = piVar29;
    piVar39 = piVar29;
    piVar28 = (int *)*piVar29;
  } while( true );
LAB_0c81464e:
  puVar35 = unaff_r6;
  if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0x1e) << 0x15)) goto LAB_0c81441e;
  if ((int)((uint)*(ushort *)((int)unaff_r4 + 0x1e) << 0x13) < 0) {
    puVar35 = unaff_r4 + 4;
  }
  else {
    puVar35 = (uint *)unaff_r4[6];
  }
  FUN_0c15d974(unaff_r7 + 0xd,puVar35);
  puVar21 = (uint *)0x2cc87dd4;
  puVar34 = (uint *)0x2cc87dd4;
  pcVar30 = (char *)0x2cc87dd4;
  do {
    pcVar15 = pcVar30;
    pcVar30 = pcVar15 + 1;
  } while (*pcVar15 != '\0');
  pcVar15 = pcVar15 + -0x2cc87dd4;
  unaff_r9 = puVar34;
  if (*(short *)((int)unaff_r10 + 0x1e) != 3) goto LAB_0c8142d8;
  unaff_r4 = (uint *)unaff_r10[6];
  unaff_r7[3] = (uint)unaff_r6;
  unaff_r7[1] = (uint)(unaff_r4 + unaff_r10[4] * 8);
  for (unaff_r11 = unaff_r4; unaff_r11 != (uint *)unaff_r7[1]; unaff_r11 = unaff_r11 + 8) {
    unaff_r6 = puVar21;
    unaff_r9 = puVar21;
    if (-1 < (int)((uint)*(ushort *)((int)unaff_r11 + 0xe) << 0x15)) goto LAB_0c8142c8;
    if ((int)((uint)*(ushort *)((int)unaff_r11 + 0xe) << 0x13) < 0) {
      puVar35 = unaff_r11;
      if (pcVar15 != (char *)(0xd - (uint)*(byte *)((int)unaff_r11 + 0xd))) goto LAB_0c8146bc;
LAB_0c81475a:
      if (puVar35 != (uint *)0x2cc87dd4) {
        *unaff_r7 = (uint)pcVar15;
        iVar7 = FUN_0c130b48(0x2cc87dd4);
        pcVar15 = (char *)*unaff_r7;
        if (iVar7 != 0) goto LAB_0c8146bc;
      }
      unaff_r6 = (uint *)unaff_r7[3];
      pcVar30 = (char *)0x2cc87dd4;
      do {
        pcVar15 = pcVar30;
        pcVar30 = pcVar15 + 1;
      } while (*pcVar15 != '\0');
      unaff_r11 = (uint *)0x2cc87dd4;
      pcVar15 = pcVar15 + -0x2cc87dd4;
      while( true ) {
        unaff_r9 = puVar21;
        if (unaff_r4 == (uint *)unaff_r7[1]) goto LAB_0c8142bc;
        unaff_r9 = puVar34;
        if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x15)) goto LAB_0c8142c8;
        if ((int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x13) < 0) break;
        if (pcVar15 == (char *)*unaff_r4) {
          puVar35 = (uint *)unaff_r4[2];
          goto LAB_0c81481e;
        }
LAB_0c8147a2:
        unaff_r4 = unaff_r4 + 8;
      }
      puVar35 = unaff_r4;
      if (pcVar15 != (char *)(0xd - (uint)*(byte *)((int)unaff_r4 + 0xd))) goto LAB_0c8147a2;
LAB_0c81481e:
      if (puVar35 != (uint *)0x2cc87dd4) {
        unaff_r7[3] = (uint)pcVar15;
        iVar7 = FUN_0c130b48(0x2cc87dd4);
        pcVar15 = (char *)unaff_r7[3];
        if (iVar7 != 0) goto LAB_0c8147a2;
      }
      puVar35 = unaff_r6;
      unaff_r9 = puVar21;
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0x1e) << 0x15)) goto LAB_0c81441e;
      if ((int)((uint)*(ushort *)((int)unaff_r4 + 0x1e) << 0x13) < 0) {
        puVar35 = unaff_r4 + 4;
      }
      else {
        puVar35 = (uint *)unaff_r4[6];
      }
      FUN_0c15d974(unaff_r5,puVar35);
      goto LAB_0c8146f2;
    }
    if (pcVar15 == (char *)*unaff_r11) {
      puVar35 = (uint *)unaff_r11[2];
      goto LAB_0c81475a;
    }
LAB_0c8146bc:
  }
  unaff_r6 = (uint *)unaff_r7[3];
  FUN_0c15dee8(unaff_r7 + 7,0x2cb47aa8,unaff_r8);
  if ((int)((uint)(byte)unaff_r7[0x10] << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x12],unaff_r7[0x10] & 0xfffffffe);
  }
  uVar16 = unaff_r7[8];
  uVar24 = unaff_r7[9];
  *unaff_r5 = unaff_r7[7];
  unaff_r5[1] = uVar16;
  unaff_r5[2] = uVar24;
LAB_0c8146f2:
  unaff_r11 = (uint *)0x2cc9bc90;
  pcVar30 = (char *)0x2cc9bc90;
  do {
    param_3 = pcVar30;
    pcVar30 = param_3 + 1;
  } while (*param_3 != '\0');
  param_3 = param_3 + -0x2cc9bc90;
  unaff_r9 = puVar34;
  if (*(short *)((int)unaff_r10 + 0x1e) != 3) goto LAB_0c8142d8;
  unaff_r4 = (uint *)unaff_r10[6];
  unaff_r7[3] = (uint)unaff_r6;
  unaff_r6 = (uint *)0x2cc9bc90;
  unaff_r7[1] = (uint)(unaff_r4 + unaff_r10[4] * 8);
  unaff_r9 = unaff_r4;
  do {
    if ((uint *)unaff_r7[1] == unaff_r9) {
      unaff_r6 = (uint *)unaff_r7[3];
      goto LAB_0c81484c;
    }
    if (-1 < (int)((uint)*(ushort *)((int)unaff_r9 + 0xe) << 0x15)) {
LAB_0c8142c8:
      do {
        puVar6 = (undefined4 *)FUN_0c124180(0x2cc8eadc,0x7ca,0);
        puVar35 = unaff_r6;
LAB_0c8142d4:
        unaff_r6 = (uint *)puVar35[2];
        while ((unaff_r6 != unaff_r9 &&
               (puVar6 = (undefined4 *)FUN_0c130b48(0x2cc9bc88,unaff_r6,unaff_r5),
               puVar6 != (undefined4 *)0x0))) {
          do {
            while( true ) {
              unaff_r6 = puVar35 + 8;
              if (unaff_r6 == unaff_r8) {
                return puVar6;
              }
              if (-1 < (int)((uint)*(ushort *)((int)puVar35 + 0x2e) << 0x15)) goto LAB_0c8142c8;
              if ((int)((uint)*(ushort *)((int)puVar35 + 0x2e) << 0x13) < 0) break;
              puVar35 = unaff_r6;
              if (unaff_r5 == (uint *)*unaff_r6) goto LAB_0c8142d4;
            }
            pbVar8 = (byte *)((int)puVar35 + 0x2d);
            puVar35 = unaff_r6;
          } while (unaff_r5 != (uint *)(0xd - (uint)*pbVar8));
        }
        if (unaff_r8 == puVar35) {
          return puVar6;
        }
        pcVar30 = (char *)0x2cc9bc88;
        do {
          pcVar30 = pcVar30 + 1;
        } while (*pcVar30 != '\0');
        unaff_r5 = (uint *)(pcVar30 + -(int)unaff_r9);
        puVar35 = unaff_r10;
        do {
          unaff_r6 = (uint *)((uint)*(ushort *)((int)puVar35 + 0xe) << 0x15);
          unaff_r10 = puVar35;
          if (-1 < (int)unaff_r6) goto LAB_0c8142c8;
          if (-1 < (int)((uint)*(ushort *)((int)puVar35 + 0xe) << 0x13)) goto LAB_0c8142e4;
          if (unaff_r5 == (uint *)(0xd - (uint)*(byte *)((int)puVar35 + 0xd))) {
            while ((puVar35 == unaff_r9 ||
                   (iVar7 = FUN_0c130b48(0x2cc9bc88,puVar35,unaff_r5), iVar7 == 0))) {
              if (unaff_r8 == unaff_r10) goto LAB_0c8142bc;
              unaff_r9 = (uint *)0x2cb63990;
              pcVar30 = (char *)0x2cb63990;
              do {
                pcVar15 = pcVar30;
                pcVar30 = pcVar15 + 1;
              } while (*pcVar30 != '\0');
              if (*(short *)((int)unaff_r10 + 0x1e) == 3) {
                unaff_r5 = (uint *)unaff_r10[6];
                unaff_r8 = unaff_r5 + unaff_r10[4] * 8;
                unaff_r4 = (uint *)0x3;
                if (unaff_r5 != unaff_r8) {
                  unaff_r11 = (uint *)(pcVar15 + -0x2cb6398f);
                  unaff_r6 = unaff_r5;
                  do {
                    if (-1 < (int)((uint)*(ushort *)((int)unaff_r6 + 0xe) << 0x15))
                    goto LAB_0c8142c8;
                    if ((int)((uint)*(ushort *)((int)unaff_r6 + 0xe) << 0x13) < 0) {
                      puVar35 = unaff_r6;
                      if (unaff_r11 == (uint *)(0xd - (uint)*(byte *)((int)unaff_r6 + 0xd))) {
LAB_0c81439c:
                        if ((puVar35 == unaff_r9) ||
                           (iVar7 = FUN_0c130b48(0x2cb63990,puVar35,unaff_r11), iVar7 == 0)) {
                          if (unaff_r8 != unaff_r6) {
                            pcVar30 = (char *)0x2cb63990;
                            do {
                              pcVar15 = pcVar30;
                              pcVar30 = pcVar15 + 1;
                            } while (*pcVar15 != '\0');
                            unaff_r6 = (uint *)(pcVar15 + -(int)unaff_r9);
                            do {
                              if (unaff_r5 == unaff_r8) goto LAB_0c8142bc;
                              if (-1 < (int)((uint)*(ushort *)((int)unaff_r5 + 0xe) << 0x15))
                              goto LAB_0c8142c8;
                              unaff_r4 = (uint *)((uint)*(ushort *)((int)unaff_r5 + 0xe) << 0x13);
                              if ((int)unaff_r4 < 0) {
                                puVar35 = unaff_r5;
                                if (unaff_r6 == (uint *)(0xd - (uint)*(byte *)((int)unaff_r5 + 0xd))
                                   ) {
LAB_0c8143e4:
                                  if ((puVar35 == unaff_r9) ||
                                     (iVar7 = FUN_0c130b48(0x2cb63990,puVar35,unaff_r6), iVar7 == 0)
                                     ) goto LAB_0c8143f4;
                                }
                              }
                              else if (unaff_r6 == (uint *)*unaff_r5) {
                                puVar35 = (uint *)unaff_r5[2];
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
                      puVar35 = (uint *)unaff_r6[2];
                      goto LAB_0c81439c;
                    }
                    unaff_r6 = unaff_r6 + 8;
                  } while (unaff_r6 != unaff_r8);
                }
LAB_0c81434e:
                unaff_r8 = (uint *)0x2cc953d4;
                unaff_r5 = (uint *)0x2cc953d4;
                do {
                  puVar35 = unaff_r5;
                  unaff_r5 = (uint *)((int)puVar35 + 1);
                } while (*(byte *)unaff_r5 != 0);
                if (unaff_r4 == (uint *)0x3) {
                  unaff_r4 = (uint *)unaff_r10[6];
                  unaff_r5 = (uint *)((int)puVar35 + -0x2cc953d3);
                  unaff_r6 = unaff_r4 + unaff_r10[4] * 8;
                  goto LAB_0c814372;
                }
              }
LAB_0c8142d8:
              FUN_0c124180(0x2cc8eadc,0x483,0);
LAB_0c8142e4:
              if (unaff_r5 != (uint *)*unaff_r10) break;
              puVar35 = (uint *)unaff_r10[2];
            }
          }
          unaff_r10 = unaff_r10 + 8;
          puVar35 = unaff_r10;
        } while (unaff_r10 != unaff_r8);
LAB_0c8142bc:
        FUN_0c124180(0x2cc8eadc,0x41e,0);
      } while( true );
    }
    if ((int)((uint)*(ushort *)((int)unaff_r9 + 0xe) << 0x13) < 0) {
      puVar21 = unaff_r9;
      if (param_3 == (char *)(0xd - (uint)*(byte *)((int)unaff_r9 + 0xd))) {
LAB_0c8147b2:
        puVar35 = unaff_r6;
        if (puVar21 == unaff_r11) goto LAB_0c8147c4;
        param_1 = 0x2cc9bc90;
        goto code_r0x0c8147b8;
      }
    }
    else if (param_3 == (char *)*unaff_r9) {
      puVar21 = (uint *)unaff_r9[2];
      goto LAB_0c8147b2;
    }
LAB_0c814748:
    unaff_r9 = unaff_r9 + 8;
  } while( true );
LAB_0c8143f4:
  puVar35 = unaff_r6;
  if ((int)((uint)*(ushort *)((int)unaff_r5 + 0x1e) << 0x15) < 0) {
    if ((int)((uint)*(ushort *)((int)unaff_r5 + 0x1e) << 0x13) < 0) {
      puVar35 = unaff_r5 + 4;
    }
    else {
      puVar35 = (uint *)unaff_r5[6];
    }
    FUN_0c15d974(unaff_r7[3] + 0x2c,puVar35);
    unaff_r4 = (uint *)(uint)*(ushort *)((int)unaff_r10 + 0x1e);
    goto LAB_0c81434e;
  }
LAB_0c81441e:
  FUN_0c124180(0x2cc8eadc,0x692,0);
  unaff_r6 = puVar35;
  goto LAB_0c81439c;
LAB_0c814372:
  if (unaff_r6 == unaff_r4) goto LAB_0c8142bc;
  if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x15)) goto LAB_0c8142c8;
  puVar6 = (undefined4 *)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x13);
  if ((int)puVar6 < 0) {
    puVar35 = unaff_r4;
    if (unaff_r5 == (uint *)(0xd - (uint)*(byte *)((int)unaff_r4 + 0xd))) {
LAB_0c814430:
      if ((puVar35 == (uint *)0x2cc953d4) ||
         (puVar6 = (undefined4 *)FUN_0c130b48(0x2cc953d4,puVar35,unaff_r5),
         puVar6 == (undefined4 *)0x0)) {
        sVar20 = *(short *)((int)unaff_r4 + 0x1e);
        unaff_r7[2] = (uint)unaff_r4;
        if (sVar20 != 3) goto LAB_0c81456e;
        unaff_r6 = (uint *)unaff_r7[3];
        unaff_r10 = *(uint **)(unaff_r7[2] + 0x18);
        sVar20 = 3;
        goto LAB_0c814452;
      }
    }
  }
  else if (unaff_r5 == (uint *)*unaff_r4) {
    puVar35 = (uint *)unaff_r4[2];
    goto LAB_0c814430;
  }
  unaff_r4 = unaff_r4 + 8;
  goto LAB_0c814372;
LAB_0c81456e:
  pcVar15 = (char *)0x0;
  FUN_0c124180(0x2cc8eadc,0x43a);
  puVar35 = unaff_r9;
LAB_0c81457a:
  if (pcVar15 != (char *)*puVar35) goto LAB_0c814514;
  unaff_r9 = (uint *)puVar35[2];
  puVar21 = unaff_r6;
  goto LAB_0c814586;
LAB_0c815098:
  piVar39 = (int *)0x0;
  FUN_0c124180(0x2cc8eadc,0x41e);
LAB_0c8150a4:
  if ((int *)*piVar39 == piVar31) {
    iVar7 = piVar31[1];
    *piVar39 = iVar7;
    if (iVar7 != 0) {
      *(int **)(iVar7 + 8) = piVar39;
      piVar26 = (int *)piVar39[2];
    }
    piVar31[2] = (int)piVar26;
    piVar29 = (int *)*piVar26;
    if (piVar39 == piVar29) {
      *piVar26 = (int)piVar31;
    }
    if (piVar39 != piVar29) {
      piVar26[1] = (int)piVar31;
    }
    piVar31[1] = (int)piVar39;
    piVar39[2] = (int)piVar31;
    piVar26 = (int *)piVar31[2];
    piVar39 = piVar31;
  }
  *(char *)(piVar39 + 3) = '\x01';
  *(char *)(piVar26 + 3) = '\0';
  piVar39 = (int *)piVar26[1];
  iVar7 = *piVar39;
  piVar26[1] = iVar7;
  if (iVar7 != 0) {
    *(int **)(iVar7 + 8) = piVar26;
  }
  puVar12 = (undefined4 *)piVar26[2];
  piVar39[2] = (int)puVar12;
  piVar29 = (int *)*puVar12;
  if (piVar29 == piVar26) {
    *puVar12 = piVar39;
  }
  if (piVar29 != piVar26) {
    puVar12[1] = piVar39;
  }
  *piVar39 = (int)piVar26;
  piVar26[2] = (int)piVar39;
  piStack_58[10] = piStack_58[10] + 1;
  goto LAB_0c814e94;
}


