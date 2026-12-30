// FUN_0c43d1d0 @ 0xc43d1d0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c43d1d0(void)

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
  int iVar14;
  char *pcVar15;
  byte *pbVar16;
  uint uVar17;
  uint uVar18;
  short sVar19;
  int iVar20;
  uint uVar21;
  byte bVar22;
  short sVar23;
  undefined1 *puVar24;
  char *pcVar25;
  int iVar26;
  uint *puVar27;
  undefined4 *puVar28;
  undefined2 uVar29;
  int iVar30;
  int iVar31;
  uint uVar32;
  undefined4 *puVar33;
  int *unaff_r4;
  byte *unaff_r5;
  uint uVar34;
  int unaff_r6;
  int iVar35;
  uint *puVar36;
  int *unaff_r7;
  uint *puVar37;
  uint unaff_r8;
  byte *pbVar38;
  uint uVar39;
  int *piVar40;
  uint *puVar41;
  int iVar42;
  byte *pbVar43;
  int unaff_r10;
  byte *pbVar44;
  uint uVar45;
  byte *pbVar46;
  int *in_r12;
  byte *pbVar47;
  int *piVar48;
  undefined4 *puVar49;
  byte *pbVar50;
  bool bVar51;
  undefined8 uVar52;
  longlong lVar53;
  undefined2 uStack00000000;
  int *in_stack_00000008;
  int *in_stack_0000000c;
  undefined3 uStack00000010;
  byte bStack00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  int in_stack_00000024;
  char cStack00000028;
  undefined1 uStack00000029;
  byte bStack0000002a;
  byte bStack0000002b;
  undefined1 uStack0000002c;
  byte bStack0000002d;
  ushort uStack0000002e;
  undefined4 in_stack_00000030;
  undefined1 in_stack_00000034;
  int in_stack_00000038;
  uint in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  uint in_stack_00000058;
  byte *in_stack_0000005c;
  undefined4 *in_stack_00000060;
  byte bVar5;
  
code_r0x0c43d1d0:
  if (unaff_r8 == 7) {
    bVar22 = unaff_r5[8];
    unaff_r4[0x3d] = 1;
    unaff_r4[0x3e] = (uint)unaff_r5[9] + (uint)bVar22 * 0x100;
    unaff_r4[0x3f] = (uint)unaff_r5[10];
    unaff_r4[0x40] = (uint)unaff_r5[0xb];
    unaff_r4[0x41] = (uint)unaff_r5[0xc];
    unaff_r4[0x42] = (uint)unaff_r5[0xd];
    unaff_r4[0x43] = (uint)unaff_r5[0xe];
LAB_0c43cd10:
    do {
      unaff_r4[0x5f] = unaff_r10;
LAB_0c43cc1e:
      if (unaff_r4[6] == 0 && unaff_r6 == 0) {
        iVar13 = FUN_0c1e828c(unaff_r5);
        iVar14 = FUN_0c1e828c(unaff_r5 + iVar13 + 8);
        iVar13 = FUN_0c1e8298(unaff_r5 + 4,iVar13 + 4);
        if (iVar14 != iVar13) {
          iVar13 = 0x39;
          goto LAB_0c43c998;
        }
      }
      if (unaff_r10 != 0) goto LAB_0c43c99c;
      pbVar46 = (byte *)(unaff_r7[0xb] + unaff_r7[0xd2]);
      if ((unaff_r5 < pbVar46) && (0xb < (int)pbVar46 - (int)unaff_r5)) {
        if ((((*unaff_r5 == 0x89) &&
             (((unaff_r5[1] == 0x50 && (unaff_r5[2] == 0x4e)) && (unaff_r5[3] == 0x47)))) &&
            (((unaff_r5[4] == 0xd && (unaff_r5[5] == 10)) && (unaff_r5[6] == 0x1a)))) &&
           (unaff_r5[7] == 10)) {
          pbVar46 = (byte *)unaff_r7[10];
        }
        else {
          uVar34 = FUN_0c1e828c(unaff_r5);
          if ((uVar34 < 0xfffffff4) && (!CARRY4((uint)unaff_r5,uVar34 + 0xc))) {
            pbVar46 = unaff_r5 + uVar34 + 0xc;
          }
        }
      }
      unaff_r5 = pbVar46;
      if (unaff_r4[0x5f] != 0) goto LAB_0c43c99c;
      iVar13 = unaff_r7[0xb];
      if (((byte *)unaff_r7[0xd2] < unaff_r5 + (0xc - iVar13)) || (unaff_r5 < (byte *)unaff_r7[0xb])
         ) {
        if (unaff_r4[8] != 0) goto LAB_0c43c99c;
LAB_0c43c976:
        iVar13 = 0x1e;
        goto LAB_0c43c998;
      }
      unaff_r8 = FUN_0c1e828c(unaff_r5);
      if ((int)unaff_r8 < 0) {
        if (unaff_r4[8] != 0) goto LAB_0c43c99c;
        iVar13 = 0x3f;
        goto LAB_0c43c998;
      }
      if (((byte *)unaff_r7[0xd2] < unaff_r5 + (0xc - iVar13) + unaff_r8) ||
         (uVar34 = unaff_r8 + 0xc, unaff_r5 + uVar34 < (byte *)unaff_r7[0xb])) {
        unaff_r7[0xc5] = 0x40;
        goto LAB_0c43c99c;
      }
      unaff_r7[10] = (int)(unaff_r5 + 8);
      iVar13 = FUN_0c1e8332(unaff_r5,0x2c76f828);
      if (iVar13 != 0) {
        uVar34 = unaff_r8 + unaff_r7[5];
        if ((CARRY4(unaff_r8,unaff_r7[5])) || (unaff_r6 = 0, (uint)unaff_r7[0xd2] < uVar34)) {
          iVar13 = 0x5f;
          goto LAB_0c43c998;
        }
        watch_breath(unaff_r7[5] + unaff_r7[6],unaff_r7[10],unaff_r8);
        unaff_r7[5] = uVar34;
        unaff_r7[4] = 3;
        unaff_r10 = unaff_r6;
        goto LAB_0c43cc1e;
      }
      iVar13 = FUN_0c1e8332(unaff_r5,0x2c76f82d);
      unaff_r6 = 0;
      if (iVar13 != 0) {
        unaff_r10 = 1;
        goto LAB_0c43cc1e;
      }
      iVar13 = FUN_0c1e8332(unaff_r5,0x2c76f832);
      if (iVar13 != 0) {
        unaff_r4[0x2c] = unaff_r8 / 3;
        if (0xff < unaff_r8 / 3 - 1) {
          iVar13 = 0x26;
          goto LAB_0c43c998;
        }
        if (unaff_r4[0x2b] == 0) {
          iVar13 = FUN_0c1e8a76(0x400);
          unaff_r4[0x2b] = iVar13;
          if (iVar13 != 0) goto LAB_0c43cbce;
LAB_0c43cc5a:
          if (unaff_r4[0x2c] != 0) {
            unaff_r4[0x2c] = 0;
            goto LAB_0c43cc68;
          }
        }
        else {
LAB_0c43cbce:
          iVar13 = 0;
          do {
            *(undefined1 *)(unaff_r4[0x2b] + iVar13) = 0;
            *(undefined1 *)(unaff_r4[0x2b] + iVar13 + 1) = 0;
            *(undefined1 *)(unaff_r4[0x2b] + iVar13 + 2) = 0;
            iVar14 = unaff_r4[0x2b] + iVar13;
            iVar13 = iVar13 + 4;
            *(undefined1 *)(iVar14 + 3) = 0xff;
          } while (iVar13 != 0x400);
          if (unaff_r4[0x2b] == 0) goto LAB_0c43cc5a;
          iVar14 = 0;
          in_r12 = (int *)0xff;
          puVar24 = (undefined1 *)unaff_r7[10];
          for (iVar13 = 0; iVar13 != unaff_r4[0x2c]; iVar13 = iVar13 + 1) {
            *(undefined1 *)(unaff_r4[0x2b] + iVar14) = *puVar24;
            *(undefined1 *)(unaff_r4[0x2b] + iVar14 + 1) = puVar24[1];
            *(undefined1 *)(unaff_r4[0x2b] + iVar14 + 2) = puVar24[2];
            *(undefined1 *)(unaff_r4[0x2b] + iVar14 + 3) = 0xff;
            iVar14 = iVar14 + 4;
            puVar24 = puVar24 + 3;
          }
        }
        unaff_r4[0x5f] = 0;
        unaff_r7[4] = 2;
        unaff_r10 = 0;
        goto LAB_0c43cc1e;
      }
      iVar13 = FUN_0c1e8332(unaff_r5,0x2c76f837);
      if (iVar13 != 0) {
        cVar6 = (char)unaff_r4[0x29];
        if (cVar6 == '\x03') {
          if ((uint)unaff_r4[0x2c] < unaff_r8) {
            iVar13 = 0x27;
            goto LAB_0c43c998;
          }
          pbVar46 = unaff_r5 + 7;
          for (uVar34 = 0; unaff_r8 != uVar34; uVar34 = uVar34 + 1) {
            pbVar46 = pbVar46 + 1;
            *(byte *)(unaff_r4[0x2b] + uVar34 * 4 + 3) = *pbVar46;
          }
        }
        else {
          if (cVar6 == '\0') {
            if (unaff_r8 != 2) goto LAB_0c43c976;
            bVar22 = unaff_r5[8];
            unaff_r4[0x2d] = 1;
            iVar13 = (uint)unaff_r5[9] + (uint)bVar22 * 0x100;
            unaff_r4[0x2f] = iVar13;
            unaff_r4[0x30] = iVar13;
            unaff_r4[0x2e] = iVar13;
            unaff_r10 = 0;
            goto LAB_0c43cd10;
          }
          if (cVar6 != '\x02') {
            iVar13 = 0x2a;
            goto LAB_0c43c998;
          }
          if (unaff_r8 != 6) {
            iVar13 = 0x29;
            goto LAB_0c43c998;
          }
          bVar22 = unaff_r5[8];
          unaff_r4[0x2d] = 1;
          unaff_r4[0x2e] = (uint)unaff_r5[9] + (uint)bVar22 * 0x100;
          unaff_r4[0x2f] = (uint)unaff_r5[0xb] + (uint)unaff_r5[10] * 0x100;
          unaff_r4[0x30] = (uint)unaff_r5[0xd] + (uint)unaff_r5[0xc] * 0x100;
        }
        unaff_r4[0x5f] = 0;
        unaff_r10 = 0;
        goto LAB_0c43cc1e;
      }
      piVar10 = (int *)0xc43cd63;
      uVar52 = FUN_0c1e8332(unaff_r5,0x2c76f83c);
      piVar40 = (int *)((ulonglong)uVar52 >> 0x20);
      puVar37 = (uint *)uVar52;
      if (puVar37 != (uint *)0x0) {
        uVar34 = (uint)*(byte *)(unaff_r4 + 0x29);
        if (uVar34 == 3) {
          if (unaff_r8 != 1) {
            iVar13 = 0x2b;
            goto LAB_0c43c998;
          }
          uVar34 = (uint)unaff_r5[8];
          if ((uint)unaff_r4[0x2c] <= uVar34) {
            iVar13 = 0x67;
            goto LAB_0c43c998;
          }
          unaff_r4[0x31] = 1;
          unaff_r4[0x33] = uVar34;
          unaff_r4[0x34] = uVar34;
          unaff_r4[0x32] = uVar34;
LAB_0c43cd8c:
          unaff_r4[0x5f] = 0;
          unaff_r10 = 0;
        }
        else {
          iVar14 = 0xc43cda0;
          iVar13 = 0;
          unaff_r10 = 0;
          switch(uVar34) {
          case 0:
          case 4:
            unaff_r4[0x87] = (int)(uVar34 * 0xf + unaff_r4[0x16]) >> 4;
            uVar34 = unaff_r4[0x89] * 0xf;
          case 2:
          case 6:
            unaff_r4[0x89] = (int)(uVar34 + unaff_r4[0x20]) >> 4;
            unaff_r4[0x8a] = unaff_r4[0x8a] * 0x3f + unaff_r4[0x2a] >> 6;
            for (uVar34 = 0; uVar34 < 6; uVar34 = uVar34 + 1 & 0xffff) {
              unaff_r4[uVar34 + 0x32] = unaff_r4[uVar34 + 0x33];
              unaff_r4[uVar34 + 0x2b] = unaff_r4[uVar34 + 0x2c];
              unaff_r4[uVar34 + 0x39] = unaff_r4[uVar34 + 0x3a];
              unaff_r4[uVar34 + 0x40] = unaff_r4[uVar34 + 0x41];
            }
            unaff_r4[0x38] = unaff_r4[0x88];
            unaff_r4[0x31] = unaff_r4[0x87];
            unaff_r4[0x3f] = unaff_r4[0x89];
            unaff_r4[0x46] = unaff_r4[0x8a];
            iVar13 = FUN_0c4bc5ec(unaff_r4 + 0x32,7);
            iVar14 = fast_idle_timeout(unaff_r4 + 0x32,7);
            uVar34 = FUN_0c4bc5ec(unaff_r4 + 0x2b,7);
            uVar45 = fast_idle_timeout(unaff_r4 + 0x2b,7);
            uVar39 = FUN_0c4bc5ec(unaff_r4 + 0x39,7);
            uVar32 = fast_idle_timeout(unaff_r4 + 0x39,7);
            uVar17 = FUN_0c4bc5ec(unaff_r4 + 0x40,7);
            uVar18 = fast_idle_timeout(unaff_r4 + 0x40,7);
            iVar42 = unaff_r4[0x35];
            if ((iVar42 < 1) || (iVar42 != iVar13)) {
              if ((iVar42 < 0) && (iVar42 == iVar14)) {
                iVar13 = 0;
                for (uVar21 = 0; uVar21 < 7; uVar21 = uVar21 + 1 & 0xffff) {
                  unaff_r4[uVar21 + 0x67] = unaff_r4[uVar21 + 0x68];
                  iVar13 = iVar13 + unaff_r4[uVar21 + 0x68];
                }
                if ((unaff_r5 < (byte *)0xc9) ||
                   (iVar14 = unaff_r4[0x7c] * 2,
                   iVar42 + unaff_r4[0x7c] * -2 < 0 == SBORROW4(iVar42,iVar14))) {
                  unaff_r4[0x6e] = iVar42;
                }
                else {
                  unaff_r4[0x6e] = iVar14;
                }
                puRam200f0ad8[0x7c] = (int)(puRam200f0ad8[0x6e] + iVar13) >> 3;
              }
            }
            else {
              iVar13 = 0;
              for (uVar21 = 0; uVar21 < 7; uVar21 = uVar21 + 1 & 0xffff) {
                unaff_r4[uVar21 + 0x4f] = unaff_r4[uVar21 + 0x50];
                iVar13 = iVar13 + unaff_r4[uVar21 + 0x50];
              }
              if ((unaff_r5 < (byte *)0xc9) ||
                 (iVar14 = unaff_r4[0x78] * 2,
                 iVar42 == iVar14 || iVar42 + unaff_r4[0x78] * -2 < 0 != SBORROW4(iVar42,iVar14))) {
                unaff_r4[0x56] = iVar42;
              }
              else {
                unaff_r4[0x56] = iVar14;
              }
              puRam200f0ad8[0x78] = (int)(puRam200f0ad8[0x56] + iVar13) >> 3;
            }
            puVar37 = puRam200f0ad8;
            uVar21 = puRam200f0ad8[0x2e];
            if (((int)uVar21 < 1) || (uVar21 != uVar34)) {
              if (((int)uVar21 < 0) && (uVar21 == uVar45)) {
                iVar13 = 0;
                for (uVar34 = 0; uVar34 < 7; uVar34 = uVar34 + 1 & 0xffff) {
                  puVar37[uVar34 + 0x5f] = puVar37[uVar34 + 0x60];
                  iVar13 = iVar13 + puVar37[uVar34 + 0x60];
                }
                puVar37[0x66] = uVar21;
                puVar37[0x7b] = (int)(uVar21 + iVar13) >> 3;
              }
            }
            else {
              iVar13 = 0;
              for (uVar34 = 0; uVar34 < 7; uVar34 = uVar34 + 1 & 0xffff) {
                puVar37[uVar34 + 0x47] = puVar37[uVar34 + 0x48];
                iVar13 = iVar13 + puVar37[uVar34 + 0x48];
              }
              puVar37[0x4e] = uVar21;
              puVar37[0x77] = (int)(uVar21 + iVar13) >> 3;
            }
            uVar34 = puVar37[0x3c];
            if (((int)uVar34 < 1) || (uVar34 != uVar39)) {
              if (((int)uVar34 < 0) && (uVar34 == uVar32)) {
                iVar13 = 0;
                for (uVar45 = 0; uVar45 < 7; uVar45 = uVar45 + 1 & 0xffff) {
                  puVar37[uVar45 + 0x6f] = puVar37[uVar45 + 0x70];
                  iVar13 = iVar13 + puVar37[uVar45 + 0x70];
                }
                puVar37[0x76] = uVar34;
                puVar37[0x7d] = (int)(uVar34 + iVar13) >> 3;
              }
            }
            else {
              iVar13 = 0;
              for (uVar45 = 0; uVar45 < 7; uVar45 = uVar45 + 1 & 0xffff) {
                puVar37[uVar45 + 0x57] = puVar37[uVar45 + 0x58];
                iVar13 = iVar13 + puVar37[uVar45 + 0x58];
              }
              puVar37[0x5e] = uVar34;
              puVar37[0x79] = (int)(uVar34 + iVar13) >> 3;
            }
            uVar34 = puVar37[0x43];
            if (((int)uVar34 < 1) || (uVar34 != uVar17)) {
              if (((int)uVar34 < 0) && (uVar34 == uVar18)) {
                puVar37[0x7e] = uVar34;
              }
            }
            else {
              puVar37[0x7a] = uVar34;
            }
            puVar37[0x82] =
                 (int)(puVar37[0x82] * 0x3f + (int)((puVar37[0x78] - puVar37[0x7c]) * 4) / 10) >> 6;
            puVar37[0x80] =
                 (int)(puVar37[0x80] * 0x3f + (int)((puVar37[0x77] - puVar37[0x7b]) * 4) / 10) >> 6;
            puVar37[0x85] =
                 (int)((int)((puVar37[0x79] - puVar37[0x7d]) * 4) / 10 + puVar37[0x85] * 0x3f) >> 6;
            uVar34 = puVar37[0x7a] - puVar37[0x7e];
            if ((int)puVar37[0x86] < (int)uVar34) {
              puVar37[0x86] = (int)(puVar37[0x86] * 0x3f + uVar34) >> 6;
            }
            else {
              puVar37[0x86] = uVar34;
            }
            puVar37 = puRam200f0ad8;
            if ((char)puRam200f0ad8[0x558] != '\0') {
              *(char *)(puRam200f0ad8 + 0x558) = (char)puRam200f0ad8[0x558] + -1;
            }
            uVar34 = *puVar37;
            if ((199 < uVar34) && (uVar34 == (uVar34 / 0x19) * 0x19)) {
              FUN_0c4bb7e4(puVar37 + 0xfe,(int)puVar37 + 0x155a,(int)puVar37 + 0x1555);
              FUN_0c4bb7e4(puRam200f0ad8 + 0x270,puRam200f0ad8 + 0x557,(int)puRam200f0ad8 + 0x1556);
              FUN_0c4bb7e4(puRam200f0ad8 + 0x3e2,(int)puRam200f0ad8 + 0x155e,
                           (int)puRam200f0ad8 + 0x1557);
              uVar45 = 0;
              for (uVar34 = 0; puVar37 = puRam200f0ad8, uVar34 < 5; uVar34 = uVar34 + 1 & 0xffff) {
                uVar1 = *(ushort *)((int)puRam200f0ad8 + (uVar34 + 0xadd) * 2 + 4);
                *(ushort *)((int)puRam200f0ad8 + (uVar34 + 0xadc) * 2 + 4) = uVar1;
                uVar45 = uVar1 + uVar45 & 0xffff;
              }
              uVar32 = (uint)*(ushort *)((int)puRam200f0ad8 + 0x155e);
              uVar34 = (uint)*(ushort *)((int)puRam200f0ad8 + 0x155a);
              uVar39 = uVar32 + uVar34 >> 1;
              *(short *)((int)puRam200f0ad8 + 0x15c6) = (short)uVar39;
              *(char *)((int)puVar37 + 0x15ca) = (char)((uVar39 + uVar45 & 0xffff) / 6);
              uVar45 = *puVar37;
              if (uVar45 == 200) {
                if (uVar32 < 0x1f) {
                  bVar22 = *(byte *)((int)puVar37 + 0x1557);
                  *(byte *)((int)puVar37 + 0x1553) = bVar22;
                  if (bVar22 < 0x5b) {
                    if (bVar22 < 0x3c) {
                      *(byte *)((int)puVar37 + 0x1553) = bVar22 % 10 + 0x3c;
                    }
                  }
                  else {
                    *(byte *)((int)puVar37 + 0x1553) = bVar22 % 10 + 0x5a;
                  }
                }
                else {
                  *(undefined1 *)((int)puVar37 + 0x1553) = *(undefined1 *)((int)puVar37 + 0x1557);
                }
              }
              else {
                if (uVar32 < 0x29) {
                  if (uVar32 < 0x15) {
                    iVar13 = 1;
                  }
                  else {
                    iVar13 = 2;
                  }
                }
                else {
                  iVar13 = 3;
                }
                bVar22 = *(byte *)((int)puVar37 + 0x1557);
                *(byte *)((int)puVar37 + 0x1553) = bVar22;
                uVar39 = (uint)(byte)puVar37[0x555] + iVar13;
                if (uVar39 < bVar22) {
                  *(char *)((int)puVar37 + 0x1553) = (char)uVar39;
                }
                else {
                  iVar13 = (uint)(byte)puVar37[0x555] - iVar13;
                  if ((int)(uint)bVar22 < iVar13) {
                    *(char *)((int)puVar37 + 0x1553) = (char)iVar13;
                  }
                }
              }
              bVar22 = *(byte *)((int)puVar37 + 0x1553);
              *(byte *)(puVar37 + 0x555) = bVar22;
              uVar39 = puVar37[0x82];
              if (((((int)uVar39 < 1) || (uVar32 = puVar37[0x80], (int)uVar32 < 1)) ||
                  (uVar17 = puVar37[0x7f], (int)uVar17 < 1)) ||
                 ((((int)puVar37[0x81] < 1 || ((int)puVar37[0x85] < 1)) || ((int)puVar37[0x84] < 1))
                 )) {
                puVar37[0x8e] = iRam200aeda4 - 98000;
                puVar37[0x8f] = 50000;
              }
              else {
                puVar37[0x8e] =
                     ((int)(((uVar39 * (uRam200aeda8 / 100)) / uVar32) * uVar17) /
                     (int)puVar37[0x81]) * 100;
                puVar37[0x8f] =
                     (int)(((int)(puVar37[0x85] * 5000) / (int)uVar32) * uVar17) /
                     (int)puVar37[0x84];
              }
              bVar3 = bRam200aeda1;
              uVar32 = (uint)bRam200aeda1;
              uVar17 = (uint)bRam200aeda1;
              if (((uVar17 < uVar34) && (uVar17 < (ushort)puVar37[0x557])) &&
                 ((35000 < (int)puVar37[0x8f] && (0x46 < bVar22)))) {
                *(char *)((int)puVar37 + 0x15d1) = *(char *)((int)puVar37 + 0x15d1) + '\x01';
              }
              else if ((uVar32 + 0x14 < uVar34) && (uVar32 + 0x14 < (uint)(ushort)puVar37[0x557])) {
                *(char *)((int)puVar37 + 0x15d1) = *(char *)((int)puVar37 + 0x15d1) + '\x01';
              }
              if ((uVar45 < 0x259) && (7 < *(byte *)((int)puVar37 + 0x15d1))) {
                *(undefined1 *)((int)puVar37 + 0x15d2) = 1;
              }
              if (uVar45 < 0x1c3) {
                *(short *)(puVar37 + 0x575) = (short)puVar37[0x575] + (short)puVar37[0x557];
              }
              if ((uVar45 == 0x1c2) &&
                 (uVar18 = (ushort)puVar37[0x575] / 0xb,
                 *(short *)((int)puVar37 + 0x15d6) = (short)uVar18, (int)uVar18 < (int)(uVar32 - 10)
                 )) {
                *(undefined1 *)(puVar37 + 0x576) = 1;
              }
              if ((uVar34 < (uint)((int)(uVar32 * 3) >> 2)) ||
                 ((ushort)puVar37[0x557] < (ushort)(bVar3 >> 1))) {
                *(undefined1 *)(puVar37 + 0x558) = 0x28;
                *(char *)((int)puVar37 + 0x1561) = *(char *)((int)puVar37 + 0x1561) + '\x01';
              }
              else if (((iRam200aeda4 + (uRam200aeda8 << 1) / 10) - 0x19258 < puVar37[0x8d]) &&
                      ((int)puVar37[0x8d] < (int)puVar37[0x8e])) {
                if ((uVar45 < 0xc9) ||
                   ((((bVar22 < 0x4c || ((int)puVar37[0x85] < 0x3a99)) ||
                     (29999 < (int)puVar37[0x8f])) || ((int)uVar39 <= (int)puVar37[0x85])))) {
                  if (uRam200aeda8 * 5 >> 1 < puVar37[0x8e]) {
                    *(undefined1 *)(puVar37 + 0x558) = 0x28;
                  }
                }
                else {
                  *(undefined1 *)(puVar37 + 0x558) = 0x28;
                }
              }
              if ((100 < uVar45) && (1 < *(byte *)((int)puVar37 + 0x15c9))) {
                *(undefined1 *)(puVar37 + 0x558) = 0x3c;
              }
              if ((bVar22 < 0x41) && (8000 < (int)puVar37[0x85])) {
                puVar37[0x8c] = puVar37[0x8c] - 6000;
              }
              if (((0x78 < bVar22) && ((int)uVar39 >> 1 < (int)puVar37[0x85])) &&
                 ((int)(puVar37[0x80] * 3) >> 1 < (int)puVar37[0x85])) {
                *(undefined1 *)(puVar37 + 0x558) = 0x28;
              }
              if ((char)puVar37[0x558] == '\0') {
                uVar32 = puVar37[0x8e];
                puVar37[0x8c] = uVar32;
                if (((uVar45 < 0x191) || (24999 < (int)puVar37[0x8f])) || ((int)uVar32 < 34000)) {
                  if (((6000 < (int)uVar39) && ((int)puVar37[0x8f] < 32000)) &&
                     ((5000 < (int)puVar37[0x85] && (33999 < (int)uVar32)))) {
                    puVar37[0x8c] = uVar32 - 0x1194;
                  }
                }
                else {
                  puVar37[0x8c] = uVar32 - 0x5dc;
                  if (((int)puVar37[0x8f] < 8000) && (0x14 < (int)puVar37[0x83])) {
                    puVar37[0x8c] = uVar32 - 0x445c;
                  }
                }
                if (uVar17 < uVar34) {
                  uVar34 = puVar37[0x8c];
                  uVar39 = puVar37[0x8d];
                  if ((int)(uVar39 + 6000) < (int)uVar34) {
                    puVar37[0x8d] = uVar39 + 0x5dc;
                  }
                  else if (((int)(uVar39 + 5999) < (int)uVar34) || (uVar45 < 0x259)) {
                    puVar37[0x8d] = (int)(uVar39 * 3 + uVar34) >> 2;
                  }
                  else {
                    puVar37[0x8d] = (int)(uVar39 * 0xf + uVar34) >> 4;
                  }
                }
                else if ((bVar3 >> 1 < uVar34) &&
                        (uVar34 = puVar37[0x8d],
                        uVar34 < (iRam200aeda4 + uRam200aeda8 / 7) - 0x19258)) {
                  if ((int)(uVar34 + 3000) < (int)puVar37[0x8c]) {
                    puVar37[0x8d] = uVar34 + 500;
                  }
                  else {
                    puVar37[0x8d] = (int)(puVar37[0x8c] + uVar34 * 7) >> 3;
                  }
                }
              }
              uVar34 = (iRam200aeda4 - puVar37[0x8d]) * 0x4000 >> 0x18;
              if (uVar34 < 100) {
                if (uVar34 < 0x44) {
                  uVar34 = 0x44;
                }
              }
              else {
                uVar34 = 99;
              }
              uVar34 = uVar34 - 0x44 & 0xff;
              if (*(char *)((int)puVar37 + 0x15d2) == '\x01') {
                if ((int)puVar37[0x83] < 0x10) {
                  *(undefined1 *)(puVar37 + 1) = *(undefined1 *)(uVar34 + 0x2c7ae9b0);
                }
                else {
                  *(undefined1 *)(puVar37 + 1) = *(undefined1 *)(uVar34 + 0x2c7ae990);
                }
              }
              else if ((int)puVar37[0x83] < 0x10) {
                *(undefined1 *)(puVar37 + 1) = *(undefined1 *)(uVar34 + 0x2c7ae9d0);
              }
              else {
                *(undefined1 *)(puVar37 + 1) = *(undefined1 *)(uVar34 + 0x2c7ae990);
              }
              puVar41 = puRam200f0ad8;
              puVar37 = (uint *)puRam200f0ad8[0x8e];
              puVar36 = (uint *)((uRam200aeda8 * 6) / 5);
              if (((puVar36 < puVar37) && (cRam200ed942 == '\0')) &&
                 (39999 < (int)puRam200f0ad8[0x8d])) {
                puRam200f0ad8[0x8d] = (int)(puRam200f0ad8[0x8d] * 3 + 36000) >> 2;
              }
              if (((char)puVar41[1] == 'c') ||
                 ((((0x1c2 < *puVar41 && ((char)puVar41[1] == 'a')) &&
                   ((char)puVar41[0x558] != '\0')) ||
                  ((cRam200ed942 == '\x01' && (70000 < (int)puVar37)))))) {
                cVar6 = (char)puVar41[0x56e] + '\x01';
                *(char *)(puVar41 + 0x56e) = cVar6;
                if (cVar6 == '\x05') {
                  uVar34 = puVar41[0x88];
                  if ((int)uVar34 < 0) {
                    uVar34 = -uVar34;
                  }
                  puVar37 = (uint *)((longlong)(int)uVar34 * 0x55555556);
                  *(char *)((int)puVar41 + 0x15ba) =
                       (char)uVar34 +
                       ((char)((ulonglong)((longlong)(int)uVar34 * 0x55555556) >> 0x20) -
                       (char)((int)uVar34 >> 0x1f)) * -3 + -1;
                  *(undefined1 *)(puVar41 + 0x56e) = 0;
                }
                *(char *)(puVar41 + 1) = *(char *)((int)puVar41 + 0x15ba) + 'b';
              }
              else if (((((int)puVar37 < 37000) || (34000 < (int)puVar41[0x8d])) ||
                       (*(byte *)((int)puVar41 + 0x1561) < 9)) &&
                      (((puVar37 <= puVar36 || (cRam200ed942 != '\0')) ||
                       (puVar37 = (uint *)puVar41[0x8d], 39999 < (int)puVar37)))) {
                if ((cRam200ed942 == '\x01') && (39999 < (int)puVar41[0x8d])) {
                  uVar34 = puVar41[0x88];
                  if ((int)uVar34 < 0) {
                    uVar34 = -uVar34;
                  }
                  puVar37 = (uint *)(uVar34 * 0x55555556);
                  cVar6 = (char)uVar34 + (char)((int)uVar34 / 3) * -3;
                  *(char *)((int)puVar41 + 0x15ba) = cVar6 + -1;
                  *(char *)(puVar41 + 1) = cVar6 + '^';
                }
                else {
                  *(undefined1 *)(puVar41 + 0x56e) = 0;
                  *(undefined1 *)((int)puVar41 + 0x15ba) = 1;
                }
              }
              else {
                cVar6 = *(char *)((int)puVar41 + 0x15b9) + '\x01';
                *(char *)((int)puVar41 + 0x15b9) = cVar6;
                if (cVar6 == '\x05') {
                  uVar34 = puVar41[0x88];
                  if ((int)uVar34 < 0) {
                    uVar34 = -uVar34;
                  }
                  *(byte *)((int)puVar41 + 0x15bb) = (byte)uVar34 & 1;
                  *(undefined1 *)((int)puVar41 + 0x15b9) = 0;
                }
                *(char *)(puVar41 + 1) = *(char *)((int)puVar41 + 0x15bb) + '_';
                puVar41[0x8d] = 36000;
              }
              puVar41 = puRam200f0ad8;
              uVar34 = *puRam200f0ad8;
              if ((uVar34 == 700) && (cRam200ed942 == '\0')) {
                if ((byte)puRam200f0ad8[1] < 0x5f) {
                  if ((byte)puRam200f0ad8[1] < 0x5a) {
                    puVar37 = (uint *)0x2;
                    *(undefined1 *)(puRam200f0ad8 + 0x574) = 2;
                  }
                }
                else {
                  puVar37 = (uint *)0x1;
                  *(undefined1 *)(puRam200f0ad8 + 0x574) = 1;
                }
              }
              if (700 < uVar34) {
                if (((char)puVar41[0x574] == '\x01') &&
                   (puVar37 = (uint *)(uint)(byte)puVar41[1], puVar37 < (uint *)0x5f)) {
                  *(undefined1 *)(puVar41 + 1) = 0x5f;
                }
                else if (((char)puVar41[0x574] == '\x02') && (0x59 < (byte)puVar41[1])) {
                  *(undefined1 *)(puVar41 + 1) = 0x59;
                }
              }
              if (uVar34 == 400) {
                puVar37 = (uint *)0x2;
                cRam200ed940 = '\x02';
              }
              if (cRam200ed940 == '\x02') {
                if ((uVar34 < 700) || ((byte)puVar41[1] < 0x5d)) {
                  if ((0x225 < uVar34) && (0x5e < (byte)puVar41[1])) {
                    cRam200ed940 = '\x04';
                  }
                }
                else {
                  cRam200ed940 = '\x04';
                }
              }
            }
            *puRam200f0ad8 = *puRam200f0ad8 + 1;
            return puVar37;
          case 1:
          case 3:
          case 5:
            while( true ) {
              *(int *)(iVar14 + 0x9c4) =
                   (int)unaff_r7 - (int)in_r12 * (*(int *)(uVar34 + iVar13 * 4) >> 3);
              *(int *)(uVar34 + ((int)piVar40 + 0x1f1) * 8) =
                   *(int *)(uVar34 + ((int)piVar40 + 0x1f1) * 8) -
                   (int)piVar10 * (*(int *)(uVar34 + (unaff_r5[uVar34] + 0x4be) * 4) >> 3);
              *(int *)(iVar14 + 0xf8c) =
                   *(int *)(iVar14 + 0xf8c) -
                   (int)in_r12 * (*(int *)(uVar34 + (unaff_r5[uVar34] + 0x4be) * 4) >> 3);
              piVar40 = (int *)((int)unaff_r4 + 1U & 0xff);
              if ((int *)0x6d < piVar40) break;
              iVar13 = uVar34 + (int)(piVar40 + 99) * 2;
              uVar45 = (int)piVar40 + *(ushort *)(iVar13 + 4) + 0x1c;
              sVar23 = (short)uVar45;
              *(short *)(iVar13 + 4) = sVar23;
              if (0x3ff < (uVar45 & 0xffff)) {
                *(short *)(uVar34 + (int)(piVar40 + 99) * 2 + 4) = sVar23 + -0x400;
              }
              uVar45 = (uint)*(ushort *)(uVar34 + (int)(piVar40 + 99) * 2 + 4);
              if (uVar45 < 0x300) {
                if (uVar45 < 0x200) {
                  uVar39 = uVar45;
                  if (0xff < uVar45) {
                    uVar39 = uVar45 - 0x100;
                  }
                }
                else {
                  uVar39 = uVar45 - 0x200;
                }
              }
              else {
                uVar39 = uVar45 - 0x300;
              }
              piVar48 = (int *)(uint)*(byte *)(uVar39 + 0x2c7ae9f0);
              piVar10 = (int *)(uint)*(byte *)(0x2c7aeaef - uVar39);
              in_r12 = piVar48;
              if (0xff < uVar45) {
                if (uVar45 < 0x200) {
                  in_r12 = piVar10;
                  piVar10 = (int *)-(int)piVar48;
                }
                else if (uVar45 < 0x300) {
                  in_r12 = (int *)-(int)piVar48;
                  piVar10 = (int *)-(int)piVar10;
                }
                else {
                  in_r12 = (int *)-(int)piVar10;
                  piVar10 = piVar48;
                }
              }
              unaff_r5 = (byte *)0x1558;
              *(int *)(uVar34 + ((int)piVar40 + 0x7f) * 8) =
                   *(int *)(uVar34 + ((int)piVar40 + 0x7f) * 8) -
                   (int)piVar10 * (*(int *)(uVar34 + (*(byte *)(uVar34 + 0x1558) + 0x1da) * 4) >> 3)
              ;
              iVar14 = uVar34 + (int)piVar40 * 8;
              *(int *)(iVar14 + 0x3fc) =
                   *(int *)(iVar14 + 0x3fc) -
                   (int)in_r12 * (*(int *)(uVar34 + (*(byte *)(uVar34 + 0x1558) + 0x1da) * 4) >> 3);
              *(int *)(uVar34 + (int)(piVar40 + 0x4e) * 8) =
                   *(int *)(uVar34 + (int)(piVar40 + 0x4e) * 8) -
                   (int)piVar10 * (*(int *)(uVar34 + (*(byte *)(uVar34 + 0x1558) + 0x34c) * 4) >> 3)
              ;
              unaff_r7 = *(int **)(iVar14 + 0x9c4);
              iVar13 = *(byte *)(uVar34 + 0x1558) + 0x34c;
              unaff_r4 = piVar40;
            }
            if ((uint *)0x19 < puVar37) {
              *(undefined4 *)(uVar34 + (*(byte *)(uVar34 + 0x1558) + 0x1da) * 4) =
                   *(undefined4 *)(uVar34 + 0x58);
              *(undefined4 *)(uVar34 + (*(byte *)(uVar34 + 0x1558) + 0x34c) * 4) =
                   *(undefined4 *)(uVar34 + 0x30);
              puVar37 = *(uint **)(uVar34 + 0x80);
              *(uint **)(uVar34 + (*(byte *)(uVar34 + 0x1558) + 0x4be) * 4) = puVar37;
              bVar22 = *(char *)(uVar34 + 0x1558) + 1;
              *(byte *)(uVar34 + 0x1558) = bVar22;
              if (0x95 < bVar22) {
                *(undefined1 *)(uVar34 + 0x1558) = 0;
              }
            }
            return puVar37;
          }
        }
        goto LAB_0c43cc1e;
      }
      iVar13 = FUN_0c1e8332(unaff_r5,0x2c76f841);
      if (iVar13 != 0) {
        unaff_r6 = unaff_r4[10];
        unaff_r10 = unaff_r6;
        if (unaff_r6 != 0) {
          pbVar46 = unaff_r5 + 7;
          uVar34 = 0;
          while ((unaff_r8 != uVar34 && (pbVar46 = pbVar46 + 1, *pbVar46 != 0))) {
            uVar34 = uVar34 + 1;
          }
          if (uVar34 - 1 < 0x4f) {
            uVar45 = uVar34 + 1;
            iVar13 = FUN_0c1e8a76(uVar45);
            if (iVar13 == 0) {
              pcVar15 = (char *)0x0;
            }
            else {
              watch_breath(iVar13,unaff_r7[10],uVar34);
              iVar14 = 0;
              if (uVar45 <= unaff_r8) {
                iVar14 = unaff_r8 - uVar45;
              }
              *(undefined1 *)(iVar13 + uVar34) = 0;
              pcVar15 = (char *)FUN_0c1e8a76(iVar14 + 1);
              if (pcVar15 != (char *)0x0) {
                watch_breath(pcVar15,unaff_r7[10] + uVar45,iVar14);
                pcVar15[iVar14] = '\0';
                pcVar8 = pcVar15;
                do {
                  pcVar25 = pcVar8;
                  pcVar8 = pcVar25 + 1;
                } while (*pcVar25 != '\0');
                unaff_r6 = ResultType_ERROR_AUTH
                                     (unaff_r7 + 0x8c,iVar13,pcVar15,(int)pcVar25 - (int)pcVar15);
                goto LAB_0c43ceb6;
              }
            }
            unaff_r6 = 0x53;
          }
          else {
            pcVar15 = (char *)0x0;
            unaff_r6 = 0x59;
            iVar13 = 0;
          }
LAB_0c43ceb6:
          FUN_0c1e8abc(iVar13);
LAB_0c43cebe:
          FUN_0c1e8abc(pcVar15);
          unaff_r4[0x5f] = unaff_r6;
          unaff_r10 = unaff_r6;
joined_r0x0c43cfa8:
          if (unaff_r6 != 0) goto LAB_0c43c99c;
        }
        goto LAB_0c43cc1e;
      }
      iVar13 = FUN_0c1e8332(unaff_r5,0x2c76f846);
      if (iVar13 != 0) {
        unaff_r10 = 0;
        if (unaff_r4[10] != 0) {
          iVar13 = unaff_r4[1];
          iVar14 = unaff_r4[2];
          iVar42 = unaff_r4[3];
          unaff_r7[0x55] = *unaff_r4;
          unaff_r7[0x56] = iVar13;
          unaff_r7[0x57] = iVar14;
          unaff_r7[0x58] = iVar42;
          in_r12 = unaff_r7 + 0x59;
          iVar13 = unaff_r4[5];
          *in_r12 = unaff_r4[4];
          unaff_r7[0x5a] = iVar13;
          unaff_r7[0x45] = 0;
          unaff_r7[0x4d] = 0;
          pbVar46 = unaff_r5 + 7;
          uVar34 = 0;
          while ((unaff_r8 != uVar34 && (pbVar46 = pbVar46 + 1, *pbVar46 != 0))) {
            uVar34 = uVar34 + 1;
          }
          unaff_r7[2] = uVar34 + 2;
          if (uVar34 + 2 < unaff_r8) {
            if (uVar34 - 1 < 0x4f) {
              iVar13 = FUN_0c1e8a76(uVar34 + 1);
              if (iVar13 == 0) {
                unaff_r6 = 0x53;
              }
              else {
                watch_breath(iVar13,unaff_r7[10],uVar34);
                iVar14 = unaff_r7[10];
                *(undefined1 *)(iVar13 + uVar34) = 0;
                if (*(char *)(iVar14 + uVar34 + 1) == '\0') {
                  unaff_r7[0x57] = unaff_r4[0xc];
                  _uStack00000000 = (uint *)(unaff_r8 - unaff_r7[2]);
                  unaff_r6 = FUN_0c1eea28(unaff_r7 + 0x45,unaff_r7 + 0x4d,0,
                                          unaff_r7[2] + unaff_r7[10]);
                  if (unaff_r6 == 0) {
                    unaff_r6 = ResultType_ERROR_AUTH
                                         (unaff_r7 + 0x8c,iVar13,unaff_r7[0x45],unaff_r7[0x4d]);
                  }
                  else if ((uint)unaff_r7[0x57] < (uint)unaff_r7[0x4d]) {
                    unaff_r6 = 0x70;
                  }
                }
                else {
                  unaff_r6 = 0x48;
                }
              }
            }
            else {
              iVar13 = 0;
              unaff_r6 = 0x59;
            }
          }
          else {
            iVar13 = 0;
            unaff_r6 = 0x4b;
          }
          FUN_0c1e8abc(iVar13);
          FUN_0c1e8abc(unaff_r7[0x45]);
          unaff_r4[0x5f] = unaff_r6;
          goto joined_r0x0c43cfa8;
        }
        unaff_r6 = 0;
        goto LAB_0c43cc1e;
      }
      iVar13 = FUN_0c1e8332(unaff_r5,0x2c76f84b);
      if (iVar13 != 0) {
        unaff_r6 = unaff_r4[10];
        unaff_r10 = unaff_r6;
        if (unaff_r6 != 0) {
          iVar13 = unaff_r4[1];
          iVar14 = unaff_r4[2];
          iVar42 = unaff_r4[3];
          unaff_r7[0x55] = *unaff_r4;
          unaff_r7[0x56] = iVar13;
          unaff_r7[0x57] = iVar14;
          unaff_r7[0x58] = iVar42;
          in_r12 = unaff_r7 + 0x59;
          iVar13 = unaff_r4[5];
          *in_r12 = unaff_r4[4];
          unaff_r7[0x5a] = iVar13;
          if (unaff_r8 < 5) {
            unaff_r6 = 0x1e;
            pcVar15 = (char *)0x0;
            iVar13 = 0;
            iVar14 = 0;
          }
          else {
            pbVar46 = unaff_r5 + 7;
            uVar34 = 0;
            do {
              pbVar46 = pbVar46 + 1;
              if (*pbVar46 == 0) break;
              uVar34 = uVar34 + 1;
            } while (unaff_r8 != uVar34);
            unaff_r7[2] = uVar34 + 3;
            if (uVar34 + 3 < unaff_r8) {
              if (uVar34 - 1 < 0x4f) {
                iVar13 = FUN_0c1e8a76(uVar34 + 1);
                if (iVar13 == 0) {
                  pcVar15 = (char *)0x0;
                  iVar14 = 0;
                }
                else {
                  watch_breath(iVar13,unaff_r7[10],uVar34);
                  iVar14 = unaff_r7[10];
                  *(undefined1 *)(iVar13 + uVar34) = 0;
                  if (*(char *)(iVar14 + uVar34 + 2) != '\0') {
                    pcVar15 = (char *)0x0;
                    iVar14 = 0;
                    unaff_r6 = 0x48;
                    goto LAB_0c43d14a;
                  }
                  pbVar46 = unaff_r5 + uVar34 + 10;
                  iVar14 = 0;
                  do {
                    iVar42 = iVar14;
                    iVar14 = iVar42 + 1;
                    if (iVar14 == (unaff_r8 - 2) - uVar34) break;
                    pbVar46 = pbVar46 + 1;
                    in_r12 = (int *)(uint)*pbVar46;
                  } while (in_r12 != (int *)0x0);
                  *unaff_r7 = iVar42;
                  unaff_r7[1] = (uint)*(byte *)(unaff_r7[10] + uVar34 + 1);
                  iVar14 = FUN_0c1e8a76();
                  if (iVar14 == 0) {
                    pcVar15 = (char *)0x0;
                  }
                  else {
                    watch_breath(iVar14,unaff_r7[2] + unaff_r7[10],*unaff_r7);
                    iVar42 = *unaff_r7;
                    *(undefined1 *)(iVar14 + iVar42) = 0;
                    unaff_r7[2] = iVar42 + uVar34 + 4;
                    iVar42 = 0;
                    for (uVar34 = unaff_r7[2];
                        (uVar34 < unaff_r8 && (*(char *)(unaff_r7[10] + uVar34) != '\0'));
                        uVar34 = uVar34 + 1) {
                      iVar42 = iVar42 + 1;
                    }
                    *unaff_r7 = iVar42;
                    pcVar15 = (char *)FUN_0c1e8a76();
                    if (pcVar15 != (char *)0x0) {
                      watch_breath(pcVar15,unaff_r7[10] + unaff_r7[2],*unaff_r7);
                      iVar42 = *unaff_r7;
                      pcVar15[iVar42] = '\0';
                      uVar34 = unaff_r7[2] + 1 + iVar42;
                      piVar10 = (int *)0x0;
                      if (uVar34 <= unaff_r8) {
                        piVar10 = (int *)(unaff_r8 - uVar34);
                      }
                      _uStack00000000 = (uint *)(uVar34 + unaff_r7[10]);
                      if (unaff_r7[1] == 0) {
                        unaff_r6 = FUN_0c1ee968(unaff_r7 + 0x8c,iVar13,iVar14,pcVar15);
                      }
                      else {
                        unaff_r7[0x57] = unaff_r4[0xc];
                        unaff_r7[0x45] = 0;
                        unaff_r7[0x4d] = 0;
                        unaff_r6 = FUN_0c1eea28(unaff_r7 + 0x45,unaff_r7 + 0x4d);
                        if (unaff_r6 == 0) {
                          _uStack00000000 = (uint *)unaff_r7[0x45];
                          unaff_r6 = FUN_0c1ee968(unaff_r7 + 0x8c,iVar13,iVar14,pcVar15);
                        }
                        else {
                          _uStack00000000 = (uint *)piVar10;
                          if ((uint)unaff_r7[0x57] < (uint)unaff_r7[0x4d]) {
                            unaff_r6 = 0x70;
                          }
                        }
                        FUN_0c1e8abc(unaff_r7[0x45]);
                      }
                      goto LAB_0c43d14a;
                    }
                  }
                }
                unaff_r6 = 0x53;
              }
              else {
                pcVar15 = (char *)0x0;
                unaff_r6 = 0x59;
                iVar14 = 0;
                iVar13 = 0;
              }
            }
            else {
              pcVar15 = (char *)0x0;
              unaff_r6 = 0x4b;
              iVar14 = 0;
              iVar13 = 0;
            }
          }
LAB_0c43d14a:
          FUN_0c1e8abc(iVar13);
          FUN_0c1e8abc(iVar14);
          goto LAB_0c43cebe;
        }
        goto LAB_0c43cc1e;
      }
      iVar13 = FUN_0c1e8332(unaff_r5,0x2c76f850);
      unaff_r10 = 0;
      if (iVar13 != 0) goto code_r0x0c43d1d0;
      iVar13 = FUN_0c1e8332(unaff_r5,0x2c76f855);
      if (iVar13 != 0) {
        if (unaff_r8 != 9) {
          iVar13 = 0x4a;
          goto LAB_0c43c998;
        }
        bVar22 = unaff_r5[8];
        unaff_r4[0x44] = 1;
        unaff_r4[0x45] =
             (uint)unaff_r5[0xb] +
             ((uint)unaff_r5[10] + ((uint)unaff_r5[9] + (uint)bVar22 * 0x100) * 0x100) * 0x100;
        unaff_r4[0x46] =
             (uint)unaff_r5[0xf] +
             ((uint)unaff_r5[0xe] + ((uint)unaff_r5[0xd] + (uint)unaff_r5[0xc] * 0x100) * 0x100) *
             0x100;
        unaff_r4[0x47] = (uint)unaff_r5[0x10];
LAB_0c43d25c:
        unaff_r4[0x5f] = 0;
        unaff_r10 = 0;
        goto LAB_0c43cc1e;
      }
      iVar13 = FUN_0c1e8332(unaff_r5,0x2c76f85a);
      if (iVar13 == 0) {
        iVar13 = FUN_0c1e8332(unaff_r5,0x2c76f85f);
        if (iVar13 != 0) {
          if (unaff_r8 == 0x20) {
            bVar22 = unaff_r5[8];
            unaff_r4[0x4a] = 1;
            unaff_r4[0x4b] =
                 (uint)unaff_r5[0xb] +
                 ((uint)unaff_r5[10] + ((uint)unaff_r5[9] + (uint)bVar22 * 0x100) * 0x100) * 0x100;
            unaff_r4[0x4c] =
                 (uint)unaff_r5[0xf] +
                 ((uint)unaff_r5[0xe] + ((uint)unaff_r5[0xd] + (uint)unaff_r5[0xc] * 0x100) * 0x100)
                 * 0x100;
            unaff_r4[0x4d] =
                 (uint)unaff_r5[0x13] +
                 ((uint)unaff_r5[0x12] +
                 ((uint)unaff_r5[0x11] + (uint)unaff_r5[0x10] * 0x100) * 0x100) * 0x100;
            unaff_r4[0x4e] =
                 (uint)unaff_r5[0x17] +
                 ((uint)unaff_r5[0x16] +
                 ((uint)unaff_r5[0x15] + (uint)unaff_r5[0x14] * 0x100) * 0x100) * 0x100;
            unaff_r4[0x4f] =
                 (uint)unaff_r5[0x1b] +
                 ((uint)unaff_r5[0x1a] +
                 ((uint)unaff_r5[0x19] + (uint)unaff_r5[0x18] * 0x100) * 0x100) * 0x100;
            unaff_r4[0x50] =
                 (uint)unaff_r5[0x1f] +
                 ((uint)unaff_r5[0x1e] +
                 ((uint)unaff_r5[0x1d] + (uint)unaff_r5[0x1c] * 0x100) * 0x100) * 0x100;
            unaff_r4[0x51] =
                 (uint)unaff_r5[0x23] +
                 ((uint)unaff_r5[0x22] +
                 ((uint)unaff_r5[0x21] + (uint)unaff_r5[0x20] * 0x100) * 0x100) * 0x100;
            unaff_r4[0x52] =
                 (uint)unaff_r5[0x27] +
                 ((uint)unaff_r5[0x26] +
                 ((uint)unaff_r5[0x25] + (uint)unaff_r5[0x24] * 0x100) * 0x100) * 0x100;
            goto LAB_0c43d25c;
          }
          iVar13 = 0x61;
          goto LAB_0c43c998;
        }
        iVar13 = FUN_0c1e8332(unaff_r5,0x2c76f864);
        if (iVar13 != 0) {
          if (unaff_r8 == 1) {
            unaff_r4[0x53] = 1;
            unaff_r4[0x54] = (uint)unaff_r5[8];
            goto LAB_0c43cd8c;
          }
          iVar13 = 0x62;
          goto LAB_0c43c998;
        }
        iVar13 = FUN_0c1e8332(unaff_r5,0x2c76f869);
        if (iVar13 == 0) {
          if ((unaff_r4[7] == 0) && (-1 < (int)((uint)unaff_r5[4] << 0x1a))) {
            iVar13 = 0x45;
            goto LAB_0c43c998;
          }
          if (unaff_r4[0xb] != 0) {
            iVar13 = unaff_r7[4];
            uVar45 = unaff_r4[iVar13 + 0x5b];
            if (CARRY4(uVar34,uVar45)) {
              iVar13 = 0x4d;
              goto LAB_0c43c998;
            }
            iVar14 = unaff_r4[iVar13 + 0x58];
            unaff_r7[2] = uVar34 + uVar45;
            iVar14 = FUN_0c1e8a84(iVar14);
            iVar42 = unaff_r7[2];
            if (iVar14 == 0) goto LAB_0c43cc68;
            unaff_r4[iVar13 + 0x58] = iVar14;
            unaff_r4[iVar13 + 0x5b] = iVar42;
            pbVar46 = unaff_r5 + -1;
            pbVar11 = (byte *)(iVar14 + uVar45);
            do {
              pbVar46 = pbVar46 + 1;
              *pbVar11 = *pbVar46;
              pbVar11 = pbVar11 + 1;
            } while (unaff_r5 + unaff_r8 + 0xb != pbVar46);
            unaff_r4[0x5f] = 0;
          }
          unaff_r6 = 1;
          unaff_r10 = 0;
        }
        else {
          iVar13 = unaff_r4[1];
          iVar14 = unaff_r4[2];
          iVar42 = unaff_r4[3];
          unaff_r7[0x55] = *unaff_r4;
          unaff_r7[0x56] = iVar13;
          unaff_r7[0x57] = iVar14;
          unaff_r7[0x58] = iVar42;
          in_r12 = unaff_r7 + 0x59;
          iVar13 = unaff_r4[5];
          unaff_r4[0x55] = 1;
          iVar14 = unaff_r4[0x56];
          *in_r12 = unaff_r4[4];
          unaff_r7[0x5a] = iVar13;
          unaff_r7[0x4d] = 0;
          if (iVar14 != 0) {
            FUN_0c1e8e18(unaff_r7 + 0xbc);
            FUN_0c1e8abc(unaff_r4[0x57]);
            unaff_r4[0x57] = 0;
            unaff_r4[0x58] = 0;
            unaff_r4[0x55] = 0;
          }
          pbVar11 = unaff_r5 + 7;
          uVar34 = 0;
          pbVar46 = pbVar11;
          while ((unaff_r8 != uVar34 && (pbVar46 = pbVar46 + 1, *pbVar46 != 0))) {
            uVar34 = uVar34 + 1;
          }
          uVar45 = uVar34 + 2;
          if (unaff_r8 <= uVar45) {
            iVar13 = 0x4b;
            goto LAB_0c43c998;
          }
          if (0x4e < uVar34 - 1) {
            iVar13 = 0x59;
            goto LAB_0c43c998;
          }
          unaff_r7[2] = uVar34 + 1;
          iVar13 = FUN_0c1e8a76(uVar34 + 1);
          unaff_r4[0x56] = iVar13;
          if (iVar13 == 0) {
LAB_0c43cc68:
            iVar13 = 0x53;
            goto LAB_0c43c998;
          }
          iVar14 = unaff_r7[2];
          *(undefined1 *)(iVar13 + uVar34) = 0;
          uVar39 = 0;
          do {
            pbVar11 = pbVar11 + 1;
            *(byte *)(unaff_r4[0x56] + uVar39) = *pbVar11;
            uVar39 = uVar39 + 1;
          } while (uVar34 != uVar39);
          if (*(char *)(unaff_r7[10] + iVar14) != '\0') {
            iVar13 = 0x48;
            goto LAB_0c43c998;
          }
          unaff_r7[0x57] = unaff_r4[0xd];
          _uStack00000000 = (uint *)(unaff_r8 - uVar45);
          iVar13 = FUN_0c1eea28(unaff_r7 + 0xbd,unaff_r7 + 0x4d,0,unaff_r7[10] + uVar45);
          if ((iVar13 != 0) && ((uint)unaff_r7[0x57] < (uint)unaff_r7[0x4d])) {
            iVar13 = 0x71;
          }
          iVar14 = unaff_r7[0x4d];
          unaff_r4[0x58] = iVar14;
          if (iVar13 != 0) {
            unaff_r4[0x5f] = iVar13;
            goto LAB_0c43c99c;
          }
          if (iVar14 == 0) {
            iVar13 = 100;
            goto LAB_0c43c998;
          }
          unaff_r4[0x5f] = 0;
          unaff_r6 = 0;
          unaff_r10 = 0;
        }
        goto LAB_0c43cc1e;
      }
      if (unaff_r8 != 4) {
        iVar13 = 0x60;
        goto LAB_0c43c998;
      }
      bVar22 = unaff_r5[8];
      unaff_r4[0x48] = 1;
      unaff_r4[0x49] =
           (uint)unaff_r5[0xb] +
           ((uint)unaff_r5[10] + ((uint)unaff_r5[9] + (uint)bVar22 * 0x100) * 0x100) * 0x100;
      unaff_r10 = 0;
    } while( true );
  }
  iVar13 = 0x49;
LAB_0c43c998:
  unaff_r4[0x5f] = iVar13;
LAB_0c43c99c:
  if (unaff_r7[0xc5] == 0) {
    if (((char)unaff_r7[0x8f] == '\x03') && (unaff_r7[0x91] == 0)) {
      iVar13 = 0x6a;
    }
    else {
      iVar13 = FUN_0c1e83ce(unaff_r7 + 0x8f);
      if (unaff_r7[0x8e] == 0) {
        unaff_r5 = (byte *)FUN_0c1e8404(*(undefined4 *)unaff_r7[9],*(undefined4 *)unaff_r7[8]);
      }
      else {
        uVar34 = *(uint *)unaff_r7[9];
        uVar45 = *(uint *)unaff_r7[8];
        unaff_r7[10] = uVar45 + 7 >> 3;
        unaff_r7[0xb] = iVar13;
        iVar13 = FUN_0c1e8404(uVar34 + 7 >> 3);
        iVar14 = unaff_r7[0xb];
        if (4 < uVar34) {
          iVar42 = FUN_0c1e8404(uVar34 + 3 >> 3,unaff_r7[10]);
          iVar14 = unaff_r7[0xb];
          iVar13 = iVar13 + iVar42;
        }
        unaff_r7[0xb] = iVar14;
        iVar14 = FUN_0c1e8404(uVar34 + 3 >> 2,uVar45 + 3 >> 3);
        iVar42 = unaff_r7[0xb];
        iVar13 = iVar13 + iVar14;
        if (2 < uVar34) {
          iVar14 = FUN_0c1e8404(uVar34 + 1 >> 2,uVar45 + 3 >> 2);
          iVar42 = unaff_r7[0xb];
          iVar13 = iVar13 + iVar14;
        }
        unaff_r7[0xb] = iVar42;
        iVar14 = FUN_0c1e8404(uVar34 + 1 >> 1,uVar45 + 1 >> 2);
        iVar42 = unaff_r7[0xb];
        iVar13 = iVar13 + iVar14;
        if (1 < uVar34) {
          iVar14 = FUN_0c1e8404(uVar34 >> 1,uVar45 + 1 >> 1,iVar42);
          iVar42 = unaff_r7[0xb];
          iVar13 = iVar13 + iVar14;
        }
        iVar14 = FUN_0c1e8404(uVar34,uVar45 >> 1,iVar42);
        unaff_r5 = (byte *)(iVar13 + iVar14);
      }
      _uStack00000000 = (uint *)unaff_r7[5];
      iVar13 = FUN_0c1eea28(unaff_r7 + 0xd,unaff_r7 + 0xe,unaff_r5,unaff_r7[6]);
      unaff_r7[0xc5] = iVar13;
      if ((iVar13 != 0) || (unaff_r5 == (byte *)unaff_r7[0xe])) goto LAB_0c43c9bc;
      iVar13 = 0x5b;
    }
    unaff_r7[0xc5] = iVar13;
  }
LAB_0c43c9bc:
  FUN_0c1e8abc(unaff_r7[6]);
  if (unaff_r7[0xc5] == 0) {
    iVar13 = FUN_0c1e83e0(*(undefined4 *)unaff_r7[9],*(undefined4 *)unaff_r7[8],unaff_r7 + 0x8f);
    unaff_r7[3] = iVar13;
    iVar13 = FUN_0c1e8a76();
    *(int *)unaff_r7[7] = iVar13;
    if (iVar13 == 0) {
      unaff_r7[0xc5] = 0x53;
    }
  }
  if (unaff_r7[0xc5] == 0) {
    func_0x0c4349c0(*(undefined4 *)unaff_r7[7],0,unaff_r7[3]);
    piVar10 = (int *)FUN_0c1e83ce(unaff_r7 + 0x8f);
    if (piVar10 == (int *)0x0) {
      unaff_r7[0xb] = 0x1f;
    }
    else {
      unaff_r5 = (byte *)unaff_r7[0xd];
      iVar13 = *(int *)unaff_r7[7];
      iVar14 = *(int *)unaff_r7[9];
      piVar40 = *(int **)unaff_r7[8];
      _uStack00000000 = (uint *)piVar10;
      if (unaff_r7[0x8e] == 0) {
        if (piVar10 < (int *)0x8) {
          iVar42 = (int)piVar10 * iVar14;
          uVar34 = iVar42 + 7U & 0xfffffff8;
          if (iVar42 - uVar34 != 0) {
            iVar14 = FUN_0c1e85b8(unaff_r5,unaff_r5,iVar14,piVar40);
            unaff_r7[0xb] = iVar14;
            if (iVar14 == 0) {
              FUN_0c1e89dc(iVar13,unaff_r5,iVar42,uVar34);
              _uStack00000000 = (uint *)piVar40;
            }
            goto LAB_0c43ca6a;
          }
        }
        iVar13 = FUN_0c1e85b8(iVar13,unaff_r5,iVar14,piVar40);
        unaff_r7[0xb] = iVar13;
      }
      else {
        in_stack_00000008 = piVar40;
        in_stack_0000000c = piVar10;
        FUN_0c1e84bc(unaff_r7 + 0x11,unaff_r7 + 0x18,unaff_r7 + 0x2d,unaff_r7 + 0x35);
        unaff_r7[10] = (int)(unaff_r7 + 0x35);
        iVar42 = 0;
        do {
          iVar20 = (unaff_r7 + 0x2d)[iVar42];
          iVar30 = *(int *)unaff_r7[10];
          unaff_r7[10] = (int)((int *)unaff_r7[10] + 1);
          iVar26 = unaff_r7[iVar42 + 0x11];
          unaff_r7[5] = unaff_r7[iVar42 + 0x18];
          unaff_r7[6] = iVar26;
          iVar20 = FUN_0c1e85b8(unaff_r5 + iVar30,unaff_r5 + iVar20);
          unaff_r7[0xb] = iVar20;
          if (iVar20 != 0) goto LAB_0c43ca6a;
          if (piVar10 < (int *)0x8) {
            FUN_0c1e89dc(unaff_r5 + unaff_r7[iVar42 + 0x3d],unaff_r5 + iVar30,
                         (int)piVar10 * unaff_r7[6],(int)piVar10 * unaff_r7[6] + 7U & 0xfffffff8);
          }
          iVar42 = iVar42 + 1;
        } while (iVar42 != 7);
        _uStack00000000 = (uint *)(unaff_r7 + 0x55);
        in_stack_00000008 = piVar40;
        in_stack_0000000c = piVar10;
        FUN_0c1e84bc(unaff_r7 + 0x1f,unaff_r7 + 0x26,unaff_r7 + 0x45,unaff_r7 + 0x4d);
        if (piVar10 < (int *)0x8) {
          iVar42 = 0;
          unaff_r7[4] = (int)piVar10 * iVar14;
          do {
            iVar14 = unaff_r7[iVar42 + 0x1f];
            unaff_r7[6] = iVar14;
            unaff_r7[5] = (int)piVar10 * iVar14;
            iVar14 = 0;
            iVar20 = iVar42 * 4;
            unaff_r7[3] = iVar42 * 4 + 0x2c688bb8;
            for (uVar34 = 0; uVar34 < (uint)unaff_r7[iVar42 + 0x26]; uVar34 = uVar34 + 1) {
              iVar26 = 0;
              for (iVar30 = 0; unaff_r7[6] != iVar30; iVar30 = iVar30 + 1) {
                unaff_r7[0x10] = iVar14 + unaff_r7[iVar42 + 0x55] * 8 + iVar26;
                unaff_r7[0xf] =
                     unaff_r7[4] * (*(int *)unaff_r7[3] * uVar34 + *(int *)(iVar20 + 0x2c688bf0)) +
                     (int)piVar10 *
                     (*(int *)(iVar20 + 0x2c688b9c) * iVar30 + *(int *)(iVar20 + 0x2c688bd4));
                unaff_r7[10] = 0;
                do {
                  unaff_r7[2] = iVar14;
                  uVar12 = FUN_0c1e82c4(unaff_r7 + 0x10,unaff_r5);
                  FUN_0c1e8308(unaff_r7 + 0xf,iVar13,uVar12);
                  iVar35 = unaff_r7[10];
                  unaff_r7[10] = iVar35 + 1;
                  iVar14 = unaff_r7[2];
                } while (piVar10 != (int *)(iVar35 + 1));
                iVar26 = iVar26 + (int)piVar10;
              }
              iVar14 = iVar14 + unaff_r7[5];
            }
            iVar42 = iVar42 + 1;
          } while (iVar42 != 7);
        }
        else {
          iVar42 = 0;
          uVar34 = (uint)piVar10 >> 3;
          unaff_r7[6] = (int)(unaff_r7 + 0x26);
          do {
            unaff_r7[5] = *(int *)unaff_r7[6];
            unaff_r7[6] = (int)((int *)unaff_r7[6] + 1);
            unaff_r7[4] = iVar42 << 2;
            unaff_r7[3] = iVar42 * 4 + 0x2c688bb8;
            unaff_r7[2] = iVar42 * 4 + 0x2c688bf0;
            unaff_r7[1] = iVar42 * 4 + 0x2c688bd4;
            for (iVar20 = 0; iVar20 != unaff_r7[5]; iVar20 = iVar20 + 1) {
              iVar26 = (unaff_r7 + 0x1f)[iVar42];
              unaff_r7[10] = iVar26;
              iVar30 = unaff_r7[4];
              iVar26 = iVar20 * iVar26 * uVar34;
              for (iVar35 = 0; unaff_r7[10] != iVar35; iVar35 = iVar35 + 1) {
                iVar31 = unaff_r7[iVar42 + 0x55];
                pbVar46 = (byte *)(uVar34 * (*(int *)(iVar30 + 0x2c688b9c) * iVar35 +
                                            iVar14 * (*(int *)unaff_r7[3] * iVar20 +
                                                     *(int *)unaff_r7[2]) + *(int *)unaff_r7[1]) +
                                  iVar13);
                pbVar11 = unaff_r5 + iVar26 + iVar31;
                do {
                  pbVar43 = pbVar11 + 1;
                  in_r12 = (int *)(uint)*pbVar11;
                  *pbVar46 = *pbVar11;
                  pbVar46 = pbVar46 + 1;
                  pbVar11 = pbVar43;
                } while (pbVar43 != unaff_r5 + iVar26 + iVar31 + uVar34);
                iVar26 = iVar26 + uVar34;
              }
            }
            iVar42 = iVar42 + 1;
          } while (iVar42 != 7);
        }
      }
    }
LAB_0c43ca6a:
    unaff_r7[0xc5] = unaff_r7[0xb];
  }
  FUN_0c1e8abc(unaff_r7[0xd]);
  unaff_r7[10] = unaff_r7[0xc5];
  if (unaff_r7[0xc5] != 0) goto LAB_0c43d8cc;
  if (unaff_r7[0x6f] == 0) {
    FUN_0c1e9164(unaff_r7 + 0x84);
    watch_breath(unaff_r7 + 0x84,unaff_r7 + 0x8f,0x20);
    iVar13 = unaff_r7[0x91];
    if (iVar13 != 0) {
      iVar13 = FUN_0c1e8a76(0x400);
      unaff_r7[0x86] = iVar13;
      if ((iVar13 == 0) && (unaff_r7[0x92] != 0)) {
        iVar13 = 0x53;
        unaff_r7[0xc5] = 0x53;
        goto LAB_0c43d8ca;
      }
      watch_breath(iVar13,unaff_r7[0x91],unaff_r7[0x92] << 2);
      iVar13 = 0;
    }
    unaff_r7[0xc5] = iVar13;
LAB_0c43d900:
    iVar13 = unaff_r7[0xc5];
  }
  else {
    iVar13 = FUN_0c1e8370(unaff_r7 + 0x84,unaff_r7 + 0x8f);
    if (iVar13 != 0) goto LAB_0c43d900;
    if (((*(byte *)(unaff_r7 + 0x84) & 0xfb) == 2) || (unaff_r7[0x85] == 8)) {
      pbVar46 = *(byte **)unaff_r7[7];
      FUN_0c1e83e0(*(undefined4 *)unaff_r7[9],*(undefined4 *)unaff_r7[8],unaff_r7 + 0x84);
      pbVar11 = (byte *)FUN_0c1e8a76();
      *(byte **)unaff_r7[7] = pbVar11;
      if (pbVar11 == (byte *)0x0) {
        iVar13 = 0x53;
LAB_0c43e416:
        unaff_r7[10] = iVar13;
      }
      else {
        puVar37 = (uint *)(uint)*(byte *)(unaff_r7 + 0x8f);
        pbVar43 = *(byte **)unaff_r7[9];
        iVar13 = *(int *)unaff_r7[8];
        if ((puVar37 == (uint *)0x3) && (unaff_r7[0x91] == 0)) {
          iVar13 = 0x6b;
          goto LAB_0c43e416;
        }
        puVar49 = (undefined4 *)0xc43cb09;
        iVar14 = FUN_0c1e8370(unaff_r7 + 0x84,unaff_r7 + 0x8f);
        if (iVar14 == 0) {
          uVar34 = unaff_r7[0x85];
          lVar53 = (ulonglong)uVar34 << 0x20;
          if ((char)unaff_r7[0x84] == '\x03') {
            unaff_r5 = (byte *)unaff_r7[0x86];
            uVar39 = unaff_r7[0x87];
            uVar45 = 1 << (uVar34 & 0xff);
            if (uVar39 == 0) {
              unaff_r5 = (byte *)unaff_r7[0x91];
              uVar39 = unaff_r7[0x92];
              if ((puVar37 == (uint *)0x3) && (unaff_r7[0x90] == uVar34)) {
                uVar12 = FUN_0c1e83e0(pbVar43,iVar13,unaff_r7 + 0x8f);
                watch_breath(pbVar11,pbVar46,uVar12);
                unaff_r7[10] = 0;
                goto LAB_0c43cb26;
              }
            }
            if (uVar39 <= uVar45) {
              uVar45 = uVar39;
            }
            unaff_r7[9] = uVar45;
            puVar49 = (undefined4 *)0xc43d9c7;
            lVar53 = func_0x0c4349c0(unaff_r7 + 0x55,0,0x40);
            unaff_r7[0x65] = -1;
            unaff_r7[0xb] = 0;
            while (uVar12 = (undefined4)lVar53, unaff_r7[9] != unaff_r7[0xb]) {
              uVar34 = 0;
              piVar10 = unaff_r7 + 0x55;
              unaff_r7[8] = (uint)*unaff_r5;
              unaff_r7[7] = (uint)unaff_r5[1];
              unaff_r7[6] = (uint)unaff_r5[2];
              unaff_r7[5] = (uint)unaff_r5[3];
              do {
                puVar37 = (uint *)((unaff_r7[5] >> (uVar34 & 0xff) & 1U) +
                                  ((unaff_r7[6] >> (uVar34 & 0xff) & 1U) +
                                  ((unaff_r7[7] >> (uVar34 & 0xff) & 1U) +
                                  (unaff_r7[8] >> (uVar34 & 0xff) & 1U) * 2) * 2) * 2);
                lVar53 = CONCAT44(piVar10[(int)puVar37],uVar12);
                if (piVar10[(int)puVar37] == 0) {
                  unaff_r7[3] = 0;
                  iVar14 = FUN_0c1e8a76(0x44);
                  piVar10[(int)puVar37] = iVar14;
                  unaff_r7[4] = iVar14;
                  if (iVar14 == 0) {
                    unaff_r7[10] = 0x53;
                    goto LAB_0c43d94e;
                  }
                  puVar49 = (undefined4 *)0xc43da41;
                  lVar53 = func_0x0c4349c0(iVar14,unaff_r7[3],0x40);
                  *(undefined4 *)(unaff_r7[4] + 0x40) = 0xffffffff;
                }
                uVar12 = (undefined4)lVar53;
                uVar34 = uVar34 + 1;
                piVar10 = (int *)piVar10[(int)puVar37];
              } while (uVar34 != 8);
              iVar14 = unaff_r7[0xb];
              unaff_r5 = unaff_r5 + 4;
              piVar10[0x10] = iVar14;
              unaff_r7[0xb] = iVar14 + 1;
            }
          }
          iVar42 = in_stack_00000024;
          uVar7 = uRam2c7aeb70;
          uVar12 = uRam2c7aeb6c;
          iVar14 = (int)lVar53;
          puVar36 = (uint *)unaff_r7[0x90];
          puVar41 = (uint *)(iVar13 * (int)pbVar43);
          if ((puVar36 == (uint *)0x10) && (unaff_r7[0x85] == 0x10)) {
            unaff_r7[9] = (int)pbVar46;
            unaff_r7[0xb] = (int)pbVar11;
            unaff_r7[8] = 0;
            pbVar43 = pbVar46;
            pbVar38 = pbVar46;
            pbVar44 = pbVar11;
            pbVar47 = pbVar46;
            pbVar50 = pbVar11;
            while ((int)puVar41 - unaff_r7[8] != 0) {
              cVar6 = (char)unaff_r7[0x8f];
              if (cVar6 == '\0') {
                iVar13 = (uint)((byte *)unaff_r7[9])[1] + (uint)*(byte *)unaff_r7[9] * 0x100;
                sVar23 = (short)iVar13;
                sVar9 = sVar23;
                sVar19 = sVar23;
                if (unaff_r7[0x93] == 0) {
LAB_0c43db7c:
                  uVar29 = 0xffff;
                }
                else {
                  iVar13 = iVar13 - unaff_r7[0x94];
                  if (iVar13 != 0) {
                    iVar13 = -1;
                  }
LAB_0c43da86:
                  uVar29 = (undefined2)iVar13;
                  sVar9 = sVar23;
                  sVar19 = sVar23;
                }
              }
              else if (cVar6 == '\x02') {
                iVar13 = (uint)pbVar47[1] + (uint)*pbVar47 * 0x100;
                sVar23 = (short)iVar13;
                unaff_r7[7] = (uint)pbVar47[3] + (uint)pbVar47[2] * 0x100;
                sVar9 = (short)unaff_r7[7];
                unaff_r7[6] = (uint)pbVar47[5] + (uint)pbVar47[4] * 0x100;
                sVar19 = (short)unaff_r7[6];
                if (((unaff_r7[0x93] == 0) || (unaff_r7[5] = unaff_r7[0x94], iVar13 != unaff_r7[5]))
                   || (unaff_r7[7] != unaff_r7[0x95])) goto LAB_0c43db7c;
                iVar13 = unaff_r7[6] - unaff_r7[0x96];
                if (iVar13 != 0) {
                  iVar13 = -1;
                }
LAB_0c43db28:
                uVar29 = (undefined2)iVar13;
              }
              else {
                if (cVar6 == '\x04') {
                  sVar23 = (ushort)pbVar38[1] + (ushort)*pbVar38 * 0x100;
                  iVar13 = (uint)pbVar38[3] + (uint)pbVar38[2] * 0x100;
                  goto LAB_0c43da86;
                }
                if (cVar6 == '\x06') {
                  sVar23 = (ushort)pbVar43[1] + (ushort)*pbVar43 * 0x100;
                  sVar9 = (ushort)pbVar43[3] + (ushort)pbVar43[2] * 0x100;
                  sVar19 = (ushort)pbVar43[5] + (ushort)pbVar43[4] * 0x100;
                  iVar13 = (uint)pbVar43[7] + (uint)pbVar43[6] * 0x100;
                  goto LAB_0c43db28;
                }
                uVar29 = 0;
                sVar23 = 0;
                sVar19 = 0;
                sVar9 = 0;
              }
              cVar6 = (char)unaff_r7[0x84];
              bVar3 = (byte)sVar23;
              bVar22 = (byte)((ushort)sVar23 >> 8);
              if (cVar6 == '\0') {
                *pbVar44 = bVar22;
                pbVar44[1] = bVar3;
              }
              else {
                bVar4 = (byte)((ushort)sVar9 >> 8);
                bVar5 = (byte)((ushort)sVar19 >> 8);
                if (cVar6 == '\x02') {
                  *pbVar50 = bVar22;
                  pbVar50[2] = bVar4;
                  pbVar50[1] = bVar3;
                  pbVar50[3] = (byte)sVar9;
                  pbVar50[4] = bVar5;
                  pbVar50[5] = (byte)sVar19;
                }
                else {
                  bVar2 = (byte)((ushort)uVar29 >> 8);
                  if (cVar6 == '\x04') {
                    pbVar16 = (byte *)unaff_r7[0xb];
                    pbVar16[1] = bVar3;
                    *pbVar16 = bVar22;
                    pbVar16[2] = bVar2;
                    pbVar16[3] = (byte)uVar29;
                  }
                  else if (cVar6 == '\x06') {
                    pbVar11[1] = bVar3;
                    pbVar11[2] = bVar4;
                    pbVar11[4] = bVar5;
                    *pbVar11 = bVar22;
                    pbVar11[3] = (byte)sVar9;
                    pbVar11[5] = (byte)sVar19;
                    pbVar11[6] = bVar2;
                    pbVar11[7] = (byte)uVar29;
                  }
                }
              }
              pbVar44 = pbVar44 + 2;
              unaff_r7[8] = unaff_r7[8] + 1;
              pbVar50 = pbVar50 + 6;
              unaff_r7[0xb] = unaff_r7[0xb] + 4;
              pbVar11 = pbVar11 + 8;
              pbVar38 = pbVar38 + 4;
              pbVar43 = pbVar43 + 8;
              unaff_r7[9] = unaff_r7[9] + 2;
              pbVar47 = pbVar47 + 6;
            }
          }
          else if (unaff_r7[0x85] == 8) {
            if ((char)unaff_r7[0x84] == '\x06') {
              uVar34 = (uint)*(byte *)(unaff_r7 + 0x8f);
              if (uVar34 == 0) {
                if (puVar36 == (uint *)0x8) {
                  pbVar38 = pbVar11;
                  for (pbVar43 = pbVar46; pbVar43 != (byte *)((int)puVar41 + (int)pbVar46);
                      pbVar43 = pbVar43 + 1) {
                    bVar22 = *pbVar43;
                    pbVar38[3] = 0xff;
                    pbVar38[2] = bVar22;
                    pbVar38[1] = bVar22;
                    *pbVar38 = bVar22;
                    pbVar38 = pbVar38 + 4;
                  }
                  if (unaff_r7[0x93] != 0) {
                    for (iVar13 = 0; (int)puVar41 - iVar13 != 0; iVar13 = iVar13 + 1) {
                      if ((uint)pbVar11[iVar13 * 4] == unaff_r7[0x94]) {
                        pbVar11[iVar13 * 4 + 3] = 0;
                      }
                    }
                  }
                }
                else {
                  pbVar11 = pbVar11 + 4;
                  if (puVar36 == (uint *)0x10) {
                    for (iVar13 = 0; (int)puVar41 - iVar13 != 0; iVar13 = iVar13 + 1) {
                      bVar22 = pbVar46[iVar13 * 2];
                      pbVar11[-2] = bVar22;
                      pbVar11[-3] = bVar22;
                      pbVar11[-4] = bVar22;
                      if (unaff_r7[0x93] == 0) {
                        bVar22 = 0xff;
                      }
                      else {
                        iVar14 = ((uint)pbVar46[iVar13 * 2 + 1] + (uint)bVar22 * 0x100) -
                                 unaff_r7[0x94];
                        if (iVar14 != 0) {
                          iVar14 = -1;
                        }
                        bVar22 = (byte)iVar14;
                      }
                      pbVar11[-1] = bVar22;
                      pbVar11 = pbVar11 + 4;
                    }
                  }
                  else {
                    unaff_r7[0x4d] = 0;
                    for (iVar13 = 0; (int)puVar41 - iVar13 != 0; iVar13 = iVar13 + 1) {
                      iVar14 = FUN_0c1e82e0(unaff_r7 + 0x4d,pbVar46,puVar36);
                      bVar22 = (byte)((uint)(iVar14 * 0xff) / ((1 << ((uint)puVar36 & 0xff)) - 1U));
                      pbVar11[-2] = bVar22;
                      pbVar11[-3] = bVar22;
                      pbVar11[-4] = bVar22;
                      if (unaff_r7[0x93] == 0) {
                        bVar22 = 0xff;
                      }
                      else {
                        iVar14 = unaff_r7[0x94] - iVar14;
                        if (iVar14 != 0) {
                          iVar14 = -1;
                        }
                        bVar22 = (byte)iVar14;
                      }
                      pbVar11[-1] = bVar22;
                      pbVar11 = pbVar11 + 4;
                    }
                  }
                }
              }
              else {
                pbVar38 = (byte *)(uVar34 - 2);
                puVar27 = (uint *)&UNK_0c43dd08;
                switch(pbVar38) {
                case (byte *)0x0:
                  *(undefined4 *)pbVar38 = uRam2c7aeb68;
                  *(undefined4 *)(uVar34 + 2) = uVar12;
                  *(undefined4 *)(uVar34 + 6) = uVar7;
                  iVar13 = in_r12[(uint)pbVar11 % 3 - 0x14];
                  pbVar46 = unaff_r5 + (int)puVar36;
                  while ((int)(unaff_r5 + (int)puVar36) - (int)pbVar46 < iVar13) {
                    pbVar46 = pbVar46 + -1;
                    *pbVar46 = 0x2e;
                  }
                  return puVar36;
                case (byte *)0x1:
                  if (*(int *)(pbVar11 + 0x10) == 3) {
                    puVar37 = (uint *)0x6;
                  }
                  else {
                    puVar37 = (uint *)0x0;
                  }
                  return puVar37;
                case (byte *)0x2:
                  do {
                    uVar34 = *puVar27;
                    uVar45 = puVar27[1];
                    puVar27 = puVar27 + 2;
                    *puVar36 = uVar34;
                    puVar36[1] = uVar45;
                    puVar36 = puVar36 + 2;
                  } while (puVar27 != (uint *)&UNK_0c43dd18);
                  if (pbVar38 == (byte *)0x1) {
                    puVar36 = (uint *)0x17;
                    puVar41 = (uint *)0x8;
                    pbVar46 = (byte *)0x6;
                    bVar22 = 0x31;
                    puVar37 = (uint *)(pbVar11 + 0xc);
                    pbVar43 = pbVar11 + 0x14;
                  }
                  else {
                    puVar36 = (uint *)0x27;
                    puVar41 = (uint *)0x18;
                    pbVar46 = (byte *)0x10;
                    bVar22 = 0x30;
                    puVar37 = (uint *)(pbVar11 + 0x1c);
                    pbVar43 = pbVar11 + 0x24;
                  }
                  func_0x0c4349c0(pbVar11,0,puVar36);
                  *(short *)pbVar11 = (short)*unaff_r7;
                  pbVar38 = (byte *)((int)unaff_r7 + 2);
                  unaff_r7 = (int *)0x10;
                  pbVar11[2] = *pbVar38;
                  pbVar11[3] = bVar22;
                  func_0x0c4349c0(&stack0x00000008,0,0x10);
                  pbVar50 = (byte *)0x200aedc0;
                  pbVar44 = (byte *)&stack0x00000018;
                  pbVar47 = (byte *)&stack0x00000008;
                  do {
                    lVar53 = CONCAT44(pbVar47,pbVar50 + 1);
                    puVar27 = (uint *)(uint)*pbVar50;
                    pbVar38 = pbVar44;
FUN_0c4bde98:
                    pbVar16 = (byte *)((ulonglong)lVar53 >> 0x20);
                    pbVar50 = (byte *)lVar53;
                    pbVar44 = pbVar38 + 1;
                    unaff_r7 = (int *)((int)unaff_r7 + -1);
                    pbVar47 = pbVar16 + 1;
                    *pbVar16 = (byte)puVar27 ^ *pbVar38;
                  } while (unaff_r7 != (int *)0x0);
                  FUN_0c4bdc98(&stack0x00000008,pbVar46,&stack0x00000028);
                  func_0x0c4349f0(pbVar11 + 4,&stack0x00000028,puVar41);
                  uVar12 = FUN_0c4bdad8(pbVar11,puVar41 + 1,0);
                  FUN_0c068300(&stack0x00000028,0x2c63f367,uVar12);
                  *puVar37 = CONCAT13(bStack0000002b,
                                      CONCAT12(bStack0000002a,
                                               CONCAT11(uStack00000029,cStack00000028)));
                  puVar37[1] = CONCAT22(uStack0000002e,CONCAT11(bStack0000002d,uStack0000002c));
                  FUN_0c068300(&stack0x00000028,0x2c6954a7,(int)puVar36 + -3,&stack0x00000030);
                  *(ushort *)pbVar43 = CONCAT11(uStack00000029,cStack00000028);
                  if (unaff_r5 != (byte *)0x0) {
                    *(uint **)unaff_r5 = puVar36;
                  }
                  return (uint *)0x1;
                case (byte *)0x3:
mid_idle_timeout:
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                case (byte *)0x4:
                  goto FUN_0c4bde98;
                }
              }
            }
            else {
              if ((char)unaff_r7[0x84] != '\x02') goto LAB_0c43ded8;
              if (*(byte *)(unaff_r7 + 0x8f) == 0) {
                if (puVar36 == (uint *)0x8) {
                  for (pbVar43 = pbVar46; pbVar43 != pbVar46 + (int)puVar41; pbVar43 = pbVar43 + 1)
                  {
                    bVar22 = *pbVar43;
                    pbVar11[2] = bVar22;
                    pbVar11[1] = bVar22;
                    *pbVar11 = bVar22;
                    pbVar11 = pbVar11 + 3;
                  }
                }
                else {
                  iVar13 = 0;
                  if (puVar36 == (uint *)0x10) {
                    for (; (int)puVar41 - iVar13 != 0; iVar13 = iVar13 + 1) {
                      bVar22 = pbVar46[iVar13 * 2];
                      pbVar11[2] = bVar22;
                      pbVar11[1] = bVar22;
                      *pbVar11 = bVar22;
                      pbVar11 = pbVar11 + 3;
                    }
                  }
                  else {
                    unaff_r7[0x4d] = 0;
                    pbVar43 = pbVar11 + (int)puVar41 * 3;
                    for (; pbVar11 != pbVar43; pbVar11 = pbVar11 + 3) {
                      iVar13 = FUN_0c1e82e0(unaff_r7 + 0x4d,pbVar46,puVar36);
                      bVar22 = (byte)((uint)(iVar13 * 0xff) / ((1 << ((uint)puVar36 & 0xff)) - 1U));
                      pbVar11[2] = bVar22;
                      pbVar11[1] = bVar22;
                      *pbVar11 = bVar22;
                    }
                  }
                }
              }
              else {
                puVar33 = (undefined4 *)(*(byte *)(unaff_r7 + 0x8f) - 2);
                bVar51 = puVar33 == (undefined4 *)0x4;
                puVar28 = (undefined4 *)&UNK_0c43e01c;
                switch(puVar33) {
                case (undefined4 *)0x0:
                  return puVar36;
                case (undefined4 *)0x1:
                  do {
                    if ((bVar51) &&
                       (iVar13 = FUN_0c06674e((int)&stack0x00000024 + 1,pbVar43,6), iVar13 == 0)) {
                      return puVar37;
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
                        iVar13 = FUN_0c4bdc58(*(byte *)((int)unaff_r7 + (int)pbVar11),
                                              (int)&stack0x0000000c + 3,&stack0x00000078);
                        if (iVar13 != 1) break;
                        if ((int)unaff_r5 < (int)(pbVar11 + 10)) {
                          return (uint *)0x0;
                        }
                        FUN_0c4bdc78(pbVar11 + 1 + (int)unaff_r7,(int)&stack0x00000038 + 1,9,
                                     (int)&stack0x0000000c + 3);
                        in_stack_00000024 = in_stack_00000038;
                        iVar13 = in_stack_00000024;
                        cStack00000028 = (char)in_stack_0000003c;
                        uStack00000029 = (undefined1)(in_stack_0000003c >> 8);
                        bStack0000002a = (byte)(in_stack_0000003c >> 0x10);
                        bStack0000002b = (byte)(in_stack_0000003c >> 0x18);
                        uStack0000002c = (undefined1)in_stack_00000040;
                        bStack0000002d = (byte)((uint)in_stack_00000040 >> 8);
                        in_stack_00000024._1_3_ = (undefined3)((uint)in_stack_00000038 >> 8);
                        uVar34 = CONCAT13(cStack00000028,in_stack_00000024._1_3_);
                        in_stack_0000001c = in_stack_0000003c >> 8 & 0xffff;
                        uVar45 = in_stack_0000001c;
                        if (uVar34 == 0 && in_stack_0000001c == 0) {
                          return (uint *)0x0;
                        }
                        _bStack00000014 =
                             (uint)CONCAT12(bStack0000002d,CONCAT11(uStack0000002c,bStack0000002b));
                        in_stack_00000018 = uVar34;
                        in_stack_00000024 = iVar13;
                        if (puVar36 == (uint *)0x1) {
                          uVar52 = FUN_0c4bdf40();
                          uVar39 = (uint)((ulonglong)uVar52 >> 0x20);
                          bVar51 = uVar45 <= uVar39;
                          if (uVar39 == uVar45) {
                            bVar51 = uVar34 <= (uint)uVar52;
                          }
                          if (bVar51) {
                            uVar45 = uVar45 + CARRY4(uVar34,_bStack00000014);
                            bVar51 = uVar45 <= uVar39;
                            if (uVar39 == uVar45) {
                              bVar51 = uVar34 + _bStack00000014 <= (uint)uVar52;
                            }
                            if (!bVar51) {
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
                      FUN_0c4bdc78(pbVar11 + 1 + (int)unaff_r7,(int)&stack0x00000038 + 1,0x10,
                                   (int)&stack0x0000000c + 3);
                      in_stack_00000024 = in_stack_00000038;
                      cStack00000028 = (char)in_stack_0000003c;
                      uStack00000029 = (undefined1)(in_stack_0000003c >> 8);
                      bStack0000002a = (byte)(in_stack_0000003c >> 0x10);
                      bStack0000002b = (byte)(in_stack_0000003c >> 0x18);
                      uStack0000002c = (undefined1)in_stack_00000040;
                      bStack0000002d = (byte)((uint)in_stack_00000040 >> 8);
                      uStack0000002e = (ushort)((uint)in_stack_00000040 >> 0x10);
                      in_stack_00000030 = in_stack_00000044;
                      in_stack_00000034 = (undefined1)in_stack_00000048;
                      if (puVar36 == (uint *)0x0) {
                        iVar14 = FUN_0c06674e((int)&stack0x00000024 + 1,pbVar43,0x10);
                        puVar37 = (uint *)0x3;
FUN_0c4be0cc:
                        if (iVar14 == 0) {
                          return puVar37;
                        }
                      }
                      iVar13 = 0x11;
                    }
                    if ((int)unaff_r5 < (int)(pbVar11 + 7)) {
                      return (uint *)0x0;
                    }
                    FUN_0c4bdc78(pbVar11 + 1 + (int)unaff_r7,(int)&stack0x00000038 + 1,6,
                                 (int)&stack0x0000000c + 3);
                    bVar51 = puVar36 == (uint *)0x1;
                    cStack00000028 = (char)in_stack_0000003c;
                    uStack00000029 = (undefined1)(in_stack_0000003c >> 8);
                    in_stack_00000024 = in_stack_00000038;
                    bStack0000002a = (byte)(in_stack_0000003c >> 0x10);
                    puVar37 = (uint *)0x2;
                  } while( true );
                case (undefined4 *)0x2:
                  goto FUN_0c4be0cc;
                case (undefined4 *)0x3:
                  goto mid_idle_timeout;
                case (undefined4 *)0x4:
                  for (; puVar33 != puVar49; puVar33 = puVar33 + 2) {
                    uVar12 = puVar33[1];
                    *puVar28 = *puVar33;
                    puVar28[1] = uVar12;
                    puVar28 = puVar28 + 2;
                  }
                  if (in_stack_00000020 != 0xae862023) {
                    uVar12 = 1;
                    goto code_r0x0c4be11e;
                  }
                  if (cStack00000028 != '\x01') {
                    uVar12 = 8;
                    goto code_r0x0c4be11e;
                  }
                  uVar12 = FUN_0c4bdad8(puVar36,0xc,0);
                  in_stack_00000018 = 0x57897709;
                  uVar12 = FUN_0c4bdad8(&stack0x00000018,4,uVar12);
                  iVar14 = FUN_0c4bdad8(puVar36 + 4,iVar42 + -0x10,uVar12);
                  iVar13 = CONCAT22(uStack0000002e,CONCAT11(bStack0000002d,uStack0000002c));
                  in_stack_0000000c =
                       (int *)(iVar13 << 0x18 | (uint)bStack0000002d << 0x10 |
                               (uStack0000002e & 0xff) << 8 | (uint)(uStack0000002e >> 8));
                  puVar41 = puVar36 + 0x11;
                  uVar45 = iVar42 - 0x44;
                  if (iVar14 != iVar13) {
                    uVar12 = 2;
                    goto code_r0x0c4be11e;
                  }
                  uVar34 = (uint)bStack0000002b;
                  in_stack_0000001c = 0;
                  _uStack00000010 = CONCAT13(bStack0000002a + bStack0000002b,uStack00000010);
                  FUN_0c4bdc78(puVar36 + 0x10,&stack0x00000014,4,(int)&stack0x00000010 + 3);
                  if ((bStack0000002a != bStack00000014) ||
                     (uVar32 = _bStack00000014 >> 8 & 0xff, uVar34 != uVar32)) {
                    uVar12 = 4;
                    goto code_r0x0c4be11e;
                  }
                  if (*unaff_r5 != bStack0000002a) {
                    uVar12 = 5;
                    goto code_r0x0c4be11e;
                  }
                  *in_stack_0000005c = bStack0000002b;
                  *in_stack_00000060 = in_stack_0000000c;
                  puVar37 = (uint *)(_bStack00000014 >> 0x10 & 0xff);
                  if (puVar37 == (uint *)0x0) {
                    uVar12 = 0xc;
                    goto code_r0x0c4be11e;
                  }
FUN_0c4be1d4:
                  if (puVar37 == (uint *)0x1) {
                    if (uVar34 == in_stack_00000058) {
code_r0x0c4be200:
                      iVar13 = FUN_0c4bdf70(puVar41,uVar45);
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
                  else if ((puVar37 == (uint *)0x2) &&
                          ((in_stack_00000058 == 0 || (uVar32 == in_stack_00000058)))) {
                    if (*unaff_r5 != 0xb) {
                      uVar12 = 9;
                      goto code_r0x0c4be11e;
                    }
                    if (uVar32 != 2) {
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
            uVar45 = 0;
            uVar34 = 0;
            unaff_r7[3] = (int)pbVar46;
            unaff_r7[4] = (int)pbVar46;
            unaff_r7[9] = (int)pbVar11;
            unaff_r7[6] = (int)pbVar46;
            unaff_r7[7] = (int)pbVar46;
            unaff_r7[2] = (int)pbVar11;
            unaff_r7[5] = (int)pbVar11;
            unaff_r7[8] = (int)pbVar11;
            unaff_r7[0xb] = 0;
            unaff_r7[1] = (int)(pbVar46 + 1);
            for (uVar39 = 0; (int)puVar41 - uVar39 != 0; uVar39 = uVar39 + 1) {
              if (*(byte *)(unaff_r7 + 0x8f) != 0) {
                uVar32 = *(byte *)(unaff_r7 + 0x8f) - 2;
                puVar37 = (uint *)&UNK_0c43e1c0;
                switch(uVar32) {
                case 0:
                  goto FUN_0c4be1d4;
                case 1:
                  FUN_0c4bdd9c();
                  uVar39 = FUN_0c4bddd0(unaff_r5,pbVar11);
                  uVar45 = 0;
                  *puVar41 = 0;
                  iVar13 = FUN_0c4bde24();
                  unaff_r7 = (int *)0x200aedb0;
                  if (iVar13 == -1) {
code_r0x0c4be2bc:
                    if (uVar39 == 6) {
                      in_stack_00000008 = (int *)&stack0x0000001c;
                      uVar45 = FUN_0c4be0e0(in_stack_00000018,&stack0x00000014,uRam200aedd0,
                                            uVar34 + 4);
                      *puVar41 = uVar45;
                      uVar34 = (uint)*(byte *)(uVar34 + 4) * 100 + (_uStack00000010 >> 0x18);
                      uVar45 = in_stack_0000001c;
                    }
                    else {
                      uVar34 = 0;
                      uVar45 = 0;
                    }
                  }
                  else {
                    if (*(int *)(uVar34 + 0x18) + iVar13 * 0x14 == 0) goto code_r0x0c4be2bc;
                    uVar34 = *(uint *)(*(int *)(uVar34 + 0x18) + iVar13 * 0x14);
                  }
                  if (*(code **)(unaff_r5 + 0xc) != (code *)0x0) {
                    (**(code **)(unaff_r5 + 0xc))();
                  }
                  uVar32 = 100;
                  iVar13 = (int)pbVar11 * 100 + *(int *)(unaff_r5 + 4);
                  break;
                case 2:
                  iVar13 = 4;
                  break;
                case 3:
                  return (uint *)0xffffffff;
                case 4:
                  goto FUN_0c4be2ac;
                default:
                  goto LAB_0c43df3a;
                }
                puVar37 = (uint *)(iVar13 * 10000 +
                                  uVar32 * (uVar34 - uVar32 * ((int)uVar34 / (int)uVar32)));
                uVar34 = *puVar41;
                if (uVar34 == 0xfffffffe) {
FUN_0c4be2ac:
                  puVar41 = (uint *)0x0;
                  puVar37 = (uint *)((int)puVar37 + _bStack00000014);
                }
                else if ((uVar34 == 1) || ((uVar34 & 0xfffffffd) == 0xfffffffd)) {
                  if (uVar39 == 3) {
                    puVar37 = (uint *)((int)puVar37 + 2);
                  }
                  if (unaff_r7[8] == 1) {
                    puVar41 = (uint *)0x1;
                    puVar37 = puVar37 + 1;
                  }
                  else {
                    puVar41 = (uint *)0x1;
                  }
                }
                else {
                  puVar41 = (uint *)0x0;
                  puVar37 = puVar41;
                }
                *unaff_r7 = (int)puVar37;
                unaff_r7[1] = uVar45;
                return puVar41;
              }
              uVar34 = unaff_r7[0x90];
              iVar13 = unaff_r7[0x93];
              if (uVar34 == 8) {
                uVar34 = (uint)pbVar46[uVar39];
                if (iVar13 == 0) {
LAB_0c43e2d8:
                  unaff_r7[0xb] = uVar34;
                  unaff_r5 = (byte *)0xff;
                  uVar45 = uVar34;
                  goto LAB_0c43df3a;
                }
                iVar13 = unaff_r7[0x94] - uVar34;
                bVar51 = iVar13 == 0;
LAB_0c43df2e:
                bVar22 = (byte)iVar13;
                if (!bVar51) {
                  bVar22 = 0xff;
                }
                unaff_r5 = (byte *)(uint)bVar22;
              }
              else {
                if (uVar34 == 0x10) {
                  uVar34 = (uint)pbVar46[uVar39 * 2];
                  if (iVar13 == 0) goto LAB_0c43e2d8;
                  iVar13 = ((uint)*(byte *)(unaff_r7[1] + uVar39 * 2) + uVar34 * 0x100) -
                           unaff_r7[0x94];
                  bVar51 = iVar13 == 0;
                  goto LAB_0c43df2e;
                }
                unaff_r7[0x4d] = uVar34 * uVar39;
                iVar14 = FUN_0c1e82e0(unaff_r7 + 0x4d,pbVar46,uVar34);
                uVar34 = (uint)(iVar14 * 0xff) / ((1 << (uVar34 & 0xff)) - 1U) & 0xff;
                if (iVar13 != 0) {
                  iVar13 = unaff_r7[0x94] - iVar14;
                  bVar51 = iVar13 == 0;
                  goto LAB_0c43df2e;
                }
                unaff_r5 = (byte *)0xff;
              }
              unaff_r7[0xb] = uVar34;
              uVar45 = uVar34;
LAB_0c43df3a:
              iVar13 = iRam200ed944;
              uVar32 = (uint)*(byte *)(unaff_r7 + 0x84);
              if (uVar32 != 0) {
                piVar40 = (int *)(uVar32 - 2);
                bVar51 = piVar40 == (int *)0x4;
                piVar10 = (int *)&UNK_0c43e31c;
                switch(piVar40) {
                case (int *)0x0:
                  if (pbVar11 != (byte *)0x5b81729d) {
                    return (uint *)0x1;
                  }
                  uVar34 = 100;
                  uVar39 = 0;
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
                  _uStack00000010 = 0;
                  iVar14 = FUN_0c4bdf24((iRam200ed944 / 1000000) % 100 & 0xff);
                  iRam200aedd4 = iVar14;
                  if (iVar14 == -1) goto code_r0x0c4be386;
                  unaff_r5 = (byte *)((iVar13 / 10000) % 100);
FUN_0c4be3b0:
                  in_stack_0000000c =
                       (int *)((int)unaff_r7 - uVar34 * ((int)unaff_r7 / (int)uVar34));
                  iVar14 = iVar14 * 0x20;
                  unaff_r7 = (int *)(iVar14 + 0x2c7aeb74);
                  in_stack_00000008 = (int *)(uint)*(byte *)(iVar14 + 0x2c7aeb78);
                  (**(code **)(iVar14 + 0x2c7aeb80))(pbVar11 + 0x10);
                  bVar51 = uRam200ed950 == 0;
                  piVar10 = in_stack_00000008;
                  piVar40 = in_stack_0000000c;
                  uVar34 = uRam200ed950;
FUN_0c4be3d6:
                  if (bVar51) {
                    uVar45 = unaff_r7[5];
                    while ((uVar34 < uVar45 &&
                           (((iVar13 = uVar34 * 0x14 + unaff_r7[4], unaff_r5 != (byte *)0x0 &&
                             (unaff_r5 != (byte *)(uint)*(byte *)(iVar13 + 4))) ||
                            (in_stack_00000008 = piVar10, in_stack_0000000c = piVar40,
                            iVar13 = FUN_0c4be230(iVar13,unaff_r7), piVar10 = in_stack_00000008,
                            piVar40 = in_stack_0000000c, iVar13 == 0))))) {
                      uVar34 = uVar34 + 1;
                    }
                  }
                  else {
                    in_stack_00000018 = (uint)unaff_r5 & 0xff;
                    if (in_stack_00000018 == 0) {
                      in_stack_00000018 = 0x5a;
                    }
                    in_stack_00000024 = 3;
                    _bStack00000014 = uVar34;
                    in_stack_0000001c = uVar39;
                    in_stack_00000020 = uVar39;
                    FUN_0c4be230(&stack0x00000014,unaff_r7);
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
                    iVar13 = FUN_0c4bdc54();
                    if (iVar13 == 0) {
                      return (uint *)0x1;
                    }
                    *(int *)pbVar11 = *(int *)pbVar11 + 1;
                    uVar12 = 2;
                  }
                  else {
                    if (_uStack00000010 != 1) {
                      if (_uStack00000010 == 0) {
                        uVar12 = 2;
                      }
                      else if (_uStack00000010 == 0xfffffffe) {
                        uVar12 = 5;
                      }
                      else if (_uStack00000010 == 0xfffffffd) {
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
FUN_0c4be35c:
                  return (uint *)0x1;
                case (int *)0x1:
                  goto FUN_0c4be35c;
                case (int *)0x2:
                  goto FUN_0c4be3b0;
                case (int *)0x3:
                  _uStack00000000 =
                       (uint *)CONCAT22((ushort)((*(ushort *)(uVar32 + 0x10) & 0xff) << 8) |
                                        *(ushort *)(uVar32 + 0x10) >> 8,uStack00000000);
                  return _uStack00000000;
                case (int *)0x4:
                  goto FUN_0c4be3d6;
                default:
                  goto LAB_0c43df52;
                }
              }
              uVar32 = unaff_r7[0x85];
              bVar22 = (byte)uVar34;
              if (uVar32 == 8) {
                pbVar11[uVar39] = bVar22;
              }
              else if (uVar32 == 0x10) {
                pbVar11[uVar39 * 2 + 1] = bVar22;
                pbVar11[uVar39 * 2] = bVar22;
              }
              else {
                iVar14 = FUN_0c1e847e(pbVar11,uVar39,uVar32,
                                      uVar34 >> (8 - uVar32 & 0xff) & ~(-1 << (uVar32 & 0xff)) &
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
            FUN_0c1e922a(unaff_r7 + 0x55);
          }
        }
        else {
          uVar12 = FUN_0c1e83e0(pbVar43,iVar13,unaff_r7 + 0x8f);
          watch_breath(pbVar11,pbVar46,uVar12);
        }
      }
LAB_0c43cb26:
      unaff_r7[0xc5] = unaff_r7[10];
      FUN_0c1e8abc(pbVar46);
      goto LAB_0c43d900;
    }
    iVar13 = 0x38;
  }
LAB_0c43d8ca:
  unaff_r7[10] = iVar13;
LAB_0c43d8cc:
  FUN_0c1e9164(unaff_r7 + 0x84);
  FUN_0c1e917a(unaff_r7 + 0x8c);
  return (uint *)unaff_r7[10];
}


