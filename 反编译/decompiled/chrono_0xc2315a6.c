/* chrono @ 0xc2315a6 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * chrono(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar9;
  int iVar10;
  ushort *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  undefined1 *puVar15;
  short sVar16;
  uint uVar17;
  undefined4 uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint unaff_r4;
  byte *pbVar22;
  byte *unaff_r5;
  undefined4 *puVar23;
  int unaff_r6;
  int unaff_r7;
  byte bVar24;
  byte *pbVar25;
  int unaff_r8;
  byte *pbVar26;
  uint unaff_r10;
  byte *pbVar27;
  byte *unaff_r11;
  undefined4 *puVar28;
  uint uVar29;
  int iStack00000000;
  int iStack00000004;
  uint *puVar8;
  
code_r0x0c2315a6:
  iStack00000000 = unaff_r6 + 0x5c;
  iStack00000004 = unaff_r8;
  iVar9 = func_0x0c231698(2,param_2 + *(int *)(unaff_r6 + 100) * 2,*(undefined4 *)(unaff_r6 + 0x68),
                          param_4);
  if (iVar9 == 0) {
    *(undefined2 *)(unaff_r6 + 4) = 0x3f47;
    pbVar22 = unaff_r5;
    if (*(int *)(unaff_r7 + 0x1c) != 6) {
code_r0x0c230196:
      *(undefined2 *)(unaff_r6 + 4) = 0x3f48;
code_r0x0c23019c:
      do {
        if (unaff_r5 < (byte *)0x6) {
          *(undefined4 *)(unaff_r6 + 0x1bc8) = 0;
          iVar9 = *(int *)(unaff_r6 + 0x50);
          uVar17 = -1 << (*(uint *)(unaff_r6 + 0x58) & 0xff);
          uVar13 = unaff_r10 & ~uVar17;
          uVar17 = ~uVar17;
          goto code_r0x0c230322;
        }
        uVar13 = *(uint *)(unaff_r7 + 0x18);
        if (0x101 < uVar13) {
          puVar23 = *(undefined4 **)(unaff_r7 + 0x14);
          uVar18 = *(undefined4 *)(unaff_r7 + 0x24);
          *puVar23 = unaff_r11;
          puVar23[1] = unaff_r5;
          puVar23[3] = uVar18;
          puVar23[4] = uVar13;
          *(uint *)(unaff_r6 + 0x3c) = unaff_r10;
          *(uint *)(unaff_r6 + 0x40) = unaff_r4;
          func_0x0c22f428(puVar23,*(undefined4 *)(unaff_r7 + 0x20));
          pbVar27 = (byte *)*puVar23;
          unaff_r5 = (byte *)puVar23[1];
          uVar18 = puVar23[4];
          *(undefined4 *)(unaff_r7 + 0x24) = puVar23[3];
          sVar16 = *(short *)(unaff_r6 + 4);
          *(undefined4 *)(unaff_r7 + 0x18) = uVar18;
          unaff_r10 = *(uint *)(unaff_r6 + 0x3c);
          unaff_r4 = *(uint *)(unaff_r6 + 0x40);
          unaff_r11 = pbVar27;
          if (sVar16 != 0x3f3f) goto code_r0x0c22fef0;
          *(undefined4 *)(unaff_r6 + 0x1bc8) = 0xffffffff;
          goto code_r0x0c22ffe8;
        }
        *(undefined4 *)(unaff_r6 + 0x1bc8) = 0;
        iVar9 = *(int *)(unaff_r6 + 0x50);
        uVar17 = -1 << (*(uint *)(unaff_r6 + 0x58) & 0xff);
        uVar13 = unaff_r10 & ~uVar17;
        iVar14 = iVar9 + uVar13 * 4;
        bVar24 = *(byte *)(iVar9 + uVar13 * 4);
        uVar13 = (uint)*(byte *)(iVar14 + 1);
        uVar17 = ~uVar17;
        uVar1 = *(ushort *)(iVar14 + 2);
        pbVar22 = unaff_r11;
        if (unaff_r4 < uVar13) {
          while( true ) {
            unaff_r11 = pbVar22 + 1;
            unaff_r5 = unaff_r5 + -1;
            unaff_r10 = unaff_r10 + ((uint)*pbVar22 << (unaff_r4 & 0xff));
            unaff_r4 = unaff_r4 + 8;
            uVar13 = unaff_r10 & uVar17;
code_r0x0c230322:
            iVar14 = iVar9 + uVar13 * 4;
            bVar24 = *(byte *)(iVar9 + uVar13 * 4);
            uVar13 = (uint)*(byte *)(iVar14 + 1);
            uVar1 = *(ushort *)(iVar14 + 2);
            if (uVar13 <= unaff_r4) break;
            pbVar27 = unaff_r11;
            pbVar22 = unaff_r11;
            if (unaff_r5 == (byte *)0x0) goto code_r0x0c230338;
          }
        }
        iVar14 = unaff_r6 + 0x1000;
        uVar2 = (uint)bVar24;
        uVar17 = (uint)uVar1;
        if (uVar2 != 0) {
          if (uVar2 < 0x10) {
            uVar2 = -1 << (uVar2 + uVar13 & 0xff);
            iVar21 = ((unaff_r10 & ~uVar2) >> uVar13) + uVar17;
            iVar3 = iVar9 + iVar21 * 4;
            uVar20 = (uint)*(byte *)(iVar3 + 1);
            *(uint *)(unaff_r7 + 0xc) = ~uVar2;
            bVar24 = *(byte *)(iVar9 + iVar21 * 4);
            uVar1 = *(ushort *)(iVar3 + 2);
            uVar29 = uVar20 + uVar13;
            if (unaff_r4 < uVar29) {
              pbVar27 = unaff_r11;
              if (unaff_r5 == (byte *)0x0) goto code_r0x0c230338;
              *(int *)(unaff_r7 + 8) = iVar14;
              pbVar22 = unaff_r11;
              while( true ) {
                unaff_r11 = pbVar22 + 1;
                unaff_r5 = unaff_r5 + -1;
                unaff_r10 = unaff_r10 + ((uint)*pbVar22 << (unaff_r4 & 0xff));
                iVar14 = ((*(uint *)(unaff_r7 + 0xc) & unaff_r10) >> uVar13) + uVar17;
                iVar21 = iVar9 + iVar14 * 4;
                uVar20 = (uint)*(byte *)(iVar21 + 1);
                uVar1 = *(ushort *)(iVar21 + 2);
                unaff_r4 = unaff_r4 + 8;
                uVar29 = uVar20 + uVar13;
                bVar24 = *(byte *)(iVar9 + iVar14 * 4);
                if (uVar29 <= unaff_r4) break;
                pbVar27 = unaff_r11;
                pbVar22 = unaff_r11;
                if (unaff_r5 == (byte *)0x0) goto code_r0x0c230338;
              }
              iVar14 = *(int *)(unaff_r7 + 8);
            }
            uVar2 = (uint)bVar24;
            *(uint *)(iVar14 + 0xbc8) = uVar29;
            unaff_r10 = (unaff_r10 >> uVar13) >> uVar20;
            *(uint *)(unaff_r6 + 0x44) = (uint)uVar1;
            unaff_r4 = (unaff_r4 - uVar13) - uVar20;
            if (uVar2 == 0) goto code_r0x0c230eca;
          }
          else {
            *(uint *)(unaff_r6 + 0x1bc8) = uVar13;
            unaff_r10 = unaff_r10 >> uVar13;
            *(uint *)(unaff_r6 + 0x44) = uVar17;
            unaff_r4 = unaff_r4 - uVar13;
          }
          pbVar27 = unaff_r11;
          if ((int)(uVar2 << 0x1a) < 0) {
            *(undefined4 *)(iVar14 + 0xbc8) = 0xffffffff;
            goto code_r0x0c230bac;
          }
          if ((int)(uVar2 << 0x19) < 0) {
            puVar23 = *(undefined4 **)(unaff_r7 + 0x14);
            puVar23[6] = uRam0c231280;
            *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
            pbVar25 = (byte *)0xfffffffd;
            pbVar22 = unaff_r5;
          }
          else {
            uVar2 = uVar2 & 0xf;
            *(uint *)(unaff_r6 + 0x4c) = uVar2;
            *(undefined2 *)(unaff_r6 + 4) = 0x3f49;
code_r0x0c23023a:
            if (uVar2 == 0) {
              iVar9 = *(int *)(unaff_r6 + 0x44);
            }
            else {
              for (; unaff_r4 < uVar2; unaff_r4 = unaff_r4 + 8) {
                pbVar27 = unaff_r11;
                if (unaff_r5 == (byte *)0x0) goto code_r0x0c230338;
                unaff_r5 = unaff_r5 + -1;
                unaff_r10 = unaff_r10 + ((uint)*unaff_r11 << (unaff_r4 & 0xff));
                unaff_r11 = unaff_r11 + 1;
              }
              iVar9 = (unaff_r10 & ~(-1 << (uVar2 & 0xff))) + *(int *)(unaff_r6 + 0x44);
              *(int *)(unaff_r6 + 0x44) = iVar9;
              unaff_r4 = unaff_r4 - uVar2;
              unaff_r10 = unaff_r10 >> (uVar2 & 0xff);
              *(uint *)(unaff_r6 + 0x1bc8) = *(int *)(unaff_r6 + 0x1bc8) + uVar2;
            }
            *(int *)(unaff_r6 + 0x1bcc) = iVar9;
            *(undefined2 *)(unaff_r6 + 4) = 0x3f4a;
code_r0x0c230250:
            iVar14 = *(int *)(unaff_r6 + 0x54);
            uVar17 = -1 << (*(uint *)(unaff_r6 + 0x5c) & 0xff);
            uVar13 = unaff_r10 & ~uVar17;
            iVar9 = iVar14 + uVar13 * 4;
            bVar24 = *(byte *)(iVar14 + uVar13 * 4);
            uVar13 = (uint)*(byte *)(iVar9 + 1);
            uVar1 = *(ushort *)(iVar9 + 2);
            pbVar27 = unaff_r11;
            if (unaff_r4 < uVar13) {
              do {
                if (unaff_r5 == (byte *)0x0) goto code_r0x0c230338;
                unaff_r11 = pbVar27 + 1;
                unaff_r5 = unaff_r5 + -1;
                unaff_r10 = unaff_r10 + ((uint)*pbVar27 << (unaff_r4 & 0xff));
                uVar13 = ~uVar17 & unaff_r10;
                iVar9 = iVar14 + uVar13 * 4;
                bVar24 = *(byte *)(iVar14 + uVar13 * 4);
                uVar13 = (uint)*(byte *)(iVar9 + 1);
                unaff_r4 = unaff_r4 + 8;
                uVar1 = *(ushort *)(iVar9 + 2);
                pbVar27 = unaff_r11;
              } while (unaff_r4 < uVar13);
            }
            uVar2 = (uint)uVar1;
            uVar17 = (uint)bVar24;
            if (uVar17 < 0x10) {
              uVar17 = -1 << (uVar17 + uVar13 & 0xff);
              iVar9 = ((unaff_r10 & ~uVar17) >> uVar13) + uVar2;
              iVar21 = iVar14 + iVar9 * 4;
              uVar20 = (uint)*(byte *)(iVar21 + 1);
              uVar1 = *(ushort *)(iVar21 + 2);
              bVar24 = *(byte *)(iVar14 + iVar9 * 4);
              pbVar27 = unaff_r11;
              if (unaff_r4 < uVar20 + uVar13) {
                do {
                  if (unaff_r5 == (byte *)0x0) goto code_r0x0c230338;
                  unaff_r11 = pbVar27 + 1;
                  unaff_r5 = unaff_r5 + -1;
                  unaff_r10 = unaff_r10 + ((uint)*pbVar27 << (unaff_r4 & 0xff));
                  iVar9 = ((~uVar17 & unaff_r10) >> uVar13) + uVar2;
                  iVar21 = iVar14 + iVar9 * 4;
                  uVar20 = (uint)*(byte *)(iVar21 + 1);
                  uVar1 = *(ushort *)(iVar21 + 2);
                  unaff_r4 = unaff_r4 + 8;
                  bVar24 = *(byte *)(iVar14 + iVar9 * 4);
                  pbVar27 = unaff_r11;
                } while (unaff_r4 < uVar20 + uVar13);
              }
              uVar2 = (uint)uVar1;
              uVar17 = (uint)bVar24;
              unaff_r10 = unaff_r10 >> uVar13;
              unaff_r4 = unaff_r4 - uVar13;
              iVar9 = uVar13 + *(int *)(unaff_r6 + 0x1bc8);
            }
            else {
              iVar9 = *(int *)(unaff_r6 + 0x1bc8);
              uVar20 = uVar13;
            }
            *(uint *)(unaff_r6 + 0x1bc8) = iVar9 + uVar20;
            unaff_r4 = unaff_r4 - uVar20;
            unaff_r10 = unaff_r10 >> uVar20;
            if ((int)(uVar17 << 0x19) < 0) {
              puVar23 = *(undefined4 **)(unaff_r7 + 0x14);
              puVar23[6] = uRam0c230448;
              *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
              pbVar25 = (byte *)0xfffffffd;
              pbVar22 = unaff_r5;
              pbVar27 = unaff_r11;
            }
            else {
              uVar17 = uVar17 & 0xf;
              *(uint *)(unaff_r6 + 0x48) = uVar2;
              *(uint *)(unaff_r6 + 0x4c) = uVar17;
              *(undefined2 *)(unaff_r6 + 4) = 0x3f4b;
code_r0x0c2301ea:
              if (uVar17 != 0) {
                for (; unaff_r4 < uVar17; unaff_r4 = unaff_r4 + 8) {
                  pbVar27 = unaff_r11;
                  if (unaff_r5 == (byte *)0x0) goto code_r0x0c230338;
                  unaff_r5 = unaff_r5 + -1;
                  unaff_r10 = unaff_r10 + ((uint)*unaff_r11 << (unaff_r4 & 0xff));
                  unaff_r11 = unaff_r11 + 1;
                }
                *(uint *)(unaff_r6 + 0x48) =
                     *(int *)(unaff_r6 + 0x48) + (unaff_r10 & ~(-1 << (uVar17 & 0xff)));
                unaff_r4 = unaff_r4 - uVar17;
                unaff_r10 = unaff_r10 >> (uVar17 & 0xff);
                *(uint *)(unaff_r6 + 0x1bc8) = *(int *)(unaff_r6 + 0x1bc8) + uVar17;
              }
              *(undefined2 *)(unaff_r6 + 4) = 0x3f4c;
code_r0x0c2301f6:
              iVar9 = *(int *)(unaff_r7 + 0x18);
              if (iVar9 != 0) {
                uVar13 = *(uint *)(unaff_r6 + 0x48);
                if ((uint)(*(int *)(unaff_r7 + 0x20) - iVar9) < uVar13) {
                  uVar17 = (uVar13 + iVar9) - *(int *)(unaff_r7 + 0x20);
                  if ((*(uint *)(unaff_r6 + 0x30) < uVar17) && (*(int *)(unaff_r6 + 0x1bc4) != 0)) {
                    puVar23 = *(undefined4 **)(unaff_r7 + 0x14);
                    puVar23[6] = uRam0c230444;
                    *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
                    pbVar25 = (byte *)0xfffffffd;
                    pbVar22 = unaff_r5;
                    pbVar27 = unaff_r11;
                    goto code_r0x0c23033e;
                  }
                  uVar2 = *(uint *)(unaff_r6 + 0x44);
                  uVar20 = *(uint *)(unaff_r6 + 0x34);
                  if (uVar20 < uVar17) {
                    uVar17 = uVar17 - uVar20;
                    uVar20 = uVar20 + *(int *)(unaff_r6 + 0x2c);
                  }
                  if (uVar2 <= uVar17) {
                    uVar17 = uVar2;
                  }
                  puVar23 = (undefined4 *)
                            (*(int *)(unaff_r6 + 0x38) +
                            uVar20 + (*(int *)(unaff_r7 + 0x20) - (uVar13 + iVar9)));
                }
                else {
                  puVar23 = (undefined4 *)(*(int *)(unaff_r7 + 0x24) - uVar13);
                  uVar17 = *(uint *)(unaff_r6 + 0x44);
                  uVar2 = uVar17;
                }
                uVar20 = *(uint *)(unaff_r7 + 0x18);
                uVar13 = uVar20;
                if (uVar17 <= uVar20) {
                  uVar13 = uVar17;
                }
                *(uint *)(unaff_r7 + 0x18) = uVar20 - uVar13;
                *(uint *)(unaff_r6 + 0x44) = uVar2 - uVar13;
                iVar9 = (int)puVar23 + 1;
                if ((uVar13 - 1 < 6) || ((uint)((int)*(undefined4 **)(unaff_r7 + 0x24) - iVar9) < 3)
                   ) {
                  puVar15 = (undefined1 *)(*(int *)(unaff_r7 + 0x24) + -1);
                  while( true ) {
                    puVar15 = puVar15 + 1;
                    *puVar15 = *(undefined1 *)(iVar9 + -1);
                    if ((int)puVar23 + uVar13 == iVar9) break;
                    iVar9 = iVar9 + 1;
                  }
                }
                else {
                  uVar2 = 0;
                  uVar17 = (uVar13 - 4 >> 2) + 1;
                  puVar12 = puVar23;
                  puVar28 = *(undefined4 **)(unaff_r7 + 0x24);
                  do {
                    uVar2 = uVar2 + 1;
                    *puVar28 = *puVar12;
                    puVar12 = puVar12 + 1;
                    puVar28 = puVar28 + 1;
                  } while (uVar2 < uVar17);
                  iVar9 = *(int *)(unaff_r7 + 0x24) + uVar17 * 4;
                  iVar14 = uVar13 + uVar17 * -4;
                  if (((uVar13 != uVar17 * 4) &&
                      (*(undefined1 *)(*(int *)(unaff_r7 + 0x24) + uVar17 * 4) =
                            *(undefined1 *)(puVar23 + uVar17), iVar14 != 1)) &&
                     (*(undefined1 *)(iVar9 + 1) = *(undefined1 *)((int)puVar23 + uVar17 * 4 + 1),
                     iVar14 != 2)) {
                    *(undefined1 *)(iVar9 + 2) = *(undefined1 *)((int)puVar23 + uVar17 * 4 + 2);
                  }
                }
                *(uint *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + uVar13;
                if (*(int *)(unaff_r6 + 0x44) != 0) {
                  sVar16 = *(short *)(unaff_r6 + 4);
code_r0x0c22fef0:
                  uVar13 = unaff_r4;
                  pbVar22 = unaff_r5;
                  pbVar27 = unaff_r11;
                  switch(sVar16) {
                  case 0x3f34:
                    iVar9 = *(int *)(unaff_r6 + 0xc);
                    if (iVar9 == 0) {
                      *(undefined2 *)(unaff_r6 + 4) = 0x3f40;
                      goto code_r0x0c22fff2;
                    }
                    uVar13 = unaff_r4;
                    if (unaff_r4 < 0x10) {
                      if (unaff_r5 == (byte *)0x0) goto code_r0x0c230b0a;
                      pbVar27 = unaff_r11 + 1;
                      uVar13 = unaff_r4 + 8;
                      pbVar22 = unaff_r5 + -1;
                      unaff_r10 = unaff_r10 + ((uint)*unaff_r11 << (unaff_r4 & 0xff));
                      if (uVar13 < 0x10) {
                        if (pbVar22 == (byte *)0x0) {
                          puVar23 = *(undefined4 **)(unaff_r7 + 0x14);
                          unaff_r4 = uVar13;
                          pbVar25 = pbVar22;
                          goto code_r0x0c23033e;
                        }
                        unaff_r10 = unaff_r10 + ((uint)unaff_r11[1] << (uVar13 & 0xff));
                        uVar13 = unaff_r4 + 0x10;
                        pbVar22 = unaff_r5 + -2;
                        pbVar27 = unaff_r11 + 2;
                      }
                    }
                    unaff_r5 = pbVar22;
                    if ((-1 < iVar9 << 0x1e) || (unaff_r10 != 0x8b1f)) {
                      if (*(int *)(unaff_r6 + 0x24) != 0) {
                        *(undefined4 *)(*(int *)(unaff_r6 + 0x24) + 0x30) = 0xffffffff;
                        iVar9 = *(int *)(unaff_r6 + 0xc);
                      }
                      unaff_r4 = uVar13;
                      if ((iVar9 << 0x1f < 0) &&
                         (uVar17 = (unaff_r10 & 0xff) * 0x100 + (unaff_r10 >> 8),
                         iVar9 = (int)((ulonglong)uRam0c231274 * (ulonglong)uVar17 >> 0x20),
                         uVar17 == (iVar9 + (uVar17 - iVar9 >> 1) >> 4) * 0x1f)) {
                        if ((unaff_r10 & 0xf) == 8) {
                          unaff_r10 = unaff_r10 >> 4;
                          uVar17 = (unaff_r10 & 0xf) + 8;
                          if (*(uint *)(unaff_r6 + 0x28) == 0) {
                            *(uint *)(unaff_r6 + 0x28) = uVar17;
                            if (uVar17 < 0x10) {
code_r0x0c231540:
                              unaff_r4 = 0;
                              *(int *)(unaff_r6 + 0x18) = 1 << uVar17;
                              *(undefined4 *)(unaff_r6 + 0x14) = 0;
                              uVar18 = func_0x0c22b61c(0,0,0);
                              iVar9 = *(int *)(unaff_r7 + 0x14);
                              *(undefined4 *)(unaff_r6 + 0x1c) = uVar18;
                              *(undefined4 *)(iVar9 + 0x30) = uVar18;
                              if ((unaff_r10 & 0x200) != 0) {
                                *(undefined2 *)(unaff_r6 + 4) = 0x3f3d;
                                unaff_r10 = unaff_r4;
                                goto code_r0x0c22ff3e;
                              }
                              *(undefined2 *)(unaff_r6 + 4) = 0x3f3f;
                              unaff_r4 = 0;
                              unaff_r10 = 0;
                              goto code_r0x0c22ffe8;
                            }
                          }
                          else if ((uVar17 < 0x10) && (uVar17 <= *(uint *)(unaff_r6 + 0x28)))
                          goto code_r0x0c231540;
                          puVar23 = *(undefined4 **)(unaff_r7 + 0x14);
                          puVar23[6] = uRam0c2315e8;
                          *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
                          unaff_r4 = uVar13 - 4;
                          pbVar25 = (byte *)0xfffffffd;
                        }
                        else {
                          puVar23 = *(undefined4 **)(unaff_r7 + 0x14);
                          puVar23[6] = uRam0c231278;
                          *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
                          pbVar25 = (byte *)0xfffffffd;
                        }
                      }
                      else {
                        puVar23 = *(undefined4 **)(unaff_r7 + 0x14);
                        puVar23[6] = uRam0c23128c;
                        *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
                        pbVar25 = (byte *)0xfffffffd;
                      }
                      goto code_r0x0c23033e;
                    }
                    if (*(int *)(unaff_r6 + 0x28) == 0) {
                      *(undefined4 *)(unaff_r6 + 0x28) = 0xf;
                    }
                    uVar18 = func_0x0c22bae8(0,0);
                    *(undefined4 *)(unaff_r6 + 0x1c) = uVar18;
                    *(undefined2 *)(unaff_r7 + 0x2c) = 0x8b1f;
                    unaff_r4 = 0;
                    uVar18 = func_0x0c22bae8(uVar18,unaff_r7 + 0x2c,2);
                    *(undefined4 *)(unaff_r6 + 0x1c) = uVar18;
                    *(undefined2 *)(unaff_r6 + 4) = 0x3f35;
                    unaff_r10 = unaff_r4;
code_r0x0c230856:
                    if (unaff_r5 == (byte *)0x0) goto code_r0x0c230338;
                    unaff_r11 = pbVar27 + 1;
                    uVar13 = unaff_r4 + 8;
                    pbVar22 = unaff_r5 + -1;
                    unaff_r10 = unaff_r10 + ((uint)*pbVar27 << (unaff_r4 & 0xff));
                    if (0xf < uVar13) goto code_r0x0c23088a;
                    if (pbVar22 == (byte *)0x0) {
                      puVar23 = *(undefined4 **)(unaff_r7 + 0x14);
                      unaff_r4 = uVar13;
                      pbVar25 = (byte *)0x0;
                      pbVar27 = unaff_r11;
                      goto code_r0x0c23033e;
                    }
                    unaff_r10 = unaff_r10 + ((uint)pbVar27[1] << (uVar13 & 0xff));
                    unaff_r11 = pbVar27 + 2;
                    uVar13 = unaff_r4 + 0x10;
                    pbVar22 = unaff_r5 + -2;
                    goto code_r0x0c23088a;
                  case 0x3f35:
                    uVar13 = unaff_r4;
                    if (unaff_r4 < 0x10) goto code_r0x0c230856;
code_r0x0c23088a:
                    *(uint *)(unaff_r6 + 0x14) = unaff_r10;
                    if ((unaff_r10 & 0xff) == 8) {
                      if ((unaff_r10 & 0xe000) != 0) {
                        puVar23 = *(undefined4 **)(unaff_r7 + 0x14);
                        uVar18 = uRam0c23127c;
                        goto code_r0x0c23089e;
                      }
                      if (*(uint **)(unaff_r6 + 0x24) != (uint *)0x0) {
                        **(uint **)(unaff_r6 + 0x24) = (unaff_r10 << 0x17) >> 0x1f;
                      }
                      if ((*(int *)(unaff_r6 + 0x14) << 0x16 < 0) &&
                         (*(int *)(unaff_r6 + 0xc) << 0x1d < 0)) {
                        uVar18 = *(undefined4 *)(unaff_r6 + 0x1c);
                        *(short *)(unaff_r7 + 0x2c) = (short)unaff_r10;
                        uVar18 = func_0x0c22bae8(uVar18,unaff_r7 + 0x2c,2);
                        *(undefined4 *)(unaff_r6 + 0x1c) = uVar18;
                      }
                      unaff_r10 = 0;
                      unaff_r4 = 0;
                      *(undefined2 *)(unaff_r6 + 4) = 0x3f36;
                      unaff_r5 = pbVar22;
code_r0x0c2307fc:
                      pbVar22 = unaff_r11;
                      if (unaff_r5 != (byte *)0x0) {
                        while( true ) {
                          unaff_r11 = pbVar22 + 1;
                          unaff_r5 = unaff_r5 + -1;
                          uVar13 = unaff_r4 & 0xff;
                          unaff_r4 = unaff_r4 + 8;
                          unaff_r10 = unaff_r10 + ((uint)*pbVar22 << uVar13);
                          if (0x1f < unaff_r4) break;
                          pbVar22 = unaff_r11;
                          if (unaff_r5 == (byte *)0x0) goto code_r0x0c230b0a;
                        }
code_r0x0c230816:
                        if (*(int *)(unaff_r6 + 0x24) != 0) {
                          *(uint *)(*(int *)(unaff_r6 + 0x24) + 4) = unaff_r10;
                        }
                        if ((*(int *)(unaff_r6 + 0x14) << 0x16 < 0) &&
                           (*(int *)(unaff_r6 + 0xc) << 0x1d < 0)) {
                          uVar18 = *(undefined4 *)(unaff_r6 + 0x1c);
                          *(uint *)(unaff_r7 + 0x2c) = unaff_r10;
                          uVar18 = func_0x0c22bae8(uVar18,unaff_r7 + 0x2c,4);
                          *(undefined4 *)(unaff_r6 + 0x1c) = uVar18;
                        }
                        unaff_r4 = 0;
                        *(undefined2 *)(unaff_r6 + 4) = 0x3f37;
                        unaff_r10 = unaff_r4;
code_r0x0c23060c:
                        pbVar22 = unaff_r11;
                        if (unaff_r5 != (byte *)0x0) {
                          while( true ) {
                            unaff_r11 = pbVar22 + 1;
                            unaff_r5 = unaff_r5 + -1;
                            uVar13 = unaff_r4 & 0xff;
                            unaff_r4 = unaff_r4 + 8;
                            unaff_r10 = unaff_r10 + ((uint)*pbVar22 << uVar13);
                            if (0xf < unaff_r4) break;
                            pbVar27 = unaff_r11;
                            pbVar22 = unaff_r11;
                            if (unaff_r5 == (byte *)0x0) goto code_r0x0c230338;
                          }
code_r0x0c230632:
                          if (*(int *)(unaff_r6 + 0x24) != 0) {
                            *(uint *)(*(int *)(unaff_r6 + 0x24) + 8) = unaff_r10 & 0xff;
                            *(uint *)(*(int *)(unaff_r6 + 0x24) + 0xc) = unaff_r10 >> 8;
                          }
                          uVar13 = *(uint *)(unaff_r6 + 0x14);
                          if (((int)(uVar13 << 0x16) < 0) && (*(int *)(unaff_r6 + 0xc) << 0x1d < 0))
                          {
                            uVar18 = *(undefined4 *)(unaff_r6 + 0x1c);
                            *(short *)(unaff_r7 + 0x2c) = (short)unaff_r10;
                            uVar18 = func_0x0c22bae8(uVar18,unaff_r7 + 0x2c,2);
                            uVar13 = *(uint *)(unaff_r6 + 0x14);
                            *(undefined4 *)(unaff_r6 + 0x1c) = uVar18;
                          }
                          *(undefined2 *)(unaff_r6 + 4) = 0x3f38;
                          if ((uVar13 & 0x400) == 0) {
                            unaff_r4 = 0;
                            unaff_r10 = 0;
code_r0x0c230664:
                            uVar17 = *(uint *)(unaff_r6 + 0x24);
                            if (uVar17 != 0) {
                              *(undefined4 *)(uVar17 + 0x10) = 0;
                              uVar13 = *(uint *)(unaff_r6 + 0x14);
                              uVar17 = uVar13 & 0x400;
                            }
                          }
                          else {
                            unaff_r10 = 0;
                            unaff_r4 = 0;
                            do {
                              if (unaff_r5 == (byte *)0x0) goto code_r0x0c230b0a;
                              pbVar22 = unaff_r11 + 1;
                              unaff_r5 = unaff_r5 + -1;
                              unaff_r10 = unaff_r10 + ((uint)*unaff_r11 << (unaff_r4 & 0xff));
                              unaff_r4 = unaff_r4 + 8;
code_r0x0c230774:
                              unaff_r11 = pbVar22;
                            } while (unaff_r4 < 0x10);
                            *(uint *)(unaff_r6 + 0x44) = unaff_r10;
                            if (*(int *)(unaff_r6 + 0x24) != 0) {
                              *(uint *)(*(int *)(unaff_r6 + 0x24) + 0x14) = unaff_r10;
                              uVar13 = *(uint *)(unaff_r6 + 0x14);
                            }
                            unaff_r4 = uVar13 & 0x200;
                            if ((unaff_r4 == 0) ||
                               (unaff_r4 = *(uint *)(unaff_r6 + 0xc) & 4, unaff_r4 == 0)) {
                              uVar17 = uVar13 & 0x400;
                              unaff_r10 = unaff_r4;
                            }
                            else {
                              uVar18 = *(undefined4 *)(unaff_r6 + 0x1c);
                              *(short *)(unaff_r7 + 0x2c) = (short)unaff_r10;
                              uVar18 = func_0x0c22bae8(uVar18,unaff_r7 + 0x2c,2);
                              unaff_r10 = 0;
                              uVar13 = *(uint *)(unaff_r6 + 0x14);
                              unaff_r4 = 0;
                              *(undefined4 *)(unaff_r6 + 0x1c) = uVar18;
                              uVar17 = uVar13 & 0x400;
                            }
                          }
                          *(undefined2 *)(unaff_r6 + 4) = 0x3f39;
code_r0x0c230678:
                          if (uVar17 != 0) {
                            pbVar27 = *(byte **)(unaff_r6 + 0x44);
                            pbVar22 = unaff_r5;
                            if (pbVar27 <= unaff_r5) {
                              pbVar22 = pbVar27;
                            }
                            if (pbVar22 != (byte *)0x0) {
                              iVar9 = *(int *)(unaff_r6 + 0x24);
                              if ((iVar9 != 0) && (*(int *)(iVar9 + 0x10) != 0)) {
                                iVar14 = *(int *)(iVar9 + 0x14) - (int)pbVar27;
                                pbVar25 = pbVar22;
                                if (*(byte **)(iVar9 + 0x18) < pbVar22 + iVar14) {
                                  pbVar25 = *(byte **)(iVar9 + 0x18) + (int)pbVar27 +
                                            -*(int *)(iVar9 + 0x14);
                                }
                                func_0x0c4c8e04(*(int *)(iVar9 + 0x10) + iVar14,unaff_r11,pbVar25);
                                uVar13 = *(uint *)(unaff_r6 + 0x14);
                              }
                              if (((int)(uVar13 << 0x16) < 0) &&
                                 (*(int *)(unaff_r6 + 0xc) << 0x1d < 0)) {
                                uVar18 = func_0x0c22bae8(*(undefined4 *)(unaff_r6 + 0x1c),unaff_r11,
                                                         pbVar22);
                                *(undefined4 *)(unaff_r6 + 0x1c) = uVar18;
                              }
                              unaff_r5 = unaff_r5 + -(int)pbVar22;
                              pbVar27 = (byte *)(*(int *)(unaff_r6 + 0x44) - (int)pbVar22);
                              unaff_r11 = unaff_r11 + (int)pbVar22;
                              *(byte **)(unaff_r6 + 0x44) = pbVar27;
                            }
                            if (pbVar27 != (byte *)0x0) goto code_r0x0c230b0a;
                            uVar13 = *(uint *)(unaff_r6 + 0x14);
                          }
                          *(undefined4 *)(unaff_r6 + 0x44) = 0;
                          *(undefined2 *)(unaff_r6 + 4) = 0x3f3a;
code_r0x0c2306dc:
                          if ((uVar13 & 0x800) == 0) {
                            if (*(int *)(unaff_r6 + 0x24) != 0) {
                              *(undefined4 *)(*(int *)(unaff_r6 + 0x24) + 0x1c) = 0;
                              uVar13 = *(uint *)(unaff_r6 + 0x14);
                            }
                            goto code_r0x0c2306ec;
                          }
                          pbVar27 = unaff_r11;
                          if (unaff_r5 != (byte *)0x0) {
                            pbVar27 = unaff_r5 + -1 + (int)unaff_r11;
                            iVar9 = *(int *)(unaff_r6 + 0x24);
                            pbVar22 = unaff_r11 + -1;
                            *(uint *)(unaff_r7 + 0xc) = unaff_r4;
                            do {
                              bVar24 = pbVar22[1];
                              pbVar25 = pbVar22 + 1;
                              pbVar26 = pbVar22;
                              while( true ) {
                                pbVar22 = pbVar25;
                                pbVar26 = pbVar26 + (2 - (int)unaff_r11);
                                if (iVar9 == 0) {
                                  unaff_r4 = *(uint *)(unaff_r7 + 0xc);
                                  if (bVar24 == 0) goto code_r0x0c230d12;
                                  if (pbVar22 == pbVar27) goto code_r0x0c230d32;
                                  pbVar22 = pbVar26 + -1 + (int)unaff_r11;
                                  goto code_r0x0c230d06;
                                }
                                iVar14 = *(int *)(iVar9 + 0x1c);
                                if ((iVar14 == 0) ||
                                   (uVar13 = *(uint *)(unaff_r6 + 0x44),
                                   *(uint *)(iVar9 + 0x20) <= uVar13)) break;
                                *(uint *)(unaff_r6 + 0x44) = uVar13 + 1;
                                *(byte *)(iVar14 + uVar13) = bVar24;
                                if (bVar24 == 0) goto code_r0x0c230eaa;
                                if (pbVar22 == pbVar27) goto code_r0x0c230d30;
                                iVar9 = *(int *)(unaff_r6 + 0x24);
                                bVar24 = pbVar22[1];
                                pbVar25 = pbVar22 + 1;
                                pbVar26 = pbVar22;
                              }
                              if (bVar24 == 0) {
code_r0x0c230eaa:
                                unaff_r4 = *(uint *)(unaff_r7 + 0xc);
                                goto code_r0x0c230d12;
                              }
                            } while (pbVar22 != pbVar27);
code_r0x0c230d30:
                            unaff_r4 = *(uint *)(unaff_r7 + 0xc);
                            goto code_r0x0c230d32;
                          }
                          goto code_r0x0c230338;
                        }
                        unaff_r5 = (byte *)0x0;
                        goto code_r0x0c230b0a;
                      }
                      unaff_r5 = (byte *)0x0;
                      pbVar27 = unaff_r11;
                      goto code_r0x0c230338;
                    }
                    puVar23 = *(undefined4 **)(unaff_r7 + 0x14);
                    uVar18 = uRam0c230bb8;
code_r0x0c23089e:
                    puVar23[6] = uVar18;
                    *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
                    unaff_r4 = uVar13;
                    pbVar25 = (byte *)0xfffffffd;
                    pbVar27 = unaff_r11;
                    goto code_r0x0c23033e;
                  case 0x3f36:
                    if (unaff_r4 < 0x20) goto code_r0x0c2307fc;
                    goto code_r0x0c230816;
                  case 0x3f37:
                    if (unaff_r4 < 0x10) goto code_r0x0c23060c;
                    goto code_r0x0c230632;
                  case 0x3f38:
                    uVar13 = *(uint *)(unaff_r6 + 0x14);
                    pbVar22 = unaff_r11;
                    if ((int)(uVar13 << 0x15) < 0) goto code_r0x0c230774;
                    goto code_r0x0c230664;
                  case 0x3f39:
                    uVar13 = *(uint *)(unaff_r6 + 0x14);
                    uVar17 = uVar13 & 0x400;
                    goto code_r0x0c230678;
                  case 0x3f3a:
                    uVar13 = *(uint *)(unaff_r6 + 0x14);
                    goto code_r0x0c2306dc;
                  case 0x3f3b:
                    uVar13 = *(uint *)(unaff_r6 + 0x14);
                    goto code_r0x0c2306f6;
                  case 0x3f3c:
                    uVar13 = *(uint *)(unaff_r6 + 0x14);
                    goto code_r0x0c23070c;
                  case 0x3f3d:
                    if (unaff_r4 < 0x20) {
code_r0x0c22ff3e:
                      unaff_r5 = pbVar22;
                      if (pbVar22 == (byte *)0x0) goto code_r0x0c230338;
                      unaff_r11 = pbVar27 + 1;
                      uVar17 = unaff_r4 + 8;
                      unaff_r5 = pbVar22 + -1;
                      unaff_r10 = unaff_r10 + ((uint)*pbVar27 << (unaff_r4 & 0xff));
                      if (uVar17 < 0x20) {
                        if (unaff_r5 == (byte *)0x0) goto code_r0x0c23103a;
                        uVar13 = unaff_r4 + 0x10;
                        unaff_r10 = unaff_r10 + ((uint)pbVar27[1] << (uVar17 & 0xff));
                        unaff_r5 = pbVar22 + -2;
                        unaff_r11 = pbVar27 + 2;
                        if (uVar13 < 0x20) {
                          if (unaff_r5 == (byte *)0x0) {
code_r0x0c231174:
                            puVar23 = *(undefined4 **)(unaff_r7 + 0x14);
                            unaff_r4 = uVar13;
                            pbVar25 = unaff_r5;
                            pbVar22 = unaff_r5;
                            pbVar27 = unaff_r11;
                            goto code_r0x0c23033e;
                          }
                          uVar17 = unaff_r4 + 0x18;
                          unaff_r10 = unaff_r10 + ((uint)pbVar27[2] << (uVar13 & 0xff));
                          unaff_r11 = pbVar27 + 3;
                          unaff_r5 = pbVar22 + -3;
                          if (uVar17 < 0x20) {
                            if (unaff_r5 == (byte *)0x0) {
code_r0x0c231230:
                              puVar23 = *(undefined4 **)(unaff_r7 + 0x14);
                              unaff_r4 = uVar17;
                              pbVar25 = unaff_r5;
                              pbVar22 = unaff_r5;
                              pbVar27 = unaff_r11;
                              goto code_r0x0c23033e;
                            }
                            unaff_r5 = pbVar22 + -4;
                            unaff_r10 = unaff_r10 + ((uint)pbVar27[3] << (uVar17 & 0xff));
                            unaff_r11 = pbVar27 + 4;
                          }
                        }
                      }
                    }
                    uVar13 = unaff_r10 << 0x18 | (unaff_r10 >> 8 & 0xff) << 0x10 |
                             (unaff_r10 >> 0x10 & 0xff) << 8 | unaff_r10 >> 0x18;
                    unaff_r10 = 0;
                    iVar9 = *(int *)(unaff_r7 + 0x14);
                    *(uint *)(unaff_r6 + 0x1c) = uVar13;
                    *(uint *)(iVar9 + 0x30) = uVar13;
                    unaff_r4 = 0;
                    *(undefined2 *)(unaff_r6 + 4) = 0x3f3e;
                    pbVar22 = unaff_r5;
                    pbVar27 = unaff_r11;
                    goto code_r0x0c22ffca;
                  case 0x3f3e:
code_r0x0c22ffca:
                    if (*(int *)(unaff_r6 + 0x10) == 0) {
                      puVar23 = *(undefined4 **)(unaff_r7 + 0x14);
                      puVar23[3] = *(undefined4 *)(unaff_r7 + 0x24);
                      uVar18 = *(undefined4 *)(unaff_r7 + 0x18);
                      *puVar23 = pbVar27;
                      puVar23[1] = pbVar22;
                      puVar23[4] = uVar18;
                      *(uint *)(unaff_r6 + 0x3c) = unaff_r10;
                      *(uint *)(unaff_r6 + 0x40) = unaff_r4;
                      return (byte *)0x2;
                    }
                    uVar18 = func_0x0c22b61c(0,0);
                    goto code_r0x0c22ffdc;
                  case 0x3f3f:
                    goto code_r0x0c22ffe8;
                  case 0x3f40:
                    goto code_r0x0c22fff2;
                  case 0x3f41:
                    goto code_r0x0c230978;
                  case 0x3f42:
                    pbVar25 = *(byte **)(unaff_r6 + 0x44);
                    goto code_r0x0c230600;
                  case 0x3f43:
                    pbVar25 = *(byte **)(unaff_r6 + 0x44);
                    goto code_r0x0c23050c;
                  case 0x3f44:
code_r0x0c2308ba:
                    unaff_r11 = pbVar27;
                    uVar17 = unaff_r4;
                    unaff_r5 = pbVar22;
                    if (unaff_r4 < 0xe) {
                      if (pbVar22 == (byte *)0x0) goto code_r0x0c230338;
                      unaff_r11 = pbVar27 + 1;
                      uVar17 = unaff_r4 + 8;
                      unaff_r5 = pbVar22 + -1;
                      unaff_r10 = unaff_r10 + ((uint)*pbVar27 << (unaff_r4 & 0xff));
                      if (uVar17 < 0xe) {
                        if (unaff_r5 == (byte *)0x0) {
code_r0x0c23103a:
                          puVar23 = *(undefined4 **)(unaff_r7 + 0x14);
                          unaff_r4 = uVar17;
                          pbVar25 = unaff_r5;
                          pbVar22 = unaff_r5;
                          pbVar27 = unaff_r11;
                          goto code_r0x0c23033e;
                        }
                        unaff_r10 = unaff_r10 + ((uint)pbVar27[1] << (uVar17 & 0xff));
                        unaff_r11 = pbVar27 + 2;
                        uVar17 = unaff_r4 + 0x10;
                        unaff_r5 = pbVar22 + -2;
                      }
                    }
                    uVar20 = (unaff_r10 & 0x1f) + 0x101;
                    uVar2 = ((unaff_r10 << 0x16) >> 0x1b) + 1;
                    uVar13 = ((unaff_r10 << 0x12) >> 0x1c) + 4;
                    unaff_r4 = uVar17 - 0xe;
                    *(uint *)(unaff_r6 + 100) = uVar20;
                    *(uint *)(unaff_r6 + 0x68) = uVar2;
                    *(uint *)(unaff_r6 + 0x60) = uVar13;
                    unaff_r10 = unaff_r10 >> 0xe;
                    if ((0x11e < uVar20) || (0x1e < uVar2)) {
                      puVar23 = *(undefined4 **)(unaff_r7 + 0x14);
                      puVar23[6] = uRam0c230bbc;
                      *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
                      pbVar25 = (byte *)0xfffffffd;
                      pbVar22 = unaff_r5;
                      pbVar27 = unaff_r11;
                      goto code_r0x0c23033e;
                    }
                    uVar17 = 0;
                    *(undefined2 *)(unaff_r6 + 4) = 0x3f45;
                    *(undefined4 *)(unaff_r6 + 0x6c) = 0;
                    break;
                  case 0x3f45:
                    uVar17 = *(uint *)(unaff_r6 + 0x6c);
                    uVar13 = *(uint *)(unaff_r6 + 0x60);
                    if (uVar13 <= uVar17) goto code_r0x0c23049e;
                    break;
                  case 0x3f46:
                    uVar13 = *(uint *)(unaff_r6 + 0x6c);
                    iVar9 = *(int *)(unaff_r6 + 100);
                    uVar17 = iVar9 + *(int *)(unaff_r6 + 0x68);
                    if (uVar13 < uVar17) goto code_r0x0c230566;
                    goto code_r0x0c2305d4;
                  case 0x3f47:
                    goto code_r0x0c230196;
                  case 0x3f48:
                    goto code_r0x0c23019c;
                  case 0x3f49:
                    uVar2 = *(uint *)(unaff_r6 + 0x4c);
                    goto code_r0x0c23023a;
                  case 0x3f4a:
                    goto code_r0x0c230250;
                  case 0x3f4b:
                    uVar17 = *(uint *)(unaff_r6 + 0x4c);
                    goto code_r0x0c2301ea;
                  case 0x3f4c:
                    goto code_r0x0c2301f6;
                  case 0x3f4d:
                    puVar15 = *(undefined1 **)(unaff_r7 + 0x24);
                    goto code_r0x0c230a40;
                  case 0x3f4e:
                    puVar23 = *(undefined4 **)(unaff_r7 + 0x14);
                    pbVar26 = unaff_r11;
code_r0x0c230010:
                    pbVar27 = pbVar26;
                    if (*(int *)(unaff_r6 + 0xc) == 0) goto code_r0x0c230a32;
                    unaff_r4 = uVar13;
                    unaff_r11 = pbVar26;
                    pbVar25 = unaff_r5;
                    if (uVar13 < 0x20) {
                      pbVar22 = unaff_r5;
                      if (unaff_r5 == (byte *)0x0) goto code_r0x0c230b0e;
                      unaff_r11 = pbVar26 + 1;
                      unaff_r4 = uVar13 + 8;
                      pbVar25 = unaff_r5 + -1;
                      unaff_r10 = unaff_r10 + ((uint)*pbVar26 << (uVar13 & 0xff));
                      if (unaff_r4 < 0x20) {
                        pbVar22 = pbVar25;
                        if (pbVar25 == (byte *)0x0) goto code_r0x0c230b0e;
                        unaff_r11 = pbVar26 + 2;
                        uVar17 = unaff_r4 & 0xff;
                        unaff_r4 = uVar13 + 0x10;
                        unaff_r10 = unaff_r10 + ((uint)pbVar26[1] << uVar17);
                        pbVar25 = unaff_r5 + -2;
                        if (unaff_r4 < 0x20) {
                          pbVar22 = pbVar25;
                          pbVar27 = unaff_r11;
                          if (pbVar25 == (byte *)0x0) goto code_r0x0c23033e;
                          unaff_r11 = pbVar26 + 3;
                          uVar17 = unaff_r4 & 0xff;
                          unaff_r4 = uVar13 + 0x18;
                          unaff_r10 = unaff_r10 + ((uint)pbVar26[2] << uVar17);
                          pbVar25 = unaff_r5 + -3;
                          if (unaff_r4 < 0x20) {
                            pbVar22 = pbVar25;
                            pbVar27 = unaff_r11;
                            if (pbVar25 == (byte *)0x0) goto code_r0x0c23033e;
                            unaff_r10 = unaff_r10 + ((uint)pbVar26[3] << (unaff_r4 & 0xff));
                            unaff_r4 = uVar13 + 0x20;
                            unaff_r11 = pbVar26 + 4;
                            pbVar25 = unaff_r5 + -4;
                          }
                        }
                      }
                    }
                    iVar9 = *(int *)(unaff_r7 + 0x20) - *(int *)(unaff_r7 + 0x18);
                    puVar23[5] = puVar23[5] + iVar9;
                    *(int *)(unaff_r6 + 0x20) = *(int *)(unaff_r6 + 0x20) + iVar9;
                    uVar17 = *(uint *)(unaff_r6 + 0xc);
                    if ((int)(uVar17 << 0x1d) < 0) {
                      iVar14 = *(int *)(unaff_r6 + 0x14);
                      uVar13 = *(uint *)(unaff_r6 + 0x1c);
                      if (iVar9 != 0) {
                        if (iVar14 == 0) {
                          uVar18 = func_0x0c22b61c(uVar13,(*(int *)(unaff_r7 + 0x18) -
                                                          *(int *)(unaff_r7 + 0x20)) +
                                                          *(int *)(unaff_r7 + 0x24));
                        }
                        else {
                          uVar18 = func_0x0c22bae8();
                        }
                        *(undefined4 *)(unaff_r6 + 0x1c) = uVar18;
                        puVar23[0xc] = uVar18;
                        uVar17 = *(uint *)(unaff_r6 + 0xc);
                        if (-1 < (int)(uVar17 << 0x1d)) goto code_r0x0c2300b2;
                        iVar14 = *(int *)(unaff_r6 + 0x14);
                        uVar13 = *(uint *)(unaff_r6 + 0x1c);
                      }
                      uVar2 = unaff_r10;
                      if (iVar14 == 0) {
                        uVar2 = unaff_r10 << 0x18 | (unaff_r10 >> 8 & 0xff) << 0x10 |
                                (unaff_r10 >> 0x10 & 0xff) << 8 | unaff_r10 >> 0x18;
                      }
                      if (uVar13 != uVar2) {
                        puVar23[6] = uRam0c231284;
                        *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
                        *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x18);
                        unaff_r5 = pbVar25;
                        goto code_r0x0c2305f8;
                      }
                    }
code_r0x0c2300b2:
                    unaff_r10 = 0;
                    *(undefined2 *)(unaff_r6 + 4) = 0x3f4f;
                    *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x18);
                    uVar13 = 0;
                    goto code_r0x0c2300c2;
                  case 0x3f4f:
                    uVar17 = *(uint *)(unaff_r6 + 0xc);
                    puVar23 = *(undefined4 **)(unaff_r7 + 0x14);
                    pbVar25 = unaff_r5;
code_r0x0c2300c2:
                    unaff_r5 = pbVar25;
                    pbVar27 = unaff_r11;
                    if ((uVar17 != 0) && (*(int *)(unaff_r6 + 0x14) != 0)) {
                      unaff_r4 = uVar13;
                      if (uVar13 < 0x20) {
                        pbVar22 = pbVar25;
                        if (pbVar25 == (byte *)0x0) goto code_r0x0c23033e;
                        pbVar27 = unaff_r11 + 1;
                        uVar2 = uVar13 + 8;
                        unaff_r5 = pbVar25 + -1;
                        unaff_r10 = unaff_r10 + ((uint)*unaff_r11 << (uVar13 & 0xff));
                        unaff_r4 = uVar2;
                        if (uVar2 < 0x20) {
                          if (unaff_r5 == (byte *)0x0) {
                            pbVar25 = (byte *)0x0;
                            pbVar22 = unaff_r5;
                            goto code_r0x0c23033e;
                          }
                          unaff_r4 = uVar13 + 0x10;
                          unaff_r10 = unaff_r10 + ((uint)unaff_r11[1] << (uVar2 & 0xff));
                          unaff_r5 = pbVar25 + -2;
                          pbVar27 = unaff_r11 + 2;
                          if (unaff_r4 < 0x20) {
                            if (unaff_r5 == (byte *)0x0) {
                              pbVar25 = (byte *)0x0;
                              pbVar22 = unaff_r5;
                              goto code_r0x0c23033e;
                            }
                            unaff_r5 = pbVar25 + -3;
                            uVar2 = unaff_r4 & 0xff;
                            unaff_r4 = uVar13 + 0x18;
                            unaff_r10 = unaff_r10 + ((uint)unaff_r11[2] << uVar2);
                            pbVar27 = unaff_r11 + 3;
                            if (unaff_r4 < 0x20) {
                              if (unaff_r5 == (byte *)0x0) {
                                pbVar25 = (byte *)0x0;
                                pbVar22 = pbVar25;
                                goto code_r0x0c23033e;
                              }
                              unaff_r10 = unaff_r10 + ((uint)unaff_r11[3] << (unaff_r4 & 0xff));
                              pbVar27 = unaff_r11 + 4;
                              unaff_r4 = uVar13 + 0x20;
                              unaff_r5 = pbVar25 + -4;
                            }
                          }
                        }
                      }
                      if ((uVar17 & 4) == 0) {
                        uVar13 = 0;
                        unaff_r10 = 0;
                      }
                      else {
                        if (*(uint *)(unaff_r6 + 0x20) != unaff_r10) {
                          puVar23[6] = uRam0c230438;
                          *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
                          pbVar25 = (byte *)0xfffffffd;
                          pbVar22 = unaff_r5;
                          goto code_r0x0c23033e;
                        }
                        uVar13 = 0;
                        unaff_r10 = uVar13;
                      }
                    }
code_r0x0c230a32:
                    *(undefined2 *)(unaff_r6 + 4) = 0x3f50;
                    unaff_r4 = uVar13;
                    pbVar25 = (byte *)0x1;
                    pbVar22 = unaff_r5;
                    goto code_r0x0c23033e;
                  case 0x3f50:
                    puVar23 = *(undefined4 **)(unaff_r7 + 0x14);
                    pbVar25 = (byte *)0x1;
                    goto code_r0x0c23033e;
                  case 0x3f51:
                    goto code_r0x0c231570;
                  case 0x3f52:
                    goto code_r0x0c230848;
                  default:
                    return (byte *)0xfffffffe;
                  }
                  puVar4 = (ushort *)(iRam0c230610 + (uVar17 + 0x7fffffff) * 2);
                  pbVar27 = unaff_r11;
                  goto code_r0x0c230468;
                }
                goto code_r0x0c230196;
              }
              pbVar25 = (byte *)0x0;
code_r0x0c23126a:
              puVar23 = *(undefined4 **)(unaff_r7 + 0x14);
              pbVar22 = unaff_r5;
              pbVar27 = unaff_r11;
            }
          }
          goto code_r0x0c23033e;
        }
        *(uint *)(unaff_r6 + 0x1bc8) = uVar13;
        unaff_r10 = unaff_r10 >> uVar13;
        *(uint *)(unaff_r6 + 0x44) = uVar17;
        unaff_r4 = unaff_r4 - uVar13;
code_r0x0c230eca:
        puVar15 = *(undefined1 **)(unaff_r7 + 0x24);
        *(undefined2 *)(unaff_r6 + 4) = 0x3f4d;
code_r0x0c230a40:
        if (*(int *)(unaff_r7 + 0x18) == 0) goto code_r0x0c230b0a;
        *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + -1;
        *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 1;
        *puVar15 = (char)*(undefined4 *)(unaff_r6 + 0x44);
        *(undefined2 *)(unaff_r6 + 4) = 0x3f48;
      } while( true );
    }
code_r0x0c231312:
    puVar23 = *(undefined4 **)(unaff_r7 + 0x14);
    pbVar25 = (byte *)0x0;
    pbVar27 = unaff_r11;
    goto code_r0x0c23033e;
  }
  puVar23 = *(undefined4 **)(unaff_r7 + 0x14);
  puVar23[6] = uRam0c2315f4;
  *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
code_r0x0c2305f8:
  pbVar25 = (byte *)0xfffffffd;
  pbVar22 = unaff_r5;
  pbVar27 = unaff_r11;
code_r0x0c23033e:
  uVar18 = *(undefined4 *)(unaff_r7 + 0x24);
  *puVar23 = pbVar27;
  puVar23[1] = pbVar22;
  puVar23[3] = uVar18;
  puVar23[4] = *(undefined4 *)(unaff_r7 + 0x18);
  *(uint *)(unaff_r6 + 0x3c) = unaff_r10;
  *(uint *)(unaff_r6 + 0x40) = unaff_r4;
  iVar9 = puVar23[4];
  if (*(int *)(unaff_r6 + 0x2c) == 0) {
    if (iVar9 == *(int *)(unaff_r7 + 0x20)) {
      iVar21 = *(int *)(unaff_r7 + 0x10) - puVar23[1];
      puVar23[2] = puVar23[2] + iVar21;
      iVar14 = 0;
      goto code_r0x0c2303c4;
    }
    if ((*(ushort *)(unaff_r6 + 4) < 0x3f51) &&
       ((*(ushort *)(unaff_r6 + 4) < 0x3f4e || (*(int *)(unaff_r7 + 0x1c) != 4))))
    goto code_r0x0c230372;
  }
  else {
code_r0x0c230372:
    iVar9 = func_0x0c22fa2c(puVar23,puVar23[3],*(int *)(unaff_r7 + 0x20) - iVar9);
    if (iVar9 != 0) {
      *(undefined2 *)(unaff_r6 + 4) = 0x3f52;
code_r0x0c230848:
      return (byte *)0xfffffffc;
    }
    iVar9 = puVar23[4];
  }
  iVar3 = *(int *)(unaff_r7 + 0x20);
  iVar21 = *(int *)(unaff_r7 + 0x10) - puVar23[1];
  puVar23[2] = puVar23[2] + iVar21;
  iVar14 = iVar3 - iVar9;
  puVar23[5] = puVar23[5] + iVar14;
  *(int *)(unaff_r6 + 0x20) = *(int *)(unaff_r6 + 0x20) + iVar14;
  if ((*(int *)(unaff_r6 + 0xc) << 0x1d < 0) && (iVar14 != 0)) {
    iVar10 = puVar23[3];
    iVar19 = *(int *)(unaff_r6 + 0x14);
    uVar18 = *(undefined4 *)(unaff_r6 + 0x1c);
    *(int *)(unaff_r7 + 0x24) = iVar14;
    if (iVar19 == 0) {
      uVar18 = func_0x0c22b61c(uVar18,iVar10 + (iVar9 - iVar3));
      iVar14 = *(int *)(unaff_r7 + 0x24);
    }
    else {
      uVar18 = func_0x0c22bae8();
      iVar14 = *(int *)(unaff_r7 + 0x24);
    }
    *(undefined4 *)(unaff_r6 + 0x1c) = uVar18;
    puVar23[0xc] = uVar18;
  }
code_r0x0c2303c4:
  iVar9 = *(int *)(unaff_r6 + 8);
  if (iVar9 != 0) {
    iVar9 = 1;
  }
  sVar16 = *(short *)(unaff_r6 + 4);
  iVar9 = *(int *)(unaff_r6 + 0x40) + iVar9 * 0x40;
  if (sVar16 == 0x3f3f) {
    iVar9 = iVar9 + 0x80;
  }
  else if (sVar16 == 0x3f47) {
    iVar9 = iVar9 + 0x100;
  }
  else {
    iVar9 = iVar9 + (uint)(sVar16 == 0x3f42) * 0x100;
  }
  puVar23[0xb] = iVar9;
  if ((iVar21 != 0 || iVar14 != 0) && (*(int *)(unaff_r7 + 0x1c) != 4)) {
    return pbVar25;
  }
  if (pbVar25 == (byte *)0x0) {
    pbVar25 = (byte *)0xfffffffb;
  }
  return pbVar25;
  while (pbVar26 < unaff_r5) {
code_r0x0c230d06:
    pbVar22 = pbVar22 + 1;
    bVar24 = *pbVar22;
    pbVar26 = pbVar26 + 1;
    if (bVar24 == 0) goto code_r0x0c230d12;
  }
code_r0x0c230d32:
  pbVar25 = (byte *)(*(uint *)(unaff_r6 + 0x14) & 0x200);
  if ((pbVar25 == (byte *)0x0) ||
     (pbVar25 = (byte *)(*(uint *)(unaff_r6 + 0xc) & 4), pbVar25 == (byte *)0x0))
  goto code_r0x0c231378;
code_r0x0c230d46:
  uVar18 = func_0x0c22bae8(*(undefined4 *)(unaff_r6 + 0x1c),unaff_r11,pbVar26);
  unaff_r5 = unaff_r5 + -(int)pbVar26;
  *(undefined4 *)(unaff_r6 + 0x1c) = uVar18;
  unaff_r11 = unaff_r11 + (int)pbVar26;
  if (bVar24 != 0) goto code_r0x0c230b0a;
  uVar13 = *(uint *)(unaff_r6 + 0x14);
code_r0x0c2306ec:
  *(undefined4 *)(unaff_r6 + 0x44) = 0;
  *(undefined2 *)(unaff_r6 + 4) = 0x3f3b;
code_r0x0c2306f6:
  if ((uVar13 & 0x1000) == 0) {
    if (*(int *)(unaff_r6 + 0x24) != 0) {
      *(undefined4 *)(*(int *)(unaff_r6 + 0x24) + 0x24) = 0;
      uVar13 = *(uint *)(unaff_r6 + 0x14);
    }
  }
  else {
    pbVar27 = unaff_r11;
    if (unaff_r5 == (byte *)0x0) goto code_r0x0c230338;
    pbVar27 = unaff_r5 + -1 + (int)unaff_r11;
    iVar9 = *(int *)(unaff_r6 + 0x24);
    pbVar22 = unaff_r11 + -1;
    *(uint *)(unaff_r7 + 0xc) = unaff_r4;
    do {
      bVar24 = pbVar22[1];
      pbVar25 = pbVar22 + 1;
      pbVar26 = pbVar22;
      while( true ) {
        pbVar22 = pbVar25;
        pbVar26 = pbVar26 + (2 - (int)unaff_r11);
        if (iVar9 == 0) {
          unaff_r4 = *(uint *)(unaff_r7 + 0xc);
          if (bVar24 == 0) goto code_r0x0c230c44;
          if (pbVar22 == pbVar27) goto code_r0x0c230c64;
          pbVar22 = pbVar26 + -1 + (int)unaff_r11;
          goto code_r0x0c230c38;
        }
        iVar14 = *(int *)(iVar9 + 0x24);
        if ((iVar14 == 0) ||
           (uVar13 = *(uint *)(unaff_r6 + 0x44), *(uint *)(iVar9 + 0x28) <= uVar13)) break;
        *(uint *)(unaff_r6 + 0x44) = uVar13 + 1;
        *(byte *)(iVar14 + uVar13) = bVar24;
        if (bVar24 == 0) goto code_r0x0c230df2;
        if (pbVar22 == pbVar27) goto code_r0x0c230c62;
        iVar9 = *(int *)(unaff_r6 + 0x24);
        bVar24 = pbVar22[1];
        pbVar25 = pbVar22 + 1;
        pbVar26 = pbVar22;
      }
      if (bVar24 == 0) {
code_r0x0c230df2:
        unaff_r4 = *(uint *)(unaff_r7 + 0xc);
        goto code_r0x0c230c44;
      }
    } while (pbVar22 != pbVar27);
code_r0x0c230c62:
    unaff_r4 = *(uint *)(unaff_r7 + 0xc);
code_r0x0c230c64:
    pbVar25 = (byte *)(*(uint *)(unaff_r6 + 0x14) & 0x200);
    if ((pbVar25 == (byte *)0x0) ||
       (pbVar25 = (byte *)(*(uint *)(unaff_r6 + 0xc) & 4), pbVar25 == (byte *)0x0)) {
code_r0x0c231378:
      puVar23 = *(undefined4 **)(unaff_r7 + 0x14);
      pbVar22 = unaff_r5 + -(int)pbVar26;
      pbVar27 = unaff_r11 + (int)pbVar26;
      goto code_r0x0c23033e;
    }
code_r0x0c230c78:
    uVar18 = func_0x0c22bae8(*(undefined4 *)(unaff_r6 + 0x1c),unaff_r11,pbVar26);
    unaff_r5 = unaff_r5 + -(int)pbVar26;
    *(undefined4 *)(unaff_r6 + 0x1c) = uVar18;
    unaff_r11 = unaff_r11 + (int)pbVar26;
    if (bVar24 != 0) goto code_r0x0c230b0a;
    uVar13 = *(uint *)(unaff_r6 + 0x14);
  }
code_r0x0c230706:
  *(undefined2 *)(unaff_r6 + 4) = 0x3f3c;
code_r0x0c23070c:
  pbVar22 = unaff_r5;
  pbVar27 = unaff_r11;
  if ((int)(uVar13 << 0x16) < 0) {
    uVar17 = unaff_r4;
    if (unaff_r4 < 0x10) {
      if (unaff_r5 == (byte *)0x0) goto code_r0x0c230338;
      pbVar27 = unaff_r11 + 1;
      uVar17 = unaff_r4 + 8;
      pbVar22 = unaff_r5 + -1;
      unaff_r10 = unaff_r10 + ((uint)*unaff_r11 << (unaff_r4 & 0xff));
      if (uVar17 < 0x10) {
        if (pbVar22 == (byte *)0x0) {
          puVar23 = *(undefined4 **)(unaff_r7 + 0x14);
          unaff_r4 = uVar17;
          pbVar25 = pbVar22;
          goto code_r0x0c23033e;
        }
        unaff_r10 = unaff_r10 + ((uint)unaff_r11[1] << (uVar17 & 0xff));
        pbVar27 = unaff_r11 + 2;
        uVar17 = unaff_r4 + 0x10;
        pbVar22 = unaff_r5 + -2;
      }
    }
    if ((*(uint *)(unaff_r6 + 0xc) & 4) == 0) {
      unaff_r4 = 0;
      unaff_r10 = 0;
    }
    else {
      if (*(ushort *)(unaff_r6 + 0x1c) != unaff_r10) {
        puVar23 = *(undefined4 **)(unaff_r7 + 0x14);
        puVar23[6] = uRam0c230bc4;
        *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
        unaff_r4 = uVar17;
        pbVar25 = (byte *)0xfffffffd;
        goto code_r0x0c23033e;
      }
      unaff_r4 = 0;
      unaff_r10 = unaff_r4;
    }
  }
  if (*(int *)(unaff_r6 + 0x24) != 0) {
    *(uint *)(*(int *)(unaff_r6 + 0x24) + 0x2c) = (uVar13 << 0x16) >> 0x1f;
    *(undefined4 *)(*(int *)(unaff_r6 + 0x24) + 0x30) = 1;
  }
  uVar18 = func_0x0c22bae8(0,0);
code_r0x0c22ffdc:
  iVar9 = *(int *)(unaff_r7 + 0x14);
  *(undefined4 *)(unaff_r6 + 0x1c) = uVar18;
  *(undefined4 *)(iVar9 + 0x30) = uVar18;
  *(undefined2 *)(unaff_r6 + 4) = 0x3f3f;
  unaff_r5 = pbVar22;
code_r0x0c22ffe8:
  while( true ) {
    pbVar22 = unaff_r5;
    unaff_r11 = pbVar27;
    if (*(int *)(unaff_r7 + 0x1c) - 5U < 2) goto code_r0x0c230b0a;
code_r0x0c22fff2:
    if (*(int *)(unaff_r6 + 8) != 0) {
      *(undefined2 *)(unaff_r6 + 4) = 0x3f4e;
      puVar23 = *(undefined4 **)(unaff_r7 + 0x14);
      unaff_r10 = unaff_r10 >> (unaff_r4 & 7);
      uVar13 = unaff_r4 & 0xfffffff8;
      unaff_r5 = pbVar22;
      pbVar26 = unaff_r11;
      goto code_r0x0c230010;
    }
    pbVar27 = unaff_r11;
    if (unaff_r4 < 3) {
      if (pbVar22 == (byte *)0x0) goto code_r0x0c231312;
      pbVar27 = unaff_r11 + 1;
      pbVar22 = pbVar22 + -1;
      unaff_r10 = unaff_r10 + ((uint)*unaff_r11 << (unaff_r4 & 0xff));
      unaff_r4 = unaff_r4 + 8;
    }
    *(uint *)(unaff_r6 + 8) = unaff_r10 & 1;
    uVar13 = (unaff_r10 << 0x1d) >> 0x1e;
    if (uVar13 == 2) {
      unaff_r10 = unaff_r10 >> 3;
      unaff_r4 = unaff_r4 - 3;
      *(undefined2 *)(unaff_r6 + 4) = 0x3f44;
      goto code_r0x0c2308ba;
    }
    if (uVar13 == 3) {
      puVar23 = *(undefined4 **)(unaff_r7 + 0x14);
      puVar23[6] = uRam0c231288;
      unaff_r10 = unaff_r10 >> 3;
      *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
      unaff_r4 = unaff_r4 - 3;
      pbVar25 = (byte *)0xfffffffd;
      goto code_r0x0c23033e;
    }
    if (uVar13 == 1) {
      *(undefined4 *)(unaff_r6 + 0x58) = 9;
      *(undefined4 *)(unaff_r6 + 0x5c) = 5;
      *(undefined2 *)(unaff_r6 + 4) = 0x3f47;
      *(undefined4 *)(unaff_r6 + 0x50) = _DAT_0c23043c;
      *(undefined4 *)(unaff_r6 + 0x54) = _DAT_0c230440;
      if (*(int *)(unaff_r7 + 0x1c) != 6) {
        unaff_r10 = unaff_r10 >> 3;
        unaff_r4 = unaff_r4 - 3;
        unaff_r5 = pbVar22;
        unaff_r11 = pbVar27;
        goto code_r0x0c230196;
      }
      puVar23 = *(undefined4 **)(unaff_r7 + 0x14);
      unaff_r10 = unaff_r10 >> 3;
      unaff_r4 = unaff_r4 - 3;
      pbVar25 = (byte *)0x0;
      goto code_r0x0c23033e;
    }
    unaff_r10 = unaff_r10 >> 3;
    uVar13 = unaff_r4 - 3;
    *(undefined2 *)(unaff_r6 + 4) = 0x3f41;
code_r0x0c230978:
    unaff_r4 = uVar13 & 0xfffffff8;
    unaff_r10 = unaff_r10 >> (uVar13 & 7);
    if (unaff_r4 < 0x20) {
      unaff_r5 = pbVar22;
      if (pbVar22 == (byte *)0x0) goto code_r0x0c230338;
      unaff_r11 = pbVar27 + 1;
      uVar17 = unaff_r4 + 8;
      unaff_r5 = pbVar22 + -1;
      unaff_r10 = unaff_r10 + ((uint)*pbVar27 << (uVar13 & 0xf8));
      if (uVar17 < 0x20) {
        if (unaff_r5 == (byte *)0x0) goto code_r0x0c23103a;
        uVar13 = unaff_r4 + 0x10;
        unaff_r10 = unaff_r10 + ((uint)pbVar27[1] << (uVar17 & 0xff));
        unaff_r5 = pbVar22 + -2;
        unaff_r11 = pbVar27 + 2;
        if (uVar13 < 0x20) {
          if (unaff_r5 == (byte *)0x0) goto code_r0x0c231174;
          uVar17 = unaff_r4 + 0x18;
          unaff_r10 = unaff_r10 + ((uint)pbVar27[2] << (uVar13 & 0xff));
          unaff_r11 = pbVar27 + 3;
          unaff_r5 = pbVar22 + -3;
          if (uVar17 < 0x20) {
            if (unaff_r5 == (byte *)0x0) goto code_r0x0c231230;
            unaff_r4 = 0x20;
            unaff_r10 = unaff_r10 + ((uint)pbVar27[3] << (uVar17 & 0xff));
            pbVar27 = pbVar27 + 4;
            pbVar22 = pbVar22 + -4;
          }
          else {
            unaff_r4 = 0x20;
            pbVar27 = unaff_r11;
            pbVar22 = unaff_r5;
          }
        }
        else {
          unaff_r4 = 0x20;
          pbVar27 = unaff_r11;
          pbVar22 = unaff_r5;
        }
      }
      else {
        unaff_r4 = 0x20;
        pbVar27 = unaff_r11;
        pbVar22 = unaff_r5;
      }
    }
    pbVar25 = (byte *)(unaff_r10 & 0xffff);
    if (pbVar25 != (byte *)(unaff_r10 >> 0x10 ^ 0xffff)) {
      puVar23 = *(undefined4 **)(unaff_r7 + 0x14);
      puVar23[6] = uRam0c230bc0;
      *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
      pbVar25 = (byte *)0xfffffffd;
      goto code_r0x0c23033e;
    }
    *(undefined2 *)(unaff_r6 + 4) = 0x3f42;
    iVar9 = *(int *)(unaff_r7 + 0x1c);
    *(byte **)(unaff_r6 + 0x44) = pbVar25;
    if (iVar9 == 6) {
      unaff_r10 = 0;
      puVar23 = *(undefined4 **)(unaff_r7 + 0x14);
      unaff_r4 = unaff_r10;
      pbVar25 = (byte *)0x0;
      goto code_r0x0c23033e;
    }
    unaff_r4 = 0;
    unaff_r5 = pbVar22;
    unaff_r10 = unaff_r4;
    unaff_r11 = pbVar27;
code_r0x0c230600:
    *(undefined2 *)(unaff_r6 + 4) = 0x3f43;
code_r0x0c23050c:
    pbVar27 = unaff_r11;
    if (pbVar25 != (byte *)0x0) break;
code_r0x0c230bac:
    *(undefined2 *)(unaff_r6 + 4) = 0x3f3f;
  }
  if (unaff_r5 <= pbVar25) {
    pbVar25 = unaff_r5;
  }
  if (*(byte **)(unaff_r7 + 0x18) <= pbVar25) {
    pbVar25 = *(byte **)(unaff_r7 + 0x18);
  }
  if (pbVar25 == (byte *)0x0) goto code_r0x0c23126a;
  iVar14 = *(int *)(unaff_r7 + 0x24);
  func_0x0c4c8e04(iVar14,unaff_r11,pbVar25);
  iVar9 = *(int *)(unaff_r7 + 0x18);
  unaff_r5 = unaff_r5 + -(int)pbVar25;
  *(byte **)(unaff_r7 + 0x24) = pbVar25 + iVar14;
  unaff_r11 = unaff_r11 + (int)pbVar25;
  *(int *)(unaff_r6 + 0x44) = *(int *)(unaff_r6 + 0x44) - (int)pbVar25;
  *(int *)(unaff_r7 + 0x18) = iVar9 - (int)pbVar25;
  sVar16 = *(short *)(unaff_r6 + 4);
  goto code_r0x0c22fef0;
code_r0x0c230d12:
  uVar13 = *(uint *)(unaff_r6 + 0x14);
  if (((int)(uVar13 << 0x16) < 0) && (*(int *)(unaff_r6 + 0xc) << 0x1d < 0)) {
    bVar24 = 0;
    goto code_r0x0c230d46;
  }
  unaff_r5 = unaff_r5 + -(int)pbVar26;
  unaff_r11 = unaff_r11 + (int)pbVar26;
  goto code_r0x0c2306ec;
  while (pbVar26 < unaff_r5) {
code_r0x0c230c38:
    pbVar22 = pbVar22 + 1;
    bVar24 = *pbVar22;
    pbVar26 = pbVar26 + 1;
    if (bVar24 == 0) goto code_r0x0c230c44;
  }
  goto code_r0x0c230c64;
code_r0x0c230c44:
  uVar13 = *(uint *)(unaff_r6 + 0x14);
  if ((-1 < (int)(uVar13 << 0x16)) || (-1 < *(int *)(unaff_r6 + 0xc) << 0x1d)) {
    unaff_r5 = unaff_r5 + -(int)pbVar26;
    unaff_r11 = unaff_r11 + (int)pbVar26;
    goto code_r0x0c230706;
  }
  bVar24 = 0;
  goto code_r0x0c230c78;
code_r0x0c230468:
  do {
    unaff_r11 = pbVar27;
    if (unaff_r4 < 3) {
      if (unaff_r5 == (byte *)0x0) goto code_r0x0c230338;
      unaff_r11 = pbVar27 + 1;
      unaff_r5 = unaff_r5 + -1;
      unaff_r10 = unaff_r10 + ((uint)*pbVar27 << (unaff_r4 & 0xff));
      unaff_r4 = unaff_r4 + 8;
    }
    uVar17 = uVar17 + 1;
    *(uint *)(unaff_r6 + 0x6c) = uVar17;
    puVar4 = puVar4 + 1;
    unaff_r4 = unaff_r4 - 3;
    *(ushort *)(unaff_r6 + (uint)*puVar4 * 2 + 0x74) = (ushort)unaff_r10 & 7;
    unaff_r10 = unaff_r10 >> 3;
    pbVar27 = unaff_r11;
  } while (uVar17 != uVar13);
code_r0x0c23049e:
  if (uVar17 < 0x13) {
    puVar4 = (ushort *)(iRam0c230610 + (uVar17 + 0x7fffffff) * 2);
    puVar11 = (ushort *)(iRam0c230610 + 0x24);
    do {
      puVar4 = puVar4 + 1;
      *(undefined2 *)(unaff_r6 + (*puVar4 + 0x38) * 2 + 4) = 0;
    } while (puVar11 != puVar4);
    *(undefined4 *)(unaff_r6 + 0x6c) = 0x13;
  }
  *(undefined4 *)(unaff_r6 + 0x58) = 7;
  *(int *)(unaff_r6 + 0x70) = unaff_r6 + 0x534;
  *(int *)(unaff_r6 + 0x50) = unaff_r6 + 0x534;
  iStack00000004 = unaff_r6 + 0x2f4;
  iStack00000000 = unaff_r6 + 0x58;
  iVar9 = func_0x0c231698(0,unaff_r6 + 0x74,0x13,unaff_r6 + 0x70);
  if (iVar9 != 0) {
    puVar23 = *(undefined4 **)(unaff_r7 + 0x14);
    puVar23[6] = uRam0c230614;
    *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
    pbVar25 = (byte *)0xfffffffd;
    pbVar22 = unaff_r5;
    pbVar27 = unaff_r11;
    goto code_r0x0c23033e;
  }
  *(undefined4 *)(unaff_r6 + 0x6c) = 0;
  *(undefined2 *)(unaff_r6 + 4) = 0x3f46;
  iVar9 = *(int *)(unaff_r6 + 100);
  uVar17 = iVar9 + *(int *)(unaff_r6 + 0x68);
  uVar13 = 0;
  if (uVar17 != 0) {
code_r0x0c230566:
    uVar2 = *(uint *)(unaff_r6 + 0x58);
    *(int *)(unaff_r7 + 0xc) = iVar9;
    uVar2 = ~(-1 << (uVar2 & 0xff));
    iVar9 = *(int *)(unaff_r6 + 0x50);
    do {
      iVar14 = iVar9 + (unaff_r10 & uVar2) * 4;
      uVar20 = (uint)*(byte *)(iVar14 + 1);
      uVar1 = *(ushort *)(iVar14 + 2);
      if (unaff_r4 < uVar20) {
        pbVar22 = unaff_r11;
        if (unaff_r5 == (byte *)0x0) goto code_r0x0c230b0a;
        while( true ) {
          unaff_r11 = pbVar22 + 1;
          unaff_r5 = unaff_r5 + -1;
          unaff_r10 = unaff_r10 + ((uint)*pbVar22 << (unaff_r4 & 0xff));
          iVar14 = iVar9 + (unaff_r10 & uVar2) * 4;
          uVar20 = (uint)*(byte *)(iVar14 + 1);
          unaff_r4 = unaff_r4 + 8;
          uVar1 = *(ushort *)(iVar14 + 2);
          if (uVar20 <= unaff_r4) break;
          pbVar27 = unaff_r11;
          pbVar22 = unaff_r11;
          if (unaff_r5 == (byte *)0x0) goto code_r0x0c230338;
        }
      }
      if (0xf < uVar1) {
        if (uVar1 == 0x10) {
          for (; unaff_r4 < uVar20 + 2; unaff_r4 = unaff_r4 + 8) {
            pbVar27 = unaff_r11;
            if (unaff_r5 == (byte *)0x0) goto code_r0x0c230338;
            unaff_r5 = unaff_r5 + -1;
            unaff_r10 = unaff_r10 + ((uint)*unaff_r11 << (unaff_r4 & 0xff));
            unaff_r11 = unaff_r11 + 1;
          }
          unaff_r10 = unaff_r10 >> uVar20;
          unaff_r4 = unaff_r4 - uVar20;
          if (uVar13 != 0) {
            *(uint *)(unaff_r7 + 8) = (unaff_r10 & 3) + 3;
            uVar29 = (uint)*(ushort *)(unaff_r6 + uVar13 * 2 + 0x72);
            unaff_r4 = unaff_r4 - 2;
            uVar5 = *(uint *)(unaff_r7 + 8);
            unaff_r10 = unaff_r10 >> 2;
            goto code_r0x0c230e3c;
          }
        }
        else {
          if (uVar1 == 0x11) {
            for (; unaff_r4 < uVar20 + 3; unaff_r4 = unaff_r4 + 8) {
              pbVar27 = unaff_r11;
              if (unaff_r5 == (byte *)0x0) goto code_r0x0c230338;
              unaff_r5 = unaff_r5 + -1;
              unaff_r10 = unaff_r10 + ((uint)*unaff_r11 << (unaff_r4 & 0xff));
              unaff_r11 = unaff_r11 + 1;
            }
            uVar5 = (unaff_r10 >> uVar20 & 7) + 3;
            uVar29 = 0;
            unaff_r4 = (unaff_r4 - uVar20) - 3;
            *(uint *)(unaff_r7 + 8) = uVar5;
            unaff_r10 = (unaff_r10 >> uVar20) >> 3;
          }
          else {
            for (; unaff_r4 < uVar20 + 7; unaff_r4 = unaff_r4 + 8) {
              pbVar27 = unaff_r11;
              if (unaff_r5 == (byte *)0x0) goto code_r0x0c230338;
              unaff_r5 = unaff_r5 + -1;
              unaff_r10 = unaff_r10 + ((uint)*unaff_r11 << (unaff_r4 & 0xff));
              unaff_r11 = unaff_r11 + 1;
            }
            uVar29 = 0;
            uVar5 = (unaff_r10 >> uVar20 & 0x7f) + 0xb;
            unaff_r4 = (unaff_r4 - uVar20) - 7;
            *(uint *)(unaff_r7 + 8) = uVar5;
            unaff_r10 = (unaff_r10 >> uVar20) >> 7;
          }
code_r0x0c230e3c:
          if (uVar13 + uVar5 <= uVar17) {
            iVar14 = *(int *)(unaff_r6 + 0x6c);
            puVar6 = (uint *)(unaff_r6 + (iVar14 + 0x3a) * 2);
            puVar7 = puVar6;
            do {
              puVar8 = puVar7 + 1;
              *puVar7 = uVar29 | uVar29 << 0x10;
              puVar7 = puVar8;
            } while (puVar6 + (uVar5 >> 1) != puVar8);
            *(uint *)(unaff_r7 + 4) = *(uint *)(unaff_r7 + 8);
            if (*(int *)(unaff_r7 + 4) << 0x1f < 0) {
              *(short *)(unaff_r6 + ((*(uint *)(unaff_r7 + 8) & 0xfffffffe) + iVar14) * 2 + 0x74) =
                   (short)uVar29;
            }
            uVar20 = *(int *)(unaff_r7 + 8) + iVar14;
            *(uint *)(unaff_r6 + 0x6c) = uVar20;
            goto code_r0x0c2305ce;
          }
        }
        puVar23 = *(undefined4 **)(unaff_r7 + 0x14);
        puVar23[6] = uRam0c2315f0;
        *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
        pbVar25 = (byte *)0xfffffffd;
        pbVar22 = unaff_r5;
        pbVar27 = unaff_r11;
        goto code_r0x0c23033e;
      }
      unaff_r10 = unaff_r10 >> uVar20;
      unaff_r4 = unaff_r4 - uVar20;
      uVar20 = uVar13 + 1;
      *(uint *)(unaff_r6 + 0x6c) = uVar20;
      *(ushort *)(unaff_r6 + uVar13 * 2 + 0x74) = uVar1;
code_r0x0c2305ce:
      uVar13 = uVar20;
    } while (uVar20 < uVar17);
    iVar9 = *(int *)(unaff_r7 + 0xc);
code_r0x0c2305d4:
    if (*(short *)(unaff_r6 + 4) == 0x3f51) {
code_r0x0c231570:
      puVar23 = *(undefined4 **)(unaff_r7 + 0x14);
      pbVar25 = (byte *)0xfffffffd;
      pbVar22 = unaff_r5;
      pbVar27 = unaff_r11;
      goto code_r0x0c23033e;
    }
  }
  if (*(short *)(unaff_r6 + 0x274) == 0) {
    puVar23 = *(undefined4 **)(unaff_r7 + 0x14);
    puVar23[6] = uRam0c230618;
    *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
    goto code_r0x0c2305f8;
  }
  *(undefined4 *)(unaff_r6 + 0x58) = 9;
  *(int *)(unaff_r6 + 0x70) = unaff_r6 + 0x534;
  *(int *)(unaff_r6 + 0x50) = unaff_r6 + 0x534;
  iStack00000000 = unaff_r6 + 0x58;
  param_4 = unaff_r6 + 0x70;
  unaff_r8 = unaff_r6 + 0x2f4;
  *(int *)(unaff_r7 + 0xc) = unaff_r6 + 0x74;
  iStack00000004 = unaff_r8;
  iVar9 = func_0x0c231698(1,unaff_r6 + 0x74,iVar9,param_4);
  param_2 = *(int *)(unaff_r7 + 0xc);
  if (iVar9 != 0) {
    puVar23 = *(undefined4 **)(unaff_r7 + 0x14);
    puVar23[6] = uRam0c2315ec;
    *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
    goto code_r0x0c2305f8;
  }
  *(undefined4 *)(unaff_r6 + 0x5c) = 6;
  *(undefined4 *)(unaff_r6 + 0x54) = *(undefined4 *)(unaff_r6 + 0x70);
  goto code_r0x0c2315a6;
code_r0x0c230338:
  puVar23 = *(undefined4 **)(unaff_r7 + 0x14);
  pbVar25 = unaff_r5;
  pbVar22 = unaff_r5;
  goto code_r0x0c23033e;
code_r0x0c230b0a:
  puVar23 = *(undefined4 **)(unaff_r7 + 0x14);
  pbVar22 = unaff_r5;
code_r0x0c230b0e:
  pbVar25 = (byte *)0x0;
  pbVar27 = unaff_r11;
  goto code_r0x0c23033e;
}

