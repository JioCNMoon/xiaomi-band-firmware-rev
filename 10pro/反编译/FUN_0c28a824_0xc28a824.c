// FUN_0c28a824 @ 0xc28a824  (thumb)

/* WARNING: Instruction at (ram,0x0c34a962) overlaps instruction at (ram,0x0c34a960)
    */

uint FUN_0c28a824(int param_1)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  byte *pbVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined2 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint *puVar15;
  ushort uVar16;
  undefined1 *unaff_r4;
  undefined1 *puVar17;
  undefined4 uVar18;
  uint uVar19;
  undefined8 *unaff_r7;
  undefined4 *puVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  uint unaff_r11;
  uint uVar24;
  uint *puVar25;
  bool bVar26;
  float extraout_s14;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar30;
  undefined8 unaff_d10;
  float fVar31;
  undefined8 unaff_d11;
  uint uVar32;
  undefined8 uVar33;
  
  if (param_1 == 1) {
    if ((*(uint *)((int)unaff_r7 + 0x4c) & 0xfffffffd) == 0) {
LAB_0c28a618:
      do {
        pbVar5 = (byte *)FUN_0c288c04(*(undefined4 *)(*(int *)((int)unaff_r7 + 0x2c) + 4),
                                      (undefined4 *)((int)unaff_r7 + 0x34));
        if (pbVar5 == (byte *)0x0) goto LAB_0c28a994;
        uVar19 = 0;
        iVar22 = *(int *)((int)unaff_r7 + 0x34);
        puVar11 = (undefined4 *)0x2ccf9dec;
        uVar23 = 0x41;
        while (*pbVar5 != uVar23) {
          uVar19 = uVar19 + 1;
          if (uVar19 == 0x4a) goto LAB_0c28a618;
          puVar11 = puVar11 + 1;
          uVar23 = (uint)*(byte *)*puVar11;
        }
        uVar12 = uVar23;
        puVar11 = (undefined4 *)(uVar19 * 4 + 0x2ccf9dec);
        while( true ) {
          puVar20 = puVar11 + 1;
          uVar33 = CONCAT44(iVar22,puVar20);
          if (uVar23 != uVar12) break;
          iVar6 = FUN_0c130c48(*puVar11,pbVar5);
          if (iVar6 == 0) {
            uVar19 = uVar19 & 0xff;
            uVar12 = 0xc28a684;
            fVar28 = 0.0;
            uVar18 = 0;
            puVar17 = unaff_r4;
            fVar27 = extraout_s14;
            switch(uVar19) {
            case 0:
            case 0xe:
              do {
                FUN_0c67ddfc(uVar18);
                FUN_0c67ddfc(*(undefined4 *)(iVar22 + 0xd4c));
                FUN_0c130d20(6,0x2cb6d754,*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4)
                            );
                *(undefined2 *)puVar20 = 0;
                do {
                  uVar12 = (uint)**(byte **)(unaff_r7 + 3);
                  uVar19 = uVar19 + 1;
                  puVar17 = (undefined1 *)((uint)(unaff_r4 + 6) & 0xffff);
                  do {
                    if ((uVar12 & 0x60) != 0) {
                      bVar26 = (int)(uVar12 << 0x1b) < 0;
                      if (bVar26) {
                        puVar17 = puVar17 + 2;
                      }
                      uVar16 = (ushort)puVar17;
                      if (!bVar26) {
                        uVar16 = uVar16 + 1;
                      }
                      puVar17 = (undefined1 *)(uint)uVar16;
                    }
                    if ((uVar12 & 0xc) != 0) {
                      uVar12 = (uint)(byte)puVar17[*(int *)(uVar23 + 0x1cc)];
                      bVar26 = *(char *)(uVar23 + 0x1e0) != '\x10';
                      if (bVar26) {
                        uVar12 = (uint)CONCAT11(puVar17[*(int *)(uVar23 + 0x1cc) + 1],
                                                puVar17[*(int *)(uVar23 + 0x1cc)]);
                      }
                      uVar16 = (ushort)uVar12;
                      if (!bVar26) {
                        uVar16 = (ushort)(byte)puVar17[*(int *)(uVar23 + 0x1cc) + 1] |
                                 (ushort)(uVar12 << 8);
                      }
                      *(ushort *)(unaff_r7 + 5) = uVar16;
                      puVar17 = (undefined1 *)((uint)(puVar17 + 2) & 0xffff);
                    }
                    uVar32 = (uint)((ulonglong)unaff_d11 >> 0x20);
                    if (*(byte **)((int)unaff_r7 + 0x14) == pbVar5) goto code_r0x0c34a97a;
                    iVar22 = *(int *)((int)unaff_r7 + 0x1c);
                    if (iVar22 == 0x78) goto code_r0x0c34a97a;
                    pbVar5 = pbVar5 + 1;
                    if (uVar19 == 0x78) {
code_r0x0c34aafc:
                      if (*(char *)(uVar23 + 0x1e1) == '\x01') {
                        uVar18 = *(undefined4 *)((int)unaff_r7 + 0xc);
                        FUN_0c349a7c(uVar23,0x1f,uVar18);
                        *(byte *)(unaff_r7 + 6) = *(byte *)(unaff_r7 + 6) & 0xef;
                        bobby_jump(uVar23,0x1f,uVar18);
                      }
                      else {
                        FUN_0c349a7c(uVar23,0x1f,*(undefined4 *)((int)unaff_r7 + 0xc),1);
                      }
                      *(char *)(uVar23 + 0x1e1) = *(char *)(uVar23 + 0x1e1) + -1;
                      puVar11 = *(undefined4 **)(*(int *)(uVar23 + 0x150) + 0xc);
                      uVar12 = (**(code **)*puVar11)(puVar11,0);
                      if (iVar22 != 0) {
                        uVar12 = *(uint *)(uVar23 + 0x158);
                        iVar6 = *(int *)(uVar23 + 0x15c);
                        uVar14 = *(uint *)(uVar23 + 0x160);
                        iVar13 = *(int *)(uVar23 + 0x164);
                        *(uint *)(unaff_r7 + 3) = uVar14;
                        if (uVar12 == 0 && iVar6 == 0) {
                          *(undefined4 *)((int)unaff_r7 + 0x1c) = *(undefined4 *)(uVar23 + 0x50);
                          FUN_0c130d20(6,0x2cb6d788);
                          iVar13 = *(int *)(uVar23 + 0x164);
                          *(undefined4 *)(unaff_r7 + 3) = *(undefined4 *)(uVar23 + 0x160);
                        }
                        else {
                          uVar18 = FUN_0c67e7f8(uVar14 - uVar12,
                                                (iVar13 - iVar6) - (uint)(uVar14 < uVar12),iVar22,0)
                          ;
                          *(undefined4 *)((int)unaff_r7 + 0x1c) = uVar18;
                        }
                        iVar6 = *(int *)((int)unaff_r7 + 0x1c);
                        *(int *)(unaff_r7 + 2) = iVar22 * 0x18;
                        uVar8 = uRam201070dc;
                        uVar14 = uRam201070d8;
                        uVar21 = iVar6 * (iVar22 + -1);
                        *(uint *)((int)unaff_r7 + 0x14) = uVar19;
                        uVar12 = *(uint *)(unaff_r7 + 3);
                        uVar19 = uVar23;
                        while( true ) {
                          uVar10 = uVar12 - uVar21;
                          uVar12 = iVar13 - (uint)(uVar12 < uVar21);
                          uVar24 = uVar8 - uVar12;
                          bVar26 = uVar12 < uVar8;
                          *(uint *)(uVar19 + 0x214) = uVar32;
                          *(uint *)(uVar19 + 0x200) = uVar10;
                          *(uint *)(uVar19 + 0x204) = uVar12;
                          uVar8 = uVar12;
                          uVar12 = uVar14;
                          if (bVar26 || uVar24 < (uVar10 <= uVar14)) {
                            uVar12 = FUN_0c130d20(3,0x2cb6d7a4);
                            uVar10 = *(uint *)(uVar19 + 0x200);
                            uVar8 = *(uint *)(uVar19 + 0x204);
                          }
                          uVar14 = uVar10;
                          uRam201070d8 = uVar14;
                          uRam201070dc = uVar8;
                          if (uVar23 + iVar22 * 0x18 == uVar19 + 0x18) break;
                          uVar21 = uVar21 - iVar6;
                          uVar19 = uVar19 + 0x18;
                          uVar12 = *(uint *)(uVar23 + 0x160);
                          iVar13 = *(int *)(uVar23 + 0x164);
                        }
                        uVar19 = *(uint *)((int)unaff_r7 + 0x14);
                        if (*(int *)(unaff_r7 + 1) != 0) {
                          uVar14 = *(uint *)(uVar23 + 0x50);
                          uVar12 = *(uint *)((int)unaff_r7 + 0x1c);
                          if (uVar14 < uVar12) {
                            uVar12 = uVar12 - uVar14;
                          }
                          else {
                            uVar12 = uVar14 - uVar12;
                          }
                          if (uVar14 >> 3 < uVar12) {
                            uVar12 = *(uint *)(uVar23 + 0x1880);
                            if ((uVar12 == 0 && *(int *)(uVar23 + 0x1884) == 0) ||
                               ((uint)(*(uint *)(uVar23 + 0x160) - uVar12 < 0xd693a401) <=
                                -((*(int *)(uVar23 + 0x164) - *(int *)(uVar23 + 0x1884)) -
                                 (uint)(*(uint *)(uVar23 + 0x160) < uVar12)))) {
                              YUV_TILED_INPUT(0x393a6cfd,0x2cb6cac8,1,0);
                              *(uint *)(uVar23 + 0x1880) = *(uint *)(uVar23 + 0x160);
                              *(undefined4 *)(uVar23 + 0x1884) = *(undefined4 *)(uVar23 + 0x164);
                            }
                          }
                          uVar12 = (**(code **)(uVar23 + 0x10))
                                             (*(undefined4 *)(uVar23 + 0x1c),uVar23 + 0x200,
                                              *(undefined4 *)(unaff_r7 + 2));
                        }
                      }
                      uVar14 = *(uint *)(uVar23 + 0x160);
                      iVar22 = *(int *)(uVar23 + 0x164);
                      if (uVar19 != 0) {
                        uVar12 = *(uint *)(uVar23 + 0x158);
                        if (uVar12 == 0 && *(int *)(uVar23 + 0x15c) == 0) {
                          uVar8 = *(uint *)(uVar23 + 0xc0);
                          FUN_0c130d20(6,0x2cb6d7d0);
                          uVar14 = *(uint *)(uVar23 + 0x160);
                          iVar22 = *(int *)(uVar23 + 0x164);
                        }
                        else {
                          uVar8 = FUN_0c67e7f8(uVar14 - uVar12,
                                               (iVar22 - *(int *)(uVar23 + 0x15c)) -
                                               (uint)(uVar14 < uVar12),uVar19,0);
                        }
                        uVar21 = *(uint *)(uVar23 + 0x1d8);
                        uVar24 = *(uint *)(uVar23 + 0x1dc);
                        uVar12 = uVar8 * (uVar19 - 1);
                        *(undefined4 *)((int)unaff_r7 + 0x1c) = 0;
                        puVar15 = (uint *)(uVar23 + 0xd40);
                        puVar25 = puVar15 + uVar19 * 6;
                        *(uint *)(unaff_r7 + 3) = uVar19;
                        do {
                          uVar19 = uVar14 - uVar12;
                          uVar10 = iVar22 - (uint)(uVar14 < uVar12);
                          puVar15[5] = uVar32;
                          *puVar15 = uVar19;
                          puVar15[1] = uVar10;
                          uVar12 = uVar12 - uVar8;
                          puVar15 = puVar15 + 6;
                          if ((uVar24 <= uVar10 && (uint)(uVar19 <= uVar21) <= uVar24 - uVar10) &&
                             (-((uVar10 - uVar24) - (uint)(uVar19 < uVar21)) <
                              (uint)(uVar19 - uVar21 < 90000))) {
                            *(uint *)((int)unaff_r7 + 0x1c) =
                                 *(int *)((int)unaff_r7 + 0x1c) + 1U & 0xff;
                          }
                        } while (puVar15 != puVar25);
                        uVar19 = *(uint *)(unaff_r7 + 3);
                        if ((*(int *)(unaff_r7 + 1) != 0) &&
                           (*(uint *)((int)unaff_r7 + 0x1c) < uVar19)) {
                          uVar12 = *(uint *)(uVar23 + 0xc0);
                          if (uVar12 < uVar8) {
                            uVar8 = uVar8 - uVar12;
                          }
                          else {
                            uVar8 = uVar12 - uVar8;
                          }
                          if (uVar12 >> 3 < uVar8) {
                            uVar12 = *(uint *)(uVar23 + 0x1880);
                            if ((uVar12 == 0 && *(int *)(uVar23 + 0x1884) == 0) ||
                               ((uint)(uVar14 - uVar12 < 0xd693a401) <=
                                -((iVar22 - *(int *)(uVar23 + 0x1884)) - (uint)(uVar14 < uVar12))))
                            {
                              YUV_TILED_INPUT(0x393a6cfd,0x2cb6cac8,4,0);
                              *(uint *)(uVar23 + 0x1880) = *(uint *)(uVar23 + 0x160);
                              *(undefined4 *)(uVar23 + 0x1884) = *(undefined4 *)(uVar23 + 0x164);
                            }
                          }
                          uVar12 = (**(code **)(uVar23 + 0x80))
                                             (*(undefined4 *)(uVar23 + 0x8c),
                                              *(int *)((int)unaff_r7 + 0x1c) * 0x18 + uVar23 + 0xd40
                                              ,(uVar19 - *(int *)((int)unaff_r7 + 0x1c)) * 0x18);
                          uVar14 = *(uint *)(uVar23 + 0x160);
                          iVar22 = *(int *)(uVar23 + 0x164);
                        }
                      }
                      *(uint *)(uVar23 + 0x158) = uVar14;
                      *(int *)(uVar23 + 0x15c) = iVar22;
                      return uVar12;
                    }
                    iVar22 = *(int *)(uVar23 + 0x1cc);
                    while( true ) {
                      *(undefined1 **)(unaff_r7 + 3) = puVar17 + iVar22;
                      uVar12 = (uint)(byte)puVar17[iVar22];
                      unaff_r4 = (undefined1 *)((uint)(puVar17 + 1) & 0xffff);
                      if (uVar12 != 0x80) break;
                      if (((((unaff_r4[iVar22] == '\0') && (unaff_r4[iVar22 + 1] == '\0')) &&
                           ((unaff_r4[iVar22 + 2] == '\0' &&
                            (((unaff_r4[iVar22 + 3] == '\0' && (unaff_r4[iVar22 + 4] == '\0')) &&
                             (unaff_r4[iVar22 + 5] == '\0')))))) &&
                          ((unaff_r4[iVar22 + 6] == '\0' && (unaff_r4[iVar22 + 7] == '\0')))) &&
                         ((unaff_r4[iVar22 + 8] == '\0' &&
                          (((unaff_r4[iVar22 + 9] == '\0' && (unaff_r4[iVar22 + 10] == '\0')) &&
                           ((unaff_r4[iVar22 + 0xb] == '\0' &&
                            ((unaff_r4[iVar22 + 0xc] == '\0' && (unaff_r4[iVar22 + 0xd] == '\0')))))
                           ))))) {
                        uVar16 = (ushort)*(undefined4 *)(unaff_r7 + 2);
                        if (unaff_r4[iVar22 + 0xe] == '\0') {
                          uVar16 = uVar16 + 1;
                        }
                        *(uint *)(unaff_r7 + 2) = (uint)uVar16;
                      }
                      puVar17 = (undefined1 *)((uint)(puVar17 + 0x10) & 0xffff);
                      if (*(byte **)((int)unaff_r7 + 0x14) == pbVar5) {
code_r0x0c34a97a:
                        if (((*(int *)(unaff_r7 + 2) == 0) ||
                            (*(int *)((int)unaff_r7 + 0x1c) == 0x78)) || (uVar19 == 0x78)) {
                          iVar22 = *(int *)((int)unaff_r7 + 0x1c);
                          goto code_r0x0c34aafc;
                        }
                        puVar17 = *(undefined1 **)(uVar23 + 0x1cc);
                        *puVar17 = 0xbf;
                        unaff_d10 = 0xc53b8000;
                        piVar7 = *(int **)(*(int *)(uVar23 + 0x150) + 0xc);
                        unaff_d8 = CONCAT44(0x411ce80a,(int)unaff_d8);
                        (**(code **)(*piVar7 + 4))
                                  (piVar7,*(undefined4 *)(*(int *)(uVar23 + 0x150) + 8),1);
                        piVar7 = *(int **)(*(int *)(uVar23 + 0x150) + 0xc);
                        (**(code **)(*piVar7 + 0x1c))
                                  (piVar7,puVar17,puVar17,*(int *)(unaff_r7 + 2) * 0x10 + 2);
                        pbVar5 = (byte *)0x0;
                        puVar17 = (undefined1 *)0x1;
                        piVar7 = *(int **)(*(int *)(uVar23 + 0x150) + 0xc);
                        (**(code **)(*piVar7 + 4))
                                  (piVar7,*(undefined4 *)(*(int *)(uVar23 + 0x150) + 8),0);
                        iVar6 = *(int *)(unaff_r7 + 2);
                        iVar22 = *(int *)(uVar23 + 0x1cc);
                        *(undefined4 *)(unaff_r7 + 2) = 0;
                        *(uint *)((int)unaff_r7 + 0x14) = iVar6 - 1U & 0xffff;
                      }
                      else {
                        pbVar5 = pbVar5 + 1;
                      }
                    }
                    if ((int)(uVar12 << 0x18) < 0) {
                      if (*(char *)(uVar23 + 0x1e1) == '\x01') {
                        uVar18 = *(undefined4 *)((int)unaff_r7 + 0xc);
                        FUN_0c349a7c(uVar23,0x1f,uVar18);
                        *(byte *)(unaff_r7 + 6) = *(byte *)(unaff_r7 + 6) & 0xef;
                        bobby_jump(uVar23,0x1f,uVar18);
                      }
                      else {
                        FUN_0c349a7c(uVar23,0x1f,*(undefined4 *)((int)unaff_r7 + 0xc),1);
                      }
                      *(char *)(uVar23 + 0x1e1) = *(char *)(uVar23 + 0x1e1) + -1;
                      puVar11 = *(undefined4 **)(*(int *)(uVar23 + 0x150) + 0xc);
                      uVar19 = (**(code **)*puVar11)(puVar11,0);
                      return uVar19;
                    }
                    if ((int)(uVar12 << 0x19) < 0) {
                      uVar3 = *(undefined2 *)(unaff_r4 + iVar22 + 2);
                      uVar4 = *(undefined2 *)(unaff_r4 + iVar22 + 4);
                      if (*(char *)(uVar23 + 0x1e0) == '\x10') {
                        uVar9 = CONCAT11(unaff_r4[iVar22],unaff_r4[iVar22 + 1]);
                        uVar3 = CONCAT11(unaff_r4[iVar22 + 2],unaff_r4[iVar22 + 3]);
                        uVar4 = CONCAT11(unaff_r4[iVar22 + 4],unaff_r4[iVar22 + 5]);
                      }
                      else {
                        uVar9 = CONCAT11(unaff_r4[iVar22 + 1],unaff_r4[iVar22]);
                      }
                      *(undefined2 *)(unaff_r7 + 5) = uVar9;
                      *(undefined2 *)((int)unaff_r7 + 0x2a) = uVar3;
                      *(undefined2 *)((int)unaff_r7 + 0x2c) = uVar4;
                      FUN_0c349d7c(unaff_r7 + 5);
                      sVar1 = *(short *)((int)unaff_r7 + 0x2c);
                      sVar2 = *(short *)((int)unaff_r7 + 0x2a);
                      fVar28 = (float)unaff_d9 / *(float *)(uVar23 + 0x5c);
                      fVar29 = (float)((ulonglong)unaff_d8 >> 0x20);
                      fVar27 = ((float)(longlong)(int)*(short *)(unaff_r7 + 5) * fVar29) / fVar28 +
                               *(float *)(uVar23 + 100);
                      iVar6 = *(int *)((int)unaff_r7 + 0x1c);
                      iVar13 = uVar23 + iVar6 * 0x18;
                      *(float *)(iVar13 + 0x208) = fVar27;
                      iVar22 = (int)fVar27;
                      unaff_r11 = iVar6 << 1;
                      fVar31 = ((float)(longlong)(int)sVar2 * fVar29) / fVar28 +
                               *(float *)(uVar23 + 0x68);
                      unaff_d10 = CONCAT44(fVar31,(int)unaff_d10);
                      *(float *)(iVar13 + 0x20c) = fVar31;
                      fVar28 = ((float)(longlong)(int)sVar1 * fVar29) / fVar28 +
                               *(float *)(uVar23 + 0x6c);
                      unaff_d11 = CONCAT44(uVar32,fVar28);
                      if (iVar22 < 0) {
                        iVar22 = -iVar22;
                      }
                      *(float *)(iVar13 + 0x210) = fVar28;
                      if (iVar22 < 0xc9) {
                        iVar22 = (int)fVar31;
                        if (iVar22 < 0) {
                          iVar22 = -iVar22;
                        }
                        if (200 < iVar22) goto code_r0x0c34a7ee;
                        iVar22 = (int)fVar28;
                        if (iVar22 < 0) {
                          iVar22 = -iVar22;
                        }
                        if (200 < iVar22) goto code_r0x0c34a7ee;
                        sRam201070e2 = sRam201070e2 + 1;
                        if (sRam201070e2 == 3000) {
                          uVar33 = FUN_0c67ddfc(fVar27);
                          *unaff_r7 = uVar33;
                          FUN_0c67ddfc(fVar28);
                          FUN_0c67ddfc(fVar31);
                          FUN_0c130d20(6,0x2cb6d710,*(undefined4 *)unaff_r7,
                                       *(undefined4 *)((int)unaff_r7 + 4));
                          sRam201070e2 = 0;
                        }
                        *(int *)((int)unaff_r7 + 0x1c) = *(int *)((int)unaff_r7 + 0x1c) + 1;
                      }
                      else {
code_r0x0c34a7ee:
                        sRam201070e4 = sRam201070e4 + 1;
                        uVar33 = FUN_0c67ddfc(fVar27);
FUN_0c34a814:
                        FUN_0c67ddfc(fVar28);
                        FUN_0c67ddfc((int)((ulonglong)unaff_d10 >> 0x20));
                        FUN_0c130d20(3,0x2cb6d6bc,(int)uVar33,(int)((ulonglong)uVar33 >> 0x20));
                        fVar27 = 200.0;
                        unaff_r11 = unaff_r11 + *(int *)((int)unaff_r7 + 0x1c);
FUN_0c34a83c:
                        fVar28 = *(float *)(uVar23 + unaff_r11 * 8 + 0x208);
                        if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
FUN_0c34a85a:
                        }
                        YUV_TILED_INPUT(0x393a6cff,0x2cb6c994,1,0);
                      }
                      uVar12 = (uint)**(byte **)(unaff_r7 + 3);
                      unaff_r4 = (undefined1 *)((uint)(puVar17 + 7) & 0xffff);
                    }
FUN_0c34a618:
                    puVar17 = unaff_r4;
                  } while (-1 < (int)(uVar12 << 0x1a));
                  iVar22 = *(int *)(uVar23 + 0x1cc);
                  uVar3 = *(undefined2 *)(unaff_r4 + iVar22 + 2);
                  uVar4 = *(undefined2 *)(unaff_r4 + iVar22 + 4);
                  if (*(char *)(uVar23 + 0x1e0) == '\x10') {
                    uVar9 = CONCAT11(unaff_r4[iVar22],unaff_r4[iVar22 + 1]);
                    uVar3 = CONCAT11(unaff_r4[iVar22 + 2],unaff_r4[iVar22 + 3]);
                    uVar4 = CONCAT11(unaff_r4[iVar22 + 4],unaff_r4[iVar22 + 5]);
                  }
                  else {
                    uVar9 = CONCAT11(unaff_r4[iVar22 + 1],unaff_r4[iVar22]);
                  }
                  *(undefined2 *)(unaff_r7 + 5) = uVar9;
                  *(undefined2 *)((int)unaff_r7 + 0x2a) = uVar3;
                  *(undefined2 *)((int)unaff_r7 + 0x2c) = uVar4;
                  FUN_0c349d7c(unaff_r7 + 5);
                  sVar1 = *(short *)((int)unaff_r7 + 0x2c);
                  sVar2 = *(short *)((int)unaff_r7 + 0x2a);
                  fVar28 = (float)unaff_d9 / *(float *)(uVar23 + 0xcc);
                  fVar31 = (float)unaff_d8;
                  fVar29 = ((float)(longlong)(int)*(short *)(unaff_r7 + 5) / fVar28) / fVar31 +
                           *(float *)(uVar23 + 0xd4);
                  iVar22 = uVar23 + uVar19 * 0x18;
                  *(float *)(iVar22 + 0xd48) = fVar29;
                  fVar27 = ((float)(longlong)(int)sVar2 / fVar28) / fVar31 +
                           *(float *)(uVar23 + 0xd8);
                  *(float *)(iVar22 + 0xd4c) = fVar27;
                  fVar30 = (float)((ulonglong)unaff_d9 >> 0x20);
                  fVar28 = ((float)(longlong)(int)sVar1 / fVar28) / fVar31 +
                           *(float *)(uVar23 + 0xdc);
                  *(float *)(iVar22 + 0xd50) = fVar28;
                  iVar22 = uVar19 << 1;
                  if (((((fVar29 != fVar30 && fVar29 < fVar30 == (NAN(fVar29) || NAN(fVar30))) ||
                        (fVar31 = (float)unaff_d10, (int)((uint)(fVar29 < fVar31) << 0x1f) < 0)) ||
                       (fVar27 != fVar30 && fVar27 < fVar30 == (NAN(fVar27) || NAN(fVar30)))) ||
                      (((int)((uint)(fVar27 < fVar31) << 0x1f) < 0 ||
                       (fVar28 != fVar30 && fVar28 < fVar30 == (NAN(fVar28) || NAN(fVar30)))))) ||
                     ((int)((uint)(fVar28 < fVar31) << 0x1f) < 0)) {
FUN_0c34a75a:
                    YUV_TILED_INPUT(0x393a6cff,0x2cb6c994);
                  }
                  puVar20 = (undefined4 *)0x201070e0;
                  sRam201070e0 = sRam201070e0 + 1;
                } while (sRam201070e0 != 3000);
                iVar22 = uVar23 + (iVar22 + uVar19) * 8;
                uVar33 = FUN_0c67ddfc(*(undefined4 *)(iVar22 + 0xd48));
                uVar18 = *(undefined4 *)(iVar22 + 0xd50);
                *unaff_r7 = uVar33;
              } while( true );
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 0xb:
            case 0xc:
            case 0xd:
            case 0xf:
            case 0x10:
            case 0x11:
            case 0x12:
            case 0x13:
            case 0x15:
            case 0x16:
            case 0x17:
            case 0x18:
            case 0x19:
            case 0x1b:
            case 0x1c:
            case 0x1d:
            case 0x1f:
            case 0x20:
            case 0x21:
            case 0x22:
            case 0x23:
            case 0x24:
            case 0x25:
            case 0x26:
            case 0x27:
            case 0x29:
            case 0x2a:
            case 0x2b:
            case 0x2c:
            case 0x2e:
            case 0x2f:
            case 0x30:
              goto FUN_0c34a618;
            case 0x1a:
              goto FUN_0c34a85a;
            case 0x1e:
              goto FUN_0c34a83c;
            case 0x28:
              goto FUN_0c34a814;
            case 0x2d:
              goto FUN_0c34a75a;
            case 0x31:
              FUN_0c130d20(3,0x2cb6d688,*(undefined4 *)(unaff_r7 + 2));
              puVar11 = *(undefined4 **)(*(int *)(uVar23 + 0x150) + 0xc);
              (**(code **)*puVar11)(puVar11,0);
            case 0x14:
              upper_limb_training(uVar23);
              if (*(char *)(uVar23 + 0x1e1) == '\x01') {
                uVar18 = *(undefined4 *)((int)unaff_r7 + 0xc);
                FUN_0c349a7c(uVar23,0x1f,uVar18);
                *(byte *)(unaff_r7 + 6) = *(byte *)(unaff_r7 + 6) & 0xef;
                bobby_jump(uVar23,0x1f,uVar18);
              }
              else {
                FUN_0c349a7c(uVar23,0x1f,*(undefined4 *)((int)unaff_r7 + 0xc),1);
              }
              *(uint *)(uVar23 + 0x158) = *(uint *)(uVar23 + 0x160);
              *(undefined4 *)(uVar23 + 0x15c) = *(undefined4 *)(uVar23 + 0x164);
              *(char *)(uVar23 + 0x1e1) = *(char *)(uVar23 + 0x1e1) + -1;
              return *(uint *)(uVar23 + 0x160);
            }
            break;
          }
          uVar19 = uVar19 + 1;
          if (uVar19 == 0x4a) break;
          uVar12 = (uint)*(byte *)*puVar20;
          puVar11 = puVar20;
        }
      } while( true );
    }
    unaff_r11 = 7;
    uVar18 = *(undefined4 *)(unaff_r7 + 5);
  }
  else {
LAB_0c28a994:
    uVar18 = *(undefined4 *)(unaff_r7 + 5);
  }
  FUN_0c2812cc(uVar18,*(undefined4 *)(unaff_r4 + 0x1c));
  *(undefined4 *)(unaff_r4 + 0x1c) = 0;
  *(undefined4 *)(unaff_r4 + 0x20) = 0;
  FUN_0c2812cc(uVar18,*(undefined4 *)(unaff_r4 + 0x24));
  *(undefined4 *)(unaff_r4 + 0x24) = 0;
  *(undefined4 *)(unaff_r4 + 0x28) = 0;
  *unaff_r4 = 0;
  return unaff_r11;
}


