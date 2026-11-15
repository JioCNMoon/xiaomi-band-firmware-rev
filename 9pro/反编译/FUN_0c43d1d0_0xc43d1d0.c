//  @ 0xc43d1d0  (thumb)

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
  byte *unaff_r5;
  uint uVar35;
  int unaff_r6;
  int iVar36;
  uint *puVar37;
  int *unaff_r7;
  uint *puVar38;
  uint unaff_r8;
  byte *pbVar39;
  uint uVar40;
  int *piVar41;
  uint *puVar42;
  int iVar43;
  byte *pbVar44;
  int unaff_r10;
  byte *pbVar45;
  uint uVar46;
  byte *pbVar47;
  int *in_r12;
  byte *pbVar48;
  int *piVar49;
  undefined4 *puVar50;
  byte *pbVar51;
  bool bVar52;
  undefined8 uVar53;
  longlong lVar54;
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
        iVar13 = func_0x0c1e828c(unaff_r5);
        iVar14 = func_0x0c1e828c(unaff_r5 + iVar13 + 8);
        iVar13 = func_0x0c1e8298(unaff_r5 + 4,iVar13 + 4);
        if (iVar14 != iVar13) {
          iVar13 = 0x39;
          goto LAB_0c43c998;
        }
      }
      if (unaff_r10 != 0) goto LAB_0c43c99c;
      pbVar47 = (byte *)(unaff_r7[0xb] + unaff_r7[0xd2]);
      if ((unaff_r5 < pbVar47) && (0xb < (int)pbVar47 - (int)unaff_r5)) {
        if ((((*unaff_r5 == 0x89) &&
             (((unaff_r5[1] == 0x50 && (unaff_r5[2] == 0x4e)) && (unaff_r5[3] == 0x47)))) &&
            (((unaff_r5[4] == 0xd && (unaff_r5[5] == 10)) && (unaff_r5[6] == 0x1a)))) &&
           (unaff_r5[7] == 10)) {
          pbVar47 = (byte *)unaff_r7[10];
        }
        else {
          uVar35 = func_0x0c1e828c(unaff_r5);
          if ((uVar35 < 0xfffffff4) && (!CARRY4((uint)unaff_r5,uVar35 + 0xc))) {
            pbVar47 = unaff_r5 + uVar35 + 0xc;
          }
        }
      }
      unaff_r5 = pbVar47;
      if (unaff_r4[0x5f] != 0) goto LAB_0c43c99c;
      iVar13 = unaff_r7[0xb];
      if (((byte *)unaff_r7[0xd2] < unaff_r5 + (0xc - iVar13)) || (unaff_r5 < (byte *)unaff_r7[0xb])
         ) {
        if (unaff_r4[8] != 0) goto LAB_0c43c99c;
LAB_0c43c976:
        iVar13 = 0x1e;
        goto LAB_0c43c998;
      }
      unaff_r8 = func_0x0c1e828c(unaff_r5);
      if ((int)unaff_r8 < 0) {
        if (unaff_r4[8] != 0) goto LAB_0c43c99c;
        iVar13 = 0x3f;
        goto LAB_0c43c998;
      }
      if (((byte *)unaff_r7[0xd2] < unaff_r5 + (0xc - iVar13) + unaff_r8) ||
         (uVar35 = unaff_r8 + 0xc, unaff_r5 + uVar35 < (byte *)unaff_r7[0xb])) {
        unaff_r7[0xc5] = 0x40;
        goto LAB_0c43c99c;
      }
      unaff_r7[10] = (int)(unaff_r5 + 8);
      iVar13 = func_0x0c1e8332(unaff_r5,0x2c76f828);
      if (iVar13 != 0) {
        uVar35 = unaff_r8 + unaff_r7[5];
        if ((CARRY4(unaff_r8,unaff_r7[5])) || (unaff_r6 = 0, (uint)unaff_r7[0xd2] < uVar35)) {
          iVar13 = 0x5f;
          goto LAB_0c43c998;
        }
        func_0x0c1ba740(unaff_r7[5] + unaff_r7[6],unaff_r7[10],unaff_r8);
        unaff_r7[5] = uVar35;
        unaff_r7[4] = 3;
        unaff_r10 = unaff_r6;
        goto LAB_0c43cc1e;
      }
      iVar13 = func_0x0c1e8332(unaff_r5,0x2c76f82d);
      unaff_r6 = 0;
      if (iVar13 != 0) {
        unaff_r10 = 1;
        goto LAB_0c43cc1e;
      }
      iVar13 = func_0x0c1e8332(unaff_r5,0x2c76f832);
      if (iVar13 != 0) {
        unaff_r4[0x2c] = unaff_r8 / 3;
        if (0xff < unaff_r8 / 3 - 1) {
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
      iVar13 = func_0x0c1e8332(unaff_r5,0x2c76f837);
      if (iVar13 != 0) {
        cVar6 = (char)unaff_r4[0x29];
        if (cVar6 == '\x03') {
          if ((uint)unaff_r4[0x2c] < unaff_r8) {
            iVar13 = 0x27;
            goto LAB_0c43c998;
          }
          pbVar47 = unaff_r5 + 7;
          for (uVar35 = 0; unaff_r8 != uVar35; uVar35 = uVar35 + 1) {
            pbVar47 = pbVar47 + 1;
            *(byte *)(unaff_r4[0x2b] + uVar35 * 4 + 3) = *pbVar47;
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
      uVar53 = func_0x0c1e8332(unaff_r5,0x2c76f83c);
      piVar41 = (int *)((ulonglong)uVar53 >> 0x20);
      puVar38 = (uint *)uVar53;
      if (puVar38 != (uint *)0x0) {
        uVar35 = (uint)*(byte *)(unaff_r4 + 0x29);
        if (uVar35 == 3) {
          if (unaff_r8 != 1) {
            iVar13 = 0x2b;
            goto LAB_0c43c998;
          }
          uVar35 = (uint)unaff_r5[8];
          if ((uint)unaff_r4[0x2c] <= uVar35) {
            iVar13 = 0x67;
            goto LAB_0c43c998;
          }
          unaff_r4[0x31] = 1;
          unaff_r4[0x33] = uVar35;
          unaff_r4[0x34] = uVar35;
          unaff_r4[0x32] = uVar35;
LAB_0c43cd8c:
          unaff_r4[0x5f] = 0;
          unaff_r10 = 0;
        }
        else {
          puVar25 = &UNK_0c43cda0;
          iVar13 = 0;
          unaff_r10 = 0;
          switch(uVar35) {
          case 0:
          case 4:
            unaff_r4[0x87] = (int)(uVar35 * 0xf + unaff_r4[0x16]) >> 4;
            uVar35 = unaff_r4[0x89] * 0xf;
          case 2:
          case 6:
            unaff_r4[0x89] = (int)(uVar35 + unaff_r4[0x20]) >> 4;
            unaff_r4[0x8a] = unaff_r4[0x8a] * 0x3f + unaff_r4[0x2a] >> 6;
            for (uVar35 = 0; uVar35 < 6; uVar35 = uVar35 + 1 & 0xffff) {
              unaff_r4[uVar35 + 0x32] = unaff_r4[uVar35 + 0x33];
              unaff_r4[uVar35 + 0x2b] = unaff_r4[uVar35 + 0x2c];
              unaff_r4[uVar35 + 0x39] = unaff_r4[uVar35 + 0x3a];
              unaff_r4[uVar35 + 0x40] = unaff_r4[uVar35 + 0x41];
            }
            unaff_r4[0x38] = unaff_r4[0x88];
            unaff_r4[0x31] = unaff_r4[0x87];
            unaff_r4[0x3f] = unaff_r4[0x89];
            unaff_r4[0x46] = unaff_r4[0x8a];
            iVar13 = func_0x0c4bc5ec(unaff_r4 + 0x32,7);
            iVar14 = func_0x0c4bc66e(unaff_r4 + 0x32,7);
            uVar35 = func_0x0c4bc5ec(unaff_r4 + 0x2b,7);
            uVar46 = func_0x0c4bc66e(unaff_r4 + 0x2b,7);
            uVar40 = func_0x0c4bc5ec(unaff_r4 + 0x39,7);
            uVar33 = func_0x0c4bc66e(unaff_r4 + 0x39,7);
            uVar17 = func_0x0c4bc5ec(unaff_r4 + 0x40,7);
            uVar18 = func_0x0c4bc66e(unaff_r4 + 0x40,7);
            iVar43 = unaff_r4[0x35];
            if ((iVar43 < 1) || (iVar43 != iVar13)) {
              if ((iVar43 < 0) && (iVar43 == iVar14)) {
                iVar13 = 0;
                for (uVar21 = 0; uVar21 < 7; uVar21 = uVar21 + 1 & 0xffff) {
                  unaff_r4[uVar21 + 0x67] = unaff_r4[uVar21 + 0x68];
                  iVar13 = iVar13 + unaff_r4[uVar21 + 0x68];
                }
                if ((unaff_r5 < (byte *)0xc9) ||
                   (iVar14 = unaff_r4[0x7c] * 2,
                   iVar43 + unaff_r4[0x7c] * -2 < 0 == SBORROW4(iVar43,iVar14))) {
                  unaff_r4[0x6e] = iVar43;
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
                 iVar43 == iVar14 || iVar43 + unaff_r4[0x78] * -2 < 0 != SBORROW4(iVar43,iVar14))) {
                unaff_r4[0x56] = iVar43;
              }
              else {
                unaff_r4[0x56] = iVar14;
              }
              puRam200f0ad8[0x78] = (int)(puRam200f0ad8[0x56] + iVar13) >> 3;
            }
            puVar38 = puRam200f0ad8;
            uVar21 = puRam200f0ad8[0x2e];
            if (((int)uVar21 < 1) || (uVar21 != uVar35)) {
              if (((int)uVar21 < 0) && (uVar21 == uVar46)) {
                iVar13 = 0;
                for (uVar35 = 0; uVar35 < 7; uVar35 = uVar35 + 1 & 0xffff) {
                  puVar38[uVar35 + 0x5f] = puVar38[uVar35 + 0x60];
                  iVar13 = iVar13 + puVar38[uVar35 + 0x60];
                }
                puVar38[0x66] = uVar21;
                puVar38[0x7b] = (int)(uVar21 + iVar13) >> 3;
              }
            }
            else {
              iVar13 = 0;
              for (uVar35 = 0; uVar35 < 7; uVar35 = uVar35 + 1 & 0xffff) {
                puVar38[uVar35 + 0x47] = puVar38[uVar35 + 0x48];
                iVar13 = iVar13 + puVar38[uVar35 + 0x48];
              }
              puVar38[0x4e] = uVar21;
              puVar38[0x77] = (int)(uVar21 + iVar13) >> 3;
            }
            uVar35 = puVar38[0x3c];
            if (((int)uVar35 < 1) || (uVar35 != uVar40)) {
              if (((int)uVar35 < 0) && (uVar35 == uVar33)) {
                iVar13 = 0;
                for (uVar46 = 0; uVar46 < 7; uVar46 = uVar46 + 1 & 0xffff) {
                  puVar38[uVar46 + 0x6f] = puVar38[uVar46 + 0x70];
                  iVar13 = iVar13 + puVar38[uVar46 + 0x70];
                }
                puVar38[0x76] = uVar35;
                puVar38[0x7d] = (int)(uVar35 + iVar13) >> 3;
              }
            }
            else {
              iVar13 = 0;
              for (uVar46 = 0; uVar46 < 7; uVar46 = uVar46 + 1 & 0xffff) {
                puVar38[uVar46 + 0x57] = puVar38[uVar46 + 0x58];
                iVar13 = iVar13 + puVar38[uVar46 + 0x58];
              }
              puVar38[0x5e] = uVar35;
              puVar38[0x79] = (int)(uVar35 + iVar13) >> 3;
            }
            uVar35 = puVar38[0x43];
            if (((int)uVar35 < 1) || (uVar35 != uVar17)) {
              if (((int)uVar35 < 0) && (uVar35 == uVar18)) {
                puVar38[0x7e] = uVar35;
              }
            }
            else {
              puVar38[0x7a] = uVar35;
            }
            puVar38[0x82] =
                 (int)(puVar38[0x82] * 0x3f + (int)((puVar38[0x78] - puVar38[0x7c]) * 4) / 10) >> 6;
            puVar38[0x80] =
                 (int)(puVar38[0x80] * 0x3f + (int)((puVar38[0x77] - puVar38[0x7b]) * 4) / 10) >> 6;
            puVar38[0x85] =
                 (int)((int)((puVar38[0x79] - puVar38[0x7d]) * 4) / 10 + puVar38[0x85] * 0x3f) >> 6;
            uVar35 = puVar38[0x7a] - puVar38[0x7e];
            if ((int)puVar38[0x86] < (int)uVar35) {
              puVar38[0x86] = (int)(puVar38[0x86] * 0x3f + uVar35) >> 6;
            }
            else {
              puVar38[0x86] = uVar35;
            }
            puVar38 = puRam200f0ad8;
            if ((char)puRam200f0ad8[0x558] != '\0') {
              *(char *)(puRam200f0ad8 + 0x558) = (char)puRam200f0ad8[0x558] + -1;
            }
            uVar35 = *puVar38;
            if ((199 < uVar35) && (uVar35 == (uVar35 / 0x19) * 0x19)) {
              func_0x0c4bb7e4(puVar38 + 0xfe,(int)puVar38 + 0x155a,(int)puVar38 + 0x1555);
              func_0x0c4bb7e4(puRam200f0ad8 + 0x270,puRam200f0ad8 + 0x557,
                              (int)puRam200f0ad8 + 0x1556);
              func_0x0c4bb7e4(puRam200f0ad8 + 0x3e2,(int)puRam200f0ad8 + 0x155e,
                              (int)puRam200f0ad8 + 0x1557);
              uVar46 = 0;
              for (uVar35 = 0; puVar38 = puRam200f0ad8, uVar35 < 5; uVar35 = uVar35 + 1 & 0xffff) {
                uVar1 = *(ushort *)((int)puRam200f0ad8 + (uVar35 + 0xadd) * 2 + 4);
                *(ushort *)((int)puRam200f0ad8 + (uVar35 + 0xadc) * 2 + 4) = uVar1;
                uVar46 = uVar1 + uVar46 & 0xffff;
              }
              uVar33 = (uint)*(ushort *)((int)puRam200f0ad8 + 0x155e);
              uVar35 = (uint)*(ushort *)((int)puRam200f0ad8 + 0x155a);
              uVar40 = uVar33 + uVar35 >> 1;
              *(short *)((int)puRam200f0ad8 + 0x15c6) = (short)uVar40;
              *(char *)((int)puVar38 + 0x15ca) = (char)((uVar40 + uVar46 & 0xffff) / 6);
              uVar46 = *puVar38;
              if (uVar46 == 200) {
                if (uVar33 < 0x1f) {
                  bVar22 = *(byte *)((int)puVar38 + 0x1557);
                  *(byte *)((int)puVar38 + 0x1553) = bVar22;
                  if (bVar22 < 0x5b) {
                    if (bVar22 < 0x3c) {
                      *(byte *)((int)puVar38 + 0x1553) = bVar22 % 10 + 0x3c;
                    }
                  }
                  else {
                    *(byte *)((int)puVar38 + 0x1553) = bVar22 % 10 + 0x5a;
                  }
                }
                else {
                  *(undefined1 *)((int)puVar38 + 0x1553) = *(undefined1 *)((int)puVar38 + 0x1557);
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
                bVar22 = *(byte *)((int)puVar38 + 0x1557);
                *(byte *)((int)puVar38 + 0x1553) = bVar22;
                uVar40 = (uint)(byte)puVar38[0x555] + iVar13;
                if (uVar40 < bVar22) {
                  *(char *)((int)puVar38 + 0x1553) = (char)uVar40;
                }
                else {
                  iVar13 = (uint)(byte)puVar38[0x555] - iVar13;
                  if ((int)(uint)bVar22 < iVar13) {
                    *(char *)((int)puVar38 + 0x1553) = (char)iVar13;
                  }
                }
              }
              bVar22 = *(byte *)((int)puVar38 + 0x1553);
              *(byte *)(puVar38 + 0x555) = bVar22;
              uVar40 = puVar38[0x82];
              if (((((int)uVar40 < 1) || (uVar33 = puVar38[0x80], (int)uVar33 < 1)) ||
                  (uVar17 = puVar38[0x7f], (int)uVar17 < 1)) ||
                 ((((int)puVar38[0x81] < 1 || ((int)puVar38[0x85] < 1)) || ((int)puVar38[0x84] < 1))
                 )) {
                puVar38[0x8e] = iRam200aeda4 - 98000;
                puVar38[0x8f] = 50000;
              }
              else {
                puVar38[0x8e] =
                     ((int)(((uVar40 * (uRam200aeda8 / 100)) / uVar33) * uVar17) /
                     (int)puVar38[0x81]) * 100;
                puVar38[0x8f] =
                     (int)(((int)(puVar38[0x85] * 5000) / (int)uVar33) * uVar17) /
                     (int)puVar38[0x84];
              }
              bVar3 = bRam200aeda1;
              uVar33 = (uint)bRam200aeda1;
              uVar17 = (uint)bRam200aeda1;
              if (((uVar17 < uVar35) && (uVar17 < (ushort)puVar38[0x557])) &&
                 ((35000 < (int)puVar38[0x8f] && (0x46 < bVar22)))) {
                *(char *)((int)puVar38 + 0x15d1) = *(char *)((int)puVar38 + 0x15d1) + '\x01';
              }
              else if ((uVar33 + 0x14 < uVar35) && (uVar33 + 0x14 < (uint)(ushort)puVar38[0x557])) {
                *(char *)((int)puVar38 + 0x15d1) = *(char *)((int)puVar38 + 0x15d1) + '\x01';
              }
              if ((uVar46 < 0x259) && (7 < *(byte *)((int)puVar38 + 0x15d1))) {
                *(undefined1 *)((int)puVar38 + 0x15d2) = 1;
              }
              if (uVar46 < 0x1c3) {
                *(short *)(puVar38 + 0x575) = (short)puVar38[0x575] + (short)puVar38[0x557];
              }
              if ((uVar46 == 0x1c2) &&
                 (uVar18 = (ushort)puVar38[0x575] / 0xb,
                 *(short *)((int)puVar38 + 0x15d6) = (short)uVar18, (int)uVar18 < (int)(uVar33 - 10)
                 )) {
                *(undefined1 *)(puVar38 + 0x576) = 1;
              }
              if ((uVar35 < (uint)((int)(uVar33 * 3) >> 2)) ||
                 ((ushort)puVar38[0x557] < (ushort)(bVar3 >> 1))) {
                *(undefined1 *)(puVar38 + 0x558) = 0x28;
                *(char *)((int)puVar38 + 0x1561) = *(char *)((int)puVar38 + 0x1561) + '\x01';
              }
              else if (((iRam200aeda4 + (uRam200aeda8 << 1) / 10) - 0x19258 < puVar38[0x8d]) &&
                      ((int)puVar38[0x8d] < (int)puVar38[0x8e])) {
                if ((uVar46 < 0xc9) ||
                   ((((bVar22 < 0x4c || ((int)puVar38[0x85] < 0x3a99)) ||
                     (29999 < (int)puVar38[0x8f])) || ((int)uVar40 <= (int)puVar38[0x85])))) {
                  if (uRam200aeda8 * 5 >> 1 < puVar38[0x8e]) {
                    *(undefined1 *)(puVar38 + 0x558) = 0x28;
                  }
                }
                else {
                  *(undefined1 *)(puVar38 + 0x558) = 0x28;
                }
              }
              if ((100 < uVar46) && (1 < *(byte *)((int)puVar38 + 0x15c9))) {
                *(undefined1 *)(puVar38 + 0x558) = 0x3c;
              }
              if ((bVar22 < 0x41) && (8000 < (int)puVar38[0x85])) {
                puVar38[0x8c] = puVar38[0x8c] - 6000;
              }
              if (((0x78 < bVar22) && ((int)uVar40 >> 1 < (int)puVar38[0x85])) &&
                 ((int)(puVar38[0x80] * 3) >> 1 < (int)puVar38[0x85])) {
                *(undefined1 *)(puVar38 + 0x558) = 0x28;
              }
              if ((char)puVar38[0x558] == '\0') {
                uVar33 = puVar38[0x8e];
                puVar38[0x8c] = uVar33;
                if (((uVar46 < 0x191) || (24999 < (int)puVar38[0x8f])) || ((int)uVar33 < 34000)) {
                  if (((6000 < (int)uVar40) && ((int)puVar38[0x8f] < 32000)) &&
                     ((5000 < (int)puVar38[0x85] && (33999 < (int)uVar33)))) {
                    puVar38[0x8c] = uVar33 - 0x1194;
                  }
                }
                else {
                  puVar38[0x8c] = uVar33 - 0x5dc;
                  if (((int)puVar38[0x8f] < 8000) && (0x14 < (int)puVar38[0x83])) {
                    puVar38[0x8c] = uVar33 - 0x445c;
                  }
                }
                if (uVar17 < uVar35) {
                  uVar35 = puVar38[0x8c];
                  uVar40 = puVar38[0x8d];
                  if ((int)(uVar40 + 6000) < (int)uVar35) {
                    puVar38[0x8d] = uVar40 + 0x5dc;
                  }
                  else if (((int)(uVar40 + 5999) < (int)uVar35) || (uVar46 < 0x259)) {
                    puVar38[0x8d] = (int)(uVar40 * 3 + uVar35) >> 2;
                  }
                  else {
                    puVar38[0x8d] = (int)(uVar40 * 0xf + uVar35) >> 4;
                  }
                }
                else if ((bVar3 >> 1 < uVar35) &&
                        (uVar35 = puVar38[0x8d],
                        uVar35 < (iRam200aeda4 + uRam200aeda8 / 7) - 0x19258)) {
                  if ((int)(uVar35 + 3000) < (int)puVar38[0x8c]) {
                    puVar38[0x8d] = uVar35 + 500;
                  }
                  else {
                    puVar38[0x8d] = (int)(puVar38[0x8c] + uVar35 * 7) >> 3;
                  }
                }
              }
              uVar35 = (iRam200aeda4 - puVar38[0x8d]) * 0x4000 >> 0x18;
              if (uVar35 < 100) {
                if (uVar35 < 0x44) {
                  uVar35 = 0x44;
                }
              }
              else {
                uVar35 = 99;
              }
              uVar35 = uVar35 - 0x44 & 0xff;
              if (*(char *)((int)puVar38 + 0x15d2) == '\x01') {
                if ((int)puVar38[0x83] < 0x10) {
                  *(undefined1 *)(puVar38 + 1) = *(undefined1 *)(uVar35 + 0x2c7ae9b0);
                }
                else {
                  *(undefined1 *)(puVar38 + 1) = *(undefined1 *)(uVar35 + 0x2c7ae990);
                }
              }
              else if ((int)puVar38[0x83] < 0x10) {
                *(undefined1 *)(puVar38 + 1) = *(undefined1 *)(uVar35 + 0x2c7ae9d0);
              }
              else {
                *(undefined1 *)(puVar38 + 1) = *(undefined1 *)(uVar35 + 0x2c7ae990);
              }
              puVar42 = puRam200f0ad8;
              puVar38 = (uint *)puRam200f0ad8[0x8e];
              puVar37 = (uint *)((uRam200aeda8 * 6) / 5);
              if (((puVar37 < puVar38) && (cRam200ed942 == '\0')) &&
                 (39999 < (int)puRam200f0ad8[0x8d])) {
                puRam200f0ad8[0x8d] = (int)(puRam200f0ad8[0x8d] * 3 + 36000) >> 2;
              }
              if (((char)puVar42[1] == 'c') ||
                 ((((0x1c2 < *puVar42 && ((char)puVar42[1] == 'a')) &&
                   ((char)puVar42[0x558] != '\0')) ||
                  ((cRam200ed942 == '\x01' && (70000 < (int)puVar38)))))) {
                cVar6 = (char)puVar42[0x56e] + '\x01';
                *(char *)(puVar42 + 0x56e) = cVar6;
                if (cVar6 == '\x05') {
                  uVar35 = puVar42[0x88];
                  if ((int)uVar35 < 0) {
                    uVar35 = -uVar35;
                  }
                  puVar38 = (uint *)((longlong)(int)uVar35 * 0x55555556);
                  *(char *)((int)puVar42 + 0x15ba) =
                       (char)uVar35 +
                       ((char)((ulonglong)((longlong)(int)uVar35 * 0x55555556) >> 0x20) -
                       (char)((int)uVar35 >> 0x1f)) * -3 + -1;
                  *(undefined1 *)(puVar42 + 0x56e) = 0;
                }
                *(char *)(puVar42 + 1) = *(char *)((int)puVar42 + 0x15ba) + 'b';
              }
              else if (((((int)puVar38 < 37000) || (34000 < (int)puVar42[0x8d])) ||
                       (*(byte *)((int)puVar42 + 0x1561) < 9)) &&
                      (((puVar38 <= puVar37 || (cRam200ed942 != '\0')) ||
                       (puVar38 = (uint *)puVar42[0x8d], 39999 < (int)puVar38)))) {
                if ((cRam200ed942 == '\x01') && (39999 < (int)puVar42[0x8d])) {
                  uVar35 = puVar42[0x88];
                  if ((int)uVar35 < 0) {
                    uVar35 = -uVar35;
                  }
                  puVar38 = (uint *)(uVar35 * 0x55555556);
                  cVar6 = (char)uVar35 + (char)((int)uVar35 / 3) * -3;
                  *(char *)((int)puVar42 + 0x15ba) = cVar6 + -1;
                  *(char *)(puVar42 + 1) = cVar6 + '^';
                }
                else {
                  *(undefined1 *)(puVar42 + 0x56e) = 0;
                  *(undefined1 *)((int)puVar42 + 0x15ba) = 1;
                }
              }
              else {
                cVar6 = *(char *)((int)puVar42 + 0x15b9) + '\x01';
                *(char *)((int)puVar42 + 0x15b9) = cVar6;
                if (cVar6 == '\x05') {
                  uVar35 = puVar42[0x88];
                  if ((int)uVar35 < 0) {
                    uVar35 = -uVar35;
                  }
                  *(byte *)((int)puVar42 + 0x15bb) = (byte)uVar35 & 1;
                  *(undefined1 *)((int)puVar42 + 0x15b9) = 0;
                }
                *(char *)(puVar42 + 1) = *(char *)((int)puVar42 + 0x15bb) + '_';
                puVar42[0x8d] = 36000;
              }
              puVar42 = puRam200f0ad8;
              uVar35 = *puRam200f0ad8;
              if ((uVar35 == 700) && (cRam200ed942 == '\0')) {
                if ((byte)puRam200f0ad8[1] < 0x5f) {
                  if ((byte)puRam200f0ad8[1] < 0x5a) {
                    puVar38 = (uint *)0x2;
                    *(undefined1 *)(puRam200f0ad8 + 0x574) = 2;
                  }
                }
                else {
                  puVar38 = (uint *)0x1;
                  *(undefined1 *)(puRam200f0ad8 + 0x574) = 1;
                }
              }
              if (700 < uVar35) {
                if (((char)puVar42[0x574] == '\x01') &&
                   (puVar38 = (uint *)(uint)(byte)puVar42[1], puVar38 < (uint *)0x5f)) {
                  *(undefined1 *)(puVar42 + 1) = 0x5f;
                }
                else if (((char)puVar42[0x574] == '\x02') && (0x59 < (byte)puVar42[1])) {
                  *(undefined1 *)(puVar42 + 1) = 0x59;
                }
              }
              if (uVar35 == 400) {
                puVar38 = (uint *)0x2;
                cRam200ed940 = '\x02';
              }
              if (cRam200ed940 == '\x02') {
                if ((uVar35 < 700) || ((byte)puVar42[1] < 0x5d)) {
                  if ((0x225 < uVar35) && (0x5e < (byte)puVar42[1])) {
                    cRam200ed940 = '\x04';
                  }
                }
                else {
                  cRam200ed940 = '\x04';
                }
              }
            }
            *puRam200f0ad8 = *puRam200f0ad8 + 1;
            return puVar38;
          case 1:
          case 3:
          case 5:
            while( true ) {
              *(int *)(puVar25 + 0x9c4) =
                   (int)unaff_r7 - (int)in_r12 * (*(int *)(uVar35 + iVar13 * 4) >> 3);
              *(int *)(uVar35 + ((int)piVar41 + 0x1f1) * 8) =
                   *(int *)(uVar35 + ((int)piVar41 + 0x1f1) * 8) -
                   (int)piVar10 * (*(int *)(uVar35 + (unaff_r5[uVar35] + 0x4be) * 4) >> 3);
              *(int *)(puVar25 + 0xf8c) =
                   *(int *)(puVar25 + 0xf8c) -
                   (int)in_r12 * (*(int *)(uVar35 + (unaff_r5[uVar35] + 0x4be) * 4) >> 3);
              piVar41 = (int *)((int)unaff_r4 + 1U & 0xff);
              if ((int *)0x6d < piVar41) break;
              iVar13 = uVar35 + (int)(piVar41 + 99) * 2;
              uVar46 = (int)piVar41 + *(ushort *)(iVar13 + 4) + 0x1c;
              sVar23 = (short)uVar46;
              *(short *)(iVar13 + 4) = sVar23;
              if (0x3ff < (uVar46 & 0xffff)) {
                *(short *)(uVar35 + (int)(piVar41 + 99) * 2 + 4) = sVar23 + -0x400;
              }
              uVar46 = (uint)*(ushort *)(uVar35 + (int)(piVar41 + 99) * 2 + 4);
              if (uVar46 < 0x300) {
                if (uVar46 < 0x200) {
                  uVar40 = uVar46;
                  if (0xff < uVar46) {
                    uVar40 = uVar46 - 0x100;
                  }
                }
                else {
                  uVar40 = uVar46 - 0x200;
                }
              }
              else {
                uVar40 = uVar46 - 0x300;
              }
              piVar49 = (int *)(uint)*(byte *)(uVar40 + 0x2c7ae9f0);
              piVar10 = (int *)(uint)*(byte *)(0x2c7aeaef - uVar40);
              in_r12 = piVar49;
              if (0xff < uVar46) {
                if (uVar46 < 0x200) {
                  in_r12 = piVar10;
                  piVar10 = (int *)-(int)piVar49;
                }
                else if (uVar46 < 0x300) {
                  in_r12 = (int *)-(int)piVar49;
                  piVar10 = (int *)-(int)piVar10;
                }
                else {
                  in_r12 = (int *)-(int)piVar10;
                  piVar10 = piVar49;
                }
              }
              unaff_r5 = (byte *)0x1558;
              *(int *)(uVar35 + ((int)piVar41 + 0x7f) * 8) =
                   *(int *)(uVar35 + ((int)piVar41 + 0x7f) * 8) -
                   (int)piVar10 * (*(int *)(uVar35 + (*(byte *)(uVar35 + 0x1558) + 0x1da) * 4) >> 3)
              ;
              puVar25 = (undefined *)(uVar35 + (int)piVar41 * 8);
              *(int *)(puVar25 + 0x3fc) =
                   *(int *)(puVar25 + 0x3fc) -
                   (int)in_r12 * (*(int *)(uVar35 + (*(byte *)(uVar35 + 0x1558) + 0x1da) * 4) >> 3);
              *(int *)(uVar35 + (int)(piVar41 + 0x4e) * 8) =
                   *(int *)(uVar35 + (int)(piVar41 + 0x4e) * 8) -
                   (int)piVar10 * (*(int *)(uVar35 + (*(byte *)(uVar35 + 0x1558) + 0x34c) * 4) >> 3)
              ;
              unaff_r7 = *(int **)(puVar25 + 0x9c4);
              iVar13 = *(byte *)(uVar35 + 0x1558) + 0x34c;
              unaff_r4 = piVar41;
            }
            if ((uint *)0x19 < puVar38) {
              *(undefined4 *)(uVar35 + (*(byte *)(uVar35 + 0x1558) + 0x1da) * 4) =
                   *(undefined4 *)(uVar35 + 0x58);
              *(undefined4 *)(uVar35 + (*(byte *)(uVar35 + 0x1558) + 0x34c) * 4) =
                   *(undefined4 *)(uVar35 + 0x30);
              puVar38 = *(uint **)(uVar35 + 0x80);
              *(uint **)(uVar35 + (*(byte *)(uVar35 + 0x1558) + 0x4be) * 4) = puVar38;
              bVar22 = *(char *)(uVar35 + 0x1558) + 1;
              *(byte *)(uVar35 + 0x1558) = bVar22;
              if (0x95 < bVar22) {
                *(undefined1 *)(uVar35 + 0x1558) = 0;
              }
            }
            return puVar38;
          }
        }
        goto LAB_0c43cc1e;
      }
      iVar13 = func_0x0c1e8332(unaff_r5,0x2c76f841);
      if (iVar13 != 0) {
        unaff_r6 = unaff_r4[10];
        unaff_r10 = unaff_r6;
        if (unaff_r6 != 0) {
          pbVar47 = unaff_r5 + 7;
          uVar35 = 0;
          while ((unaff_r8 != uVar35 && (pbVar47 = pbVar47 + 1, *pbVar47 != 0))) {
            uVar35 = uVar35 + 1;
          }
          if (uVar35 - 1 < 0x4f) {
            uVar46 = uVar35 + 1;
            iVar13 = func_0x0c1e8a76(uVar46);
            if (iVar13 == 0) {
              pcVar15 = (char *)0x0;
            }
            else {
              func_0x0c1ba740(iVar13,unaff_r7[10],uVar35);
              iVar14 = 0;
              if (uVar46 <= unaff_r8) {
                iVar14 = unaff_r8 - uVar46;
              }
              *(undefined1 *)(iVar13 + uVar35) = 0;
              pcVar15 = (char *)func_0x0c1e8a76(iVar14 + 1);
              if (pcVar15 != (char *)0x0) {
                func_0x0c1ba740(pcVar15,unaff_r7[10] + uVar46,iVar14);
                pcVar15[iVar14] = '\0';
                pcVar8 = pcVar15;
                do {
                  pcVar26 = pcVar8;
                  pcVar8 = pcVar26 + 1;
                } while (*pcVar26 != '\0');
                unaff_r6 = func_0x0c1ee8e6(unaff_r7 + 0x8c,iVar13,pcVar15,
                                           (int)pcVar26 - (int)pcVar15);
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
          func_0x0c1e8abc(iVar13);
LAB_0c43cebe:
          func_0x0c1e8abc(pcVar15);
          unaff_r4[0x5f] = unaff_r6;
          unaff_r10 = unaff_r6;
joined_r0x0c43cfa8:
          if (unaff_r6 != 0) goto LAB_0c43c99c;
        }
        goto LAB_0c43cc1e;
      }
      iVar13 = func_0x0c1e8332(unaff_r5,0x2c76f846);
      if (iVar13 != 0) {
        unaff_r10 = 0;
        if (unaff_r4[10] != 0) {
          iVar13 = unaff_r4[1];
          iVar14 = unaff_r4[2];
          iVar43 = unaff_r4[3];
          unaff_r7[0x55] = *unaff_r4;
          unaff_r7[0x56] = iVar13;
          unaff_r7[0x57] = iVar14;
          unaff_r7[0x58] = iVar43;
          in_r12 = unaff_r7 + 0x59;
          iVar13 = unaff_r4[5];
          *in_r12 = unaff_r4[4];
          unaff_r7[0x5a] = iVar13;
          unaff_r7[0x45] = 0;
          unaff_r7[0x4d] = 0;
          pbVar47 = unaff_r5 + 7;
          uVar35 = 0;
          while ((unaff_r8 != uVar35 && (pbVar47 = pbVar47 + 1, *pbVar47 != 0))) {
            uVar35 = uVar35 + 1;
          }
          unaff_r7[2] = uVar35 + 2;
          if (uVar35 + 2 < unaff_r8) {
            if (uVar35 - 1 < 0x4f) {
              iVar13 = func_0x0c1e8a76(uVar35 + 1);
              if (iVar13 == 0) {
                unaff_r6 = 0x53;
              }
              else {
                func_0x0c1ba740(iVar13,unaff_r7[10],uVar35);
                iVar14 = unaff_r7[10];
                *(undefined1 *)(iVar13 + uVar35) = 0;
                if (*(char *)(iVar14 + uVar35 + 1) == '\0') {
                  unaff_r7[0x57] = unaff_r4[0xc];
                  _uStack00000000 = (uint *)(unaff_r8 - unaff_r7[2]);
                  unaff_r6 = func_0x0c1eea28(unaff_r7 + 0x45,unaff_r7 + 0x4d,0,
                                             unaff_r7[2] + unaff_r7[10]);
                  if (unaff_r6 == 0) {
                    unaff_r6 = func_0x0c1ee8e6(unaff_r7 + 0x8c,iVar13,unaff_r7[0x45],unaff_r7[0x4d])
                    ;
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
          func_0x0c1e8abc(iVar13);
          func_0x0c1e8abc(unaff_r7[0x45]);
          unaff_r4[0x5f] = unaff_r6;
          goto joined_r0x0c43cfa8;
        }
        unaff_r6 = 0;
        goto LAB_0c43cc1e;
      }
      iVar13 = func_0x0c1e8332(unaff_r5,0x2c76f84b);
      if (iVar13 != 0) {
        unaff_r6 = unaff_r4[10];
        unaff_r10 = unaff_r6;
        if (unaff_r6 != 0) {
          iVar13 = unaff_r4[1];
          iVar14 = unaff_r4[2];
          iVar43 = unaff_r4[3];
          unaff_r7[0x55] = *unaff_r4;
          unaff_r7[0x56] = iVar13;
          unaff_r7[0x57] = iVar14;
          unaff_r7[0x58] = iVar43;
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
            pbVar47 = unaff_r5 + 7;
            uVar35 = 0;
            do {
              pbVar47 = pbVar47 + 1;
              if (*pbVar47 == 0) break;
              uVar35 = uVar35 + 1;
            } while (unaff_r8 != uVar35);
            unaff_r7[2] = uVar35 + 3;
            if (uVar35 + 3 < unaff_r8) {
              if (uVar35 - 1 < 0x4f) {
                iVar13 = func_0x0c1e8a76(uVar35 + 1);
                if (iVar13 == 0) {
                  pcVar15 = (char *)0x0;
                  iVar14 = 0;
                }
                else {
                  func_0x0c1ba740(iVar13,unaff_r7[10],uVar35);
                  iVar14 = unaff_r7[10];
                  *(undefined1 *)(iVar13 + uVar35) = 0;
                  if (*(char *)(iVar14 + uVar35 + 2) != '\0') {
                    pcVar15 = (char *)0x0;
                    iVar14 = 0;
                    unaff_r6 = 0x48;
                    goto LAB_0c43d14a;
                  }
                  pbVar47 = unaff_r5 + uVar35 + 10;
                  iVar14 = 0;
                  do {
                    iVar43 = iVar14;
                    iVar14 = iVar43 + 1;
                    if (iVar14 == (unaff_r8 - 2) - uVar35) break;
                    pbVar47 = pbVar47 + 1;
                    in_r12 = (int *)(uint)*pbVar47;
                  } while (in_r12 != (int *)0x0);
                  *unaff_r7 = iVar43;
                  unaff_r7[1] = (uint)*(byte *)(unaff_r7[10] + uVar35 + 1);
                  iVar14 = func_0x0c1e8a76();
                  if (iVar14 == 0) {
                    pcVar15 = (char *)0x0;
                  }
                  else {
                    func_0x0c1ba740(iVar14,unaff_r7[2] + unaff_r7[10],*unaff_r7);
                    iVar43 = *unaff_r7;
                    *(undefined1 *)(iVar14 + iVar43) = 0;
                    unaff_r7[2] = iVar43 + uVar35 + 4;
                    iVar43 = 0;
                    for (uVar35 = unaff_r7[2];
                        (uVar35 < unaff_r8 && (*(char *)(unaff_r7[10] + uVar35) != '\0'));
                        uVar35 = uVar35 + 1) {
                      iVar43 = iVar43 + 1;
                    }
                    *unaff_r7 = iVar43;
                    pcVar15 = (char *)func_0x0c1e8a76();
                    if (pcVar15 != (char *)0x0) {
                      func_0x0c1ba740(pcVar15,unaff_r7[10] + unaff_r7[2],*unaff_r7);
                      iVar43 = *unaff_r7;
                      pcVar15[iVar43] = '\0';
                      uVar35 = unaff_r7[2] + 1 + iVar43;
                      piVar10 = (int *)0x0;
                      if (uVar35 <= unaff_r8) {
                        piVar10 = (int *)(unaff_r8 - uVar35);
                      }
                      _uStack00000000 = (uint *)(uVar35 + unaff_r7[10]);
                      if (unaff_r7[1] == 0) {
                        unaff_r6 = func_0x0c1ee968(unaff_r7 + 0x8c,iVar13,iVar14,pcVar15);
                      }
                      else {
                        unaff_r7[0x57] = unaff_r4[0xc];
                        unaff_r7[0x45] = 0;
                        unaff_r7[0x4d] = 0;
                        unaff_r6 = func_0x0c1eea28(unaff_r7 + 0x45,unaff_r7 + 0x4d);
                        if (unaff_r6 == 0) {
                          _uStack00000000 = (uint *)unaff_r7[0x45];
                          unaff_r6 = func_0x0c1ee968(unaff_r7 + 0x8c,iVar13,iVar14,pcVar15);
                        }
                        else {
                          _uStack00000000 = (uint *)piVar10;
                          if ((uint)unaff_r7[0x57] < (uint)unaff_r7[0x4d]) {
                            unaff_r6 = 0x70;
                          }
                        }
                        func_0x0c1e8abc(unaff_r7[0x45]);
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
          func_0x0c1e8abc(iVar13);
          func_0x0c1e8abc(iVar14);
          goto LAB_0c43cebe;
        }
        goto LAB_0c43cc1e;
      }
      iVar13 = func_0x0c1e8332(unaff_r5,0x2c76f850);
      unaff_r10 = 0;
      if (iVar13 != 0) goto code_r0x0c43d1d0;
      iVar13 = func_0x0c1e8332(unaff_r5,0x2c76f855);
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
      iVar13 = func_0x0c1e8332(unaff_r5,0x2c76f85a);
      if (iVar13 == 0) {
        iVar13 = func_0x0c1e8332(unaff_r5,0x2c76f85f);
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
        iVar13 = func_0x0c1e8332(unaff_r5,0x2c76f864);
        if (iVar13 != 0) {
          if (unaff_r8 == 1) {
            unaff_r4[0x53] = 1;
            unaff_r4[0x54] = (uint)unaff_r5[8];
            goto LAB_0c43cd8c;
          }
          iVar13 = 0x62;
          goto LAB_0c43c998;
        }
        iVar13 = func_0x0c1e8332(unaff_r5,0x2c76f869);
        if (iVar13 == 0) {
          if ((unaff_r4[7] == 0) && (-1 < (int)((uint)unaff_r5[4] << 0x1a))) {
            iVar13 = 0x45;
            goto LAB_0c43c998;
          }
          if (unaff_r4[0xb] != 0) {
            iVar13 = unaff_r7[4];
            uVar46 = unaff_r4[iVar13 + 0x5b];
            if (CARRY4(uVar35,uVar46)) {
              iVar13 = 0x4d;
              goto LAB_0c43c998;
            }
            iVar14 = unaff_r4[iVar13 + 0x58];
            unaff_r7[2] = uVar35 + uVar46;
            iVar14 = func_0x0c1e8a84(iVar14);
            iVar43 = unaff_r7[2];
            if (iVar14 == 0) goto LAB_0c43cc68;
            unaff_r4[iVar13 + 0x58] = iVar14;
            unaff_r4[iVar13 + 0x5b] = iVar43;
            pbVar47 = unaff_r5 + -1;
            pbVar11 = (byte *)(iVar14 + uVar46);
            do {
              pbVar47 = pbVar47 + 1;
              *pbVar11 = *pbVar47;
              pbVar11 = pbVar11 + 1;
            } while (unaff_r5 + unaff_r8 + 0xb != pbVar47);
            unaff_r4[0x5f] = 0;
          }
          unaff_r6 = 1;
          unaff_r10 = 0;
        }
        else {
          iVar13 = unaff_r4[1];
          iVar14 = unaff_r4[2];
          iVar43 = unaff_r4[3];
          unaff_r7[0x55] = *unaff_r4;
          unaff_r7[0x56] = iVar13;
          unaff_r7[0x57] = iVar14;
          unaff_r7[0x58] = iVar43;
          in_r12 = unaff_r7 + 0x59;
          iVar13 = unaff_r4[5];
          unaff_r4[0x55] = 1;
          iVar14 = unaff_r4[0x56];
          *in_r12 = unaff_r4[4];
          unaff_r7[0x5a] = iVar13;
          unaff_r7[0x4d] = 0;
          if (iVar14 != 0) {
            func_0x0c1e8e18(unaff_r7 + 0xbc);
            func_0x0c1e8abc(unaff_r4[0x57]);
            unaff_r4[0x57] = 0;
            unaff_r4[0x58] = 0;
            unaff_r4[0x55] = 0;
          }
          pbVar11 = unaff_r5 + 7;
          uVar35 = 0;
          pbVar47 = pbVar11;
          while ((unaff_r8 != uVar35 && (pbVar47 = pbVar47 + 1, *pbVar47 != 0))) {
            uVar35 = uVar35 + 1;
          }
          uVar46 = uVar35 + 2;
          if (unaff_r8 <= uVar46) {
            iVar13 = 0x4b;
            goto LAB_0c43c998;
          }
          if (0x4e < uVar35 - 1) {
            iVar13 = 0x59;
            goto LAB_0c43c998;
          }
          unaff_r7[2] = uVar35 + 1;
          iVar13 = func_0x0c1e8a76(uVar35 + 1);
          unaff_r4[0x56] = iVar13;
          if (iVar13 == 0) {
LAB_0c43cc68:
            iVar13 = 0x53;
            goto LAB_0c43c998;
          }
          iVar14 = unaff_r7[2];
          *(undefined1 *)(iVar13 + uVar35) = 0;
          uVar40 = 0;
          do {
            pbVar11 = pbVar11 + 1;
            *(byte *)(unaff_r4[0x56] + uVar40) = *pbVar11;
            uVar40 = uVar40 + 1;
          } while (uVar35 != uVar40);
          if (*(char *)(unaff_r7[10] + iVar14) != '\0') {
            iVar13 = 0x48;
            goto LAB_0c43c998;
          }
          unaff_r7[0x57] = unaff_r4[0xd];
          _uStack00000000 = (uint *)(unaff_r8 - uVar46);
          iVar13 = func_0x0c1eea28(unaff_r7 + 0xbd,unaff_r7 + 0x4d,0,unaff_r7[10] + uVar46);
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
      iVar13 = func_0x0c1e83ce(unaff_r7 + 0x8f);
      if (unaff_r7[0x8e] == 0) {
        unaff_r5 = (byte *)func_0x0c1e8404(*(undefined4 *)unaff_r7[9],*(undefined4 *)unaff_r7[8]);
      }
      else {
        uVar35 = *(uint *)unaff_r7[9];
        uVar46 = *(uint *)unaff_r7[8];
        unaff_r7[10] = uVar46 + 7 >> 3;
        unaff_r7[0xb] = iVar13;
        iVar13 = func_0x0c1e8404(uVar35 + 7 >> 3);
        iVar14 = unaff_r7[0xb];
        if (4 < uVar35) {
          iVar43 = func_0x0c1e8404(uVar35 + 3 >> 3,unaff_r7[10]);
          iVar14 = unaff_r7[0xb];
          iVar13 = iVar13 + iVar43;
        }
        unaff_r7[0xb] = iVar14;
        iVar14 = func_0x0c1e8404(uVar35 + 3 >> 2,uVar46 + 3 >> 3);
        iVar43 = unaff_r7[0xb];
        iVar13 = iVar13 + iVar14;
        if (2 < uVar35) {
          iVar14 = func_0x0c1e8404(uVar35 + 1 >> 2,uVar46 + 3 >> 2);
          iVar43 = unaff_r7[0xb];
          iVar13 = iVar13 + iVar14;
        }
        unaff_r7[0xb] = iVar43;
        iVar14 = func_0x0c1e8404(uVar35 + 1 >> 1,uVar46 + 1 >> 2);
        iVar43 = unaff_r7[0xb];
        iVar13 = iVar13 + iVar14;
        if (1 < uVar35) {
          iVar14 = func_0x0c1e8404(uVar35 >> 1,uVar46 + 1 >> 1,iVar43);
          iVar43 = unaff_r7[0xb];
          iVar13 = iVar13 + iVar14;
        }
        iVar14 = func_0x0c1e8404(uVar35,uVar46 >> 1,iVar43);
        unaff_r5 = (byte *)(iVar13 + iVar14);
      }
      _uStack00000000 = (uint *)unaff_r7[5];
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
      iVar14 = *(int *)unaff_r7[9];
      piVar41 = *(int **)unaff_r7[8];
      _uStack00000000 = (uint *)piVar10;
      if (unaff_r7[0x8e] == 0) {
        if (piVar10 < (int *)0x8) {
          iVar43 = (int)piVar10 * iVar14;
          uVar35 = iVar43 + 7U & 0xfffffff8;
          if (iVar43 - uVar35 != 0) {
            iVar14 = func_0x0c1e85b8(unaff_r5,unaff_r5,iVar14,piVar41);
            unaff_r7[0xb] = iVar14;
            if (iVar14 == 0) {
              func_0x0c1e89dc(iVar13,unaff_r5,iVar43,uVar35);
              _uStack00000000 = (uint *)piVar41;
            }
            goto LAB_0c43ca6a;
          }
        }
        iVar13 = func_0x0c1e85b8(iVar13,unaff_r5,iVar14,piVar41);
        unaff_r7[0xb] = iVar13;
      }
      else {
        in_stack_00000008 = piVar41;
        in_stack_0000000c = piVar10;
        func_0x0c1e84bc(unaff_r7 + 0x11,unaff_r7 + 0x18,unaff_r7 + 0x2d,unaff_r7 + 0x35);
        unaff_r7[10] = (int)(unaff_r7 + 0x35);
        iVar43 = 0;
        do {
          iVar20 = (unaff_r7 + 0x2d)[iVar43];
          iVar31 = *(int *)unaff_r7[10];
          unaff_r7[10] = (int)((int *)unaff_r7[10] + 1);
          iVar27 = unaff_r7[iVar43 + 0x11];
          unaff_r7[5] = unaff_r7[iVar43 + 0x18];
          unaff_r7[6] = iVar27;
          iVar20 = func_0x0c1e85b8(unaff_r5 + iVar31,unaff_r5 + iVar20);
          unaff_r7[0xb] = iVar20;
          if (iVar20 != 0) goto LAB_0c43ca6a;
          if (piVar10 < (int *)0x8) {
            func_0x0c1e89dc(unaff_r5 + unaff_r7[iVar43 + 0x3d],unaff_r5 + iVar31,
                            (int)piVar10 * unaff_r7[6],(int)piVar10 * unaff_r7[6] + 7U & 0xfffffff8)
            ;
          }
          iVar43 = iVar43 + 1;
        } while (iVar43 != 7);
        _uStack00000000 = (uint *)(unaff_r7 + 0x55);
        in_stack_00000008 = piVar41;
        in_stack_0000000c = piVar10;
        func_0x0c1e84bc(unaff_r7 + 0x1f,unaff_r7 + 0x26,unaff_r7 + 0x45,unaff_r7 + 0x4d);
        if (piVar10 < (int *)0x8) {
          iVar43 = 0;
          unaff_r7[4] = (int)piVar10 * iVar14;
          do {
            iVar14 = unaff_r7[iVar43 + 0x1f];
            unaff_r7[6] = iVar14;
            unaff_r7[5] = (int)piVar10 * iVar14;
            iVar14 = 0;
            iVar20 = iVar43 * 4;
            unaff_r7[3] = iVar43 * 4 + 0x2c688bb8;
            for (uVar35 = 0; uVar35 < (uint)unaff_r7[iVar43 + 0x26]; uVar35 = uVar35 + 1) {
              iVar27 = 0;
              for (iVar31 = 0; unaff_r7[6] != iVar31; iVar31 = iVar31 + 1) {
                unaff_r7[0x10] = iVar14 + unaff_r7[iVar43 + 0x55] * 8 + iVar27;
                unaff_r7[0xf] =
                     unaff_r7[4] * (*(int *)unaff_r7[3] * uVar35 + *(int *)(iVar20 + 0x2c688bf0)) +
                     (int)piVar10 *
                     (*(int *)(iVar20 + 0x2c688b9c) * iVar31 + *(int *)(iVar20 + 0x2c688bd4));
                unaff_r7[10] = 0;
                do {
                  unaff_r7[2] = iVar14;
                  uVar12 = func_0x0c1e82c4(unaff_r7 + 0x10,unaff_r5);
                  func_0x0c1e8308(unaff_r7 + 0xf,iVar13,uVar12);
                  iVar36 = unaff_r7[10];
                  unaff_r7[10] = iVar36 + 1;
                  iVar14 = unaff_r7[2];
                } while (piVar10 != (int *)(iVar36 + 1));
                iVar27 = iVar27 + (int)piVar10;
              }
              iVar14 = iVar14 + unaff_r7[5];
            }
            iVar43 = iVar43 + 1;
          } while (iVar43 != 7);
        }
        else {
          iVar43 = 0;
          uVar35 = (uint)piVar10 >> 3;
          unaff_r7[6] = (int)(unaff_r7 + 0x26);
          do {
            unaff_r7[5] = *(int *)unaff_r7[6];
            unaff_r7[6] = (int)((int *)unaff_r7[6] + 1);
            unaff_r7[4] = iVar43 << 2;
            unaff_r7[3] = iVar43 * 4 + 0x2c688bb8;
            unaff_r7[2] = iVar43 * 4 + 0x2c688bf0;
            unaff_r7[1] = iVar43 * 4 + 0x2c688bd4;
            for (iVar20 = 0; iVar20 != unaff_r7[5]; iVar20 = iVar20 + 1) {
              iVar27 = (unaff_r7 + 0x1f)[iVar43];
              unaff_r7[10] = iVar27;
              iVar31 = unaff_r7[4];
              iVar27 = iVar20 * iVar27 * uVar35;
              for (iVar36 = 0; unaff_r7[10] != iVar36; iVar36 = iVar36 + 1) {
                iVar32 = unaff_r7[iVar43 + 0x55];
                pbVar47 = (byte *)(uVar35 * (*(int *)(iVar31 + 0x2c688b9c) * iVar36 +
                                            iVar14 * (*(int *)unaff_r7[3] * iVar20 +
                                                     *(int *)unaff_r7[2]) + *(int *)unaff_r7[1]) +
                                  iVar13);
                pbVar11 = unaff_r5 + iVar27 + iVar32;
                do {
                  pbVar44 = pbVar11 + 1;
                  in_r12 = (int *)(uint)*pbVar11;
                  *pbVar47 = *pbVar11;
                  pbVar47 = pbVar47 + 1;
                  pbVar11 = pbVar44;
                } while (pbVar44 != unaff_r5 + iVar27 + iVar32 + uVar35);
                iVar27 = iVar27 + uVar35;
              }
            }
            iVar43 = iVar43 + 1;
          } while (iVar43 != 7);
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
      pbVar47 = *(byte **)unaff_r7[7];
      func_0x0c1e83e0(*(undefined4 *)unaff_r7[9],*(undefined4 *)unaff_r7[8],unaff_r7 + 0x84);
      pbVar11 = (byte *)func_0x0c1e8a76();
      *(byte **)unaff_r7[7] = pbVar11;
      if (pbVar11 == (byte *)0x0) {
        iVar13 = 0x53;
LAB_0c43e416:
        unaff_r7[10] = iVar13;
      }
      else {
        puVar38 = (uint *)(uint)*(byte *)(unaff_r7 + 0x8f);
        pbVar44 = *(byte **)unaff_r7[9];
        iVar13 = *(int *)unaff_r7[8];
        if ((puVar38 == (uint *)0x3) && (unaff_r7[0x91] == 0)) {
          iVar13 = 0x6b;
          goto LAB_0c43e416;
        }
        puVar50 = (undefined4 *)0xc43cb09;
        iVar14 = func_0x0c1e8370(unaff_r7 + 0x84,unaff_r7 + 0x8f);
        if (iVar14 == 0) {
          uVar35 = unaff_r7[0x85];
          lVar54 = (ulonglong)uVar35 << 0x20;
          if ((char)unaff_r7[0x84] == '\x03') {
            unaff_r5 = (byte *)unaff_r7[0x86];
            uVar40 = unaff_r7[0x87];
            uVar46 = 1 << (uVar35 & 0xff);
            if (uVar40 == 0) {
              unaff_r5 = (byte *)unaff_r7[0x91];
              uVar40 = unaff_r7[0x92];
              if ((puVar38 == (uint *)0x3) && (unaff_r7[0x90] == uVar35)) {
                uVar12 = func_0x0c1e83e0(pbVar44,iVar13,unaff_r7 + 0x8f);
                func_0x0c1ba740(pbVar11,pbVar47,uVar12);
                unaff_r7[10] = 0;
                goto LAB_0c43cb26;
              }
            }
            if (uVar40 <= uVar46) {
              uVar46 = uVar40;
            }
            unaff_r7[9] = uVar46;
            puVar50 = (undefined4 *)0xc43d9c7;
            lVar54 = func_0x0c4349c0(unaff_r7 + 0x55,0,0x40);
            unaff_r7[0x65] = -1;
            unaff_r7[0xb] = 0;
            while (uVar12 = (undefined4)lVar54, unaff_r7[9] != unaff_r7[0xb]) {
              uVar35 = 0;
              piVar10 = unaff_r7 + 0x55;
              unaff_r7[8] = (uint)*unaff_r5;
              unaff_r7[7] = (uint)unaff_r5[1];
              unaff_r7[6] = (uint)unaff_r5[2];
              unaff_r7[5] = (uint)unaff_r5[3];
              do {
                puVar38 = (uint *)((unaff_r7[5] >> (uVar35 & 0xff) & 1U) +
                                  ((unaff_r7[6] >> (uVar35 & 0xff) & 1U) +
                                  ((unaff_r7[7] >> (uVar35 & 0xff) & 1U) +
                                  (unaff_r7[8] >> (uVar35 & 0xff) & 1U) * 2) * 2) * 2);
                lVar54 = CONCAT44(piVar10[(int)puVar38],uVar12);
                if (piVar10[(int)puVar38] == 0) {
                  unaff_r7[3] = 0;
                  iVar14 = func_0x0c1e8a76(0x44);
                  piVar10[(int)puVar38] = iVar14;
                  unaff_r7[4] = iVar14;
                  if (iVar14 == 0) {
                    unaff_r7[10] = 0x53;
                    goto LAB_0c43d94e;
                  }
                  puVar50 = (undefined4 *)0xc43da41;
                  lVar54 = func_0x0c4349c0(iVar14,unaff_r7[3],0x40);
                  *(undefined4 *)(unaff_r7[4] + 0x40) = 0xffffffff;
                }
                uVar12 = (undefined4)lVar54;
                uVar35 = uVar35 + 1;
                piVar10 = (int *)piVar10[(int)puVar38];
              } while (uVar35 != 8);
              iVar14 = unaff_r7[0xb];
              unaff_r5 = unaff_r5 + 4;
              piVar10[0x10] = iVar14;
              unaff_r7[0xb] = iVar14 + 1;
            }
          }
          iVar43 = in_stack_00000024;
          uVar7 = uRam2c7aeb70;
          uVar12 = uRam2c7aeb6c;
          iVar14 = (int)lVar54;
          puVar37 = (uint *)unaff_r7[0x90];
          puVar42 = (uint *)(iVar13 * (int)pbVar44);
          if ((puVar37 == (uint *)0x10) && (unaff_r7[0x85] == 0x10)) {
            unaff_r7[9] = (int)pbVar47;
            unaff_r7[0xb] = (int)pbVar11;
            unaff_r7[8] = 0;
            pbVar44 = pbVar47;
            pbVar39 = pbVar47;
            pbVar45 = pbVar11;
            pbVar48 = pbVar47;
            pbVar51 = pbVar11;
            while ((int)puVar42 - unaff_r7[8] != 0) {
              cVar6 = (char)unaff_r7[0x8f];
              if (cVar6 == '\0') {
                iVar13 = (uint)((byte *)unaff_r7[9])[1] + (uint)*(byte *)unaff_r7[9] * 0x100;
                sVar23 = (short)iVar13;
                sVar9 = sVar23;
                sVar19 = sVar23;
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
                  sVar9 = sVar23;
                  sVar19 = sVar23;
                }
              }
              else if (cVar6 == '\x02') {
                iVar13 = (uint)pbVar48[1] + (uint)*pbVar48 * 0x100;
                sVar23 = (short)iVar13;
                unaff_r7[7] = (uint)pbVar48[3] + (uint)pbVar48[2] * 0x100;
                sVar9 = (short)unaff_r7[7];
                unaff_r7[6] = (uint)pbVar48[5] + (uint)pbVar48[4] * 0x100;
                sVar19 = (short)unaff_r7[6];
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
                  sVar23 = (ushort)pbVar39[1] + (ushort)*pbVar39 * 0x100;
                  iVar13 = (uint)pbVar39[3] + (uint)pbVar39[2] * 0x100;
                  goto LAB_0c43da86;
                }
                if (cVar6 == '\x06') {
                  sVar23 = (ushort)pbVar44[1] + (ushort)*pbVar44 * 0x100;
                  sVar9 = (ushort)pbVar44[3] + (ushort)pbVar44[2] * 0x100;
                  sVar19 = (ushort)pbVar44[5] + (ushort)pbVar44[4] * 0x100;
                  iVar13 = (uint)pbVar44[7] + (uint)pbVar44[6] * 0x100;
                  goto LAB_0c43db28;
                }
                uVar30 = 0;
                sVar23 = 0;
                sVar19 = 0;
                sVar9 = 0;
              }
              cVar6 = (char)unaff_r7[0x84];
              bVar3 = (byte)sVar23;
              bVar22 = (byte)((ushort)sVar23 >> 8);
              if (cVar6 == '\0') {
                *pbVar45 = bVar22;
                pbVar45[1] = bVar3;
              }
              else {
                bVar4 = (byte)((ushort)sVar9 >> 8);
                bVar5 = (byte)((ushort)sVar19 >> 8);
                if (cVar6 == '\x02') {
                  *pbVar51 = bVar22;
                  pbVar51[2] = bVar4;
                  pbVar51[1] = bVar3;
                  pbVar51[3] = (byte)sVar9;
                  pbVar51[4] = bVar5;
                  pbVar51[5] = (byte)sVar19;
                }
                else {
                  bVar2 = (byte)((ushort)uVar30 >> 8);
                  if (cVar6 == '\x04') {
                    pbVar16 = (byte *)unaff_r7[0xb];
                    pbVar16[1] = bVar3;
                    *pbVar16 = bVar22;
                    pbVar16[2] = bVar2;
                    pbVar16[3] = (byte)uVar30;
                  }
                  else if (cVar6 == '\x06') {
                    pbVar11[1] = bVar3;
                    pbVar11[2] = bVar4;
                    pbVar11[4] = bVar5;
                    *pbVar11 = bVar22;
                    pbVar11[3] = (byte)sVar9;
                    pbVar11[5] = (byte)sVar19;
                    pbVar11[6] = bVar2;
                    pbVar11[7] = (byte)uVar30;
                  }
                }
              }
              pbVar45 = pbVar45 + 2;
              unaff_r7[8] = unaff_r7[8] + 1;
              pbVar51 = pbVar51 + 6;
              unaff_r7[0xb] = unaff_r7[0xb] + 4;
              pbVar11 = pbVar11 + 8;
              pbVar39 = pbVar39 + 4;
              pbVar44 = pbVar44 + 8;
              unaff_r7[9] = unaff_r7[9] + 2;
              pbVar48 = pbVar48 + 6;
            }
          }
          else if (unaff_r7[0x85] == 8) {
            if ((char)unaff_r7[0x84] == '\x06') {
              uVar35 = (uint)*(byte *)(unaff_r7 + 0x8f);
              if (uVar35 == 0) {
                if (puVar37 == (uint *)0x8) {
                  pbVar39 = pbVar11;
                  for (pbVar44 = pbVar47; pbVar44 != (byte *)((int)puVar42 + (int)pbVar47);
                      pbVar44 = pbVar44 + 1) {
                    bVar22 = *pbVar44;
                    pbVar39[3] = 0xff;
                    pbVar39[2] = bVar22;
                    pbVar39[1] = bVar22;
                    *pbVar39 = bVar22;
                    pbVar39 = pbVar39 + 4;
                  }
                  if (unaff_r7[0x93] != 0) {
                    for (iVar13 = 0; (int)puVar42 - iVar13 != 0; iVar13 = iVar13 + 1) {
                      if ((uint)pbVar11[iVar13 * 4] == unaff_r7[0x94]) {
                        pbVar11[iVar13 * 4 + 3] = 0;
                      }
                    }
                  }
                }
                else {
                  pbVar11 = pbVar11 + 4;
                  if (puVar37 == (uint *)0x10) {
                    for (iVar13 = 0; (int)puVar42 - iVar13 != 0; iVar13 = iVar13 + 1) {
                      bVar22 = pbVar47[iVar13 * 2];
                      pbVar11[-2] = bVar22;
                      pbVar11[-3] = bVar22;
                      pbVar11[-4] = bVar22;
                      if (unaff_r7[0x93] == 0) {
                        bVar22 = 0xff;
                      }
                      else {
                        iVar14 = ((uint)pbVar47[iVar13 * 2 + 1] + (uint)bVar22 * 0x100) -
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
                    for (iVar13 = 0; (int)puVar42 - iVar13 != 0; iVar13 = iVar13 + 1) {
                      iVar14 = func_0x0c1e82e0(unaff_r7 + 0x4d,pbVar47,puVar37);
                      bVar22 = (byte)((uint)(iVar14 * 0xff) / ((1 << ((uint)puVar37 & 0xff)) - 1U));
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
                pbVar39 = (byte *)(uVar35 - 2);
                puVar28 = (uint *)&UNK_0c43dd08;
                switch(pbVar39) {
                case (byte *)0x0:
                  *(undefined4 *)pbVar39 = uRam2c7aeb68;
                  *(undefined4 *)(uVar35 + 2) = uVar12;
                  *(undefined4 *)(uVar35 + 6) = uVar7;
                  iVar13 = in_r12[(uint)pbVar11 % 3 - 0x14];
                  pbVar47 = unaff_r5 + (int)puVar37;
                  while ((int)(unaff_r5 + (int)puVar37) - (int)pbVar47 < iVar13) {
                    pbVar47 = pbVar47 + -1;
                    *pbVar47 = 0x2e;
                  }
                  return puVar37;
                case (byte *)0x1:
                  if (*(int *)(pbVar11 + 0x10) == 3) {
                    puVar38 = (uint *)0x6;
                  }
                  else {
                    puVar38 = (uint *)0x0;
                  }
                  return puVar38;
                case (byte *)0x2:
                  do {
                    uVar35 = *puVar28;
                    uVar46 = puVar28[1];
                    puVar28 = puVar28 + 2;
                    *puVar37 = uVar35;
                    puVar37[1] = uVar46;
                    puVar37 = puVar37 + 2;
                  } while (puVar28 != (uint *)&UNK_0c43dd18);
                  if (pbVar39 == (byte *)0x1) {
                    puVar37 = (uint *)0x17;
                    puVar42 = (uint *)0x8;
                    pbVar47 = (byte *)0x6;
                    bVar22 = 0x31;
                    puVar38 = (uint *)(pbVar11 + 0xc);
                    pbVar44 = pbVar11 + 0x14;
                  }
                  else {
                    puVar37 = (uint *)0x27;
                    puVar42 = (uint *)0x18;
                    pbVar47 = (byte *)0x10;
                    bVar22 = 0x30;
                    puVar38 = (uint *)(pbVar11 + 0x1c);
                    pbVar44 = pbVar11 + 0x24;
                  }
                  func_0x0c4349c0(pbVar11,0,puVar37);
                  *(short *)pbVar11 = (short)*unaff_r7;
                  pbVar39 = (byte *)((int)unaff_r7 + 2);
                  unaff_r7 = (int *)0x10;
                  pbVar11[2] = *pbVar39;
                  pbVar11[3] = bVar22;
                  func_0x0c4349c0(&stack0x00000008,0,0x10);
                  pbVar51 = (byte *)0x200aedc0;
                  pbVar45 = (byte *)&stack0x00000018;
                  pbVar48 = (byte *)&stack0x00000008;
                  do {
                    lVar54 = CONCAT44(pbVar48,pbVar51 + 1);
                    puVar28 = (uint *)(uint)*pbVar51;
                    pbVar39 = pbVar45;
code_r0x0c4bde98:
                    pbVar16 = (byte *)((ulonglong)lVar54 >> 0x20);
                    pbVar51 = (byte *)lVar54;
                    pbVar45 = pbVar39 + 1;
                    unaff_r7 = (int *)((int)unaff_r7 + -1);
                    pbVar48 = pbVar16 + 1;
                    *pbVar16 = (byte)puVar28 ^ *pbVar39;
                  } while (unaff_r7 != (int *)0x0);
                  func_0x0c4bdc98(&stack0x00000008,pbVar47,&stack0x00000028);
                  func_0x0c4349f0(pbVar11 + 4,&stack0x00000028,puVar42);
                  uVar12 = func_0x0c4bdad8(pbVar11,puVar42 + 1,0);
                  func_0x0c068300(&stack0x00000028,0x2c63f367,uVar12);
                  *puVar38 = CONCAT13(bStack0000002b,
                                      CONCAT12(bStack0000002a,
                                               CONCAT11(uStack00000029,cStack00000028)));
                  puVar38[1] = CONCAT22(uStack0000002e,CONCAT11(bStack0000002d,uStack0000002c));
                  func_0x0c068300(&stack0x00000028,0x2c6954a7,(int)puVar37 + -3,&stack0x00000030);
                  *(ushort *)pbVar44 = CONCAT11(uStack00000029,cStack00000028);
                  if (unaff_r5 != (byte *)0x0) {
                    *(uint **)unaff_r5 = puVar37;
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
                if (puVar37 == (uint *)0x8) {
                  for (pbVar44 = pbVar47; pbVar44 != pbVar47 + (int)puVar42; pbVar44 = pbVar44 + 1)
                  {
                    bVar22 = *pbVar44;
                    pbVar11[2] = bVar22;
                    pbVar11[1] = bVar22;
                    *pbVar11 = bVar22;
                    pbVar11 = pbVar11 + 3;
                  }
                }
                else {
                  iVar13 = 0;
                  if (puVar37 == (uint *)0x10) {
                    for (; (int)puVar42 - iVar13 != 0; iVar13 = iVar13 + 1) {
                      bVar22 = pbVar47[iVar13 * 2];
                      pbVar11[2] = bVar22;
                      pbVar11[1] = bVar22;
                      *pbVar11 = bVar22;
                      pbVar11 = pbVar11 + 3;
                    }
                  }
                  else {
                    unaff_r7[0x4d] = 0;
                    pbVar44 = pbVar11 + (int)puVar42 * 3;
                    for (; pbVar11 != pbVar44; pbVar11 = pbVar11 + 3) {
                      iVar13 = func_0x0c1e82e0(unaff_r7 + 0x4d,pbVar47,puVar37);
                      bVar22 = (byte)((uint)(iVar13 * 0xff) / ((1 << ((uint)puVar37 & 0xff)) - 1U));
                      pbVar11[2] = bVar22;
                      pbVar11[1] = bVar22;
                      *pbVar11 = bVar22;
                    }
                  }
                }
              }
              else {
                puVar34 = (undefined4 *)(*(byte *)(unaff_r7 + 0x8f) - 2);
                bVar52 = puVar34 == (undefined4 *)0x4;
                puVar29 = (undefined4 *)&UNK_0c43e01c;
                switch(puVar34) {
                case (undefined4 *)0x0:
                  return puVar37;
                case (undefined4 *)0x1:
                  do {
                    if ((bVar52) &&
                       (iVar13 = func_0x0c06674e((int)&stack0x00000024 + 1,pbVar44,6), iVar13 == 0))
                    {
                      return puVar38;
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
                                                 (int)&stack0x0000000c + 3,&stack0x00000078);
                        if (iVar13 != 1) break;
                        if ((int)unaff_r5 < (int)(pbVar11 + 10)) {
                          return (uint *)0x0;
                        }
                        func_0x0c4bdc78(pbVar11 + 1 + (int)unaff_r7,(int)&stack0x00000038 + 1,9,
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
                        uVar35 = CONCAT13(cStack00000028,in_stack_00000024._1_3_);
                        in_stack_0000001c = in_stack_0000003c >> 8 & 0xffff;
                        uVar46 = in_stack_0000001c;
                        if (uVar35 == 0 && in_stack_0000001c == 0) {
                          return (uint *)0x0;
                        }
                        _bStack00000014 =
                             (uint)CONCAT12(bStack0000002d,CONCAT11(uStack0000002c,bStack0000002b));
                        in_stack_00000018 = uVar35;
                        in_stack_00000024 = iVar13;
                        if (puVar37 == (uint *)0x1) {
                          uVar53 = func_0x0c4bdf40();
                          uVar40 = (uint)((ulonglong)uVar53 >> 0x20);
                          bVar52 = uVar46 <= uVar40;
                          if (uVar40 == uVar46) {
                            bVar52 = uVar35 <= (uint)uVar53;
                          }
                          if (bVar52) {
                            uVar46 = uVar46 + CARRY4(uVar35,_bStack00000014);
                            bVar52 = uVar46 <= uVar40;
                            if (uVar40 == uVar46) {
                              bVar52 = uVar35 + _bStack00000014 <= (uint)uVar53;
                            }
                            if (!bVar52) {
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
                      func_0x0c4bdc78(pbVar11 + 1 + (int)unaff_r7,(int)&stack0x00000038 + 1,0x10,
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
                      if (puVar37 == (uint *)0x0) {
                        iVar14 = func_0x0c06674e((int)&stack0x00000024 + 1,pbVar44,0x10);
                        puVar38 = (uint *)0x3;
code_r0x0c4be0cc:
                        if (iVar14 == 0) {
                          return puVar38;
                        }
                      }
                      iVar13 = 0x11;
                    }
                    if ((int)unaff_r5 < (int)(pbVar11 + 7)) {
                      return (uint *)0x0;
                    }
                    func_0x0c4bdc78(pbVar11 + 1 + (int)unaff_r7,(int)&stack0x00000038 + 1,6,
                                    (int)&stack0x0000000c + 3);
                    bVar52 = puVar37 == (uint *)0x1;
                    cStack00000028 = (char)in_stack_0000003c;
                    uStack00000029 = (undefined1)(in_stack_0000003c >> 8);
                    in_stack_00000024 = in_stack_00000038;
                    bStack0000002a = (byte)(in_stack_0000003c >> 0x10);
                    puVar38 = (uint *)0x2;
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
                  if (in_stack_00000020 != 0xae862023) {
                    uVar12 = 1;
                    goto code_r0x0c4be11e;
                  }
                  if (cStack00000028 != '\x01') {
                    uVar12 = 8;
                    goto code_r0x0c4be11e;
                  }
                  uVar12 = func_0x0c4bdad8(puVar37,0xc,0);
                  in_stack_00000018 = 0x57897709;
                  uVar12 = func_0x0c4bdad8(&stack0x00000018,4,uVar12);
                  iVar14 = func_0x0c4bdad8(puVar37 + 4,iVar43 + -0x10,uVar12);
                  iVar13 = CONCAT22(uStack0000002e,CONCAT11(bStack0000002d,uStack0000002c));
                  in_stack_0000000c =
                       (int *)(iVar13 << 0x18 | (uint)bStack0000002d << 0x10 |
                               (uStack0000002e & 0xff) << 8 | (uint)(uStack0000002e >> 8));
                  puVar42 = puVar37 + 0x11;
                  uVar46 = iVar43 - 0x44;
                  if (iVar14 != iVar13) {
                    uVar12 = 2;
                    goto code_r0x0c4be11e;
                  }
                  uVar35 = (uint)bStack0000002b;
                  in_stack_0000001c = 0;
                  _uStack00000010 = CONCAT13(bStack0000002a + bStack0000002b,uStack00000010);
                  func_0x0c4bdc78(puVar37 + 0x10,&stack0x00000014,4,(int)&stack0x00000010 + 3);
                  if ((bStack0000002a != bStack00000014) ||
                     (uVar33 = _bStack00000014 >> 8 & 0xff, uVar35 != uVar33)) {
                    uVar12 = 4;
                    goto code_r0x0c4be11e;
                  }
                  if (*unaff_r5 != bStack0000002a) {
                    uVar12 = 5;
                    goto code_r0x0c4be11e;
                  }
                  *in_stack_0000005c = bStack0000002b;
                  *in_stack_00000060 = in_stack_0000000c;
                  puVar38 = (uint *)(_bStack00000014 >> 0x10 & 0xff);
                  if (puVar38 == (uint *)0x0) {
                    uVar12 = 0xc;
                    goto code_r0x0c4be11e;
                  }
code_r0x0c4be1d4:
                  if (puVar38 == (uint *)0x1) {
                    if (uVar35 == in_stack_00000058) {
code_r0x0c4be200:
                      iVar13 = func_0x0c4bdf70(puVar42,uVar46);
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
                  else if ((puVar38 == (uint *)0x2) &&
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
            uVar46 = 0;
            uVar35 = 0;
            unaff_r7[3] = (int)pbVar47;
            unaff_r7[4] = (int)pbVar47;
            unaff_r7[9] = (int)pbVar11;
            unaff_r7[6] = (int)pbVar47;
            unaff_r7[7] = (int)pbVar47;
            unaff_r7[2] = (int)pbVar11;
            unaff_r7[5] = (int)pbVar11;
            unaff_r7[8] = (int)pbVar11;
            unaff_r7[0xb] = 0;
            unaff_r7[1] = (int)(pbVar47 + 1);
            for (uVar40 = 0; (int)puVar42 - uVar40 != 0; uVar40 = uVar40 + 1) {
              if (*(byte *)(unaff_r7 + 0x8f) != 0) {
                uVar33 = *(byte *)(unaff_r7 + 0x8f) - 2;
                puVar38 = (uint *)&UNK_0c43e1c0;
                switch(uVar33) {
                case 0:
                  goto code_r0x0c4be1d4;
                case 1:
                  func_0x0c4bdd9c();
                  uVar40 = func_0x0c4bddd0(unaff_r5,pbVar11);
                  uVar46 = 0;
                  *puVar42 = 0;
                  iVar13 = func_0x0c4bde24();
                  unaff_r7 = (int *)0x200aedb0;
                  if (iVar13 == -1) {
code_r0x0c4be2bc:
                    if (uVar40 == 6) {
                      in_stack_00000008 = (int *)&stack0x0000001c;
                      uVar46 = func_0x0c4be0e0(in_stack_00000018,&stack0x00000014,uRam200aedd0,
                                               uVar35 + 4);
                      *puVar42 = uVar46;
                      uVar35 = (uint)*(byte *)(uVar35 + 4) * 100 + (_uStack00000010 >> 0x18);
                      uVar46 = in_stack_0000001c;
                    }
                    else {
                      uVar35 = 0;
                      uVar46 = 0;
                    }
                  }
                  else {
                    if (*(int *)(uVar35 + 0x18) + iVar13 * 0x14 == 0) goto code_r0x0c4be2bc;
                    uVar35 = *(uint *)(*(int *)(uVar35 + 0x18) + iVar13 * 0x14);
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
                puVar38 = (uint *)(iVar13 * 10000 +
                                  uVar33 * (uVar35 - uVar33 * ((int)uVar35 / (int)uVar33)));
                uVar35 = *puVar42;
                if (uVar35 == 0xfffffffe) {
code_r0x0c4be2ac:
                  puVar42 = (uint *)0x0;
                  puVar38 = (uint *)((int)puVar38 + _bStack00000014);
                }
                else if ((uVar35 == 1) || ((uVar35 & 0xfffffffd) == 0xfffffffd)) {
                  if (uVar40 == 3) {
                    puVar38 = (uint *)((int)puVar38 + 2);
                  }
                  if (unaff_r7[8] == 1) {
                    puVar42 = (uint *)0x1;
                    puVar38 = puVar38 + 1;
                  }
                  else {
                    puVar42 = (uint *)0x1;
                  }
                }
                else {
                  puVar42 = (uint *)0x0;
                  puVar38 = puVar42;
                }
                *unaff_r7 = (int)puVar38;
                unaff_r7[1] = uVar46;
                return puVar42;
              }
              uVar35 = unaff_r7[0x90];
              iVar13 = unaff_r7[0x93];
              if (uVar35 == 8) {
                uVar35 = (uint)pbVar47[uVar40];
                if (iVar13 == 0) {
LAB_0c43e2d8:
                  unaff_r7[0xb] = uVar35;
                  unaff_r5 = (byte *)0xff;
                  uVar46 = uVar35;
                  goto LAB_0c43df3a;
                }
                iVar13 = unaff_r7[0x94] - uVar35;
                bVar52 = iVar13 == 0;
LAB_0c43df2e:
                bVar22 = (byte)iVar13;
                if (!bVar52) {
                  bVar22 = 0xff;
                }
                unaff_r5 = (byte *)(uint)bVar22;
              }
              else {
                if (uVar35 == 0x10) {
                  uVar35 = (uint)pbVar47[uVar40 * 2];
                  if (iVar13 == 0) goto LAB_0c43e2d8;
                  iVar13 = ((uint)*(byte *)(unaff_r7[1] + uVar40 * 2) + uVar35 * 0x100) -
                           unaff_r7[0x94];
                  bVar52 = iVar13 == 0;
                  goto LAB_0c43df2e;
                }
                unaff_r7[0x4d] = uVar35 * uVar40;
                iVar14 = func_0x0c1e82e0(unaff_r7 + 0x4d,pbVar47,uVar35);
                uVar35 = (uint)(iVar14 * 0xff) / ((1 << (uVar35 & 0xff)) - 1U) & 0xff;
                if (iVar13 != 0) {
                  iVar13 = unaff_r7[0x94] - iVar14;
                  bVar52 = iVar13 == 0;
                  goto LAB_0c43df2e;
                }
                unaff_r5 = (byte *)0xff;
              }
              unaff_r7[0xb] = uVar35;
              uVar46 = uVar35;
LAB_0c43df3a:
              iVar13 = iRam200ed944;
              uVar33 = (uint)*(byte *)(unaff_r7 + 0x84);
              if (uVar33 != 0) {
                piVar41 = (int *)(uVar33 - 2);
                bVar52 = piVar41 == (int *)0x4;
                piVar10 = (int *)&UNK_0c43e31c;
                switch(piVar41) {
                case (int *)0x0:
                  if (pbVar11 != (byte *)0x5b81729d) {
                    return (uint *)0x1;
                  }
                  uVar35 = 100;
                  uVar40 = 0;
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
                  iVar14 = func_0x0c4bdf24((iRam200ed944 / 1000000) % 100 & 0xff);
                  iRam200aedd4 = iVar14;
                  if (iVar14 == -1) goto code_r0x0c4be386;
                  unaff_r5 = (byte *)((iVar13 / 10000) % 100);
code_r0x0c4be3b0:
                  in_stack_0000000c =
                       (int *)((int)unaff_r7 - uVar35 * ((int)unaff_r7 / (int)uVar35));
                  iVar14 = iVar14 * 0x20;
                  unaff_r7 = (int *)(iVar14 + 0x2c7aeb74);
                  in_stack_00000008 = (int *)(uint)*(byte *)(iVar14 + 0x2c7aeb78);
                  (**(code **)(iVar14 + 0x2c7aeb80))(pbVar11 + 0x10);
                  bVar52 = uRam200ed950 == 0;
                  piVar10 = in_stack_00000008;
                  piVar41 = in_stack_0000000c;
                  uVar35 = uRam200ed950;
code_r0x0c4be3d6:
                  if (bVar52) {
                    uVar46 = unaff_r7[5];
                    while ((uVar35 < uVar46 &&
                           (((iVar13 = uVar35 * 0x14 + unaff_r7[4], unaff_r5 != (byte *)0x0 &&
                             (unaff_r5 != (byte *)(uint)*(byte *)(iVar13 + 4))) ||
                            (in_stack_00000008 = piVar10, in_stack_0000000c = piVar41,
                            iVar13 = func_0x0c4be230(iVar13,unaff_r7), piVar10 = in_stack_00000008,
                            piVar41 = in_stack_0000000c, iVar13 == 0))))) {
                      uVar35 = uVar35 + 1;
                    }
                  }
                  else {
                    in_stack_00000018 = (uint)unaff_r5 & 0xff;
                    if (in_stack_00000018 == 0) {
                      in_stack_00000018 = 0x5a;
                    }
                    in_stack_00000024 = 3;
                    _bStack00000014 = uVar35;
                    in_stack_0000001c = uVar40;
                    in_stack_00000020 = uVar40;
                    func_0x0c4be230(&stack0x00000014,unaff_r7);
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
code_r0x0c4be35c:
                  return (uint *)0x1;
                case (int *)0x1:
                  goto code_r0x0c4be35c;
                case (int *)0x2:
                  goto code_r0x0c4be3b0;
                case (int *)0x3:
                  _uStack00000000 =
                       (uint *)CONCAT22((ushort)((*(ushort *)(uVar33 + 0x10) & 0xff) << 8) |
                                        *(ushort *)(uVar33 + 0x10) >> 8,uStack00000000);
                  return _uStack00000000;
                case (int *)0x4:
                  goto code_r0x0c4be3d6;
                default:
                  goto LAB_0c43df52;
                }
              }
              uVar33 = unaff_r7[0x85];
              bVar22 = (byte)uVar35;
              if (uVar33 == 8) {
                pbVar11[uVar40] = bVar22;
              }
              else if (uVar33 == 0x10) {
                pbVar11[uVar40 * 2 + 1] = bVar22;
                pbVar11[uVar40 * 2] = bVar22;
              }
              else {
                iVar14 = func_0x0c1e847e(pbVar11,uVar40,uVar33,
                                         uVar35 >> (8 - uVar33 & 0xff) & ~(-1 << (uVar33 & 0xff)) &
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
          uVar12 = func_0x0c1e83e0(pbVar44,iVar13,unaff_r7 + 0x8f);
          func_0x0c1ba740(pbVar11,pbVar47,uVar12);
        }
      }
LAB_0c43cb26:
      unaff_r7[0xc5] = unaff_r7[10];
      func_0x0c1e8abc(pbVar47);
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


