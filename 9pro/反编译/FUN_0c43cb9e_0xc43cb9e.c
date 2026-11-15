//  @ 0xc43cb9e  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c43cb9e(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   uint *param_5,undefined4 param_6,int *param_7,int *param_8,uint param_9,
                   uint param_10,uint param_11,uint param_12,uint param_13,int param_14,
                   undefined4 param_15,undefined4 param_16,undefined4 param_17,undefined1 param_18,
                   int param_19,uint param_20,undefined4 param_21,undefined4 param_22,
                   undefined4 param_23)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar6;
  undefined4 uVar7;
  char *pcVar8;
  short sVar9;
  int *piVar10;
  byte *pbVar11;
  undefined4 uVar12;
  int iVar13;
  char *pcVar14;
  byte *pbVar15;
  uint uVar16;
  uint uVar17;
  short sVar18;
  int iVar19;
  uint uVar20;
  byte bVar21;
  short sVar22;
  int iVar23;
  undefined1 *puVar24;
  undefined *puVar25;
  char *pcVar26;
  int iVar27;
  uint *puVar28;
  undefined4 *puVar29;
  undefined2 uVar30;
  int iVar31;
  int iVar32;
  uint uVar33;
  undefined4 *puVar34;
  int *unaff_r4;
  int *piVar35;
  byte *unaff_r5;
  uint uVar36;
  int *unaff_r6;
  int iVar37;
  uint *puVar38;
  int *unaff_r7;
  uint *puVar39;
  int *unaff_r8;
  byte *pbVar40;
  uint uVar41;
  int *piVar42;
  uint *puVar43;
  int iVar44;
  byte *pbVar45;
  byte *pbVar46;
  uint uVar47;
  byte *pbVar48;
  int *unaff_r11;
  int *in_r12;
  byte *pbVar49;
  undefined4 *puVar50;
  int *piVar51;
  byte *pbVar52;
  bool bVar53;
  undefined8 uVar54;
  longlong lVar55;
  uint in_stack_00000058;
  byte *in_stack_0000005c;
  undefined4 *in_stack_00000060;
  byte bVar5;
  
code_r0x0c43cb9e:
  iVar13 = func_0x0c1e8332(param_1,param_2);
  piVar10 = unaff_r6;
  if (iVar13 != 0) {
    piVar42 = (int *)0x1;
    goto LAB_0c43cc1e;
  }
  iVar13 = func_0x0c1e8332(unaff_r5,0x2c76f832);
  if (iVar13 != 0) {
    unaff_r4[0x2c] = (uint)unaff_r8 / 3;
    if (0xff < (uint)unaff_r8 / 3 - 1) {
      iVar13 = 0x26;
      goto LAB_0c43c998;
    }
    if (unaff_r4[0x2b] == 0) {
      iVar13 = func_0x0c1e8a76(0x400);
      unaff_r4[0x2b] = iVar13;
      if (iVar13 != 0) goto LAB_0c43cbce;
LAB_0c43cc5a:
      if (unaff_r4[0x2c] != 0) {
        unaff_r4[0x2c] = 0;
LAB_0c43cc68:
        iVar13 = 0x53;
        goto LAB_0c43c998;
      }
    }
    else {
LAB_0c43cbce:
      iVar13 = 0;
      do {
        *(undefined1 *)(unaff_r4[0x2b] + iVar13) = 0;
        *(undefined1 *)(unaff_r4[0x2b] + iVar13 + 1) = 0;
        *(undefined1 *)(unaff_r4[0x2b] + iVar13 + 2) = 0;
        iVar23 = unaff_r4[0x2b] + iVar13;
        iVar13 = iVar13 + 4;
        *(undefined1 *)(iVar23 + 3) = 0xff;
      } while (iVar13 != 0x400);
      if (unaff_r4[0x2b] == 0) goto LAB_0c43cc5a;
      iVar23 = 0;
      in_r12 = (int *)0xff;
      puVar24 = (undefined1 *)unaff_r7[10];
      for (iVar13 = 0; iVar13 != unaff_r4[0x2c]; iVar13 = iVar13 + 1) {
        *(undefined1 *)(unaff_r4[0x2b] + iVar23) = *puVar24;
        *(undefined1 *)(unaff_r4[0x2b] + iVar23 + 1) = puVar24[1];
        *(undefined1 *)(unaff_r4[0x2b] + iVar23 + 2) = puVar24[2];
        *(undefined1 *)(unaff_r4[0x2b] + iVar23 + 3) = 0xff;
        iVar23 = iVar23 + 4;
        puVar24 = puVar24 + 3;
      }
    }
    unaff_r4[0x5f] = 0;
    unaff_r7[4] = 2;
    piVar42 = (int *)0x0;
LAB_0c43cc1e:
    while( true ) {
      if (unaff_r4[6] == 0 && piVar10 == (int *)0x0) {
        iVar13 = func_0x0c1e828c(unaff_r5);
        iVar23 = func_0x0c1e828c(unaff_r5 + iVar13 + 8);
        iVar13 = func_0x0c1e8298(unaff_r5 + 4,iVar13 + 4);
        if (iVar23 != iVar13) {
          iVar13 = 0x39;
          goto LAB_0c43c998;
        }
      }
      if (piVar42 != (int *)0x0) goto LAB_0c43c99c;
      param_1 = (byte *)(unaff_r7[0xb] + unaff_r7[0xd2]);
      if ((unaff_r5 < param_1) && (0xb < (int)param_1 - (int)unaff_r5)) {
        if (((*unaff_r5 == 0x89) &&
            (((((unaff_r5[1] == 0x50 && (unaff_r5[2] == 0x4e)) && (unaff_r5[3] == 0x47)) &&
              ((unaff_r5[4] == 0xd && (unaff_r5[5] == 10)))) && (unaff_r5[6] == 0x1a)))) &&
           (unaff_r5[7] == 10)) {
          param_1 = (byte *)unaff_r7[10];
        }
        else {
          uVar36 = func_0x0c1e828c(unaff_r5);
          if ((uVar36 < 0xfffffff4) && (!CARRY4((uint)unaff_r5,uVar36 + 0xc))) {
            param_1 = unaff_r5 + uVar36 + 0xc;
          }
        }
      }
      unaff_r5 = param_1;
      if (unaff_r4[0x5f] != 0) goto LAB_0c43c99c;
      iVar13 = unaff_r7[0xb];
      if (((byte *)unaff_r7[0xd2] < param_1 + (0xc - iVar13)) || (param_1 < (byte *)unaff_r7[0xb]))
      {
        if (unaff_r4[8] == 0) goto LAB_0c43c976;
        goto LAB_0c43c99c;
      }
      unaff_r8 = (int *)func_0x0c1e828c(param_1);
      if ((int)unaff_r8 < 0) {
        if (unaff_r4[8] != 0) goto LAB_0c43c99c;
        iVar13 = 0x3f;
        goto LAB_0c43c998;
      }
      if (((byte *)unaff_r7[0xd2] < param_1 + (0xc - iVar13) + (int)unaff_r8) ||
         (unaff_r11 = unaff_r8 + 3, param_1 + (int)unaff_r11 < (byte *)unaff_r7[0xb])) {
        unaff_r7[0xc5] = 0x40;
        goto LAB_0c43c99c;
      }
      unaff_r7[10] = (int)(param_1 + 8);
      iVar13 = func_0x0c1e8332(param_1,0x2c76f828);
      if (iVar13 == 0) break;
      uVar36 = (int)unaff_r8 + unaff_r7[5];
      if ((CARRY4((uint)unaff_r8,unaff_r7[5])) ||
         (piVar10 = (int *)0x0, (uint)unaff_r7[0xd2] < uVar36)) {
        iVar13 = 0x5f;
        goto LAB_0c43c998;
      }
      func_0x0c1ba740(unaff_r7[5] + unaff_r7[6],unaff_r7[10],unaff_r8);
      unaff_r7[5] = uVar36;
      unaff_r7[4] = 3;
      piVar42 = piVar10;
    }
    param_2 = 0x2c76f82d;
    unaff_r6 = (int *)0x0;
    goto code_r0x0c43cb9e;
  }
  iVar13 = func_0x0c1e8332(unaff_r5,0x2c76f837);
  if (iVar13 != 0) {
    cVar6 = (char)unaff_r4[0x29];
    if (cVar6 == '\x03') {
      if (unaff_r8 <= (int *)unaff_r4[0x2c]) {
        pbVar48 = unaff_r5 + 7;
        for (piVar42 = (int *)0x0; unaff_r8 != piVar42; piVar42 = (int *)((int)piVar42 + 1)) {
          pbVar48 = pbVar48 + 1;
          *(byte *)(unaff_r4[0x2b] + (int)piVar42 * 4 + 3) = *pbVar48;
        }
LAB_0c43ccd0:
        unaff_r4[0x5f] = 0;
        piVar42 = (int *)0x0;
        goto LAB_0c43cc1e;
      }
      iVar13 = 0x27;
    }
    else if (cVar6 == '\0') {
      if (unaff_r8 == (int *)0x2) {
        bVar21 = unaff_r5[8];
        unaff_r4[0x2d] = 1;
        iVar13 = (uint)unaff_r5[9] + (uint)bVar21 * 0x100;
        unaff_r4[0x2f] = iVar13;
        unaff_r4[0x30] = iVar13;
        unaff_r4[0x2e] = iVar13;
        goto LAB_0c43cd10;
      }
LAB_0c43c976:
      iVar13 = 0x1e;
    }
    else if (cVar6 == '\x02') {
      if (unaff_r8 == (int *)0x6) {
        bVar21 = unaff_r5[8];
        unaff_r4[0x2d] = 1;
        unaff_r4[0x2e] = (uint)unaff_r5[9] + (uint)bVar21 * 0x100;
        unaff_r4[0x2f] = (uint)unaff_r5[0xb] + (uint)unaff_r5[10] * 0x100;
        unaff_r4[0x30] = (uint)unaff_r5[0xd] + (uint)unaff_r5[0xc] * 0x100;
        goto LAB_0c43ccd0;
      }
      iVar13 = 0x29;
    }
    else {
      iVar13 = 0x2a;
    }
    goto LAB_0c43c998;
  }
  piVar51 = (int *)0xc43cd63;
  uVar54 = func_0x0c1e8332(unaff_r5,0x2c76f83c);
  piVar35 = (int *)((ulonglong)uVar54 >> 0x20);
  puVar39 = (uint *)uVar54;
  if (puVar39 != (uint *)0x0) {
    uVar36 = (uint)*(byte *)(unaff_r4 + 0x29);
    if (uVar36 == 3) {
      if (unaff_r8 == (int *)0x1) {
        uVar36 = (uint)unaff_r5[8];
        if (uVar36 < (uint)unaff_r4[0x2c]) {
          unaff_r4[0x31] = 1;
          unaff_r4[0x33] = uVar36;
          unaff_r4[0x34] = uVar36;
          unaff_r4[0x32] = uVar36;
LAB_0c43cd8c:
          unaff_r4[0x5f] = 0;
          piVar42 = (int *)0x0;
          goto LAB_0c43cc1e;
        }
        iVar13 = 0x67;
      }
      else {
        iVar13 = 0x2b;
      }
      goto LAB_0c43c998;
    }
    puVar25 = &UNK_0c43cda0;
    piVar42 = (int *)0x0;
    switch(uVar36) {
    case 0:
    case 4:
      unaff_r4[0x87] = (int)(uVar36 * 0xf + unaff_r4[0x16]) >> 4;
      uVar36 = unaff_r4[0x89] * 0xf;
    case 2:
    case 6:
      unaff_r4[0x89] = (int)(uVar36 + unaff_r4[0x20]) >> 4;
      unaff_r4[0x8a] = unaff_r4[0x8a] * 0x3f + unaff_r4[0x2a] >> 6;
      for (uVar36 = 0; uVar36 < 6; uVar36 = uVar36 + 1 & 0xffff) {
        unaff_r4[uVar36 + 0x32] = unaff_r4[uVar36 + 0x33];
        unaff_r4[uVar36 + 0x2b] = unaff_r4[uVar36 + 0x2c];
        unaff_r4[uVar36 + 0x39] = unaff_r4[uVar36 + 0x3a];
        unaff_r4[uVar36 + 0x40] = unaff_r4[uVar36 + 0x41];
      }
      unaff_r4[0x38] = unaff_r4[0x88];
      unaff_r4[0x31] = unaff_r4[0x87];
      unaff_r4[0x3f] = unaff_r4[0x89];
      unaff_r4[0x46] = unaff_r4[0x8a];
      iVar13 = func_0x0c4bc5ec(unaff_r4 + 0x32,7);
      iVar23 = func_0x0c4bc66e(unaff_r4 + 0x32,7);
      uVar36 = func_0x0c4bc5ec(unaff_r4 + 0x2b,7);
      uVar47 = func_0x0c4bc66e(unaff_r4 + 0x2b,7);
      uVar41 = func_0x0c4bc5ec(unaff_r4 + 0x39,7);
      uVar33 = func_0x0c4bc66e(unaff_r4 + 0x39,7);
      uVar16 = func_0x0c4bc5ec(unaff_r4 + 0x40,7);
      uVar17 = func_0x0c4bc66e(unaff_r4 + 0x40,7);
      iVar44 = unaff_r4[0x35];
      if ((iVar44 < 1) || (iVar44 != iVar13)) {
        if ((iVar44 < 0) && (iVar44 == iVar23)) {
          iVar13 = 0;
          for (uVar20 = 0; uVar20 < 7; uVar20 = uVar20 + 1 & 0xffff) {
            unaff_r4[uVar20 + 0x67] = unaff_r4[uVar20 + 0x68];
            iVar13 = iVar13 + unaff_r4[uVar20 + 0x68];
          }
          if ((unaff_r5 < (byte *)0xc9) ||
             (iVar23 = unaff_r4[0x7c] * 2,
             iVar44 + unaff_r4[0x7c] * -2 < 0 == SBORROW4(iVar44,iVar23))) {
            unaff_r4[0x6e] = iVar44;
          }
          else {
            unaff_r4[0x6e] = iVar23;
          }
          puRam200f0ad8[0x7c] = (int)(puRam200f0ad8[0x6e] + iVar13) >> 3;
        }
      }
      else {
        iVar13 = 0;
        for (uVar20 = 0; uVar20 < 7; uVar20 = uVar20 + 1 & 0xffff) {
          unaff_r4[uVar20 + 0x4f] = unaff_r4[uVar20 + 0x50];
          iVar13 = iVar13 + unaff_r4[uVar20 + 0x50];
        }
        if ((unaff_r5 < (byte *)0xc9) ||
           (iVar23 = unaff_r4[0x78] * 2,
           iVar44 == iVar23 || iVar44 + unaff_r4[0x78] * -2 < 0 != SBORROW4(iVar44,iVar23))) {
          unaff_r4[0x56] = iVar44;
        }
        else {
          unaff_r4[0x56] = iVar23;
        }
        puRam200f0ad8[0x78] = (int)(puRam200f0ad8[0x56] + iVar13) >> 3;
      }
      puVar39 = puRam200f0ad8;
      uVar20 = puRam200f0ad8[0x2e];
      if (((int)uVar20 < 1) || (uVar20 != uVar36)) {
        if (((int)uVar20 < 0) && (uVar20 == uVar47)) {
          iVar13 = 0;
          for (uVar36 = 0; uVar36 < 7; uVar36 = uVar36 + 1 & 0xffff) {
            puVar39[uVar36 + 0x5f] = puVar39[uVar36 + 0x60];
            iVar13 = iVar13 + puVar39[uVar36 + 0x60];
          }
          puVar39[0x66] = uVar20;
          puVar39[0x7b] = (int)(uVar20 + iVar13) >> 3;
        }
      }
      else {
        iVar13 = 0;
        for (uVar36 = 0; uVar36 < 7; uVar36 = uVar36 + 1 & 0xffff) {
          puVar39[uVar36 + 0x47] = puVar39[uVar36 + 0x48];
          iVar13 = iVar13 + puVar39[uVar36 + 0x48];
        }
        puVar39[0x4e] = uVar20;
        puVar39[0x77] = (int)(uVar20 + iVar13) >> 3;
      }
      uVar36 = puVar39[0x3c];
      if (((int)uVar36 < 1) || (uVar36 != uVar41)) {
        if (((int)uVar36 < 0) && (uVar36 == uVar33)) {
          iVar13 = 0;
          for (uVar47 = 0; uVar47 < 7; uVar47 = uVar47 + 1 & 0xffff) {
            puVar39[uVar47 + 0x6f] = puVar39[uVar47 + 0x70];
            iVar13 = iVar13 + puVar39[uVar47 + 0x70];
          }
          puVar39[0x76] = uVar36;
          puVar39[0x7d] = (int)(uVar36 + iVar13) >> 3;
        }
      }
      else {
        iVar13 = 0;
        for (uVar47 = 0; uVar47 < 7; uVar47 = uVar47 + 1 & 0xffff) {
          puVar39[uVar47 + 0x57] = puVar39[uVar47 + 0x58];
          iVar13 = iVar13 + puVar39[uVar47 + 0x58];
        }
        puVar39[0x5e] = uVar36;
        puVar39[0x79] = (int)(uVar36 + iVar13) >> 3;
      }
      uVar36 = puVar39[0x43];
      if (((int)uVar36 < 1) || (uVar36 != uVar16)) {
        if (((int)uVar36 < 0) && (uVar36 == uVar17)) {
          puVar39[0x7e] = uVar36;
        }
      }
      else {
        puVar39[0x7a] = uVar36;
      }
      puVar39[0x82] =
           (int)(puVar39[0x82] * 0x3f + (int)((puVar39[0x78] - puVar39[0x7c]) * 4) / 10) >> 6;
      puVar39[0x80] =
           (int)(puVar39[0x80] * 0x3f + (int)((puVar39[0x77] - puVar39[0x7b]) * 4) / 10) >> 6;
      puVar39[0x85] =
           (int)((int)((puVar39[0x79] - puVar39[0x7d]) * 4) / 10 + puVar39[0x85] * 0x3f) >> 6;
      uVar36 = puVar39[0x7a] - puVar39[0x7e];
      if ((int)puVar39[0x86] < (int)uVar36) {
        puVar39[0x86] = (int)(puVar39[0x86] * 0x3f + uVar36) >> 6;
      }
      else {
        puVar39[0x86] = uVar36;
      }
      puVar39 = puRam200f0ad8;
      if ((char)puRam200f0ad8[0x558] != '\0') {
        *(char *)(puRam200f0ad8 + 0x558) = (char)puRam200f0ad8[0x558] + -1;
      }
      uVar36 = *puVar39;
      if ((199 < uVar36) && (uVar36 == (uVar36 / 0x19) * 0x19)) {
        func_0x0c4bb7e4(puVar39 + 0xfe,(int)puVar39 + 0x155a,(int)puVar39 + 0x1555);
        func_0x0c4bb7e4(puRam200f0ad8 + 0x270,puRam200f0ad8 + 0x557,(int)puRam200f0ad8 + 0x1556);
        func_0x0c4bb7e4(puRam200f0ad8 + 0x3e2,(int)puRam200f0ad8 + 0x155e,
                        (int)puRam200f0ad8 + 0x1557);
        uVar47 = 0;
        for (uVar36 = 0; puVar39 = puRam200f0ad8, uVar36 < 5; uVar36 = uVar36 + 1 & 0xffff) {
          uVar1 = *(ushort *)((int)puRam200f0ad8 + (uVar36 + 0xadd) * 2 + 4);
          *(ushort *)((int)puRam200f0ad8 + (uVar36 + 0xadc) * 2 + 4) = uVar1;
          uVar47 = uVar1 + uVar47 & 0xffff;
        }
        uVar33 = (uint)*(ushort *)((int)puRam200f0ad8 + 0x155e);
        uVar36 = (uint)*(ushort *)((int)puRam200f0ad8 + 0x155a);
        uVar41 = uVar33 + uVar36 >> 1;
        *(short *)((int)puRam200f0ad8 + 0x15c6) = (short)uVar41;
        *(char *)((int)puVar39 + 0x15ca) = (char)((uVar41 + uVar47 & 0xffff) / 6);
        uVar47 = *puVar39;
        if (uVar47 == 200) {
          if (uVar33 < 0x1f) {
            bVar21 = *(byte *)((int)puVar39 + 0x1557);
            *(byte *)((int)puVar39 + 0x1553) = bVar21;
            if (bVar21 < 0x5b) {
              if (bVar21 < 0x3c) {
                *(byte *)((int)puVar39 + 0x1553) = bVar21 % 10 + 0x3c;
              }
            }
            else {
              *(byte *)((int)puVar39 + 0x1553) = bVar21 % 10 + 0x5a;
            }
          }
          else {
            *(undefined1 *)((int)puVar39 + 0x1553) = *(undefined1 *)((int)puVar39 + 0x1557);
          }
        }
        else {
          if (uVar33 < 0x29) {
            if (uVar33 < 0x15) {
              iVar13 = 1;
            }
            else {
              iVar13 = 2;
            }
          }
          else {
            iVar13 = 3;
          }
          bVar21 = *(byte *)((int)puVar39 + 0x1557);
          *(byte *)((int)puVar39 + 0x1553) = bVar21;
          uVar41 = (uint)(byte)puVar39[0x555] + iVar13;
          if (uVar41 < bVar21) {
            *(char *)((int)puVar39 + 0x1553) = (char)uVar41;
          }
          else {
            iVar13 = (uint)(byte)puVar39[0x555] - iVar13;
            if ((int)(uint)bVar21 < iVar13) {
              *(char *)((int)puVar39 + 0x1553) = (char)iVar13;
            }
          }
        }
        bVar21 = *(byte *)((int)puVar39 + 0x1553);
        *(byte *)(puVar39 + 0x555) = bVar21;
        uVar41 = puVar39[0x82];
        if (((((int)uVar41 < 1) || (uVar33 = puVar39[0x80], (int)uVar33 < 1)) ||
            (uVar16 = puVar39[0x7f], (int)uVar16 < 1)) ||
           ((((int)puVar39[0x81] < 1 || ((int)puVar39[0x85] < 1)) || ((int)puVar39[0x84] < 1)))) {
          puVar39[0x8e] = iRam200aeda4 - 98000;
          puVar39[0x8f] = 50000;
        }
        else {
          puVar39[0x8e] =
               ((int)(((uVar41 * (uRam200aeda8 / 100)) / uVar33) * uVar16) / (int)puVar39[0x81]) *
               100;
          puVar39[0x8f] =
               (int)(((int)(puVar39[0x85] * 5000) / (int)uVar33) * uVar16) / (int)puVar39[0x84];
        }
        bVar3 = bRam200aeda1;
        uVar33 = (uint)bRam200aeda1;
        uVar16 = (uint)bRam200aeda1;
        if (((uVar16 < uVar36) && (uVar16 < (ushort)puVar39[0x557])) &&
           ((35000 < (int)puVar39[0x8f] && (0x46 < bVar21)))) {
          *(char *)((int)puVar39 + 0x15d1) = *(char *)((int)puVar39 + 0x15d1) + '\x01';
        }
        else if ((uVar33 + 0x14 < uVar36) && (uVar33 + 0x14 < (uint)(ushort)puVar39[0x557])) {
          *(char *)((int)puVar39 + 0x15d1) = *(char *)((int)puVar39 + 0x15d1) + '\x01';
        }
        if ((uVar47 < 0x259) && (7 < *(byte *)((int)puVar39 + 0x15d1))) {
          *(undefined1 *)((int)puVar39 + 0x15d2) = 1;
        }
        if (uVar47 < 0x1c3) {
          *(short *)(puVar39 + 0x575) = (short)puVar39[0x575] + (short)puVar39[0x557];
        }
        if ((uVar47 == 0x1c2) &&
           (uVar17 = (ushort)puVar39[0x575] / 0xb, *(short *)((int)puVar39 + 0x15d6) = (short)uVar17
           , (int)uVar17 < (int)(uVar33 - 10))) {
          *(undefined1 *)(puVar39 + 0x576) = 1;
        }
        if ((uVar36 < (uint)((int)(uVar33 * 3) >> 2)) ||
           ((ushort)puVar39[0x557] < (ushort)(bVar3 >> 1))) {
          *(undefined1 *)(puVar39 + 0x558) = 0x28;
          *(char *)((int)puVar39 + 0x1561) = *(char *)((int)puVar39 + 0x1561) + '\x01';
        }
        else if (((iRam200aeda4 + (uRam200aeda8 << 1) / 10) - 0x19258 < puVar39[0x8d]) &&
                ((int)puVar39[0x8d] < (int)puVar39[0x8e])) {
          if (((uVar47 < 0xc9) ||
              (((bVar21 < 0x4c || ((int)puVar39[0x85] < 0x3a99)) || (29999 < (int)puVar39[0x8f]))))
             || ((int)uVar41 <= (int)puVar39[0x85])) {
            if (uRam200aeda8 * 5 >> 1 < puVar39[0x8e]) {
              *(undefined1 *)(puVar39 + 0x558) = 0x28;
            }
          }
          else {
            *(undefined1 *)(puVar39 + 0x558) = 0x28;
          }
        }
        if ((100 < uVar47) && (1 < *(byte *)((int)puVar39 + 0x15c9))) {
          *(undefined1 *)(puVar39 + 0x558) = 0x3c;
        }
        if ((bVar21 < 0x41) && (8000 < (int)puVar39[0x85])) {
          puVar39[0x8c] = puVar39[0x8c] - 6000;
        }
        if (((0x78 < bVar21) && ((int)uVar41 >> 1 < (int)puVar39[0x85])) &&
           ((int)(puVar39[0x80] * 3) >> 1 < (int)puVar39[0x85])) {
          *(undefined1 *)(puVar39 + 0x558) = 0x28;
        }
        if ((char)puVar39[0x558] == '\0') {
          uVar33 = puVar39[0x8e];
          puVar39[0x8c] = uVar33;
          if (((uVar47 < 0x191) || (24999 < (int)puVar39[0x8f])) || ((int)uVar33 < 34000)) {
            if (((6000 < (int)uVar41) && ((int)puVar39[0x8f] < 32000)) &&
               ((5000 < (int)puVar39[0x85] && (33999 < (int)uVar33)))) {
              puVar39[0x8c] = uVar33 - 0x1194;
            }
          }
          else {
            puVar39[0x8c] = uVar33 - 0x5dc;
            if (((int)puVar39[0x8f] < 8000) && (0x14 < (int)puVar39[0x83])) {
              puVar39[0x8c] = uVar33 - 0x445c;
            }
          }
          if (uVar16 < uVar36) {
            uVar36 = puVar39[0x8c];
            uVar41 = puVar39[0x8d];
            if ((int)(uVar41 + 6000) < (int)uVar36) {
              puVar39[0x8d] = uVar41 + 0x5dc;
            }
            else if (((int)(uVar41 + 5999) < (int)uVar36) || (uVar47 < 0x259)) {
              puVar39[0x8d] = (int)(uVar41 * 3 + uVar36) >> 2;
            }
            else {
              puVar39[0x8d] = (int)(uVar41 * 0xf + uVar36) >> 4;
            }
          }
          else if ((bVar3 >> 1 < uVar36) &&
                  (uVar36 = puVar39[0x8d], uVar36 < (iRam200aeda4 + uRam200aeda8 / 7) - 0x19258)) {
            if ((int)(uVar36 + 3000) < (int)puVar39[0x8c]) {
              puVar39[0x8d] = uVar36 + 500;
            }
            else {
              puVar39[0x8d] = (int)(puVar39[0x8c] + uVar36 * 7) >> 3;
            }
          }
        }
        uVar36 = (iRam200aeda4 - puVar39[0x8d]) * 0x4000 >> 0x18;
        if (uVar36 < 100) {
          if (uVar36 < 0x44) {
            uVar36 = 0x44;
          }
        }
        else {
          uVar36 = 99;
        }
        uVar36 = uVar36 - 0x44 & 0xff;
        if (*(char *)((int)puVar39 + 0x15d2) == '\x01') {
          if ((int)puVar39[0x83] < 0x10) {
            *(undefined1 *)(puVar39 + 1) = *(undefined1 *)(uVar36 + 0x2c7ae9b0);
          }
          else {
            *(undefined1 *)(puVar39 + 1) = *(undefined1 *)(uVar36 + 0x2c7ae990);
          }
        }
        else if ((int)puVar39[0x83] < 0x10) {
          *(undefined1 *)(puVar39 + 1) = *(undefined1 *)(uVar36 + 0x2c7ae9d0);
        }
        else {
          *(undefined1 *)(puVar39 + 1) = *(undefined1 *)(uVar36 + 0x2c7ae990);
        }
        puVar43 = puRam200f0ad8;
        puVar39 = (uint *)puRam200f0ad8[0x8e];
        puVar38 = (uint *)((uRam200aeda8 * 6) / 5);
        if (((puVar38 < puVar39) && (cRam200ed942 == '\0')) && (39999 < (int)puRam200f0ad8[0x8d])) {
          puRam200f0ad8[0x8d] = (int)(puRam200f0ad8[0x8d] * 3 + 36000) >> 2;
        }
        if (((char)puVar43[1] == 'c') ||
           ((((0x1c2 < *puVar43 && ((char)puVar43[1] == 'a')) && ((char)puVar43[0x558] != '\0')) ||
            ((cRam200ed942 == '\x01' && (70000 < (int)puVar39)))))) {
          cVar6 = (char)puVar43[0x56e] + '\x01';
          *(char *)(puVar43 + 0x56e) = cVar6;
          if (cVar6 == '\x05') {
            uVar36 = puVar43[0x88];
            if ((int)uVar36 < 0) {
              uVar36 = -uVar36;
            }
            puVar39 = (uint *)((longlong)(int)uVar36 * 0x55555556);
            *(char *)((int)puVar43 + 0x15ba) =
                 (char)uVar36 +
                 ((char)((ulonglong)((longlong)(int)uVar36 * 0x55555556) >> 0x20) -
                 (char)((int)uVar36 >> 0x1f)) * -3 + -1;
            *(undefined1 *)(puVar43 + 0x56e) = 0;
          }
          *(char *)(puVar43 + 1) = *(char *)((int)puVar43 + 0x15ba) + 'b';
        }
        else if (((((int)puVar39 < 37000) || (34000 < (int)puVar43[0x8d])) ||
                 (*(byte *)((int)puVar43 + 0x1561) < 9)) &&
                (((puVar39 <= puVar38 || (cRam200ed942 != '\0')) ||
                 (puVar39 = (uint *)puVar43[0x8d], 39999 < (int)puVar39)))) {
          if ((cRam200ed942 == '\x01') && (39999 < (int)puVar43[0x8d])) {
            uVar36 = puVar43[0x88];
            if ((int)uVar36 < 0) {
              uVar36 = -uVar36;
            }
            puVar39 = (uint *)(uVar36 * 0x55555556);
            cVar6 = (char)uVar36 + (char)((int)uVar36 / 3) * -3;
            *(char *)((int)puVar43 + 0x15ba) = cVar6 + -1;
            *(char *)(puVar43 + 1) = cVar6 + '^';
          }
          else {
            *(undefined1 *)(puVar43 + 0x56e) = 0;
            *(undefined1 *)((int)puVar43 + 0x15ba) = 1;
          }
        }
        else {
          cVar6 = *(char *)((int)puVar43 + 0x15b9) + '\x01';
          *(char *)((int)puVar43 + 0x15b9) = cVar6;
          if (cVar6 == '\x05') {
            uVar36 = puVar43[0x88];
            if ((int)uVar36 < 0) {
              uVar36 = -uVar36;
            }
            *(byte *)((int)puVar43 + 0x15bb) = (byte)uVar36 & 1;
            *(undefined1 *)((int)puVar43 + 0x15b9) = 0;
          }
          *(char *)(puVar43 + 1) = *(char *)((int)puVar43 + 0x15bb) + '_';
          puVar43[0x8d] = 36000;
        }
        puVar43 = puRam200f0ad8;
        uVar36 = *puRam200f0ad8;
        if ((uVar36 == 700) && (cRam200ed942 == '\0')) {
          if ((byte)puRam200f0ad8[1] < 0x5f) {
            if ((byte)puRam200f0ad8[1] < 0x5a) {
              puVar39 = (uint *)0x2;
              *(undefined1 *)(puRam200f0ad8 + 0x574) = 2;
            }
          }
          else {
            puVar39 = (uint *)0x1;
            *(undefined1 *)(puRam200f0ad8 + 0x574) = 1;
          }
        }
        if (700 < uVar36) {
          if (((char)puVar43[0x574] == '\x01') &&
             (puVar39 = (uint *)(uint)(byte)puVar43[1], puVar39 < (uint *)0x5f)) {
            *(undefined1 *)(puVar43 + 1) = 0x5f;
          }
          else if (((char)puVar43[0x574] == '\x02') && (0x59 < (byte)puVar43[1])) {
            *(undefined1 *)(puVar43 + 1) = 0x59;
          }
        }
        if (uVar36 == 400) {
          puVar39 = (uint *)0x2;
          cRam200ed940 = '\x02';
        }
        if (cRam200ed940 == '\x02') {
          if ((uVar36 < 700) || ((byte)puVar43[1] < 0x5d)) {
            if ((0x225 < uVar36) && (0x5e < (byte)puVar43[1])) {
              cRam200ed940 = '\x04';
            }
          }
          else {
            cRam200ed940 = '\x04';
          }
        }
      }
      *puRam200f0ad8 = *puRam200f0ad8 + 1;
      return puVar39;
    case 1:
    case 3:
    case 5:
      while( true ) {
        *(int *)(puVar25 + 0x9c4) =
             (int)unaff_r7 - (int)in_r12 * (*(int *)(uVar36 + (int)unaff_r6 * 4) >> 3);
        *(int *)(uVar36 + ((int)piVar35 + 0x1f1) * 8) =
             *(int *)(uVar36 + ((int)piVar35 + 0x1f1) * 8) -
             (int)piVar51 * (*(int *)(uVar36 + (unaff_r5[uVar36] + 0x4be) * 4) >> 3);
        *(int *)(puVar25 + 0xf8c) =
             *(int *)(puVar25 + 0xf8c) -
             (int)in_r12 * (*(int *)(uVar36 + (unaff_r5[uVar36] + 0x4be) * 4) >> 3);
        piVar35 = (int *)((int)unaff_r4 + 1U & 0xff);
        if ((int *)0x6d < piVar35) break;
        iVar13 = uVar36 + (int)(piVar35 + 99) * 2;
        uVar47 = (int)piVar35 + *(ushort *)(iVar13 + 4) + 0x1c;
        sVar22 = (short)uVar47;
        *(short *)(iVar13 + 4) = sVar22;
        if (0x3ff < (uVar47 & 0xffff)) {
          *(short *)(uVar36 + (int)(piVar35 + 99) * 2 + 4) = sVar22 + -0x400;
        }
        uVar47 = (uint)*(ushort *)(uVar36 + (int)(piVar35 + 99) * 2 + 4);
        if (uVar47 < 0x300) {
          if (uVar47 < 0x200) {
            uVar41 = uVar47;
            if (0xff < uVar47) {
              uVar41 = uVar47 - 0x100;
            }
          }
          else {
            uVar41 = uVar47 - 0x200;
          }
        }
        else {
          uVar41 = uVar47 - 0x300;
        }
        piVar10 = (int *)(uint)*(byte *)(uVar41 + 0x2c7ae9f0);
        piVar51 = (int *)(uint)*(byte *)(0x2c7aeaef - uVar41);
        in_r12 = piVar10;
        if (0xff < uVar47) {
          if (uVar47 < 0x200) {
            in_r12 = piVar51;
            piVar51 = (int *)-(int)piVar10;
          }
          else if (uVar47 < 0x300) {
            in_r12 = (int *)-(int)piVar10;
            piVar51 = (int *)-(int)piVar51;
          }
          else {
            in_r12 = (int *)-(int)piVar51;
            piVar51 = piVar10;
          }
        }
        unaff_r5 = (byte *)0x1558;
        *(int *)(uVar36 + ((int)piVar35 + 0x7f) * 8) =
             *(int *)(uVar36 + ((int)piVar35 + 0x7f) * 8) -
             (int)piVar51 * (*(int *)(uVar36 + (*(byte *)(uVar36 + 0x1558) + 0x1da) * 4) >> 3);
        puVar25 = (undefined *)(uVar36 + (int)piVar35 * 8);
        *(int *)(puVar25 + 0x3fc) =
             *(int *)(puVar25 + 0x3fc) -
             (int)in_r12 * (*(int *)(uVar36 + (*(byte *)(uVar36 + 0x1558) + 0x1da) * 4) >> 3);
        *(int *)(uVar36 + (int)(piVar35 + 0x4e) * 8) =
             *(int *)(uVar36 + (int)(piVar35 + 0x4e) * 8) -
             (int)piVar51 * (*(int *)(uVar36 + (*(byte *)(uVar36 + 0x1558) + 0x34c) * 4) >> 3);
        unaff_r7 = *(int **)(puVar25 + 0x9c4);
        unaff_r6 = (int *)(*(byte *)(uVar36 + 0x1558) + 0x34c);
        unaff_r4 = piVar35;
      }
      if ((uint *)0x19 < puVar39) {
        *(undefined4 *)(uVar36 + (*(byte *)(uVar36 + 0x1558) + 0x1da) * 4) =
             *(undefined4 *)(uVar36 + 0x58);
        *(undefined4 *)(uVar36 + (*(byte *)(uVar36 + 0x1558) + 0x34c) * 4) =
             *(undefined4 *)(uVar36 + 0x30);
        puVar39 = *(uint **)(uVar36 + 0x80);
        *(uint **)(uVar36 + (*(byte *)(uVar36 + 0x1558) + 0x4be) * 4) = puVar39;
        bVar21 = *(char *)(uVar36 + 0x1558) + 1;
        *(byte *)(uVar36 + 0x1558) = bVar21;
        if (0x95 < bVar21) {
          *(undefined1 *)(uVar36 + 0x1558) = 0;
        }
      }
      return puVar39;
    }
    goto LAB_0c43cc1e;
  }
  iVar13 = func_0x0c1e8332(unaff_r5,0x2c76f841);
  if (iVar13 != 0) {
    piVar10 = (int *)unaff_r4[10];
    piVar42 = piVar10;
    if (piVar10 == (int *)0x0) goto LAB_0c43cc1e;
    pbVar48 = unaff_r5 + 7;
    piVar10 = (int *)0x0;
    while ((unaff_r8 != piVar10 && (pbVar48 = pbVar48 + 1, *pbVar48 != 0))) {
      piVar10 = (int *)((int)piVar10 + 1);
    }
    if ((int)piVar10 - 1U < 0x4f) {
      piVar42 = (int *)((int)piVar10 + 1);
      iVar13 = func_0x0c1e8a76(piVar42);
      if (iVar13 == 0) {
        pcVar14 = (char *)0x0;
      }
      else {
        func_0x0c1ba740(iVar13,unaff_r7[10],piVar10);
        if (piVar42 <= unaff_r8) {
          unaff_r6 = (int *)((int)unaff_r8 - (int)piVar42);
        }
        *(undefined1 *)(iVar13 + (int)piVar10) = 0;
        pcVar14 = (char *)func_0x0c1e8a76((int)unaff_r6 + 1);
        if (pcVar14 != (char *)0x0) {
          func_0x0c1ba740(pcVar14,unaff_r7[10] + (int)piVar42,unaff_r6);
          pcVar14[(int)unaff_r6] = '\0';
          pcVar8 = pcVar14;
          do {
            pcVar26 = pcVar8;
            pcVar8 = pcVar26 + 1;
          } while (*pcVar26 != '\0');
          piVar10 = (int *)func_0x0c1ee8e6(unaff_r7 + 0x8c,iVar13,pcVar14,
                                           (int)pcVar26 - (int)pcVar14);
          goto LAB_0c43ceb6;
        }
      }
      piVar10 = (int *)0x53;
    }
    else {
      pcVar14 = (char *)0x0;
      piVar10 = (int *)0x59;
      iVar13 = 0;
    }
LAB_0c43ceb6:
    func_0x0c1e8abc(iVar13);
LAB_0c43cebe:
    func_0x0c1e8abc(pcVar14);
    unaff_r4[0x5f] = (int)piVar10;
    piVar42 = piVar10;
joined_r0x0c43cec8:
    if (piVar10 != (int *)0x0) goto LAB_0c43c99c;
    goto LAB_0c43cc1e;
  }
  iVar13 = func_0x0c1e8332(unaff_r5,0x2c76f846);
  if (iVar13 != 0) {
    piVar42 = (int *)0x0;
    if (unaff_r4[10] == 0) {
      piVar10 = (int *)0x0;
      goto LAB_0c43cc1e;
    }
    iVar13 = unaff_r4[1];
    iVar23 = unaff_r4[2];
    iVar44 = unaff_r4[3];
    unaff_r7[0x55] = *unaff_r4;
    unaff_r7[0x56] = iVar13;
    unaff_r7[0x57] = iVar23;
    unaff_r7[0x58] = iVar44;
    in_r12 = unaff_r7 + 0x59;
    iVar13 = unaff_r4[5];
    *in_r12 = unaff_r4[4];
    unaff_r7[0x5a] = iVar13;
    unaff_r7[0x45] = 0;
    unaff_r7[0x4d] = 0;
    pbVar48 = unaff_r5 + 7;
    while ((unaff_r8 != unaff_r6 && (pbVar48 = pbVar48 + 1, *pbVar48 != 0))) {
      unaff_r6 = (int *)((int)unaff_r6 + 1);
    }
    unaff_r7[2] = (int)unaff_r6 + 2;
    if ((int *)((int)unaff_r6 + 2) < unaff_r8) {
      if ((int)unaff_r6 - 1U < 0x4f) {
        iVar13 = func_0x0c1e8a76((int)unaff_r6 + 1);
        if (iVar13 == 0) {
          piVar10 = (int *)0x53;
        }
        else {
          func_0x0c1ba740(iVar13,unaff_r7[10],unaff_r6);
          iVar23 = unaff_r7[10];
          *(undefined1 *)(iVar13 + (int)unaff_r6) = 0;
          if (*(char *)(iVar23 + (int)unaff_r6 + 1) == '\0') {
            unaff_r7[0x57] = unaff_r4[0xc];
            param_5 = (uint *)((int)unaff_r8 - unaff_r7[2]);
            piVar10 = (int *)func_0x0c1eea28(unaff_r7 + 0x45,unaff_r7 + 0x4d,0,
                                             unaff_r7[2] + unaff_r7[10]);
            if (piVar10 == (int *)0x0) {
              piVar10 = (int *)func_0x0c1ee8e6(unaff_r7 + 0x8c,iVar13,unaff_r7[0x45],unaff_r7[0x4d])
              ;
            }
            else if ((uint)unaff_r7[0x57] < (uint)unaff_r7[0x4d]) {
              piVar10 = (int *)0x70;
            }
          }
          else {
            piVar10 = (int *)0x48;
          }
        }
      }
      else {
        iVar13 = 0;
        piVar10 = (int *)0x59;
      }
    }
    else {
      iVar13 = 0;
      piVar10 = (int *)0x4b;
    }
    func_0x0c1e8abc(iVar13);
    func_0x0c1e8abc(unaff_r7[0x45]);
    unaff_r4[0x5f] = (int)piVar10;
    goto joined_r0x0c43cec8;
  }
  iVar13 = func_0x0c1e8332(unaff_r5,0x2c76f84b);
  if (iVar13 != 0) {
    piVar10 = (int *)unaff_r4[10];
    piVar42 = piVar10;
    if (piVar10 == (int *)0x0) goto LAB_0c43cc1e;
    iVar13 = unaff_r4[1];
    iVar23 = unaff_r4[2];
    iVar44 = unaff_r4[3];
    unaff_r7[0x55] = *unaff_r4;
    unaff_r7[0x56] = iVar13;
    unaff_r7[0x57] = iVar23;
    unaff_r7[0x58] = iVar44;
    in_r12 = unaff_r7 + 0x59;
    iVar13 = unaff_r4[5];
    *in_r12 = unaff_r4[4];
    unaff_r7[0x5a] = iVar13;
    if (unaff_r8 < (int *)0x5) {
      piVar10 = (int *)0x1e;
      pcVar14 = (char *)0x0;
      iVar13 = 0;
      iVar23 = 0;
    }
    else {
      pbVar48 = unaff_r5 + 7;
      piVar10 = (int *)0x0;
      do {
        pbVar48 = pbVar48 + 1;
        if (*pbVar48 == 0) break;
        piVar10 = (int *)((int)piVar10 + 1);
      } while (unaff_r8 != piVar10);
      unaff_r7[2] = (int)piVar10 + 3;
      if ((int *)((int)piVar10 + 3) < unaff_r8) {
        if ((int)piVar10 - 1U < 0x4f) {
          iVar13 = func_0x0c1e8a76((int)piVar10 + 1);
          if (iVar13 == 0) {
            pcVar14 = (char *)0x0;
            iVar23 = 0;
          }
          else {
            func_0x0c1ba740(iVar13,unaff_r7[10],piVar10);
            iVar23 = unaff_r7[10];
            *(undefined1 *)(iVar13 + (int)piVar10) = 0;
            if (*(char *)((int)piVar10 + iVar23 + 2) != '\0') {
              pcVar14 = (char *)0x0;
              iVar23 = 0;
              piVar10 = (int *)0x48;
              goto LAB_0c43d14a;
            }
            pbVar48 = unaff_r5 + (int)piVar10 + 10;
            iVar23 = 0;
            do {
              iVar44 = iVar23;
              iVar23 = iVar44 + 1;
              if (iVar23 == (int)unaff_r8 + (-2 - (int)piVar10)) break;
              pbVar48 = pbVar48 + 1;
              in_r12 = (int *)(uint)*pbVar48;
            } while (in_r12 != (int *)0x0);
            *unaff_r7 = iVar44;
            unaff_r7[1] = (uint)*(byte *)(unaff_r7[10] + (int)piVar10 + 1);
            iVar23 = func_0x0c1e8a76();
            if (iVar23 == 0) {
              pcVar14 = (char *)0x0;
            }
            else {
              func_0x0c1ba740(iVar23,unaff_r7[2] + unaff_r7[10],*unaff_r7);
              iVar44 = *unaff_r7;
              *(undefined1 *)(iVar23 + iVar44) = 0;
              unaff_r7[2] = (int)piVar10 + iVar44 + 4;
              iVar44 = 0;
              for (piVar10 = (int *)unaff_r7[2];
                  (piVar10 < unaff_r8 && (*(char *)(unaff_r7[10] + (int)piVar10) != '\0'));
                  piVar10 = (int *)((int)piVar10 + 1)) {
                iVar44 = iVar44 + 1;
              }
              *unaff_r7 = iVar44;
              pcVar14 = (char *)func_0x0c1e8a76();
              if (pcVar14 != (char *)0x0) {
                func_0x0c1ba740(pcVar14,unaff_r7[10] + unaff_r7[2],*unaff_r7);
                iVar44 = *unaff_r7;
                pcVar14[iVar44] = '\0';
                piVar10 = (int *)(unaff_r7[2] + 1 + iVar44);
                if (piVar10 <= unaff_r8) {
                  unaff_r6 = (int *)((int)unaff_r8 - (int)piVar10);
                }
                param_5 = (uint *)((int)piVar10 + unaff_r7[10]);
                if (unaff_r7[1] == 0) {
                  piVar10 = (int *)func_0x0c1ee968(unaff_r7 + 0x8c,iVar13,iVar23,pcVar14);
                }
                else {
                  unaff_r7[0x57] = unaff_r4[0xc];
                  unaff_r7[0x45] = 0;
                  unaff_r7[0x4d] = 0;
                  piVar10 = (int *)func_0x0c1eea28(unaff_r7 + 0x45,unaff_r7 + 0x4d);
                  if (piVar10 == (int *)0x0) {
                    param_5 = (uint *)unaff_r7[0x45];
                    piVar10 = (int *)func_0x0c1ee968(unaff_r7 + 0x8c,iVar13,iVar23,pcVar14);
                  }
                  else {
                    param_5 = (uint *)unaff_r6;
                    if ((uint)unaff_r7[0x57] < (uint)unaff_r7[0x4d]) {
                      piVar10 = (int *)0x70;
                    }
                  }
                  func_0x0c1e8abc(unaff_r7[0x45]);
                }
                goto LAB_0c43d14a;
              }
            }
          }
          piVar10 = (int *)0x53;
        }
        else {
          pcVar14 = (char *)0x0;
          piVar10 = (int *)0x59;
          iVar23 = 0;
          iVar13 = 0;
        }
      }
      else {
        pcVar14 = (char *)0x0;
        piVar10 = (int *)0x4b;
        iVar23 = 0;
        iVar13 = 0;
      }
    }
LAB_0c43d14a:
    func_0x0c1e8abc(iVar13);
    func_0x0c1e8abc(iVar23);
    goto LAB_0c43cebe;
  }
  iVar13 = func_0x0c1e8332(unaff_r5,0x2c76f850);
  if (iVar13 == 0) {
    iVar13 = func_0x0c1e8332(unaff_r5,0x2c76f855);
    if (iVar13 != 0) {
      if (unaff_r8 == (int *)0x9) {
        bVar21 = unaff_r5[8];
        unaff_r4[0x44] = 1;
        unaff_r4[0x45] =
             (uint)unaff_r5[0xb] +
             ((uint)unaff_r5[10] + ((uint)unaff_r5[9] + (uint)bVar21 * 0x100) * 0x100) * 0x100;
        unaff_r4[0x46] =
             (uint)unaff_r5[0xf] +
             ((uint)unaff_r5[0xe] + ((uint)unaff_r5[0xd] + (uint)unaff_r5[0xc] * 0x100) * 0x100) *
             0x100;
        unaff_r4[0x47] = (uint)unaff_r5[0x10];
LAB_0c43d25c:
        unaff_r4[0x5f] = 0;
        piVar42 = (int *)0x0;
        goto LAB_0c43cc1e;
      }
      iVar13 = 0x4a;
      goto LAB_0c43c998;
    }
    iVar13 = func_0x0c1e8332(unaff_r5,0x2c76f85a);
    if (iVar13 != 0) {
      if (unaff_r8 == (int *)0x4) {
        bVar21 = unaff_r5[8];
        unaff_r4[0x48] = 1;
        unaff_r4[0x49] =
             (uint)unaff_r5[0xb] +
             ((uint)unaff_r5[10] + ((uint)unaff_r5[9] + (uint)bVar21 * 0x100) * 0x100) * 0x100;
        goto LAB_0c43cd10;
      }
      iVar13 = 0x60;
      goto LAB_0c43c998;
    }
    iVar13 = func_0x0c1e8332(unaff_r5,0x2c76f85f);
    if (iVar13 != 0) {
      if (unaff_r8 == (int *)0x20) {
        bVar21 = unaff_r5[8];
        unaff_r4[0x4a] = 1;
        unaff_r4[0x4b] =
             (uint)unaff_r5[0xb] +
             ((uint)unaff_r5[10] + ((uint)unaff_r5[9] + (uint)bVar21 * 0x100) * 0x100) * 0x100;
        unaff_r4[0x4c] =
             (uint)unaff_r5[0xf] +
             ((uint)unaff_r5[0xe] + ((uint)unaff_r5[0xd] + (uint)unaff_r5[0xc] * 0x100) * 0x100) *
             0x100;
        unaff_r4[0x4d] =
             (uint)unaff_r5[0x13] +
             ((uint)unaff_r5[0x12] + ((uint)unaff_r5[0x11] + (uint)unaff_r5[0x10] * 0x100) * 0x100)
             * 0x100;
        unaff_r4[0x4e] =
             (uint)unaff_r5[0x17] +
             ((uint)unaff_r5[0x16] + ((uint)unaff_r5[0x15] + (uint)unaff_r5[0x14] * 0x100) * 0x100)
             * 0x100;
        unaff_r4[0x4f] =
             (uint)unaff_r5[0x1b] +
             ((uint)unaff_r5[0x1a] + ((uint)unaff_r5[0x19] + (uint)unaff_r5[0x18] * 0x100) * 0x100)
             * 0x100;
        unaff_r4[0x50] =
             (uint)unaff_r5[0x1f] +
             ((uint)unaff_r5[0x1e] + ((uint)unaff_r5[0x1d] + (uint)unaff_r5[0x1c] * 0x100) * 0x100)
             * 0x100;
        unaff_r4[0x51] =
             (uint)unaff_r5[0x23] +
             ((uint)unaff_r5[0x22] + ((uint)unaff_r5[0x21] + (uint)unaff_r5[0x20] * 0x100) * 0x100)
             * 0x100;
        unaff_r4[0x52] =
             (uint)unaff_r5[0x27] +
             ((uint)unaff_r5[0x26] + ((uint)unaff_r5[0x25] + (uint)unaff_r5[0x24] * 0x100) * 0x100)
             * 0x100;
        goto LAB_0c43d25c;
      }
      iVar13 = 0x61;
      goto LAB_0c43c998;
    }
    iVar13 = func_0x0c1e8332(unaff_r5,0x2c76f864);
    if (iVar13 != 0) {
      if (unaff_r8 == (int *)0x1) {
        unaff_r4[0x53] = 1;
        unaff_r4[0x54] = (uint)unaff_r5[8];
        goto LAB_0c43cd8c;
      }
      iVar13 = 0x62;
      goto LAB_0c43c998;
    }
    iVar13 = func_0x0c1e8332(unaff_r5,0x2c76f869);
    if (iVar13 == 0) {
      if ((unaff_r4[7] != 0) || ((int)((uint)unaff_r5[4] << 0x1a) < 0)) {
        if (unaff_r4[0xb] != 0) {
          iVar13 = unaff_r7[4];
          uVar36 = unaff_r4[iVar13 + 0x5b];
          if (CARRY4((uint)unaff_r11,uVar36)) {
            iVar13 = 0x4d;
            goto LAB_0c43c998;
          }
          iVar23 = unaff_r4[iVar13 + 0x58];
          unaff_r7[2] = (int)unaff_r11 + uVar36;
          iVar23 = func_0x0c1e8a84(iVar23);
          iVar44 = unaff_r7[2];
          if (iVar23 == 0) goto LAB_0c43cc68;
          unaff_r4[iVar13 + 0x58] = iVar23;
          unaff_r4[iVar13 + 0x5b] = iVar44;
          pbVar48 = unaff_r5 + -1;
          pbVar11 = (byte *)(iVar23 + uVar36);
          do {
            pbVar48 = pbVar48 + 1;
            *pbVar11 = *pbVar48;
            pbVar11 = pbVar11 + 1;
          } while (unaff_r5 + 0xb + (int)unaff_r8 != pbVar48);
          unaff_r4[0x5f] = 0;
        }
        piVar10 = (int *)0x1;
        piVar42 = (int *)0x0;
        goto LAB_0c43cc1e;
      }
      iVar13 = 0x45;
      goto LAB_0c43c998;
    }
    iVar13 = unaff_r4[1];
    iVar23 = unaff_r4[2];
    iVar44 = unaff_r4[3];
    unaff_r7[0x55] = *unaff_r4;
    unaff_r7[0x56] = iVar13;
    unaff_r7[0x57] = iVar23;
    unaff_r7[0x58] = iVar44;
    in_r12 = unaff_r7 + 0x59;
    iVar13 = unaff_r4[5];
    unaff_r4[0x55] = 1;
    iVar23 = unaff_r4[0x56];
    *in_r12 = unaff_r4[4];
    unaff_r7[0x5a] = iVar13;
    unaff_r7[0x4d] = 0;
    if (iVar23 != 0) {
      func_0x0c1e8e18(unaff_r7 + 0xbc);
      func_0x0c1e8abc(unaff_r4[0x57]);
      unaff_r4[0x57] = 0;
      unaff_r4[0x58] = 0;
      unaff_r4[0x55] = 0;
    }
    pbVar11 = unaff_r5 + 7;
    piVar10 = (int *)0x0;
    pbVar48 = pbVar11;
    while ((unaff_r8 != piVar10 && (pbVar48 = pbVar48 + 1, *pbVar48 != 0))) {
      piVar10 = (int *)((int)piVar10 + 1);
    }
    piVar42 = (int *)((int)piVar10 + 2);
    if (unaff_r8 <= piVar42) {
      iVar13 = 0x4b;
      goto LAB_0c43c998;
    }
    if (0x4e < (int)piVar10 - 1U) {
      iVar13 = 0x59;
      goto LAB_0c43c998;
    }
    unaff_r7[2] = (int)piVar10 + 1;
    iVar13 = func_0x0c1e8a76((int)piVar10 + 1);
    unaff_r4[0x56] = iVar13;
    if (iVar13 == 0) goto LAB_0c43cc68;
    iVar23 = unaff_r7[2];
    *(undefined1 *)(iVar13 + (int)piVar10) = 0;
    do {
      pbVar11 = pbVar11 + 1;
      *(byte *)(unaff_r4[0x56] + (int)unaff_r6) = *pbVar11;
      unaff_r6 = (int *)((int)unaff_r6 + 1);
    } while (piVar10 != unaff_r6);
    if (*(char *)(unaff_r7[10] + iVar23) == '\0') {
      unaff_r7[0x57] = unaff_r4[0xd];
      param_5 = (uint *)((int)unaff_r8 - (int)piVar42);
      iVar13 = func_0x0c1eea28(unaff_r7 + 0xbd,unaff_r7 + 0x4d,0,unaff_r7[10] + (int)piVar42);
      if ((iVar13 != 0) && ((uint)unaff_r7[0x57] < (uint)unaff_r7[0x4d])) {
        iVar13 = 0x71;
      }
      iVar23 = unaff_r7[0x4d];
      unaff_r4[0x58] = iVar23;
      if (iVar13 == 0) {
        if (iVar23 != 0) {
          unaff_r4[0x5f] = 0;
          piVar10 = (int *)0x0;
          piVar42 = (int *)0x0;
          goto LAB_0c43cc1e;
        }
        iVar13 = 100;
        goto LAB_0c43c998;
      }
      unaff_r4[0x5f] = iVar13;
      goto LAB_0c43c99c;
    }
    iVar13 = 0x48;
  }
  else {
    if (unaff_r8 == (int *)0x7) {
      bVar21 = unaff_r5[8];
      unaff_r4[0x3d] = 1;
      unaff_r4[0x3e] = (uint)unaff_r5[9] + (uint)bVar21 * 0x100;
      unaff_r4[0x3f] = (uint)unaff_r5[10];
      unaff_r4[0x40] = (uint)unaff_r5[0xb];
      unaff_r4[0x41] = (uint)unaff_r5[0xc];
      unaff_r4[0x42] = (uint)unaff_r5[0xd];
      unaff_r4[0x43] = (uint)unaff_r5[0xe];
LAB_0c43cd10:
      unaff_r4[0x5f] = 0;
      piVar42 = (int *)0x0;
      goto LAB_0c43cc1e;
    }
    iVar13 = 0x49;
  }
LAB_0c43c998:
  unaff_r4[0x5f] = iVar13;
LAB_0c43c99c:
  if (unaff_r7[0xc5] == 0) {
    if (((char)unaff_r7[0x8f] == '\x03') && (unaff_r7[0x91] == 0)) {
      iVar13 = 0x6a;
    }
    else {
      iVar13 = func_0x0c1e83ce(unaff_r7 + 0x8f);
      if (unaff_r7[0x8e] == 0) {
        unaff_r5 = (byte *)func_0x0c1e8404(*(undefined4 *)unaff_r7[9],*(undefined4 *)unaff_r7[8]);
      }
      else {
        uVar36 = *(uint *)unaff_r7[9];
        uVar47 = *(uint *)unaff_r7[8];
        unaff_r7[10] = uVar47 + 7 >> 3;
        unaff_r7[0xb] = iVar13;
        iVar13 = func_0x0c1e8404(uVar36 + 7 >> 3);
        iVar23 = unaff_r7[0xb];
        if (4 < uVar36) {
          iVar44 = func_0x0c1e8404(uVar36 + 3 >> 3,unaff_r7[10]);
          iVar23 = unaff_r7[0xb];
          iVar13 = iVar13 + iVar44;
        }
        unaff_r7[0xb] = iVar23;
        iVar23 = func_0x0c1e8404(uVar36 + 3 >> 2,uVar47 + 3 >> 3);
        iVar44 = unaff_r7[0xb];
        iVar13 = iVar13 + iVar23;
        if (2 < uVar36) {
          iVar23 = func_0x0c1e8404(uVar36 + 1 >> 2,uVar47 + 3 >> 2);
          iVar44 = unaff_r7[0xb];
          iVar13 = iVar13 + iVar23;
        }
        unaff_r7[0xb] = iVar44;
        iVar23 = func_0x0c1e8404(uVar36 + 1 >> 1,uVar47 + 1 >> 2);
        iVar44 = unaff_r7[0xb];
        iVar13 = iVar13 + iVar23;
        if (1 < uVar36) {
          iVar23 = func_0x0c1e8404(uVar36 >> 1,uVar47 + 1 >> 1,iVar44);
          iVar44 = unaff_r7[0xb];
          iVar13 = iVar13 + iVar23;
        }
        iVar23 = func_0x0c1e8404(uVar36,uVar47 >> 1,iVar44);
        unaff_r5 = (byte *)(iVar13 + iVar23);
      }
      param_5 = (uint *)unaff_r7[5];
      iVar13 = func_0x0c1eea28(unaff_r7 + 0xd,unaff_r7 + 0xe,unaff_r5,unaff_r7[6]);
      unaff_r7[0xc5] = iVar13;
      if ((iVar13 != 0) || (unaff_r5 == (byte *)unaff_r7[0xe])) goto LAB_0c43c9bc;
      iVar13 = 0x5b;
    }
    unaff_r7[0xc5] = iVar13;
  }
LAB_0c43c9bc:
  func_0x0c1e8abc(unaff_r7[6]);
  if (unaff_r7[0xc5] == 0) {
    iVar13 = func_0x0c1e83e0(*(undefined4 *)unaff_r7[9],*(undefined4 *)unaff_r7[8],unaff_r7 + 0x8f);
    unaff_r7[3] = iVar13;
    iVar13 = func_0x0c1e8a76();
    *(int *)unaff_r7[7] = iVar13;
    if (iVar13 == 0) {
      unaff_r7[0xc5] = 0x53;
    }
  }
  if (unaff_r7[0xc5] == 0) {
    func_0x0c4349c0(*(undefined4 *)unaff_r7[7],0,unaff_r7[3]);
    piVar10 = (int *)func_0x0c1e83ce(unaff_r7 + 0x8f);
    if (piVar10 == (int *)0x0) {
      unaff_r7[0xb] = 0x1f;
    }
    else {
      unaff_r5 = (byte *)unaff_r7[0xd];
      iVar13 = *(int *)unaff_r7[7];
      iVar23 = *(int *)unaff_r7[9];
      piVar42 = *(int **)unaff_r7[8];
      param_5 = (uint *)piVar10;
      if (unaff_r7[0x8e] == 0) {
        if (piVar10 < (int *)0x8) {
          iVar44 = (int)piVar10 * iVar23;
          uVar36 = iVar44 + 7U & 0xfffffff8;
          if (iVar44 - uVar36 != 0) {
            iVar23 = func_0x0c1e85b8(unaff_r5,unaff_r5,iVar23,piVar42);
            unaff_r7[0xb] = iVar23;
            if (iVar23 == 0) {
              func_0x0c1e89dc(iVar13,unaff_r5,iVar44,uVar36);
              param_5 = (uint *)piVar42;
            }
            goto LAB_0c43ca6a;
          }
        }
        iVar13 = func_0x0c1e85b8(iVar13,unaff_r5,iVar23,piVar42);
        unaff_r7[0xb] = iVar13;
      }
      else {
        param_7 = piVar42;
        param_8 = piVar10;
        func_0x0c1e84bc(unaff_r7 + 0x11,unaff_r7 + 0x18,unaff_r7 + 0x2d,unaff_r7 + 0x35);
        unaff_r7[10] = (int)(unaff_r7 + 0x35);
        iVar44 = 0;
        do {
          iVar19 = (unaff_r7 + 0x2d)[iVar44];
          iVar31 = *(int *)unaff_r7[10];
          unaff_r7[10] = (int)((int *)unaff_r7[10] + 1);
          iVar27 = unaff_r7[iVar44 + 0x11];
          unaff_r7[5] = unaff_r7[iVar44 + 0x18];
          unaff_r7[6] = iVar27;
          iVar19 = func_0x0c1e85b8(unaff_r5 + iVar31,unaff_r5 + iVar19);
          unaff_r7[0xb] = iVar19;
          if (iVar19 != 0) goto LAB_0c43ca6a;
          if (piVar10 < (int *)0x8) {
            func_0x0c1e89dc(unaff_r5 + unaff_r7[iVar44 + 0x3d],unaff_r5 + iVar31,
                            (int)piVar10 * unaff_r7[6],(int)piVar10 * unaff_r7[6] + 7U & 0xfffffff8)
            ;
          }
          iVar44 = iVar44 + 1;
        } while (iVar44 != 7);
        param_5 = (uint *)(unaff_r7 + 0x55);
        param_7 = piVar42;
        param_8 = piVar10;
        func_0x0c1e84bc(unaff_r7 + 0x1f,unaff_r7 + 0x26,unaff_r7 + 0x45,unaff_r7 + 0x4d);
        if (piVar10 < (int *)0x8) {
          iVar44 = 0;
          unaff_r7[4] = (int)piVar10 * iVar23;
          do {
            iVar23 = unaff_r7[iVar44 + 0x1f];
            unaff_r7[6] = iVar23;
            unaff_r7[5] = (int)piVar10 * iVar23;
            iVar23 = 0;
            iVar19 = iVar44 * 4;
            unaff_r7[3] = iVar44 * 4 + 0x2c688bb8;
            for (uVar36 = 0; uVar36 < (uint)unaff_r7[iVar44 + 0x26]; uVar36 = uVar36 + 1) {
              iVar27 = 0;
              for (iVar31 = 0; unaff_r7[6] != iVar31; iVar31 = iVar31 + 1) {
                unaff_r7[0x10] = iVar23 + unaff_r7[iVar44 + 0x55] * 8 + iVar27;
                unaff_r7[0xf] =
                     unaff_r7[4] * (*(int *)unaff_r7[3] * uVar36 + *(int *)(iVar19 + 0x2c688bf0)) +
                     (int)piVar10 *
                     (*(int *)(iVar19 + 0x2c688b9c) * iVar31 + *(int *)(iVar19 + 0x2c688bd4));
                unaff_r7[10] = 0;
                do {
                  unaff_r7[2] = iVar23;
                  uVar12 = func_0x0c1e82c4(unaff_r7 + 0x10,unaff_r5);
                  func_0x0c1e8308(unaff_r7 + 0xf,iVar13,uVar12);
                  iVar37 = unaff_r7[10];
                  unaff_r7[10] = iVar37 + 1;
                  iVar23 = unaff_r7[2];
                } while (piVar10 != (int *)(iVar37 + 1));
                iVar27 = iVar27 + (int)piVar10;
              }
              iVar23 = iVar23 + unaff_r7[5];
            }
            iVar44 = iVar44 + 1;
          } while (iVar44 != 7);
        }
        else {
          iVar44 = 0;
          uVar36 = (uint)piVar10 >> 3;
          unaff_r7[6] = (int)(unaff_r7 + 0x26);
          do {
            unaff_r7[5] = *(int *)unaff_r7[6];
            unaff_r7[6] = (int)((int *)unaff_r7[6] + 1);
            unaff_r7[4] = iVar44 << 2;
            unaff_r7[3] = iVar44 * 4 + 0x2c688bb8;
            unaff_r7[2] = iVar44 * 4 + 0x2c688bf0;
            unaff_r7[1] = iVar44 * 4 + 0x2c688bd4;
            for (iVar19 = 0; iVar19 != unaff_r7[5]; iVar19 = iVar19 + 1) {
              iVar27 = (unaff_r7 + 0x1f)[iVar44];
              unaff_r7[10] = iVar27;
              iVar31 = unaff_r7[4];
              iVar27 = iVar19 * iVar27 * uVar36;
              for (iVar37 = 0; unaff_r7[10] != iVar37; iVar37 = iVar37 + 1) {
                iVar32 = unaff_r7[iVar44 + 0x55];
                pbVar48 = (byte *)(uVar36 * (*(int *)(iVar31 + 0x2c688b9c) * iVar37 +
                                            iVar23 * (*(int *)unaff_r7[3] * iVar19 +
                                                     *(int *)unaff_r7[2]) + *(int *)unaff_r7[1]) +
                                  iVar13);
                pbVar11 = unaff_r5 + iVar27 + iVar32;
                do {
                  pbVar45 = pbVar11 + 1;
                  in_r12 = (int *)(uint)*pbVar11;
                  *pbVar48 = *pbVar11;
                  pbVar48 = pbVar48 + 1;
                  pbVar11 = pbVar45;
                } while (pbVar45 != unaff_r5 + iVar27 + iVar32 + uVar36);
                iVar27 = iVar27 + uVar36;
              }
            }
            iVar44 = iVar44 + 1;
          } while (iVar44 != 7);
        }
      }
    }
LAB_0c43ca6a:
    unaff_r7[0xc5] = unaff_r7[0xb];
  }
  func_0x0c1e8abc(unaff_r7[0xd]);
  unaff_r7[10] = unaff_r7[0xc5];
  if (unaff_r7[0xc5] != 0) goto LAB_0c43d8cc;
  if (unaff_r7[0x6f] == 0) {
    func_0x0c1e9164(unaff_r7 + 0x84);
    func_0x0c1ba740(unaff_r7 + 0x84,unaff_r7 + 0x8f,0x20);
    iVar13 = unaff_r7[0x91];
    if (iVar13 != 0) {
      iVar13 = func_0x0c1e8a76(0x400);
      unaff_r7[0x86] = iVar13;
      if ((iVar13 == 0) && (unaff_r7[0x92] != 0)) {
        iVar13 = 0x53;
        unaff_r7[0xc5] = 0x53;
        goto LAB_0c43d8ca;
      }
      func_0x0c1ba740(iVar13,unaff_r7[0x91],unaff_r7[0x92] << 2);
      iVar13 = 0;
    }
    unaff_r7[0xc5] = iVar13;
LAB_0c43d900:
    iVar13 = unaff_r7[0xc5];
  }
  else {
    iVar13 = func_0x0c1e8370(unaff_r7 + 0x84,unaff_r7 + 0x8f);
    if (iVar13 != 0) goto LAB_0c43d900;
    if (((*(byte *)(unaff_r7 + 0x84) & 0xfb) == 2) || (unaff_r7[0x85] == 8)) {
      pbVar48 = *(byte **)unaff_r7[7];
      func_0x0c1e83e0(*(undefined4 *)unaff_r7[9],*(undefined4 *)unaff_r7[8],unaff_r7 + 0x84);
      pbVar11 = (byte *)func_0x0c1e8a76();
      *(byte **)unaff_r7[7] = pbVar11;
      if (pbVar11 == (byte *)0x0) {
        iVar13 = 0x53;
LAB_0c43e416:
        unaff_r7[10] = iVar13;
      }
      else {
        puVar39 = (uint *)(uint)*(byte *)(unaff_r7 + 0x8f);
        pbVar45 = *(byte **)unaff_r7[9];
        iVar13 = *(int *)unaff_r7[8];
        if ((puVar39 == (uint *)0x3) && (unaff_r7[0x91] == 0)) {
          iVar13 = 0x6b;
          goto LAB_0c43e416;
        }
        puVar50 = (undefined4 *)0xc43cb09;
        iVar23 = func_0x0c1e8370(unaff_r7 + 0x84,unaff_r7 + 0x8f);
        if (iVar23 == 0) {
          uVar36 = unaff_r7[0x85];
          lVar55 = (ulonglong)uVar36 << 0x20;
          if ((char)unaff_r7[0x84] == '\x03') {
            unaff_r5 = (byte *)unaff_r7[0x86];
            uVar41 = unaff_r7[0x87];
            uVar47 = 1 << (uVar36 & 0xff);
            if (uVar41 == 0) {
              unaff_r5 = (byte *)unaff_r7[0x91];
              uVar41 = unaff_r7[0x92];
              if ((puVar39 == (uint *)0x3) && (unaff_r7[0x90] == uVar36)) {
                uVar12 = func_0x0c1e83e0(pbVar45,iVar13,unaff_r7 + 0x8f);
                func_0x0c1ba740(pbVar11,pbVar48,uVar12);
                unaff_r7[10] = 0;
                goto LAB_0c43cb26;
              }
            }
            if (uVar41 <= uVar47) {
              uVar47 = uVar41;
            }
            unaff_r7[9] = uVar47;
            puVar50 = (undefined4 *)0xc43d9c7;
            lVar55 = func_0x0c4349c0(unaff_r7 + 0x55,0,0x40);
            unaff_r7[0x65] = -1;
            unaff_r7[0xb] = 0;
            while (uVar12 = (undefined4)lVar55, unaff_r7[9] != unaff_r7[0xb]) {
              uVar36 = 0;
              piVar10 = unaff_r7 + 0x55;
              unaff_r7[8] = (uint)*unaff_r5;
              unaff_r7[7] = (uint)unaff_r5[1];
              unaff_r7[6] = (uint)unaff_r5[2];
              unaff_r7[5] = (uint)unaff_r5[3];
              do {
                puVar39 = (uint *)((unaff_r7[5] >> (uVar36 & 0xff) & 1U) +
                                  ((unaff_r7[6] >> (uVar36 & 0xff) & 1U) +
                                  ((unaff_r7[7] >> (uVar36 & 0xff) & 1U) +
                                  (unaff_r7[8] >> (uVar36 & 0xff) & 1U) * 2) * 2) * 2);
                lVar55 = CONCAT44(piVar10[(int)puVar39],uVar12);
                if (piVar10[(int)puVar39] == 0) {
                  unaff_r7[3] = 0;
                  iVar23 = func_0x0c1e8a76(0x44);
                  piVar10[(int)puVar39] = iVar23;
                  unaff_r7[4] = iVar23;
                  if (iVar23 == 0) {
                    unaff_r7[10] = 0x53;
                    goto LAB_0c43d94e;
                  }
                  puVar50 = (undefined4 *)0xc43da41;
                  lVar55 = func_0x0c4349c0(iVar23,unaff_r7[3],0x40);
                  *(undefined4 *)(unaff_r7[4] + 0x40) = 0xffffffff;
                }
                uVar12 = (undefined4)lVar55;
                uVar36 = uVar36 + 1;
                piVar10 = (int *)piVar10[(int)puVar39];
              } while (uVar36 != 8);
              iVar23 = unaff_r7[0xb];
              unaff_r5 = unaff_r5 + 4;
              piVar10[0x10] = iVar23;
              unaff_r7[0xb] = iVar23 + 1;
            }
          }
          iVar44 = param_14;
          uVar7 = uRam2c7aeb70;
          uVar12 = uRam2c7aeb6c;
          iVar23 = (int)lVar55;
          puVar38 = (uint *)unaff_r7[0x90];
          puVar43 = (uint *)(iVar13 * (int)pbVar45);
          if ((puVar38 == (uint *)0x10) && (unaff_r7[0x85] == 0x10)) {
            unaff_r7[9] = (int)pbVar48;
            unaff_r7[0xb] = (int)pbVar11;
            unaff_r7[8] = 0;
            pbVar45 = pbVar48;
            pbVar40 = pbVar48;
            pbVar46 = pbVar11;
            pbVar49 = pbVar48;
            pbVar52 = pbVar11;
            while ((int)puVar43 - unaff_r7[8] != 0) {
              cVar6 = (char)unaff_r7[0x8f];
              if (cVar6 == '\0') {
                iVar13 = (uint)((byte *)unaff_r7[9])[1] + (uint)*(byte *)unaff_r7[9] * 0x100;
                sVar22 = (short)iVar13;
                sVar9 = sVar22;
                sVar18 = sVar22;
                if (unaff_r7[0x93] == 0) {
LAB_0c43db7c:
                  uVar30 = 0xffff;
                }
                else {
                  iVar13 = iVar13 - unaff_r7[0x94];
                  if (iVar13 != 0) {
                    iVar13 = -1;
                  }
LAB_0c43da86:
                  uVar30 = (undefined2)iVar13;
                  sVar9 = sVar22;
                  sVar18 = sVar22;
                }
              }
              else if (cVar6 == '\x02') {
                iVar13 = (uint)pbVar49[1] + (uint)*pbVar49 * 0x100;
                sVar22 = (short)iVar13;
                unaff_r7[7] = (uint)pbVar49[3] + (uint)pbVar49[2] * 0x100;
                sVar9 = (short)unaff_r7[7];
                unaff_r7[6] = (uint)pbVar49[5] + (uint)pbVar49[4] * 0x100;
                sVar18 = (short)unaff_r7[6];
                if (((unaff_r7[0x93] == 0) || (unaff_r7[5] = unaff_r7[0x94], iVar13 != unaff_r7[5]))
                   || (unaff_r7[7] != unaff_r7[0x95])) goto LAB_0c43db7c;
                iVar13 = unaff_r7[6] - unaff_r7[0x96];
                if (iVar13 != 0) {
                  iVar13 = -1;
                }
LAB_0c43db28:
                uVar30 = (undefined2)iVar13;
              }
              else {
                if (cVar6 == '\x04') {
                  sVar22 = (ushort)pbVar40[1] + (ushort)*pbVar40 * 0x100;
                  iVar13 = (uint)pbVar40[3] + (uint)pbVar40[2] * 0x100;
                  goto LAB_0c43da86;
                }
                if (cVar6 == '\x06') {
                  sVar22 = (ushort)pbVar45[1] + (ushort)*pbVar45 * 0x100;
                  sVar9 = (ushort)pbVar45[3] + (ushort)pbVar45[2] * 0x100;
                  sVar18 = (ushort)pbVar45[5] + (ushort)pbVar45[4] * 0x100;
                  iVar13 = (uint)pbVar45[7] + (uint)pbVar45[6] * 0x100;
                  goto LAB_0c43db28;
                }
                uVar30 = 0;
                sVar22 = 0;
                sVar18 = 0;
                sVar9 = 0;
              }
              cVar6 = (char)unaff_r7[0x84];
              bVar3 = (byte)sVar22;
              bVar21 = (byte)((ushort)sVar22 >> 8);
              if (cVar6 == '\0') {
                *pbVar46 = bVar21;
                pbVar46[1] = bVar3;
              }
              else {
                bVar4 = (byte)((ushort)sVar9 >> 8);
                bVar5 = (byte)((ushort)sVar18 >> 8);
                if (cVar6 == '\x02') {
                  *pbVar52 = bVar21;
                  pbVar52[2] = bVar4;
                  pbVar52[1] = bVar3;
                  pbVar52[3] = (byte)sVar9;
                  pbVar52[4] = bVar5;
                  pbVar52[5] = (byte)sVar18;
                }
                else {
                  bVar2 = (byte)((ushort)uVar30 >> 8);
                  if (cVar6 == '\x04') {
                    pbVar15 = (byte *)unaff_r7[0xb];
                    pbVar15[1] = bVar3;
                    *pbVar15 = bVar21;
                    pbVar15[2] = bVar2;
                    pbVar15[3] = (byte)uVar30;
                  }
                  else if (cVar6 == '\x06') {
                    pbVar11[1] = bVar3;
                    pbVar11[2] = bVar4;
                    pbVar11[4] = bVar5;
                    *pbVar11 = bVar21;
                    pbVar11[3] = (byte)sVar9;
                    pbVar11[5] = (byte)sVar18;
                    pbVar11[6] = bVar2;
                    pbVar11[7] = (byte)uVar30;
                  }
                }
              }
              pbVar46 = pbVar46 + 2;
              unaff_r7[8] = unaff_r7[8] + 1;
              pbVar52 = pbVar52 + 6;
              unaff_r7[0xb] = unaff_r7[0xb] + 4;
              pbVar11 = pbVar11 + 8;
              pbVar40 = pbVar40 + 4;
              pbVar45 = pbVar45 + 8;
              unaff_r7[9] = unaff_r7[9] + 2;
              pbVar49 = pbVar49 + 6;
            }
          }
          else if (unaff_r7[0x85] == 8) {
            if ((char)unaff_r7[0x84] == '\x06') {
              uVar36 = (uint)*(byte *)(unaff_r7 + 0x8f);
              if (uVar36 == 0) {
                if (puVar38 == (uint *)0x8) {
                  pbVar40 = pbVar11;
                  for (pbVar45 = pbVar48; pbVar45 != (byte *)((int)puVar43 + (int)pbVar48);
                      pbVar45 = pbVar45 + 1) {
                    bVar21 = *pbVar45;
                    pbVar40[3] = 0xff;
                    pbVar40[2] = bVar21;
                    pbVar40[1] = bVar21;
                    *pbVar40 = bVar21;
                    pbVar40 = pbVar40 + 4;
                  }
                  if (unaff_r7[0x93] != 0) {
                    for (iVar13 = 0; (int)puVar43 - iVar13 != 0; iVar13 = iVar13 + 1) {
                      if ((uint)pbVar11[iVar13 * 4] == unaff_r7[0x94]) {
                        pbVar11[iVar13 * 4 + 3] = 0;
                      }
                    }
                  }
                }
                else {
                  pbVar11 = pbVar11 + 4;
                  if (puVar38 == (uint *)0x10) {
                    for (iVar13 = 0; (int)puVar43 - iVar13 != 0; iVar13 = iVar13 + 1) {
                      bVar21 = pbVar48[iVar13 * 2];
                      pbVar11[-2] = bVar21;
                      pbVar11[-3] = bVar21;
                      pbVar11[-4] = bVar21;
                      if (unaff_r7[0x93] == 0) {
                        bVar21 = 0xff;
                      }
                      else {
                        iVar23 = ((uint)pbVar48[iVar13 * 2 + 1] + (uint)bVar21 * 0x100) -
                                 unaff_r7[0x94];
                        if (iVar23 != 0) {
                          iVar23 = -1;
                        }
                        bVar21 = (byte)iVar23;
                      }
                      pbVar11[-1] = bVar21;
                      pbVar11 = pbVar11 + 4;
                    }
                  }
                  else {
                    unaff_r7[0x4d] = 0;
                    for (iVar13 = 0; (int)puVar43 - iVar13 != 0; iVar13 = iVar13 + 1) {
                      iVar23 = func_0x0c1e82e0(unaff_r7 + 0x4d,pbVar48,puVar38);
                      bVar21 = (byte)((uint)(iVar23 * 0xff) / ((1 << ((uint)puVar38 & 0xff)) - 1U));
                      pbVar11[-2] = bVar21;
                      pbVar11[-3] = bVar21;
                      pbVar11[-4] = bVar21;
                      if (unaff_r7[0x93] == 0) {
                        bVar21 = 0xff;
                      }
                      else {
                        iVar23 = unaff_r7[0x94] - iVar23;
                        if (iVar23 != 0) {
                          iVar23 = -1;
                        }
                        bVar21 = (byte)iVar23;
                      }
                      pbVar11[-1] = bVar21;
                      pbVar11 = pbVar11 + 4;
                    }
                  }
                }
              }
              else {
                pbVar40 = (byte *)(uVar36 - 2);
                puVar28 = (uint *)&UNK_0c43dd08;
                switch(pbVar40) {
                case (byte *)0x0:
                  *(undefined4 *)pbVar40 = uRam2c7aeb68;
                  *(undefined4 *)(uVar36 + 2) = uVar12;
                  *(undefined4 *)(uVar36 + 6) = uVar7;
                  iVar13 = in_r12[(uint)pbVar11 % 3 - 0x14];
                  pbVar48 = unaff_r5 + (int)puVar38;
                  while ((int)(unaff_r5 + (int)puVar38) - (int)pbVar48 < iVar13) {
                    pbVar48 = pbVar48 + -1;
                    *pbVar48 = 0x2e;
                  }
                  return puVar38;
                case (byte *)0x1:
                  if (*(int *)(pbVar11 + 0x10) == 3) {
                    puVar39 = (uint *)0x6;
                  }
                  else {
                    puVar39 = (uint *)0x0;
                  }
                  return puVar39;
                case (byte *)0x2:
                  do {
                    uVar36 = *puVar28;
                    uVar47 = puVar28[1];
                    puVar28 = puVar28 + 2;
                    *puVar38 = uVar36;
                    puVar38[1] = uVar47;
                    puVar38 = puVar38 + 2;
                  } while (puVar28 != (uint *)&UNK_0c43dd18);
                  if (pbVar40 == (byte *)0x1) {
                    puVar38 = (uint *)0x17;
                    puVar43 = (uint *)0x8;
                    pbVar48 = (byte *)0x6;
                    bVar21 = 0x31;
                    puVar39 = (uint *)(pbVar11 + 0xc);
                    pbVar45 = pbVar11 + 0x14;
                  }
                  else {
                    puVar38 = (uint *)0x27;
                    puVar43 = (uint *)0x18;
                    pbVar48 = (byte *)0x10;
                    bVar21 = 0x30;
                    puVar39 = (uint *)(pbVar11 + 0x1c);
                    pbVar45 = pbVar11 + 0x24;
                  }
                  func_0x0c4349c0(pbVar11,0,puVar38);
                  *(short *)pbVar11 = (short)*unaff_r7;
                  pbVar40 = (byte *)((int)unaff_r7 + 2);
                  unaff_r7 = (int *)0x10;
                  pbVar11[2] = *pbVar40;
                  pbVar11[3] = bVar21;
                  func_0x0c4349c0(&param_7,0,0x10);
                  pbVar52 = (byte *)0x200aedc0;
                  pbVar46 = (byte *)&param_11;
                  pbVar49 = (byte *)&param_7;
                  do {
                    lVar55 = CONCAT44(pbVar49,pbVar52 + 1);
                    puVar28 = (uint *)(uint)*pbVar52;
                    pbVar40 = pbVar46;
code_r0x0c4bde98:
                    pbVar15 = (byte *)((ulonglong)lVar55 >> 0x20);
                    pbVar52 = (byte *)lVar55;
                    pbVar46 = pbVar40 + 1;
                    unaff_r7 = (int *)((int)unaff_r7 + -1);
                    pbVar49 = pbVar15 + 1;
                    *pbVar15 = (byte)puVar28 ^ *pbVar40;
                  } while (unaff_r7 != (int *)0x0);
                  func_0x0c4bdc98(&param_7,pbVar48,&param_15);
                  func_0x0c4349f0(pbVar11 + 4,&param_15,puVar43);
                  uVar12 = func_0x0c4bdad8(pbVar11,puVar43 + 1,0);
                  func_0x0c068300(&param_15,0x2c63f367,uVar12);
                  *puVar39 = CONCAT13(param_15._3_1_,
                                      CONCAT12(param_15._2_1_,
                                               CONCAT11(param_15._1_1_,(char)param_15)));
                  puVar39[1] = CONCAT22(param_16._2_2_,CONCAT11(param_16._1_1_,(undefined1)param_16)
                                       );
                  func_0x0c068300(&param_15,0x2c6954a7,(int)puVar38 + -3,&param_17);
                  *(ushort *)pbVar45 = CONCAT11(param_15._1_1_,(char)param_15);
                  if (unaff_r5 != (byte *)0x0) {
                    *(uint **)unaff_r5 = puVar38;
                  }
                  return (uint *)0x1;
                case (byte *)0x3:
code_r0x0c4bd94e:
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                case (byte *)0x4:
                  goto code_r0x0c4bde98;
                }
              }
            }
            else {
              if ((char)unaff_r7[0x84] != '\x02') goto LAB_0c43ded8;
              if (*(byte *)(unaff_r7 + 0x8f) == 0) {
                if (puVar38 == (uint *)0x8) {
                  for (pbVar45 = pbVar48; pbVar45 != pbVar48 + (int)puVar43; pbVar45 = pbVar45 + 1)
                  {
                    bVar21 = *pbVar45;
                    pbVar11[2] = bVar21;
                    pbVar11[1] = bVar21;
                    *pbVar11 = bVar21;
                    pbVar11 = pbVar11 + 3;
                  }
                }
                else {
                  iVar13 = 0;
                  if (puVar38 == (uint *)0x10) {
                    for (; (int)puVar43 - iVar13 != 0; iVar13 = iVar13 + 1) {
                      bVar21 = pbVar48[iVar13 * 2];
                      pbVar11[2] = bVar21;
                      pbVar11[1] = bVar21;
                      *pbVar11 = bVar21;
                      pbVar11 = pbVar11 + 3;
                    }
                  }
                  else {
                    unaff_r7[0x4d] = 0;
                    pbVar45 = pbVar11 + (int)puVar43 * 3;
                    for (; pbVar11 != pbVar45; pbVar11 = pbVar11 + 3) {
                      iVar13 = func_0x0c1e82e0(unaff_r7 + 0x4d,pbVar48,puVar38);
                      bVar21 = (byte)((uint)(iVar13 * 0xff) / ((1 << ((uint)puVar38 & 0xff)) - 1U));
                      pbVar11[2] = bVar21;
                      pbVar11[1] = bVar21;
                      *pbVar11 = bVar21;
                    }
                  }
                }
              }
              else {
                puVar34 = (undefined4 *)(*(byte *)(unaff_r7 + 0x8f) - 2);
                bVar53 = puVar34 == (undefined4 *)0x4;
                puVar29 = (undefined4 *)&UNK_0c43e01c;
                switch(puVar34) {
                case (undefined4 *)0x0:
                  return puVar38;
                case (undefined4 *)0x1:
                  do {
                    if ((bVar53) &&
                       (iVar13 = func_0x0c06674e((int)&param_14 + 1,pbVar45,6), iVar13 == 0)) {
                      return puVar39;
                    }
                    iVar13 = 7;
                    while( true ) {
                      while( true ) {
                        pbVar11 = pbVar11 + iVar13;
                        if ((int)unaff_r5 <= (int)pbVar11) {
                          return (uint *)0x0;
                        }
                        if ((int)unaff_r5 <= (int)pbVar11) {
                          return (uint *)0x0;
                        }
                        iVar13 = func_0x0c4bdc58(*(byte *)((int)unaff_r7 + (int)pbVar11),
                                                 (int)&param_8 + 3,&stack0x00000078);
                        if (iVar13 != 1) break;
                        if ((int)unaff_r5 < (int)(pbVar11 + 10)) {
                          return (uint *)0x0;
                        }
                        func_0x0c4bdc78(pbVar11 + 1 + (int)unaff_r7,(int)&param_19 + 1,9,
                                        (int)&param_8 + 3);
                        param_14 = param_19;
                        iVar13 = param_14;
                        param_15._0_1_ = (char)param_20;
                        param_15._1_1_ = (undefined1)(param_20 >> 8);
                        param_15._2_1_ = (byte)(param_20 >> 0x10);
                        param_15._3_1_ = (byte)(param_20 >> 0x18);
                        param_16._0_1_ = (undefined1)param_21;
                        param_16._1_1_ = (byte)((uint)param_21 >> 8);
                        param_14._1_3_ = (undefined3)((uint)param_19 >> 8);
                        uVar36 = CONCAT13((char)param_15,param_14._1_3_);
                        param_12 = param_20 >> 8 & 0xffff;
                        uVar47 = param_12;
                        if (uVar36 == 0 && param_12 == 0) {
                          return (uint *)0x0;
                        }
                        param_10 = (uint)CONCAT12(param_16._1_1_,
                                                  CONCAT11((undefined1)param_16,param_15._3_1_));
                        param_11 = uVar36;
                        param_14 = iVar13;
                        if (puVar38 == (uint *)0x1) {
                          uVar54 = func_0x0c4bdf40();
                          uVar41 = (uint)((ulonglong)uVar54 >> 0x20);
                          bVar53 = uVar47 <= uVar41;
                          if (uVar41 == uVar47) {
                            bVar53 = uVar36 <= (uint)uVar54;
                          }
                          if (bVar53) {
                            uVar47 = uVar47 + CARRY4(uVar36,param_10);
                            bVar53 = uVar47 <= uVar41;
                            if (uVar41 == uVar47) {
                              bVar53 = uVar36 + param_10 <= (uint)uVar54;
                            }
                            if (!bVar53) {
                              return (uint *)0x1;
                            }
                          }
                        }
                        iVar13 = 10;
                      }
                      if (iVar13 == 2) break;
                      if (iVar13 != 3) {
                        return (uint *)0xffffffff;
                      }
                      if ((int)unaff_r5 < (int)(pbVar11 + 0x11)) {
                        return (uint *)0x0;
                      }
                      func_0x0c4bdc78(pbVar11 + 1 + (int)unaff_r7,(int)&param_19 + 1,0x10,
                                      (int)&param_8 + 3);
                      param_14 = param_19;
                      param_15._0_1_ = (char)param_20;
                      param_15._1_1_ = (undefined1)(param_20 >> 8);
                      param_15._2_1_ = (byte)(param_20 >> 0x10);
                      param_15._3_1_ = (byte)(param_20 >> 0x18);
                      param_16._0_1_ = (undefined1)param_21;
                      param_16._1_1_ = (byte)((uint)param_21 >> 8);
                      param_16._2_2_ = (ushort)((uint)param_21 >> 0x10);
                      param_17 = param_22;
                      param_18 = (undefined1)param_23;
                      if (puVar38 == (uint *)0x0) {
                        iVar23 = func_0x0c06674e((int)&param_14 + 1,pbVar45,0x10);
                        puVar39 = (uint *)0x3;
code_r0x0c4be0cc:
                        if (iVar23 == 0) {
                          return puVar39;
                        }
                      }
                      iVar13 = 0x11;
                    }
                    if ((int)unaff_r5 < (int)(pbVar11 + 7)) {
                      return (uint *)0x0;
                    }
                    func_0x0c4bdc78(pbVar11 + 1 + (int)unaff_r7,(int)&param_19 + 1,6,
                                    (int)&param_8 + 3);
                    bVar53 = puVar38 == (uint *)0x1;
                    param_15._0_1_ = (char)param_20;
                    param_15._1_1_ = (undefined1)(param_20 >> 8);
                    param_14 = param_19;
                    param_15._2_1_ = (byte)(param_20 >> 0x10);
                    puVar39 = (uint *)0x2;
                  } while( true );
                case (undefined4 *)0x2:
                  goto code_r0x0c4be0cc;
                case (undefined4 *)0x3:
                  goto code_r0x0c4bd94e;
                case (undefined4 *)0x4:
                  for (; puVar34 != puVar50; puVar34 = puVar34 + 2) {
                    uVar12 = puVar34[1];
                    *puVar29 = *puVar34;
                    puVar29[1] = uVar12;
                    puVar29 = puVar29 + 2;
                  }
                  if (param_13 != 0xae862023) {
                    uVar12 = 1;
                    goto code_r0x0c4be11e;
                  }
                  if ((char)param_15 != '\x01') {
                    uVar12 = 8;
                    goto code_r0x0c4be11e;
                  }
                  uVar12 = func_0x0c4bdad8(puVar38,0xc,0);
                  param_11 = 0x57897709;
                  uVar12 = func_0x0c4bdad8(&param_11,4,uVar12);
                  iVar23 = func_0x0c4bdad8(puVar38 + 4,iVar44 + -0x10,uVar12);
                  iVar13 = CONCAT22(param_16._2_2_,CONCAT11(param_16._1_1_,(undefined1)param_16));
                  param_8 = (int *)(iVar13 << 0x18 | (uint)param_16._1_1_ << 0x10 |
                                    (param_16._2_2_ & 0xff) << 8 | (uint)(param_16._2_2_ >> 8));
                  puVar43 = puVar38 + 0x11;
                  uVar47 = iVar44 - 0x44;
                  if (iVar23 != iVar13) {
                    uVar12 = 2;
                    goto code_r0x0c4be11e;
                  }
                  uVar36 = (uint)param_15._3_1_;
                  param_12 = 0;
                  param_9 = CONCAT13(param_15._2_1_ + param_15._3_1_,(undefined3)param_9);
                  func_0x0c4bdc78(puVar38 + 0x10,&param_10,4,(int)&param_9 + 3);
                  if ((param_15._2_1_ != (byte)param_10) ||
                     (uVar33 = param_10 >> 8 & 0xff, uVar36 != uVar33)) {
                    uVar12 = 4;
                    goto code_r0x0c4be11e;
                  }
                  if (*unaff_r5 != param_15._2_1_) {
                    uVar12 = 5;
                    goto code_r0x0c4be11e;
                  }
                  *in_stack_0000005c = param_15._3_1_;
                  *in_stack_00000060 = param_8;
                  puVar39 = (uint *)(param_10 >> 0x10 & 0xff);
                  if (puVar39 == (uint *)0x0) {
                    uVar12 = 0xc;
                    goto code_r0x0c4be11e;
                  }
code_r0x0c4be1d4:
                  if (puVar39 == (uint *)0x1) {
                    if (uVar36 == in_stack_00000058) {
code_r0x0c4be200:
                      iVar13 = func_0x0c4bdf70(puVar43,uVar47);
                      if (0 < iVar13) {
                        return (uint *)0x1;
                      }
                      if (iVar13 == 0) {
                        return (uint *)0xfffffffd;
                      }
                      uVar12 = 7;
                      goto code_r0x0c4be11e;
                    }
                  }
                  else if ((puVar39 == (uint *)0x2) &&
                          ((in_stack_00000058 == 0 || (uVar33 == in_stack_00000058)))) {
                    if (*unaff_r5 != 0xb) {
                      uVar12 = 9;
                      goto code_r0x0c4be11e;
                    }
                    if (uVar33 != 2) {
                      uVar12 = 10;
                      goto code_r0x0c4be11e;
                    }
                    goto code_r0x0c4be200;
                  }
                  uVar12 = 6;
code_r0x0c4be11e:
                  *(undefined4 *)pbVar11 = uVar12;
                  return (uint *)0xfffffffe;
                }
              }
            }
          }
          else {
LAB_0c43ded8:
            unaff_r5 = (byte *)0x0;
            uVar47 = 0;
            uVar36 = 0;
            unaff_r7[3] = (int)pbVar48;
            unaff_r7[4] = (int)pbVar48;
            unaff_r7[9] = (int)pbVar11;
            unaff_r7[6] = (int)pbVar48;
            unaff_r7[7] = (int)pbVar48;
            unaff_r7[2] = (int)pbVar11;
            unaff_r7[5] = (int)pbVar11;
            unaff_r7[8] = (int)pbVar11;
            unaff_r7[0xb] = 0;
            unaff_r7[1] = (int)(pbVar48 + 1);
            for (uVar41 = 0; (int)puVar43 - uVar41 != 0; uVar41 = uVar41 + 1) {
              if (*(byte *)(unaff_r7 + 0x8f) != 0) {
                uVar33 = *(byte *)(unaff_r7 + 0x8f) - 2;
                puVar39 = (uint *)&UNK_0c43e1c0;
                switch(uVar33) {
                case 0:
                  goto code_r0x0c4be1d4;
                case 1:
                  func_0x0c4bdd9c();
                  uVar41 = func_0x0c4bddd0(unaff_r5,pbVar11);
                  uVar47 = 0;
                  *puVar43 = 0;
                  iVar13 = func_0x0c4bde24();
                  unaff_r7 = (int *)0x200aedb0;
                  if (iVar13 == -1) {
code_r0x0c4be2bc:
                    if (uVar41 == 6) {
                      param_7 = (int *)&param_12;
                      uVar47 = func_0x0c4be0e0(param_11,&param_10,uRam200aedd0,uVar36 + 4);
                      *puVar43 = uVar47;
                      uVar36 = (uint)*(byte *)(uVar36 + 4) * 100 + (param_9 >> 0x18);
                      uVar47 = param_12;
                    }
                    else {
                      uVar36 = 0;
                      uVar47 = 0;
                    }
                  }
                  else {
                    if (*(int *)(uVar36 + 0x18) + iVar13 * 0x14 == 0) goto code_r0x0c4be2bc;
                    uVar36 = *(uint *)(*(int *)(uVar36 + 0x18) + iVar13 * 0x14);
                  }
                  if (*(code **)(unaff_r5 + 0xc) != (code *)0x0) {
                    (**(code **)(unaff_r5 + 0xc))();
                  }
                  uVar33 = 100;
                  iVar13 = (int)pbVar11 * 100 + *(int *)(unaff_r5 + 4);
                  break;
                case 2:
                  iVar13 = 4;
                  break;
                case 3:
                  return (uint *)0xffffffff;
                case 4:
                  goto code_r0x0c4be2ac;
                default:
                  goto LAB_0c43df3a;
                }
                puVar39 = (uint *)(iVar13 * 10000 +
                                  uVar33 * (uVar36 - uVar33 * ((int)uVar36 / (int)uVar33)));
                uVar36 = *puVar43;
                if (uVar36 == 0xfffffffe) {
code_r0x0c4be2ac:
                  puVar43 = (uint *)0x0;
                  puVar39 = (uint *)((int)puVar39 + param_10);
                }
                else if ((uVar36 == 1) || ((uVar36 & 0xfffffffd) == 0xfffffffd)) {
                  if (uVar41 == 3) {
                    puVar39 = (uint *)((int)puVar39 + 2);
                  }
                  if (unaff_r7[8] == 1) {
                    puVar43 = (uint *)0x1;
                    puVar39 = puVar39 + 1;
                  }
                  else {
                    puVar43 = (uint *)0x1;
                  }
                }
                else {
                  puVar43 = (uint *)0x0;
                  puVar39 = puVar43;
                }
                *unaff_r7 = (int)puVar39;
                unaff_r7[1] = uVar47;
                return puVar43;
              }
              uVar36 = unaff_r7[0x90];
              iVar13 = unaff_r7[0x93];
              if (uVar36 == 8) {
                uVar36 = (uint)pbVar48[uVar41];
                if (iVar13 == 0) {
LAB_0c43e2d8:
                  unaff_r7[0xb] = uVar36;
                  unaff_r5 = (byte *)0xff;
                  uVar47 = uVar36;
                  goto LAB_0c43df3a;
                }
                iVar13 = unaff_r7[0x94] - uVar36;
                bVar53 = iVar13 == 0;
LAB_0c43df2e:
                bVar21 = (byte)iVar13;
                if (!bVar53) {
                  bVar21 = 0xff;
                }
                unaff_r5 = (byte *)(uint)bVar21;
              }
              else {
                if (uVar36 == 0x10) {
                  uVar36 = (uint)pbVar48[uVar41 * 2];
                  if (iVar13 == 0) goto LAB_0c43e2d8;
                  iVar13 = ((uint)*(byte *)(unaff_r7[1] + uVar41 * 2) + uVar36 * 0x100) -
                           unaff_r7[0x94];
                  bVar53 = iVar13 == 0;
                  goto LAB_0c43df2e;
                }
                unaff_r7[0x4d] = uVar36 * uVar41;
                iVar23 = func_0x0c1e82e0(unaff_r7 + 0x4d,pbVar48,uVar36);
                uVar36 = (uint)(iVar23 * 0xff) / ((1 << (uVar36 & 0xff)) - 1U) & 0xff;
                if (iVar13 != 0) {
                  iVar13 = unaff_r7[0x94] - iVar23;
                  bVar53 = iVar13 == 0;
                  goto LAB_0c43df2e;
                }
                unaff_r5 = (byte *)0xff;
              }
              unaff_r7[0xb] = uVar36;
              uVar47 = uVar36;
LAB_0c43df3a:
              iVar13 = iRam200ed944;
              uVar33 = (uint)*(byte *)(unaff_r7 + 0x84);
              if (uVar33 != 0) {
                piVar42 = (int *)(uVar33 - 2);
                bVar53 = piVar42 == (int *)0x4;
                piVar10 = (int *)&UNK_0c43e31c;
                switch(piVar42) {
                case (int *)0x0:
                  if (pbVar11 != (byte *)0x5b81729d) {
                    return (uint *)0x1;
                  }
                  uVar36 = 100;
                  uVar41 = 0;
                  uRam200aedd8 = 1;
                  pbVar11 = (byte *)0x200aedb0;
                  uRam200aedb8 = 0;
                  unaff_r7 = (int *)(iRam200ed944 / 100);
                  if (iRam200ed944 % 100 == 2) {
                    uRam200aedb8 = 4;
                    uRam200aedd8 = 1;
                    return (uint *)0x1;
                  }
                  uRam200aedb0 = 0;
                  param_9 = 0;
                  iVar23 = func_0x0c4bdf24((iRam200ed944 / 1000000) % 100 & 0xff);
                  iRam200aedd4 = iVar23;
                  if (iVar23 == -1) goto code_r0x0c4be386;
                  unaff_r5 = (byte *)((iVar13 / 10000) % 100);
code_r0x0c4be3b0:
                  param_8 = (int *)((int)unaff_r7 - uVar36 * ((int)unaff_r7 / (int)uVar36));
                  iVar23 = iVar23 * 0x20;
                  unaff_r7 = (int *)(iVar23 + 0x2c7aeb74);
                  param_7 = (int *)(uint)*(byte *)(iVar23 + 0x2c7aeb78);
                  (**(code **)(iVar23 + 0x2c7aeb80))(pbVar11 + 0x10);
                  bVar53 = uRam200ed950 == 0;
                  piVar10 = param_7;
                  piVar42 = param_8;
                  uVar36 = uRam200ed950;
code_r0x0c4be3d6:
                  if (bVar53) {
                    uVar47 = unaff_r7[5];
                    while ((uVar36 < uVar47 &&
                           (((iVar13 = uVar36 * 0x14 + unaff_r7[4], unaff_r5 != (byte *)0x0 &&
                             (unaff_r5 != (byte *)(uint)*(byte *)(iVar13 + 4))) ||
                            (param_7 = piVar10, param_8 = piVar42,
                            iVar13 = func_0x0c4be230(iVar13,unaff_r7), piVar10 = param_7,
                            piVar42 = param_8, iVar13 == 0))))) {
                      uVar36 = uVar36 + 1;
                    }
                  }
                  else {
                    param_11 = (uint)unaff_r5 & 0xff;
                    if (param_11 == 0) {
                      param_11 = 0x5a;
                    }
                    param_14 = 3;
                    param_10 = uVar36;
                    param_12 = uVar41;
                    param_13 = uVar41;
                    func_0x0c4be230(&param_10,unaff_r7);
                  }
                  if (*(int *)(pbVar11 + 0x24) == -1) {
code_r0x0c4be386:
                    uVar12 = 0;
code_r0x0c4be388:
                    *(undefined4 *)(pbVar11 + 8) = uVar12;
                    pbVar11[0x28] = 1;
                    pbVar11[0x29] = 0;
                    pbVar11[0x2a] = 0;
                    pbVar11[0x2b] = 0;
                    iVar13 = func_0x0c4bdc54();
                    if (iVar13 == 0) {
                      return (uint *)0x1;
                    }
                    *(int *)pbVar11 = *(int *)pbVar11 + 1;
                    uVar12 = 2;
                  }
                  else {
                    if (param_9 != 1) {
                      if (param_9 == 0) {
                        uVar12 = 2;
                      }
                      else if (param_9 == 0xfffffffe) {
                        uVar12 = 5;
                      }
                      else if (param_9 == 0xfffffffd) {
                        uVar12 = 6;
                      }
                      else {
                        uVar12 = 3;
                      }
                      goto code_r0x0c4be388;
                    }
                    pbVar11[8] = 1;
                    pbVar11[9] = 0;
                    pbVar11[10] = 0;
                    pbVar11[0xb] = 0;
                    uVar12 = 0x729d5b81;
                  }
                  *(undefined4 *)(pbVar11 + 0x28) = uVar12;
code_r0x0c4be35c:
                  return (uint *)0x1;
                case (int *)0x1:
                  goto code_r0x0c4be35c;
                case (int *)0x2:
                  goto code_r0x0c4be3b0;
                case (int *)0x3:
                  param_5 = (uint *)CONCAT22((ushort)((*(ushort *)(uVar33 + 0x10) & 0xff) << 8) |
                                             *(ushort *)(uVar33 + 0x10) >> 8,param_5._0_2_);
                  return param_5;
                case (int *)0x4:
                  goto code_r0x0c4be3d6;
                default:
                  goto LAB_0c43df52;
                }
              }
              uVar33 = unaff_r7[0x85];
              bVar21 = (byte)uVar36;
              if (uVar33 == 8) {
                pbVar11[uVar41] = bVar21;
              }
              else if (uVar33 == 0x10) {
                pbVar11[uVar41 * 2 + 1] = bVar21;
                pbVar11[uVar41 * 2] = bVar21;
              }
              else {
                iVar23 = func_0x0c1e847e(pbVar11,uVar41,uVar33,
                                         uVar36 >> (8 - uVar33 & 0xff) & ~(-1 << (uVar33 & 0xff)) &
                                         0xff);
              }
LAB_0c43df52:
              unaff_r7[9] = unaff_r7[9] + 8;
              unaff_r7[8] = unaff_r7[8] + 4;
              unaff_r7[5] = unaff_r7[5] + 6;
              unaff_r7[2] = unaff_r7[2] + 3;
              unaff_r7[6] = unaff_r7[6] + 6;
              unaff_r7[7] = unaff_r7[7] + 4;
              unaff_r7[4] = unaff_r7[4] + 8;
              unaff_r7[3] = unaff_r7[3] + 3;
            }
          }
LAB_0c43d94e:
          if ((char)unaff_r7[0x84] == '\x03') {
            func_0x0c1e922a(unaff_r7 + 0x55);
          }
        }
        else {
          uVar12 = func_0x0c1e83e0(pbVar45,iVar13,unaff_r7 + 0x8f);
          func_0x0c1ba740(pbVar11,pbVar48,uVar12);
        }
      }
LAB_0c43cb26:
      unaff_r7[0xc5] = unaff_r7[10];
      func_0x0c1e8abc(pbVar48);
      goto LAB_0c43d900;
    }
    iVar13 = 0x38;
  }
LAB_0c43d8ca:
  unaff_r7[10] = iVar13;
LAB_0c43d8cc:
  func_0x0c1e9164(unaff_r7 + 0x84);
  func_0x0c1e917a(unaff_r7 + 0x8c);
  return (uint *)unaff_r7[10];
}


