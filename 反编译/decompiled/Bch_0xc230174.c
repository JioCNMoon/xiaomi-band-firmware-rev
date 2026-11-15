/* Bch @ 0xc230174 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * Bch(undefined4 param_1,undefined4 param_2,byte *param_3,undefined4 param_4)

{
  ushort uVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  byte *pbVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  undefined4 uVar11;
  int iVar12;
  ushort *puVar13;
  undefined4 *puVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  undefined1 *puVar18;
  byte *pbVar19;
  short sVar20;
  uint uVar21;
  undefined4 *puVar22;
  int iVar23;
  uint uVar24;
  uint unaff_r4;
  int iVar25;
  byte *unaff_r5;
  byte *pbVar26;
  int unaff_r6;
  int unaff_r7;
  byte bVar27;
  byte *pbVar28;
  byte *pbVar29;
  uint unaff_r10;
  byte *unaff_r11;
  undefined4 *puVar30;
  uint uVar31;
  uint *puVar10;
  
code_r0x0c230174:
  *(undefined4 *)(unaff_r6 + 0x58) = 9;
  *(undefined4 *)(unaff_r6 + 0x5c) = param_4;
  *(undefined2 *)(unaff_r6 + 4) = 0x3f47;
  *(undefined4 *)(unaff_r6 + 0x50) = _DAT_0c23043c;
  *(undefined4 *)(unaff_r6 + 0x54) = _DAT_0c230440;
  if (*(int *)(unaff_r7 + 0x1c) != 6) {
    unaff_r10 = unaff_r10 >> 3;
    unaff_r4 = unaff_r4 - 3;
    pbVar26 = unaff_r5;
    pbVar28 = unaff_r11;
code_r0x0c230196:
    *(undefined2 *)(unaff_r6 + 4) = 0x3f48;
code_r0x0c23019c:
    do {
      if (pbVar26 < (byte *)0x6) {
        *(undefined4 *)(unaff_r6 + 0x1bc8) = 0;
        iVar15 = *(int *)(unaff_r6 + 0x50);
        uVar21 = -1 << (*(uint *)(unaff_r6 + 0x58) & 0xff);
        uVar16 = unaff_r10 & ~uVar21;
        uVar21 = ~uVar21;
        goto code_r0x0c230322;
      }
      uVar16 = *(uint *)(unaff_r7 + 0x18);
      if (0x101 < uVar16) {
        puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x24);
        *puVar22 = pbVar28;
        puVar22[1] = pbVar26;
        puVar22[3] = uVar11;
        puVar22[4] = uVar16;
        *(uint *)(unaff_r6 + 0x3c) = unaff_r10;
        *(uint *)(unaff_r6 + 0x40) = unaff_r4;
        func_0x0c22f428(puVar22,*(undefined4 *)(unaff_r7 + 0x20));
        unaff_r11 = (byte *)*puVar22;
        pbVar26 = (byte *)puVar22[1];
        uVar11 = puVar22[4];
        *(undefined4 *)(unaff_r7 + 0x24) = puVar22[3];
        sVar20 = *(short *)(unaff_r6 + 4);
        *(undefined4 *)(unaff_r7 + 0x18) = uVar11;
        unaff_r10 = *(uint *)(unaff_r6 + 0x3c);
        unaff_r4 = *(uint *)(unaff_r6 + 0x40);
        pbVar28 = unaff_r11;
        if (sVar20 != 0x3f3f) goto code_r0x0c22fef0;
        *(undefined4 *)(unaff_r6 + 0x1bc8) = 0xffffffff;
        goto code_r0x0c22ffe8;
      }
      *(undefined4 *)(unaff_r6 + 0x1bc8) = 0;
      iVar15 = *(int *)(unaff_r6 + 0x50);
      uVar21 = -1 << (*(uint *)(unaff_r6 + 0x58) & 0xff);
      uVar16 = unaff_r10 & ~uVar21;
      iVar17 = iVar15 + uVar16 * 4;
      bVar27 = *(byte *)(iVar15 + uVar16 * 4);
      uVar16 = (uint)*(byte *)(iVar17 + 1);
      uVar21 = ~uVar21;
      uVar1 = *(ushort *)(iVar17 + 2);
      pbVar6 = pbVar28;
      if (unaff_r4 < uVar16) {
        while( true ) {
          pbVar28 = pbVar6 + 1;
          pbVar26 = pbVar26 + -1;
          unaff_r10 = unaff_r10 + ((uint)*pbVar6 << (unaff_r4 & 0xff));
          unaff_r4 = unaff_r4 + 8;
          uVar16 = unaff_r10 & uVar21;
code_r0x0c230322:
          iVar17 = iVar15 + uVar16 * 4;
          bVar27 = *(byte *)(iVar15 + uVar16 * 4);
          uVar16 = (uint)*(byte *)(iVar17 + 1);
          uVar1 = *(ushort *)(iVar17 + 2);
          if (uVar16 <= unaff_r4) break;
          unaff_r11 = pbVar28;
          pbVar6 = pbVar28;
          if (pbVar26 == (byte *)0x0) goto code_r0x0c230338;
        }
      }
      iVar17 = unaff_r6 + 0x1000;
      uVar3 = (uint)bVar27;
      uVar21 = (uint)uVar1;
      if (uVar3 != 0) {
        if (uVar3 < 0x10) {
          uVar3 = -1 << (uVar3 + uVar16 & 0xff);
          iVar25 = ((unaff_r10 & ~uVar3) >> uVar16) + uVar21;
          iVar4 = iVar15 + iVar25 * 4;
          uVar24 = (uint)*(byte *)(iVar4 + 1);
          *(uint *)(unaff_r7 + 0xc) = ~uVar3;
          bVar27 = *(byte *)(iVar15 + iVar25 * 4);
          uVar1 = *(ushort *)(iVar4 + 2);
          uVar31 = uVar24 + uVar16;
          if (unaff_r4 < uVar31) {
            unaff_r11 = pbVar28;
            if (pbVar26 == (byte *)0x0) goto code_r0x0c230338;
            *(int *)(unaff_r7 + 8) = iVar17;
            pbVar6 = pbVar28;
            while( true ) {
              pbVar28 = pbVar6 + 1;
              pbVar26 = pbVar26 + -1;
              unaff_r10 = unaff_r10 + ((uint)*pbVar6 << (unaff_r4 & 0xff));
              iVar17 = ((*(uint *)(unaff_r7 + 0xc) & unaff_r10) >> uVar16) + uVar21;
              iVar25 = iVar15 + iVar17 * 4;
              uVar24 = (uint)*(byte *)(iVar25 + 1);
              uVar1 = *(ushort *)(iVar25 + 2);
              unaff_r4 = unaff_r4 + 8;
              uVar31 = uVar24 + uVar16;
              bVar27 = *(byte *)(iVar15 + iVar17 * 4);
              if (uVar31 <= unaff_r4) break;
              unaff_r11 = pbVar28;
              pbVar6 = pbVar28;
              if (pbVar26 == (byte *)0x0) goto code_r0x0c230338;
            }
            iVar17 = *(int *)(unaff_r7 + 8);
          }
          uVar3 = (uint)bVar27;
          *(uint *)(iVar17 + 0xbc8) = uVar31;
          unaff_r10 = (unaff_r10 >> uVar16) >> uVar24;
          *(uint *)(unaff_r6 + 0x44) = (uint)uVar1;
          unaff_r4 = (unaff_r4 - uVar16) - uVar24;
          if (uVar3 == 0) goto code_r0x0c230eca;
        }
        else {
          *(uint *)(unaff_r6 + 0x1bc8) = uVar16;
          unaff_r10 = unaff_r10 >> uVar16;
          *(uint *)(unaff_r6 + 0x44) = uVar21;
          unaff_r4 = unaff_r4 - uVar16;
        }
        unaff_r11 = pbVar28;
        if ((int)(uVar3 << 0x1a) < 0) {
          *(undefined4 *)(iVar17 + 0xbc8) = 0xffffffff;
          goto code_r0x0c230bac;
        }
        if ((int)(uVar3 << 0x19) < 0) {
          puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
          puVar22[6] = uRam0c231280;
          *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
          param_3 = (byte *)0xfffffffd;
          unaff_r5 = pbVar26;
        }
        else {
          uVar3 = uVar3 & 0xf;
          *(uint *)(unaff_r6 + 0x4c) = uVar3;
          *(undefined2 *)(unaff_r6 + 4) = 0x3f49;
code_r0x0c23023a:
          if (uVar3 == 0) {
            iVar15 = *(int *)(unaff_r6 + 0x44);
          }
          else {
            for (; unaff_r4 < uVar3; unaff_r4 = unaff_r4 + 8) {
              unaff_r11 = pbVar28;
              if (pbVar26 == (byte *)0x0) goto code_r0x0c230338;
              pbVar26 = pbVar26 + -1;
              unaff_r10 = unaff_r10 + ((uint)*pbVar28 << (unaff_r4 & 0xff));
              pbVar28 = pbVar28 + 1;
            }
            iVar15 = (unaff_r10 & ~(-1 << (uVar3 & 0xff))) + *(int *)(unaff_r6 + 0x44);
            *(int *)(unaff_r6 + 0x44) = iVar15;
            unaff_r4 = unaff_r4 - uVar3;
            unaff_r10 = unaff_r10 >> (uVar3 & 0xff);
            *(uint *)(unaff_r6 + 0x1bc8) = *(int *)(unaff_r6 + 0x1bc8) + uVar3;
          }
          *(int *)(unaff_r6 + 0x1bcc) = iVar15;
          *(undefined2 *)(unaff_r6 + 4) = 0x3f4a;
code_r0x0c230250:
          iVar17 = *(int *)(unaff_r6 + 0x54);
          uVar21 = -1 << (*(uint *)(unaff_r6 + 0x5c) & 0xff);
          uVar16 = unaff_r10 & ~uVar21;
          iVar15 = iVar17 + uVar16 * 4;
          bVar27 = *(byte *)(iVar17 + uVar16 * 4);
          uVar16 = (uint)*(byte *)(iVar15 + 1);
          uVar1 = *(ushort *)(iVar15 + 2);
          unaff_r11 = pbVar28;
          if (unaff_r4 < uVar16) {
            do {
              if (pbVar26 == (byte *)0x0) goto code_r0x0c230338;
              pbVar28 = unaff_r11 + 1;
              pbVar26 = pbVar26 + -1;
              unaff_r10 = unaff_r10 + ((uint)*unaff_r11 << (unaff_r4 & 0xff));
              uVar16 = ~uVar21 & unaff_r10;
              iVar15 = iVar17 + uVar16 * 4;
              bVar27 = *(byte *)(iVar17 + uVar16 * 4);
              uVar16 = (uint)*(byte *)(iVar15 + 1);
              unaff_r4 = unaff_r4 + 8;
              uVar1 = *(ushort *)(iVar15 + 2);
              unaff_r11 = pbVar28;
            } while (unaff_r4 < uVar16);
          }
          uVar3 = (uint)uVar1;
          uVar21 = (uint)bVar27;
          if (uVar21 < 0x10) {
            uVar21 = -1 << (uVar21 + uVar16 & 0xff);
            iVar15 = ((unaff_r10 & ~uVar21) >> uVar16) + uVar3;
            iVar25 = iVar17 + iVar15 * 4;
            uVar24 = (uint)*(byte *)(iVar25 + 1);
            uVar1 = *(ushort *)(iVar25 + 2);
            bVar27 = *(byte *)(iVar17 + iVar15 * 4);
            unaff_r11 = pbVar28;
            if (unaff_r4 < uVar24 + uVar16) {
              do {
                if (pbVar26 == (byte *)0x0) goto code_r0x0c230338;
                pbVar28 = unaff_r11 + 1;
                pbVar26 = pbVar26 + -1;
                unaff_r10 = unaff_r10 + ((uint)*unaff_r11 << (unaff_r4 & 0xff));
                iVar15 = ((~uVar21 & unaff_r10) >> uVar16) + uVar3;
                iVar25 = iVar17 + iVar15 * 4;
                uVar24 = (uint)*(byte *)(iVar25 + 1);
                uVar1 = *(ushort *)(iVar25 + 2);
                unaff_r4 = unaff_r4 + 8;
                bVar27 = *(byte *)(iVar17 + iVar15 * 4);
                unaff_r11 = pbVar28;
              } while (unaff_r4 < uVar24 + uVar16);
            }
            uVar3 = (uint)uVar1;
            uVar21 = (uint)bVar27;
            unaff_r10 = unaff_r10 >> uVar16;
            unaff_r4 = unaff_r4 - uVar16;
            iVar15 = uVar16 + *(int *)(unaff_r6 + 0x1bc8);
          }
          else {
            iVar15 = *(int *)(unaff_r6 + 0x1bc8);
            uVar24 = uVar16;
          }
          *(uint *)(unaff_r6 + 0x1bc8) = iVar15 + uVar24;
          unaff_r4 = unaff_r4 - uVar24;
          unaff_r10 = unaff_r10 >> uVar24;
          if ((int)(uVar21 << 0x19) < 0) {
            puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
            puVar22[6] = uRam0c230448;
            *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
            param_3 = (byte *)0xfffffffd;
            unaff_r5 = pbVar26;
            unaff_r11 = pbVar28;
          }
          else {
            uVar21 = uVar21 & 0xf;
            *(uint *)(unaff_r6 + 0x48) = uVar3;
            *(uint *)(unaff_r6 + 0x4c) = uVar21;
            *(undefined2 *)(unaff_r6 + 4) = 0x3f4b;
code_r0x0c2301ea:
            if (uVar21 != 0) {
              for (; unaff_r4 < uVar21; unaff_r4 = unaff_r4 + 8) {
                unaff_r11 = pbVar28;
                if (pbVar26 == (byte *)0x0) goto code_r0x0c230338;
                pbVar26 = pbVar26 + -1;
                unaff_r10 = unaff_r10 + ((uint)*pbVar28 << (unaff_r4 & 0xff));
                pbVar28 = pbVar28 + 1;
              }
              *(uint *)(unaff_r6 + 0x48) =
                   *(int *)(unaff_r6 + 0x48) + (unaff_r10 & ~(-1 << (uVar21 & 0xff)));
              unaff_r4 = unaff_r4 - uVar21;
              unaff_r10 = unaff_r10 >> (uVar21 & 0xff);
              *(uint *)(unaff_r6 + 0x1bc8) = *(int *)(unaff_r6 + 0x1bc8) + uVar21;
            }
            *(undefined2 *)(unaff_r6 + 4) = 0x3f4c;
code_r0x0c2301f6:
            iVar15 = *(int *)(unaff_r7 + 0x18);
            if (iVar15 != 0) {
              uVar16 = *(uint *)(unaff_r6 + 0x48);
              if ((uint)(*(int *)(unaff_r7 + 0x20) - iVar15) < uVar16) {
                uVar21 = (uVar16 + iVar15) - *(int *)(unaff_r7 + 0x20);
                if ((*(uint *)(unaff_r6 + 0x30) < uVar21) && (*(int *)(unaff_r6 + 0x1bc4) != 0)) {
                  puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
                  puVar22[6] = uRam0c230444;
                  *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
                  param_3 = (byte *)0xfffffffd;
                  unaff_r5 = pbVar26;
                  unaff_r11 = pbVar28;
                  goto code_r0x0c23033e;
                }
                uVar3 = *(uint *)(unaff_r6 + 0x44);
                uVar24 = *(uint *)(unaff_r6 + 0x34);
                if (uVar24 < uVar21) {
                  uVar21 = uVar21 - uVar24;
                  uVar24 = uVar24 + *(int *)(unaff_r6 + 0x2c);
                }
                if (uVar3 <= uVar21) {
                  uVar21 = uVar3;
                }
                puVar22 = (undefined4 *)
                          (*(int *)(unaff_r6 + 0x38) +
                          uVar24 + (*(int *)(unaff_r7 + 0x20) - (uVar16 + iVar15)));
              }
              else {
                puVar22 = (undefined4 *)(*(int *)(unaff_r7 + 0x24) - uVar16);
                uVar21 = *(uint *)(unaff_r6 + 0x44);
                uVar3 = uVar21;
              }
              uVar24 = *(uint *)(unaff_r7 + 0x18);
              uVar16 = uVar24;
              if (uVar21 <= uVar24) {
                uVar16 = uVar21;
              }
              *(uint *)(unaff_r7 + 0x18) = uVar24 - uVar16;
              *(uint *)(unaff_r6 + 0x44) = uVar3 - uVar16;
              iVar15 = (int)puVar22 + 1;
              if ((uVar16 - 1 < 6) || ((uint)((int)*(undefined4 **)(unaff_r7 + 0x24) - iVar15) < 3))
              {
                puVar18 = (undefined1 *)(*(int *)(unaff_r7 + 0x24) + -1);
                while( true ) {
                  puVar18 = puVar18 + 1;
                  *puVar18 = *(undefined1 *)(iVar15 + -1);
                  if ((int)puVar22 + uVar16 == iVar15) break;
                  iVar15 = iVar15 + 1;
                }
              }
              else {
                uVar3 = 0;
                uVar21 = (uVar16 - 4 >> 2) + 1;
                puVar14 = puVar22;
                puVar30 = *(undefined4 **)(unaff_r7 + 0x24);
                do {
                  uVar3 = uVar3 + 1;
                  *puVar30 = *puVar14;
                  puVar14 = puVar14 + 1;
                  puVar30 = puVar30 + 1;
                } while (uVar3 < uVar21);
                iVar15 = *(int *)(unaff_r7 + 0x24) + uVar21 * 4;
                iVar17 = uVar16 + uVar21 * -4;
                if (((uVar16 != uVar21 * 4) &&
                    (*(undefined1 *)(*(int *)(unaff_r7 + 0x24) + uVar21 * 4) =
                          *(undefined1 *)(puVar22 + uVar21), iVar17 != 1)) &&
                   (*(undefined1 *)(iVar15 + 1) = *(undefined1 *)((int)puVar22 + uVar21 * 4 + 1),
                   iVar17 != 2)) {
                  *(undefined1 *)(iVar15 + 2) = *(undefined1 *)((int)puVar22 + uVar21 * 4 + 2);
                }
              }
              *(uint *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + uVar16;
              if (*(int *)(unaff_r6 + 0x44) != 0) {
                sVar20 = *(short *)(unaff_r6 + 4);
code_r0x0c22fef0:
                uVar16 = unaff_r4;
                unaff_r5 = pbVar26;
                unaff_r11 = pbVar28;
                switch(sVar20) {
                case 0x3f34:
                  iVar15 = *(int *)(unaff_r6 + 0xc);
                  if (iVar15 == 0) {
                    *(undefined2 *)(unaff_r6 + 4) = 0x3f40;
                    goto code_r0x0c22fff2;
                  }
                  uVar16 = unaff_r4;
                  if (unaff_r4 < 0x10) {
                    if (pbVar26 == (byte *)0x0) goto code_r0x0c230b0a;
                    unaff_r11 = pbVar28 + 1;
                    uVar16 = unaff_r4 + 8;
                    unaff_r5 = pbVar26 + -1;
                    unaff_r10 = unaff_r10 + ((uint)*pbVar28 << (unaff_r4 & 0xff));
                    if (uVar16 < 0x10) {
                      if (unaff_r5 == (byte *)0x0) {
                        puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
                        unaff_r4 = uVar16;
                        param_3 = unaff_r5;
                        goto code_r0x0c23033e;
                      }
                      unaff_r10 = unaff_r10 + ((uint)pbVar28[1] << (uVar16 & 0xff));
                      uVar16 = unaff_r4 + 0x10;
                      unaff_r5 = pbVar26 + -2;
                      unaff_r11 = pbVar28 + 2;
                    }
                  }
                  pbVar26 = unaff_r5;
                  if ((-1 < iVar15 << 0x1e) || (unaff_r10 != 0x8b1f)) {
                    if (*(int *)(unaff_r6 + 0x24) != 0) {
                      *(undefined4 *)(*(int *)(unaff_r6 + 0x24) + 0x30) = 0xffffffff;
                      iVar15 = *(int *)(unaff_r6 + 0xc);
                    }
                    unaff_r4 = uVar16;
                    if ((iVar15 << 0x1f < 0) &&
                       (uVar21 = (unaff_r10 & 0xff) * 0x100 + (unaff_r10 >> 8),
                       iVar15 = (int)((ulonglong)uRam0c231274 * (ulonglong)uVar21 >> 0x20),
                       uVar21 == (iVar15 + (uVar21 - iVar15 >> 1) >> 4) * 0x1f)) {
                      if ((unaff_r10 & 0xf) == 8) {
                        unaff_r10 = unaff_r10 >> 4;
                        uVar21 = (unaff_r10 & 0xf) + 8;
                        if (*(uint *)(unaff_r6 + 0x28) == 0) {
                          *(uint *)(unaff_r6 + 0x28) = uVar21;
                          if (uVar21 < 0x10) {
code_r0x0c231540:
                            unaff_r4 = 0;
                            *(int *)(unaff_r6 + 0x18) = 1 << uVar21;
                            *(undefined4 *)(unaff_r6 + 0x14) = 0;
                            uVar11 = func_0x0c22b61c(0,0,0);
                            iVar15 = *(int *)(unaff_r7 + 0x14);
                            *(undefined4 *)(unaff_r6 + 0x1c) = uVar11;
                            *(undefined4 *)(iVar15 + 0x30) = uVar11;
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
                        else if ((uVar21 < 0x10) && (uVar21 <= *(uint *)(unaff_r6 + 0x28)))
                        goto code_r0x0c231540;
                        puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
                        puVar22[6] = uRam0c2315e8;
                        *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
                        unaff_r4 = uVar16 - 4;
                        param_3 = (byte *)0xfffffffd;
                      }
                      else {
                        puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
                        puVar22[6] = uRam0c231278;
                        *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
                        param_3 = (byte *)0xfffffffd;
                      }
                    }
                    else {
                      puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
                      puVar22[6] = uRam0c23128c;
                      *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
                      param_3 = (byte *)0xfffffffd;
                    }
                    goto code_r0x0c23033e;
                  }
                  if (*(int *)(unaff_r6 + 0x28) == 0) {
                    *(undefined4 *)(unaff_r6 + 0x28) = 0xf;
                  }
                  uVar11 = func_0x0c22bae8(0,0);
                  *(undefined4 *)(unaff_r6 + 0x1c) = uVar11;
                  *(undefined2 *)(unaff_r7 + 0x2c) = 0x8b1f;
                  unaff_r4 = 0;
                  uVar11 = func_0x0c22bae8(uVar11,unaff_r7 + 0x2c,2);
                  *(undefined4 *)(unaff_r6 + 0x1c) = uVar11;
                  *(undefined2 *)(unaff_r6 + 4) = 0x3f35;
                  unaff_r10 = unaff_r4;
code_r0x0c230856:
                  if (pbVar26 == (byte *)0x0) goto code_r0x0c230338;
                  pbVar28 = unaff_r11 + 1;
                  uVar16 = unaff_r4 + 8;
                  unaff_r5 = pbVar26 + -1;
                  unaff_r10 = unaff_r10 + ((uint)*unaff_r11 << (unaff_r4 & 0xff));
                  if (0xf < uVar16) goto code_r0x0c23088a;
                  if (unaff_r5 == (byte *)0x0) {
                    puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
                    unaff_r4 = uVar16;
                    param_3 = (byte *)0x0;
                    unaff_r11 = pbVar28;
                    goto code_r0x0c23033e;
                  }
                  unaff_r10 = unaff_r10 + ((uint)unaff_r11[1] << (uVar16 & 0xff));
                  pbVar28 = unaff_r11 + 2;
                  uVar16 = unaff_r4 + 0x10;
                  unaff_r5 = pbVar26 + -2;
                  goto code_r0x0c23088a;
                case 0x3f35:
                  uVar16 = unaff_r4;
                  if (unaff_r4 < 0x10) goto code_r0x0c230856;
code_r0x0c23088a:
                  *(uint *)(unaff_r6 + 0x14) = unaff_r10;
                  if ((unaff_r10 & 0xff) == 8) {
                    if ((unaff_r10 & 0xe000) != 0) {
                      puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
                      uVar11 = uRam0c23127c;
                      goto code_r0x0c23089e;
                    }
                    if (*(uint **)(unaff_r6 + 0x24) != (uint *)0x0) {
                      **(uint **)(unaff_r6 + 0x24) = (unaff_r10 << 0x17) >> 0x1f;
                    }
                    if ((*(int *)(unaff_r6 + 0x14) << 0x16 < 0) &&
                       (*(int *)(unaff_r6 + 0xc) << 0x1d < 0)) {
                      uVar11 = *(undefined4 *)(unaff_r6 + 0x1c);
                      *(short *)(unaff_r7 + 0x2c) = (short)unaff_r10;
                      uVar11 = func_0x0c22bae8(uVar11,unaff_r7 + 0x2c,2);
                      *(undefined4 *)(unaff_r6 + 0x1c) = uVar11;
                    }
                    unaff_r10 = 0;
                    unaff_r4 = 0;
                    *(undefined2 *)(unaff_r6 + 4) = 0x3f36;
                    pbVar26 = unaff_r5;
code_r0x0c2307fc:
                    pbVar6 = pbVar28;
                    if (pbVar26 != (byte *)0x0) {
                      while( true ) {
                        pbVar28 = pbVar6 + 1;
                        pbVar26 = pbVar26 + -1;
                        uVar16 = unaff_r4 & 0xff;
                        unaff_r4 = unaff_r4 + 8;
                        unaff_r10 = unaff_r10 + ((uint)*pbVar6 << uVar16);
                        if (0x1f < unaff_r4) break;
                        pbVar6 = pbVar28;
                        if (pbVar26 == (byte *)0x0) goto code_r0x0c230b0a;
                      }
code_r0x0c230816:
                      if (*(int *)(unaff_r6 + 0x24) != 0) {
                        *(uint *)(*(int *)(unaff_r6 + 0x24) + 4) = unaff_r10;
                      }
                      if ((*(int *)(unaff_r6 + 0x14) << 0x16 < 0) &&
                         (*(int *)(unaff_r6 + 0xc) << 0x1d < 0)) {
                        uVar11 = *(undefined4 *)(unaff_r6 + 0x1c);
                        *(uint *)(unaff_r7 + 0x2c) = unaff_r10;
                        uVar11 = func_0x0c22bae8(uVar11,unaff_r7 + 0x2c,4);
                        *(undefined4 *)(unaff_r6 + 0x1c) = uVar11;
                      }
                      unaff_r4 = 0;
                      *(undefined2 *)(unaff_r6 + 4) = 0x3f37;
                      unaff_r10 = unaff_r4;
code_r0x0c23060c:
                      pbVar6 = pbVar28;
                      if (pbVar26 != (byte *)0x0) {
                        while( true ) {
                          pbVar28 = pbVar6 + 1;
                          pbVar26 = pbVar26 + -1;
                          uVar16 = unaff_r4 & 0xff;
                          unaff_r4 = unaff_r4 + 8;
                          unaff_r10 = unaff_r10 + ((uint)*pbVar6 << uVar16);
                          if (0xf < unaff_r4) break;
                          unaff_r11 = pbVar28;
                          pbVar6 = pbVar28;
                          if (pbVar26 == (byte *)0x0) goto code_r0x0c230338;
                        }
code_r0x0c230632:
                        if (*(int *)(unaff_r6 + 0x24) != 0) {
                          *(uint *)(*(int *)(unaff_r6 + 0x24) + 8) = unaff_r10 & 0xff;
                          *(uint *)(*(int *)(unaff_r6 + 0x24) + 0xc) = unaff_r10 >> 8;
                        }
                        uVar16 = *(uint *)(unaff_r6 + 0x14);
                        if (((int)(uVar16 << 0x16) < 0) && (*(int *)(unaff_r6 + 0xc) << 0x1d < 0)) {
                          uVar11 = *(undefined4 *)(unaff_r6 + 0x1c);
                          *(short *)(unaff_r7 + 0x2c) = (short)unaff_r10;
                          uVar11 = func_0x0c22bae8(uVar11,unaff_r7 + 0x2c,2);
                          uVar16 = *(uint *)(unaff_r6 + 0x14);
                          *(undefined4 *)(unaff_r6 + 0x1c) = uVar11;
                        }
                        *(undefined2 *)(unaff_r6 + 4) = 0x3f38;
                        if ((uVar16 & 0x400) == 0) {
                          unaff_r4 = 0;
                          unaff_r10 = 0;
code_r0x0c230664:
                          uVar21 = *(uint *)(unaff_r6 + 0x24);
                          if (uVar21 != 0) {
                            *(undefined4 *)(uVar21 + 0x10) = 0;
                            uVar16 = *(uint *)(unaff_r6 + 0x14);
                            uVar21 = uVar16 & 0x400;
                          }
                        }
                        else {
                          unaff_r10 = 0;
                          unaff_r4 = 0;
                          do {
                            if (pbVar26 == (byte *)0x0) goto code_r0x0c230b0a;
                            pbVar6 = pbVar28 + 1;
                            pbVar26 = pbVar26 + -1;
                            unaff_r10 = unaff_r10 + ((uint)*pbVar28 << (unaff_r4 & 0xff));
                            unaff_r4 = unaff_r4 + 8;
code_r0x0c230774:
                            pbVar28 = pbVar6;
                          } while (unaff_r4 < 0x10);
                          *(uint *)(unaff_r6 + 0x44) = unaff_r10;
                          if (*(int *)(unaff_r6 + 0x24) != 0) {
                            *(uint *)(*(int *)(unaff_r6 + 0x24) + 0x14) = unaff_r10;
                            uVar16 = *(uint *)(unaff_r6 + 0x14);
                          }
                          unaff_r4 = uVar16 & 0x200;
                          if ((unaff_r4 == 0) ||
                             (unaff_r4 = *(uint *)(unaff_r6 + 0xc) & 4, unaff_r4 == 0)) {
                            uVar21 = uVar16 & 0x400;
                            unaff_r10 = unaff_r4;
                          }
                          else {
                            uVar11 = *(undefined4 *)(unaff_r6 + 0x1c);
                            *(short *)(unaff_r7 + 0x2c) = (short)unaff_r10;
                            uVar11 = func_0x0c22bae8(uVar11,unaff_r7 + 0x2c,2);
                            unaff_r10 = 0;
                            uVar16 = *(uint *)(unaff_r6 + 0x14);
                            unaff_r4 = 0;
                            *(undefined4 *)(unaff_r6 + 0x1c) = uVar11;
                            uVar21 = uVar16 & 0x400;
                          }
                        }
                        *(undefined2 *)(unaff_r6 + 4) = 0x3f39;
code_r0x0c230678:
                        if (uVar21 != 0) {
                          pbVar19 = *(byte **)(unaff_r6 + 0x44);
                          pbVar6 = pbVar26;
                          if (pbVar19 <= pbVar26) {
                            pbVar6 = pbVar19;
                          }
                          if (pbVar6 != (byte *)0x0) {
                            iVar15 = *(int *)(unaff_r6 + 0x24);
                            if ((iVar15 != 0) && (*(int *)(iVar15 + 0x10) != 0)) {
                              iVar17 = *(int *)(iVar15 + 0x14) - (int)pbVar19;
                              pbVar29 = pbVar6;
                              if (*(byte **)(iVar15 + 0x18) < pbVar6 + iVar17) {
                                pbVar29 = *(byte **)(iVar15 + 0x18) + (int)pbVar19 +
                                          -*(int *)(iVar15 + 0x14);
                              }
                              func_0x0c4c8e04(*(int *)(iVar15 + 0x10) + iVar17,pbVar28,pbVar29);
                              uVar16 = *(uint *)(unaff_r6 + 0x14);
                            }
                            if (((int)(uVar16 << 0x16) < 0) &&
                               (*(int *)(unaff_r6 + 0xc) << 0x1d < 0)) {
                              uVar11 = func_0x0c22bae8(*(undefined4 *)(unaff_r6 + 0x1c),pbVar28,
                                                       pbVar6);
                              *(undefined4 *)(unaff_r6 + 0x1c) = uVar11;
                            }
                            pbVar26 = pbVar26 + -(int)pbVar6;
                            pbVar19 = (byte *)(*(int *)(unaff_r6 + 0x44) - (int)pbVar6);
                            pbVar28 = pbVar28 + (int)pbVar6;
                            *(byte **)(unaff_r6 + 0x44) = pbVar19;
                          }
                          if (pbVar19 != (byte *)0x0) goto code_r0x0c230b0a;
                          uVar16 = *(uint *)(unaff_r6 + 0x14);
                        }
                        *(undefined4 *)(unaff_r6 + 0x44) = 0;
                        *(undefined2 *)(unaff_r6 + 4) = 0x3f3a;
code_r0x0c2306dc:
                        if ((uVar16 & 0x800) == 0) {
                          if (*(int *)(unaff_r6 + 0x24) != 0) {
                            *(undefined4 *)(*(int *)(unaff_r6 + 0x24) + 0x1c) = 0;
                            uVar16 = *(uint *)(unaff_r6 + 0x14);
                          }
                          goto code_r0x0c2306ec;
                        }
                        unaff_r11 = pbVar28;
                        if (pbVar26 != (byte *)0x0) {
                          pbVar19 = pbVar26 + -1 + (int)pbVar28;
                          iVar15 = *(int *)(unaff_r6 + 0x24);
                          pbVar6 = pbVar28 + -1;
                          *(uint *)(unaff_r7 + 0xc) = unaff_r4;
                          do {
                            bVar27 = pbVar6[1];
                            pbVar2 = pbVar6 + 1;
                            pbVar29 = pbVar6;
                            while( true ) {
                              pbVar6 = pbVar2;
                              pbVar29 = pbVar29 + (2 - (int)pbVar28);
                              if (iVar15 == 0) {
                                unaff_r4 = *(uint *)(unaff_r7 + 0xc);
                                if (bVar27 == 0) goto code_r0x0c230d12;
                                if (pbVar6 == pbVar19) goto code_r0x0c230d32;
                                pbVar6 = pbVar29 + -1 + (int)pbVar28;
                                goto code_r0x0c230d06;
                              }
                              iVar17 = *(int *)(iVar15 + 0x1c);
                              if ((iVar17 == 0) ||
                                 (uVar16 = *(uint *)(unaff_r6 + 0x44),
                                 *(uint *)(iVar15 + 0x20) <= uVar16)) break;
                              *(uint *)(unaff_r6 + 0x44) = uVar16 + 1;
                              *(byte *)(iVar17 + uVar16) = bVar27;
                              if (bVar27 == 0) goto code_r0x0c230eaa;
                              if (pbVar6 == pbVar19) goto code_r0x0c230d30;
                              iVar15 = *(int *)(unaff_r6 + 0x24);
                              bVar27 = pbVar6[1];
                              pbVar2 = pbVar6 + 1;
                              pbVar29 = pbVar6;
                            }
                            if (bVar27 == 0) {
code_r0x0c230eaa:
                              unaff_r4 = *(uint *)(unaff_r7 + 0xc);
                              goto code_r0x0c230d12;
                            }
                          } while (pbVar6 != pbVar19);
code_r0x0c230d30:
                          unaff_r4 = *(uint *)(unaff_r7 + 0xc);
                          goto code_r0x0c230d32;
                        }
                        goto code_r0x0c230338;
                      }
                      pbVar26 = (byte *)0x0;
                      goto code_r0x0c230b0a;
                    }
                    pbVar26 = (byte *)0x0;
                    unaff_r11 = pbVar28;
                    goto code_r0x0c230338;
                  }
                  puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
                  uVar11 = uRam0c230bb8;
code_r0x0c23089e:
                  puVar22[6] = uVar11;
                  *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
                  unaff_r4 = uVar16;
                  param_3 = (byte *)0xfffffffd;
                  unaff_r11 = pbVar28;
                  goto code_r0x0c23033e;
                case 0x3f36:
                  if (unaff_r4 < 0x20) goto code_r0x0c2307fc;
                  goto code_r0x0c230816;
                case 0x3f37:
                  if (unaff_r4 < 0x10) goto code_r0x0c23060c;
                  goto code_r0x0c230632;
                case 0x3f38:
                  uVar16 = *(uint *)(unaff_r6 + 0x14);
                  pbVar6 = pbVar28;
                  if ((int)(uVar16 << 0x15) < 0) goto code_r0x0c230774;
                  goto code_r0x0c230664;
                case 0x3f39:
                  uVar16 = *(uint *)(unaff_r6 + 0x14);
                  uVar21 = uVar16 & 0x400;
                  goto code_r0x0c230678;
                case 0x3f3a:
                  uVar16 = *(uint *)(unaff_r6 + 0x14);
                  goto code_r0x0c2306dc;
                case 0x3f3b:
                  uVar16 = *(uint *)(unaff_r6 + 0x14);
                  goto code_r0x0c2306f6;
                case 0x3f3c:
                  uVar16 = *(uint *)(unaff_r6 + 0x14);
                  goto code_r0x0c23070c;
                case 0x3f3d:
                  if (unaff_r4 < 0x20) {
code_r0x0c22ff3e:
                    pbVar26 = unaff_r5;
                    if (unaff_r5 == (byte *)0x0) goto code_r0x0c230338;
                    pbVar28 = unaff_r11 + 1;
                    uVar21 = unaff_r4 + 8;
                    pbVar26 = unaff_r5 + -1;
                    unaff_r10 = unaff_r10 + ((uint)*unaff_r11 << (unaff_r4 & 0xff));
                    if (uVar21 < 0x20) {
                      if (pbVar26 == (byte *)0x0) goto code_r0x0c23103a;
                      uVar16 = unaff_r4 + 0x10;
                      unaff_r10 = unaff_r10 + ((uint)unaff_r11[1] << (uVar21 & 0xff));
                      pbVar26 = unaff_r5 + -2;
                      pbVar28 = unaff_r11 + 2;
                      if (uVar16 < 0x20) {
                        if (pbVar26 == (byte *)0x0) {
code_r0x0c231174:
                          puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
                          unaff_r4 = uVar16;
                          param_3 = pbVar26;
                          unaff_r5 = pbVar26;
                          unaff_r11 = pbVar28;
                          goto code_r0x0c23033e;
                        }
                        uVar21 = unaff_r4 + 0x18;
                        unaff_r10 = unaff_r10 + ((uint)unaff_r11[2] << (uVar16 & 0xff));
                        pbVar28 = unaff_r11 + 3;
                        pbVar26 = unaff_r5 + -3;
                        if (uVar21 < 0x20) {
                          if (pbVar26 == (byte *)0x0) {
code_r0x0c231230:
                            puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
                            unaff_r4 = uVar21;
                            param_3 = pbVar26;
                            unaff_r5 = pbVar26;
                            unaff_r11 = pbVar28;
                            goto code_r0x0c23033e;
                          }
                          pbVar26 = unaff_r5 + -4;
                          unaff_r10 = unaff_r10 + ((uint)unaff_r11[3] << (uVar21 & 0xff));
                          pbVar28 = unaff_r11 + 4;
                        }
                      }
                    }
                  }
                  uVar16 = unaff_r10 << 0x18 | (unaff_r10 >> 8 & 0xff) << 0x10 |
                           (unaff_r10 >> 0x10 & 0xff) << 8 | unaff_r10 >> 0x18;
                  unaff_r10 = 0;
                  iVar15 = *(int *)(unaff_r7 + 0x14);
                  *(uint *)(unaff_r6 + 0x1c) = uVar16;
                  *(uint *)(iVar15 + 0x30) = uVar16;
                  unaff_r4 = 0;
                  *(undefined2 *)(unaff_r6 + 4) = 0x3f3e;
                  unaff_r5 = pbVar26;
                  unaff_r11 = pbVar28;
                  goto code_r0x0c22ffca;
                case 0x3f3e:
code_r0x0c22ffca:
                  if (*(int *)(unaff_r6 + 0x10) == 0) {
                    puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
                    puVar22[3] = *(undefined4 *)(unaff_r7 + 0x24);
                    uVar11 = *(undefined4 *)(unaff_r7 + 0x18);
                    *puVar22 = unaff_r11;
                    puVar22[1] = unaff_r5;
                    puVar22[4] = uVar11;
                    *(uint *)(unaff_r6 + 0x3c) = unaff_r10;
                    *(uint *)(unaff_r6 + 0x40) = unaff_r4;
                    return (byte *)0x2;
                  }
                  uVar11 = func_0x0c22b61c(0,0);
                  goto code_r0x0c22ffdc;
                case 0x3f3f:
                  goto code_r0x0c22ffe8;
                case 0x3f40:
                  goto code_r0x0c22fff2;
                case 0x3f41:
                  goto code_r0x0c230978;
                case 0x3f42:
                  param_3 = *(byte **)(unaff_r6 + 0x44);
                  goto code_r0x0c230600;
                case 0x3f43:
                  param_3 = *(byte **)(unaff_r6 + 0x44);
                  goto code_r0x0c23050c;
                case 0x3f44:
code_r0x0c2308ba:
                  pbVar28 = unaff_r11;
                  uVar21 = unaff_r4;
                  pbVar26 = unaff_r5;
                  if (unaff_r4 < 0xe) {
                    if (unaff_r5 == (byte *)0x0) goto code_r0x0c230338;
                    pbVar28 = unaff_r11 + 1;
                    uVar21 = unaff_r4 + 8;
                    pbVar26 = unaff_r5 + -1;
                    unaff_r10 = unaff_r10 + ((uint)*unaff_r11 << (unaff_r4 & 0xff));
                    if (uVar21 < 0xe) {
                      if (pbVar26 == (byte *)0x0) {
code_r0x0c23103a:
                        puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
                        unaff_r4 = uVar21;
                        param_3 = pbVar26;
                        unaff_r5 = pbVar26;
                        unaff_r11 = pbVar28;
                        goto code_r0x0c23033e;
                      }
                      unaff_r10 = unaff_r10 + ((uint)unaff_r11[1] << (uVar21 & 0xff));
                      pbVar28 = unaff_r11 + 2;
                      uVar21 = unaff_r4 + 0x10;
                      pbVar26 = unaff_r5 + -2;
                    }
                  }
                  uVar24 = (unaff_r10 & 0x1f) + 0x101;
                  uVar3 = ((unaff_r10 << 0x16) >> 0x1b) + 1;
                  uVar16 = ((unaff_r10 << 0x12) >> 0x1c) + 4;
                  unaff_r4 = uVar21 - 0xe;
                  *(uint *)(unaff_r6 + 100) = uVar24;
                  *(uint *)(unaff_r6 + 0x68) = uVar3;
                  *(uint *)(unaff_r6 + 0x60) = uVar16;
                  unaff_r10 = unaff_r10 >> 0xe;
                  if ((0x11e < uVar24) || (0x1e < uVar3)) {
                    puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
                    puVar22[6] = uRam0c230bbc;
                    *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
                    param_3 = (byte *)0xfffffffd;
                    unaff_r5 = pbVar26;
                    unaff_r11 = pbVar28;
                    goto code_r0x0c23033e;
                  }
                  uVar21 = 0;
                  *(undefined2 *)(unaff_r6 + 4) = 0x3f45;
                  *(undefined4 *)(unaff_r6 + 0x6c) = 0;
                  break;
                case 0x3f45:
                  uVar21 = *(uint *)(unaff_r6 + 0x6c);
                  uVar16 = *(uint *)(unaff_r6 + 0x60);
                  if (uVar16 <= uVar21) goto code_r0x0c23049e;
                  break;
                case 0x3f46:
                  uVar16 = *(uint *)(unaff_r6 + 0x6c);
                  iVar15 = *(int *)(unaff_r6 + 100);
                  uVar21 = iVar15 + *(int *)(unaff_r6 + 0x68);
                  if (uVar16 < uVar21) goto code_r0x0c230566;
                  goto code_r0x0c2305d4;
                case 0x3f47:
                  goto code_r0x0c230196;
                case 0x3f48:
                  goto code_r0x0c23019c;
                case 0x3f49:
                  uVar3 = *(uint *)(unaff_r6 + 0x4c);
                  goto code_r0x0c23023a;
                case 0x3f4a:
                  goto code_r0x0c230250;
                case 0x3f4b:
                  uVar21 = *(uint *)(unaff_r6 + 0x4c);
                  goto code_r0x0c2301ea;
                case 0x3f4c:
                  goto code_r0x0c2301f6;
                case 0x3f4d:
                  puVar18 = *(undefined1 **)(unaff_r7 + 0x24);
                  goto code_r0x0c230a40;
                case 0x3f4e:
                  puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
                  pbVar6 = pbVar28;
code_r0x0c230010:
                  unaff_r11 = pbVar6;
                  if (*(int *)(unaff_r6 + 0xc) == 0) goto code_r0x0c230a32;
                  unaff_r4 = uVar16;
                  pbVar28 = pbVar6;
                  param_3 = pbVar26;
                  if (uVar16 < 0x20) {
                    unaff_r5 = pbVar26;
                    if (pbVar26 == (byte *)0x0) goto code_r0x0c230b0e;
                    pbVar28 = pbVar6 + 1;
                    unaff_r4 = uVar16 + 8;
                    param_3 = pbVar26 + -1;
                    unaff_r10 = unaff_r10 + ((uint)*pbVar6 << (uVar16 & 0xff));
                    if (unaff_r4 < 0x20) {
                      unaff_r5 = param_3;
                      if (param_3 == (byte *)0x0) goto code_r0x0c230b0e;
                      pbVar28 = pbVar6 + 2;
                      uVar21 = unaff_r4 & 0xff;
                      unaff_r4 = uVar16 + 0x10;
                      unaff_r10 = unaff_r10 + ((uint)pbVar6[1] << uVar21);
                      param_3 = pbVar26 + -2;
                      if (unaff_r4 < 0x20) {
                        unaff_r5 = param_3;
                        unaff_r11 = pbVar28;
                        if (param_3 == (byte *)0x0) goto code_r0x0c23033e;
                        pbVar28 = pbVar6 + 3;
                        uVar21 = unaff_r4 & 0xff;
                        unaff_r4 = uVar16 + 0x18;
                        unaff_r10 = unaff_r10 + ((uint)pbVar6[2] << uVar21);
                        param_3 = pbVar26 + -3;
                        if (unaff_r4 < 0x20) {
                          unaff_r5 = param_3;
                          unaff_r11 = pbVar28;
                          if (param_3 == (byte *)0x0) goto code_r0x0c23033e;
                          unaff_r10 = unaff_r10 + ((uint)pbVar6[3] << (unaff_r4 & 0xff));
                          unaff_r4 = uVar16 + 0x20;
                          pbVar28 = pbVar6 + 4;
                          param_3 = pbVar26 + -4;
                        }
                      }
                    }
                  }
                  iVar15 = *(int *)(unaff_r7 + 0x20) - *(int *)(unaff_r7 + 0x18);
                  puVar22[5] = puVar22[5] + iVar15;
                  *(int *)(unaff_r6 + 0x20) = *(int *)(unaff_r6 + 0x20) + iVar15;
                  uVar21 = *(uint *)(unaff_r6 + 0xc);
                  if ((int)(uVar21 << 0x1d) < 0) {
                    iVar17 = *(int *)(unaff_r6 + 0x14);
                    uVar16 = *(uint *)(unaff_r6 + 0x1c);
                    if (iVar15 != 0) {
                      if (iVar17 == 0) {
                        uVar11 = func_0x0c22b61c(uVar16,(*(int *)(unaff_r7 + 0x18) -
                                                        *(int *)(unaff_r7 + 0x20)) +
                                                        *(int *)(unaff_r7 + 0x24));
                      }
                      else {
                        uVar11 = func_0x0c22bae8();
                      }
                      *(undefined4 *)(unaff_r6 + 0x1c) = uVar11;
                      puVar22[0xc] = uVar11;
                      uVar21 = *(uint *)(unaff_r6 + 0xc);
                      if (-1 < (int)(uVar21 << 0x1d)) goto code_r0x0c2300b2;
                      iVar17 = *(int *)(unaff_r6 + 0x14);
                      uVar16 = *(uint *)(unaff_r6 + 0x1c);
                    }
                    uVar3 = unaff_r10;
                    if (iVar17 == 0) {
                      uVar3 = unaff_r10 << 0x18 | (unaff_r10 >> 8 & 0xff) << 0x10 |
                              (unaff_r10 >> 0x10 & 0xff) << 8 | unaff_r10 >> 0x18;
                    }
                    if (uVar16 != uVar3) {
                      puVar22[6] = uRam0c231284;
                      *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
                      *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x18);
                      pbVar26 = param_3;
                      goto code_r0x0c2305f8;
                    }
                  }
code_r0x0c2300b2:
                  unaff_r10 = 0;
                  *(undefined2 *)(unaff_r6 + 4) = 0x3f4f;
                  *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x18);
                  uVar16 = 0;
                  goto code_r0x0c2300c2;
                case 0x3f4f:
                  uVar21 = *(uint *)(unaff_r6 + 0xc);
                  puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
                  param_3 = pbVar26;
code_r0x0c2300c2:
                  pbVar26 = param_3;
                  unaff_r11 = pbVar28;
                  if ((uVar21 != 0) && (*(int *)(unaff_r6 + 0x14) != 0)) {
                    unaff_r4 = uVar16;
                    if (uVar16 < 0x20) {
                      unaff_r5 = param_3;
                      if (param_3 == (byte *)0x0) goto code_r0x0c23033e;
                      unaff_r11 = pbVar28 + 1;
                      uVar3 = uVar16 + 8;
                      pbVar26 = param_3 + -1;
                      unaff_r10 = unaff_r10 + ((uint)*pbVar28 << (uVar16 & 0xff));
                      unaff_r4 = uVar3;
                      if (uVar3 < 0x20) {
                        if (pbVar26 == (byte *)0x0) {
                          param_3 = (byte *)0x0;
                          unaff_r5 = pbVar26;
                          goto code_r0x0c23033e;
                        }
                        unaff_r4 = uVar16 + 0x10;
                        unaff_r10 = unaff_r10 + ((uint)pbVar28[1] << (uVar3 & 0xff));
                        pbVar26 = param_3 + -2;
                        unaff_r11 = pbVar28 + 2;
                        if (unaff_r4 < 0x20) {
                          if (pbVar26 == (byte *)0x0) {
                            param_3 = (byte *)0x0;
                            unaff_r5 = pbVar26;
                            goto code_r0x0c23033e;
                          }
                          pbVar26 = param_3 + -3;
                          uVar3 = unaff_r4 & 0xff;
                          unaff_r4 = uVar16 + 0x18;
                          unaff_r10 = unaff_r10 + ((uint)pbVar28[2] << uVar3);
                          unaff_r11 = pbVar28 + 3;
                          if (unaff_r4 < 0x20) {
                            if (pbVar26 == (byte *)0x0) {
                              param_3 = (byte *)0x0;
                              unaff_r5 = param_3;
                              goto code_r0x0c23033e;
                            }
                            unaff_r10 = unaff_r10 + ((uint)pbVar28[3] << (unaff_r4 & 0xff));
                            unaff_r11 = pbVar28 + 4;
                            unaff_r4 = uVar16 + 0x20;
                            pbVar26 = param_3 + -4;
                          }
                        }
                      }
                    }
                    if ((uVar21 & 4) == 0) {
                      uVar16 = 0;
                      unaff_r10 = 0;
                    }
                    else {
                      if (*(uint *)(unaff_r6 + 0x20) != unaff_r10) {
                        puVar22[6] = uRam0c230438;
                        *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
                        param_3 = (byte *)0xfffffffd;
                        unaff_r5 = pbVar26;
                        goto code_r0x0c23033e;
                      }
                      uVar16 = 0;
                      unaff_r10 = uVar16;
                    }
                  }
code_r0x0c230a32:
                  *(undefined2 *)(unaff_r6 + 4) = 0x3f50;
                  unaff_r4 = uVar16;
                  param_3 = (byte *)0x1;
                  unaff_r5 = pbVar26;
                  goto code_r0x0c23033e;
                case 0x3f50:
                  puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
                  param_3 = (byte *)0x1;
                  goto code_r0x0c23033e;
                case 0x3f51:
                  goto code_r0x0c231570;
                case 0x3f52:
                  goto code_r0x0c230848;
                default:
                  return (byte *)0xfffffffe;
                }
                puVar5 = (ushort *)(iRam0c230610 + (uVar21 + 0x7fffffff) * 2);
                unaff_r11 = pbVar28;
                goto code_r0x0c230468;
              }
              goto code_r0x0c230196;
            }
            param_3 = (byte *)0x0;
code_r0x0c23126a:
            puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
            unaff_r5 = pbVar26;
            unaff_r11 = pbVar28;
          }
        }
        goto code_r0x0c23033e;
      }
      *(uint *)(unaff_r6 + 0x1bc8) = uVar16;
      unaff_r10 = unaff_r10 >> uVar16;
      *(uint *)(unaff_r6 + 0x44) = uVar21;
      unaff_r4 = unaff_r4 - uVar16;
code_r0x0c230eca:
      puVar18 = *(undefined1 **)(unaff_r7 + 0x24);
      *(undefined2 *)(unaff_r6 + 4) = 0x3f4d;
code_r0x0c230a40:
      if (*(int *)(unaff_r7 + 0x18) == 0) goto code_r0x0c230b0a;
      *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + -1;
      *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 1;
      *puVar18 = (char)*(undefined4 *)(unaff_r6 + 0x44);
      *(undefined2 *)(unaff_r6 + 4) = 0x3f48;
    } while( true );
  }
  puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
  unaff_r10 = unaff_r10 >> 3;
  unaff_r4 = unaff_r4 - 3;
code_r0x0c23033e:
  uVar11 = *(undefined4 *)(unaff_r7 + 0x24);
  *puVar22 = unaff_r11;
  puVar22[1] = unaff_r5;
  puVar22[3] = uVar11;
  puVar22[4] = *(undefined4 *)(unaff_r7 + 0x18);
  *(uint *)(unaff_r6 + 0x3c) = unaff_r10;
  *(uint *)(unaff_r6 + 0x40) = unaff_r4;
  iVar15 = puVar22[4];
  if (*(int *)(unaff_r6 + 0x2c) != 0) goto code_r0x0c230372;
  if (iVar15 == *(int *)(unaff_r7 + 0x20)) {
    iVar25 = *(int *)(unaff_r7 + 0x10) - puVar22[1];
    puVar22[2] = puVar22[2] + iVar25;
    iVar17 = 0;
  }
  else {
    if ((*(ushort *)(unaff_r6 + 4) < 0x3f51) &&
       ((*(ushort *)(unaff_r6 + 4) < 0x3f4e || (*(int *)(unaff_r7 + 0x1c) != 4)))) {
code_r0x0c230372:
      iVar15 = func_0x0c22fa2c(puVar22,puVar22[3],*(int *)(unaff_r7 + 0x20) - iVar15);
      if (iVar15 != 0) {
        *(undefined2 *)(unaff_r6 + 4) = 0x3f52;
code_r0x0c230848:
        return (byte *)0xfffffffc;
      }
      iVar15 = puVar22[4];
    }
    iVar4 = *(int *)(unaff_r7 + 0x20);
    iVar25 = *(int *)(unaff_r7 + 0x10) - puVar22[1];
    puVar22[2] = puVar22[2] + iVar25;
    iVar17 = iVar4 - iVar15;
    puVar22[5] = puVar22[5] + iVar17;
    *(int *)(unaff_r6 + 0x20) = *(int *)(unaff_r6 + 0x20) + iVar17;
    if ((*(int *)(unaff_r6 + 0xc) << 0x1d < 0) && (iVar17 != 0)) {
      iVar12 = puVar22[3];
      iVar23 = *(int *)(unaff_r6 + 0x14);
      uVar11 = *(undefined4 *)(unaff_r6 + 0x1c);
      *(int *)(unaff_r7 + 0x24) = iVar17;
      if (iVar23 == 0) {
        uVar11 = func_0x0c22b61c(uVar11,iVar12 + (iVar15 - iVar4));
        iVar17 = *(int *)(unaff_r7 + 0x24);
      }
      else {
        uVar11 = func_0x0c22bae8();
        iVar17 = *(int *)(unaff_r7 + 0x24);
      }
      *(undefined4 *)(unaff_r6 + 0x1c) = uVar11;
      puVar22[0xc] = uVar11;
    }
  }
  iVar15 = *(int *)(unaff_r6 + 8);
  if (iVar15 != 0) {
    iVar15 = 1;
  }
  sVar20 = *(short *)(unaff_r6 + 4);
  iVar15 = *(int *)(unaff_r6 + 0x40) + iVar15 * 0x40;
  if (sVar20 == 0x3f3f) {
    iVar15 = iVar15 + 0x80;
  }
  else if (sVar20 == 0x3f47) {
    iVar15 = iVar15 + 0x100;
  }
  else {
    iVar15 = iVar15 + (uint)(sVar20 == 0x3f42) * 0x100;
  }
  puVar22[0xb] = iVar15;
  if ((iVar25 != 0 || iVar17 != 0) && (*(int *)(unaff_r7 + 0x1c) != 4)) {
    return param_3;
  }
  if (param_3 == (byte *)0x0) {
    param_3 = (byte *)0xfffffffb;
  }
  return param_3;
  while (pbVar29 < pbVar26) {
code_r0x0c230d06:
    pbVar6 = pbVar6 + 1;
    bVar27 = *pbVar6;
    pbVar29 = pbVar29 + 1;
    if (bVar27 == 0) goto code_r0x0c230d12;
  }
code_r0x0c230d32:
  param_3 = (byte *)(*(uint *)(unaff_r6 + 0x14) & 0x200);
  if ((param_3 == (byte *)0x0) ||
     (param_3 = (byte *)(*(uint *)(unaff_r6 + 0xc) & 4), param_3 == (byte *)0x0))
  goto code_r0x0c231378;
code_r0x0c230d46:
  uVar11 = func_0x0c22bae8(*(undefined4 *)(unaff_r6 + 0x1c),pbVar28,pbVar29);
  pbVar26 = pbVar26 + -(int)pbVar29;
  *(undefined4 *)(unaff_r6 + 0x1c) = uVar11;
  pbVar28 = pbVar28 + (int)pbVar29;
  if (bVar27 != 0) goto code_r0x0c230b0a;
  uVar16 = *(uint *)(unaff_r6 + 0x14);
code_r0x0c2306ec:
  *(undefined4 *)(unaff_r6 + 0x44) = 0;
  *(undefined2 *)(unaff_r6 + 4) = 0x3f3b;
code_r0x0c2306f6:
  if ((uVar16 & 0x1000) == 0) {
    if (*(int *)(unaff_r6 + 0x24) != 0) {
      *(undefined4 *)(*(int *)(unaff_r6 + 0x24) + 0x24) = 0;
      uVar16 = *(uint *)(unaff_r6 + 0x14);
    }
  }
  else {
    unaff_r11 = pbVar28;
    if (pbVar26 == (byte *)0x0) goto code_r0x0c230338;
    pbVar19 = pbVar26 + -1 + (int)pbVar28;
    iVar15 = *(int *)(unaff_r6 + 0x24);
    pbVar6 = pbVar28 + -1;
    *(uint *)(unaff_r7 + 0xc) = unaff_r4;
    do {
      bVar27 = pbVar6[1];
      pbVar2 = pbVar6 + 1;
      pbVar29 = pbVar6;
      while( true ) {
        pbVar6 = pbVar2;
        pbVar29 = pbVar29 + (2 - (int)pbVar28);
        if (iVar15 == 0) {
          unaff_r4 = *(uint *)(unaff_r7 + 0xc);
          if (bVar27 == 0) goto code_r0x0c230c44;
          if (pbVar6 == pbVar19) goto code_r0x0c230c64;
          pbVar6 = pbVar29 + -1 + (int)pbVar28;
          goto code_r0x0c230c38;
        }
        iVar17 = *(int *)(iVar15 + 0x24);
        if ((iVar17 == 0) ||
           (uVar16 = *(uint *)(unaff_r6 + 0x44), *(uint *)(iVar15 + 0x28) <= uVar16)) break;
        *(uint *)(unaff_r6 + 0x44) = uVar16 + 1;
        *(byte *)(iVar17 + uVar16) = bVar27;
        if (bVar27 == 0) goto code_r0x0c230df2;
        if (pbVar6 == pbVar19) goto code_r0x0c230c62;
        iVar15 = *(int *)(unaff_r6 + 0x24);
        bVar27 = pbVar6[1];
        pbVar2 = pbVar6 + 1;
        pbVar29 = pbVar6;
      }
      if (bVar27 == 0) {
code_r0x0c230df2:
        unaff_r4 = *(uint *)(unaff_r7 + 0xc);
        goto code_r0x0c230c44;
      }
    } while (pbVar6 != pbVar19);
code_r0x0c230c62:
    unaff_r4 = *(uint *)(unaff_r7 + 0xc);
code_r0x0c230c64:
    param_3 = (byte *)(*(uint *)(unaff_r6 + 0x14) & 0x200);
    if ((param_3 == (byte *)0x0) ||
       (param_3 = (byte *)(*(uint *)(unaff_r6 + 0xc) & 4), param_3 == (byte *)0x0)) {
code_r0x0c231378:
      puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
      unaff_r5 = pbVar26 + -(int)pbVar29;
      unaff_r11 = pbVar28 + (int)pbVar29;
      goto code_r0x0c23033e;
    }
code_r0x0c230c78:
    uVar11 = func_0x0c22bae8(*(undefined4 *)(unaff_r6 + 0x1c),pbVar28,pbVar29);
    pbVar26 = pbVar26 + -(int)pbVar29;
    *(undefined4 *)(unaff_r6 + 0x1c) = uVar11;
    pbVar28 = pbVar28 + (int)pbVar29;
    if (bVar27 != 0) goto code_r0x0c230b0a;
    uVar16 = *(uint *)(unaff_r6 + 0x14);
  }
code_r0x0c230706:
  *(undefined2 *)(unaff_r6 + 4) = 0x3f3c;
code_r0x0c23070c:
  unaff_r5 = pbVar26;
  unaff_r11 = pbVar28;
  if ((int)(uVar16 << 0x16) < 0) {
    uVar21 = unaff_r4;
    if (unaff_r4 < 0x10) {
      if (pbVar26 == (byte *)0x0) goto code_r0x0c230338;
      unaff_r11 = pbVar28 + 1;
      uVar21 = unaff_r4 + 8;
      unaff_r5 = pbVar26 + -1;
      unaff_r10 = unaff_r10 + ((uint)*pbVar28 << (unaff_r4 & 0xff));
      if (uVar21 < 0x10) {
        if (unaff_r5 == (byte *)0x0) {
          puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
          unaff_r4 = uVar21;
          param_3 = unaff_r5;
          goto code_r0x0c23033e;
        }
        unaff_r10 = unaff_r10 + ((uint)pbVar28[1] << (uVar21 & 0xff));
        unaff_r11 = pbVar28 + 2;
        uVar21 = unaff_r4 + 0x10;
        unaff_r5 = pbVar26 + -2;
      }
    }
    if ((*(uint *)(unaff_r6 + 0xc) & 4) == 0) {
      unaff_r4 = 0;
      unaff_r10 = 0;
    }
    else {
      if (*(ushort *)(unaff_r6 + 0x1c) != unaff_r10) {
        puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
        puVar22[6] = uRam0c230bc4;
        *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
        unaff_r4 = uVar21;
        param_3 = (byte *)0xfffffffd;
        goto code_r0x0c23033e;
      }
      unaff_r4 = 0;
      unaff_r10 = unaff_r4;
    }
  }
  if (*(int *)(unaff_r6 + 0x24) != 0) {
    *(uint *)(*(int *)(unaff_r6 + 0x24) + 0x2c) = (uVar16 << 0x16) >> 0x1f;
    *(undefined4 *)(*(int *)(unaff_r6 + 0x24) + 0x30) = 1;
  }
  uVar11 = func_0x0c22bae8(0,0);
code_r0x0c22ffdc:
  iVar15 = *(int *)(unaff_r7 + 0x14);
  *(undefined4 *)(unaff_r6 + 0x1c) = uVar11;
  *(undefined4 *)(iVar15 + 0x30) = uVar11;
  *(undefined2 *)(unaff_r6 + 4) = 0x3f3f;
  pbVar26 = unaff_r5;
code_r0x0c22ffe8:
  while( true ) {
    unaff_r5 = pbVar26;
    pbVar28 = unaff_r11;
    if (*(int *)(unaff_r7 + 0x1c) - 5U < 2) goto code_r0x0c230b0a;
code_r0x0c22fff2:
    pbVar26 = unaff_r5;
    if (*(int *)(unaff_r6 + 8) != 0) {
      *(undefined2 *)(unaff_r6 + 4) = 0x3f4e;
      puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
      unaff_r10 = unaff_r10 >> (unaff_r4 & 7);
      uVar16 = unaff_r4 & 0xfffffff8;
      pbVar6 = pbVar28;
      goto code_r0x0c230010;
    }
    unaff_r11 = pbVar28;
    if (unaff_r4 < 3) {
      if (unaff_r5 == (byte *)0x0) goto code_r0x0c231312;
      unaff_r11 = pbVar28 + 1;
      unaff_r5 = unaff_r5 + -1;
      unaff_r10 = unaff_r10 + ((uint)*pbVar28 << (unaff_r4 & 0xff));
      unaff_r4 = unaff_r4 + 8;
    }
    *(uint *)(unaff_r6 + 8) = unaff_r10 & 1;
    uVar16 = (unaff_r10 << 0x1d) >> 0x1e;
    if (uVar16 == 2) {
      unaff_r10 = unaff_r10 >> 3;
      unaff_r4 = unaff_r4 - 3;
      *(undefined2 *)(unaff_r6 + 4) = 0x3f44;
      goto code_r0x0c2308ba;
    }
    if (uVar16 == 3) {
      puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
      puVar22[6] = uRam0c231288;
      unaff_r10 = unaff_r10 >> 3;
      *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
      unaff_r4 = unaff_r4 - 3;
      param_3 = (byte *)0xfffffffd;
      goto code_r0x0c23033e;
    }
    if (uVar16 == 1) {
      param_4 = 5;
      param_3 = (byte *)0x0;
      goto code_r0x0c230174;
    }
    unaff_r10 = unaff_r10 >> 3;
    uVar16 = unaff_r4 - 3;
    *(undefined2 *)(unaff_r6 + 4) = 0x3f41;
code_r0x0c230978:
    unaff_r4 = uVar16 & 0xfffffff8;
    unaff_r10 = unaff_r10 >> (uVar16 & 7);
    if (unaff_r4 < 0x20) {
      pbVar26 = unaff_r5;
      if (unaff_r5 == (byte *)0x0) goto code_r0x0c230338;
      pbVar28 = unaff_r11 + 1;
      uVar21 = unaff_r4 + 8;
      pbVar26 = unaff_r5 + -1;
      unaff_r10 = unaff_r10 + ((uint)*unaff_r11 << (uVar16 & 0xf8));
      if (uVar21 < 0x20) {
        if (pbVar26 == (byte *)0x0) goto code_r0x0c23103a;
        uVar16 = unaff_r4 + 0x10;
        unaff_r10 = unaff_r10 + ((uint)unaff_r11[1] << (uVar21 & 0xff));
        pbVar26 = unaff_r5 + -2;
        pbVar28 = unaff_r11 + 2;
        if (uVar16 < 0x20) {
          if (pbVar26 == (byte *)0x0) goto code_r0x0c231174;
          uVar21 = unaff_r4 + 0x18;
          unaff_r10 = unaff_r10 + ((uint)unaff_r11[2] << (uVar16 & 0xff));
          pbVar28 = unaff_r11 + 3;
          pbVar26 = unaff_r5 + -3;
          if (uVar21 < 0x20) {
            if (pbVar26 == (byte *)0x0) goto code_r0x0c231230;
            unaff_r4 = 0x20;
            unaff_r10 = unaff_r10 + ((uint)unaff_r11[3] << (uVar21 & 0xff));
            unaff_r11 = unaff_r11 + 4;
            unaff_r5 = unaff_r5 + -4;
          }
          else {
            unaff_r4 = 0x20;
            unaff_r11 = pbVar28;
            unaff_r5 = pbVar26;
          }
        }
        else {
          unaff_r4 = 0x20;
          unaff_r11 = pbVar28;
          unaff_r5 = pbVar26;
        }
      }
      else {
        unaff_r4 = 0x20;
        unaff_r11 = pbVar28;
        unaff_r5 = pbVar26;
      }
    }
    param_3 = (byte *)(unaff_r10 & 0xffff);
    if (param_3 != (byte *)(unaff_r10 >> 0x10 ^ 0xffff)) {
      puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
      puVar22[6] = uRam0c230bc0;
      *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
      param_3 = (byte *)0xfffffffd;
      goto code_r0x0c23033e;
    }
    *(undefined2 *)(unaff_r6 + 4) = 0x3f42;
    iVar15 = *(int *)(unaff_r7 + 0x1c);
    *(byte **)(unaff_r6 + 0x44) = param_3;
    if (iVar15 == 6) {
      unaff_r10 = 0;
      puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
      unaff_r4 = unaff_r10;
      param_3 = (byte *)0x0;
      goto code_r0x0c23033e;
    }
    unaff_r4 = 0;
    pbVar26 = unaff_r5;
    unaff_r10 = unaff_r4;
    pbVar28 = unaff_r11;
code_r0x0c230600:
    *(undefined2 *)(unaff_r6 + 4) = 0x3f43;
code_r0x0c23050c:
    unaff_r11 = pbVar28;
    if (param_3 != (byte *)0x0) break;
code_r0x0c230bac:
    *(undefined2 *)(unaff_r6 + 4) = 0x3f3f;
  }
  if (pbVar26 <= param_3) {
    param_3 = pbVar26;
  }
  if (*(byte **)(unaff_r7 + 0x18) <= param_3) {
    param_3 = *(byte **)(unaff_r7 + 0x18);
  }
  if (param_3 == (byte *)0x0) goto code_r0x0c23126a;
  iVar17 = *(int *)(unaff_r7 + 0x24);
  func_0x0c4c8e04(iVar17,pbVar28,param_3);
  iVar15 = *(int *)(unaff_r7 + 0x18);
  pbVar26 = pbVar26 + -(int)param_3;
  *(byte **)(unaff_r7 + 0x24) = param_3 + iVar17;
  pbVar28 = pbVar28 + (int)param_3;
  *(int *)(unaff_r6 + 0x44) = *(int *)(unaff_r6 + 0x44) - (int)param_3;
  *(int *)(unaff_r7 + 0x18) = iVar15 - (int)param_3;
  sVar20 = *(short *)(unaff_r6 + 4);
  goto code_r0x0c22fef0;
code_r0x0c230d12:
  uVar16 = *(uint *)(unaff_r6 + 0x14);
  if (((int)(uVar16 << 0x16) < 0) && (*(int *)(unaff_r6 + 0xc) << 0x1d < 0)) {
    bVar27 = 0;
    goto code_r0x0c230d46;
  }
  pbVar26 = pbVar26 + -(int)pbVar29;
  pbVar28 = pbVar28 + (int)pbVar29;
  goto code_r0x0c2306ec;
  while (pbVar29 < pbVar26) {
code_r0x0c230c38:
    pbVar6 = pbVar6 + 1;
    bVar27 = *pbVar6;
    pbVar29 = pbVar29 + 1;
    if (bVar27 == 0) goto code_r0x0c230c44;
  }
  goto code_r0x0c230c64;
code_r0x0c230c44:
  uVar16 = *(uint *)(unaff_r6 + 0x14);
  if ((-1 < (int)(uVar16 << 0x16)) || (-1 < *(int *)(unaff_r6 + 0xc) << 0x1d)) {
    pbVar26 = pbVar26 + -(int)pbVar29;
    pbVar28 = pbVar28 + (int)pbVar29;
    goto code_r0x0c230706;
  }
  bVar27 = 0;
  goto code_r0x0c230c78;
code_r0x0c230468:
  do {
    pbVar28 = unaff_r11;
    if (unaff_r4 < 3) {
      if (pbVar26 == (byte *)0x0) goto code_r0x0c230338;
      pbVar28 = unaff_r11 + 1;
      pbVar26 = pbVar26 + -1;
      unaff_r10 = unaff_r10 + ((uint)*unaff_r11 << (unaff_r4 & 0xff));
      unaff_r4 = unaff_r4 + 8;
    }
    uVar21 = uVar21 + 1;
    *(uint *)(unaff_r6 + 0x6c) = uVar21;
    puVar5 = puVar5 + 1;
    unaff_r4 = unaff_r4 - 3;
    *(ushort *)(unaff_r6 + (uint)*puVar5 * 2 + 0x74) = (ushort)unaff_r10 & 7;
    unaff_r10 = unaff_r10 >> 3;
    unaff_r11 = pbVar28;
  } while (uVar21 != uVar16);
code_r0x0c23049e:
  if (uVar21 < 0x13) {
    puVar5 = (ushort *)(iRam0c230610 + (uVar21 + 0x7fffffff) * 2);
    puVar13 = (ushort *)(iRam0c230610 + 0x24);
    do {
      puVar5 = puVar5 + 1;
      *(undefined2 *)(unaff_r6 + (*puVar5 + 0x38) * 2 + 4) = 0;
    } while (puVar13 != puVar5);
    *(undefined4 *)(unaff_r6 + 0x6c) = 0x13;
  }
  *(undefined4 *)(unaff_r6 + 0x58) = 7;
  *(int *)(unaff_r6 + 0x70) = unaff_r6 + 0x534;
  *(int *)(unaff_r6 + 0x50) = unaff_r6 + 0x534;
  iVar15 = func_0x0c231698(0,unaff_r6 + 0x74,0x13,unaff_r6 + 0x70);
  if (iVar15 != 0) {
    puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
    puVar22[6] = uRam0c230614;
    *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
    param_3 = (byte *)0xfffffffd;
    unaff_r5 = pbVar26;
    unaff_r11 = pbVar28;
    goto code_r0x0c23033e;
  }
  *(undefined4 *)(unaff_r6 + 0x6c) = 0;
  *(undefined2 *)(unaff_r6 + 4) = 0x3f46;
  iVar15 = *(int *)(unaff_r6 + 100);
  uVar21 = iVar15 + *(int *)(unaff_r6 + 0x68);
  uVar16 = 0;
  if (uVar21 != 0) {
code_r0x0c230566:
    uVar3 = *(uint *)(unaff_r6 + 0x58);
    *(int *)(unaff_r7 + 0xc) = iVar15;
    uVar3 = ~(-1 << (uVar3 & 0xff));
    iVar15 = *(int *)(unaff_r6 + 0x50);
    do {
      iVar17 = iVar15 + (unaff_r10 & uVar3) * 4;
      uVar24 = (uint)*(byte *)(iVar17 + 1);
      uVar1 = *(ushort *)(iVar17 + 2);
      if (unaff_r4 < uVar24) {
        pbVar6 = pbVar28;
        if (pbVar26 == (byte *)0x0) goto code_r0x0c230b0a;
        while( true ) {
          pbVar28 = pbVar6 + 1;
          pbVar26 = pbVar26 + -1;
          unaff_r10 = unaff_r10 + ((uint)*pbVar6 << (unaff_r4 & 0xff));
          iVar17 = iVar15 + (unaff_r10 & uVar3) * 4;
          uVar24 = (uint)*(byte *)(iVar17 + 1);
          unaff_r4 = unaff_r4 + 8;
          uVar1 = *(ushort *)(iVar17 + 2);
          if (uVar24 <= unaff_r4) break;
          unaff_r11 = pbVar28;
          pbVar6 = pbVar28;
          if (pbVar26 == (byte *)0x0) goto code_r0x0c230338;
        }
      }
      if (0xf < uVar1) {
        if (uVar1 == 0x10) {
          for (; unaff_r4 < uVar24 + 2; unaff_r4 = unaff_r4 + 8) {
            unaff_r11 = pbVar28;
            if (pbVar26 == (byte *)0x0) goto code_r0x0c230338;
            pbVar26 = pbVar26 + -1;
            unaff_r10 = unaff_r10 + ((uint)*pbVar28 << (unaff_r4 & 0xff));
            pbVar28 = pbVar28 + 1;
          }
          unaff_r10 = unaff_r10 >> uVar24;
          unaff_r4 = unaff_r4 - uVar24;
          if (uVar16 != 0) {
            *(uint *)(unaff_r7 + 8) = (unaff_r10 & 3) + 3;
            uVar31 = (uint)*(ushort *)(unaff_r6 + uVar16 * 2 + 0x72);
            unaff_r4 = unaff_r4 - 2;
            uVar7 = *(uint *)(unaff_r7 + 8);
            unaff_r10 = unaff_r10 >> 2;
            goto code_r0x0c230e3c;
          }
        }
        else {
          if (uVar1 == 0x11) {
            for (; unaff_r4 < uVar24 + 3; unaff_r4 = unaff_r4 + 8) {
              unaff_r11 = pbVar28;
              if (pbVar26 == (byte *)0x0) goto code_r0x0c230338;
              pbVar26 = pbVar26 + -1;
              unaff_r10 = unaff_r10 + ((uint)*pbVar28 << (unaff_r4 & 0xff));
              pbVar28 = pbVar28 + 1;
            }
            uVar7 = (unaff_r10 >> uVar24 & 7) + 3;
            uVar31 = 0;
            unaff_r4 = (unaff_r4 - uVar24) - 3;
            *(uint *)(unaff_r7 + 8) = uVar7;
            unaff_r10 = (unaff_r10 >> uVar24) >> 3;
          }
          else {
            for (; unaff_r4 < uVar24 + 7; unaff_r4 = unaff_r4 + 8) {
              unaff_r11 = pbVar28;
              if (pbVar26 == (byte *)0x0) goto code_r0x0c230338;
              pbVar26 = pbVar26 + -1;
              unaff_r10 = unaff_r10 + ((uint)*pbVar28 << (unaff_r4 & 0xff));
              pbVar28 = pbVar28 + 1;
            }
            uVar31 = 0;
            uVar7 = (unaff_r10 >> uVar24 & 0x7f) + 0xb;
            unaff_r4 = (unaff_r4 - uVar24) - 7;
            *(uint *)(unaff_r7 + 8) = uVar7;
            unaff_r10 = (unaff_r10 >> uVar24) >> 7;
          }
code_r0x0c230e3c:
          if (uVar16 + uVar7 <= uVar21) {
            iVar17 = *(int *)(unaff_r6 + 0x6c);
            puVar8 = (uint *)(unaff_r6 + (iVar17 + 0x3a) * 2);
            puVar9 = puVar8;
            do {
              puVar10 = puVar9 + 1;
              *puVar9 = uVar31 | uVar31 << 0x10;
              puVar9 = puVar10;
            } while (puVar8 + (uVar7 >> 1) != puVar10);
            *(uint *)(unaff_r7 + 4) = *(uint *)(unaff_r7 + 8);
            if (*(int *)(unaff_r7 + 4) << 0x1f < 0) {
              *(short *)(unaff_r6 + ((*(uint *)(unaff_r7 + 8) & 0xfffffffe) + iVar17) * 2 + 0x74) =
                   (short)uVar31;
            }
            uVar24 = *(int *)(unaff_r7 + 8) + iVar17;
            *(uint *)(unaff_r6 + 0x6c) = uVar24;
            goto code_r0x0c2305ce;
          }
        }
        puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
        puVar22[6] = uRam0c2315f0;
        *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
        param_3 = (byte *)0xfffffffd;
        unaff_r5 = pbVar26;
        unaff_r11 = pbVar28;
        goto code_r0x0c23033e;
      }
      unaff_r10 = unaff_r10 >> uVar24;
      unaff_r4 = unaff_r4 - uVar24;
      uVar24 = uVar16 + 1;
      *(uint *)(unaff_r6 + 0x6c) = uVar24;
      *(ushort *)(unaff_r6 + uVar16 * 2 + 0x74) = uVar1;
code_r0x0c2305ce:
      uVar16 = uVar24;
    } while (uVar24 < uVar21);
    iVar15 = *(int *)(unaff_r7 + 0xc);
code_r0x0c2305d4:
    if (*(short *)(unaff_r6 + 4) == 0x3f51) {
code_r0x0c231570:
      puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
      param_3 = (byte *)0xfffffffd;
      unaff_r5 = pbVar26;
      unaff_r11 = pbVar28;
      goto code_r0x0c23033e;
    }
  }
  if (*(short *)(unaff_r6 + 0x274) == 0) {
    puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
    puVar22[6] = uRam0c230618;
    *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
  }
  else {
    *(undefined4 *)(unaff_r6 + 0x58) = 9;
    *(int *)(unaff_r6 + 0x70) = unaff_r6 + 0x534;
    *(int *)(unaff_r6 + 0x50) = unaff_r6 + 0x534;
    *(int *)(unaff_r7 + 0xc) = unaff_r6 + 0x74;
    iVar15 = func_0x0c231698(1,unaff_r6 + 0x74,iVar15,unaff_r6 + 0x70);
    iVar17 = *(int *)(unaff_r7 + 0xc);
    if (iVar15 == 0) {
      *(undefined4 *)(unaff_r6 + 0x5c) = 6;
      *(undefined4 *)(unaff_r6 + 0x54) = *(undefined4 *)(unaff_r6 + 0x70);
      iVar15 = func_0x0c231698(2,iVar17 + *(int *)(unaff_r6 + 100) * 2,
                               *(undefined4 *)(unaff_r6 + 0x68),unaff_r6 + 0x70);
      if (iVar15 == 0) {
        *(undefined2 *)(unaff_r6 + 4) = 0x3f47;
        if (*(int *)(unaff_r7 + 0x1c) == 6) {
code_r0x0c231312:
          puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
          param_3 = (byte *)0x0;
          unaff_r5 = pbVar26;
          unaff_r11 = pbVar28;
          goto code_r0x0c23033e;
        }
        goto code_r0x0c230196;
      }
      puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
      puVar22[6] = uRam0c2315f4;
      *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
    }
    else {
      puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
      puVar22[6] = uRam0c2315ec;
      *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
    }
  }
code_r0x0c2305f8:
  param_3 = (byte *)0xfffffffd;
  unaff_r5 = pbVar26;
  unaff_r11 = pbVar28;
  goto code_r0x0c23033e;
code_r0x0c230338:
  puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
  param_3 = pbVar26;
  unaff_r5 = pbVar26;
  goto code_r0x0c23033e;
code_r0x0c230b0a:
  puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
  unaff_r5 = pbVar26;
code_r0x0c230b0e:
  param_3 = (byte *)0x0;
  unaff_r11 = pbVar28;
  goto code_r0x0c23033e;
}

