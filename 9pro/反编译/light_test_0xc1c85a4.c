// light_test @ 0xc1c85a4  (thumb)

void light_test(int param_1,undefined4 *param_2)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ushort uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte bVar15;
  int iVar16;
  short *psVar17;
  byte *pbVar18;
  undefined4 uVar19;
  uint uVar20;
  uint uVar21;
  undefined4 uVar22;
  uint *puVar23;
  byte bVar24;
  int iVar25;
  uint *puVar26;
  int iVar27;
  uint uVar28;
  code *pcVar29;
  short *psVar30;
  uint uVar31;
  uint *puVar32;
  uint uVar33;
  uint *puVar34;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_48;
  byte *pbStack_44;
  undefined4 uStack_3c;
  short sStack_38;
  undefined2 uStack_36;
  short sStack_34;
  short sStack_30;
  short sStack_2e;
  short sStack_2c;
  short sStack_2a;
  
  iVar16 = param_2[3];
  if ((iVar16 == 0) || (*(char *)(param_2 + 4) != '\0')) {
    if (*(char *)(param_2 + 4) == '\x01') {
      iVar16 = 0;
    }
    psVar17 = (short *)*param_2;
    psVar30 = *(short **)(param_1 + 8);
    sVar3 = psVar30[2];
    sVar4 = *psVar30;
    iVar7 = func_0x0c1d7a44(&sStack_30,psVar17,*(undefined4 *)(param_1 + 0xc));
    piVar5 = piRam200bf4a4;
    if (iVar7 != 0) {
      puVar34 = *(uint **)(param_1 + 4);
      iVar25 = *piRam200bf4a4;
      iVar27 = *(int *)(iVar25 + 0x1c);
      iVar7 = (int)(short)((sVar3 + 1) - sVar4);
      if (iVar27 == 0) {
        iVar8 = iVar7 * ((int)sStack_2e - (int)psVar30[1]);
        if ((*(byte *)(iVar25 + 0x10) & 0x40) == 0) {
          puVar34 = puVar34 + ((int)sStack_30 - (int)sVar4) + iVar8;
        }
        else {
          puVar34 = puVar34 + iVar8 + ((int)sStack_30 - (int)sVar4);
        }
      }
      iVar8 = param_2[1];
      if (iVar8 == 0) {
        puVar32 = (uint *)0x0;
        iStack_54 = 0;
      }
      else {
        iStack_54 = (int)(short)((psVar17[2] + 1) - *psVar17);
        puVar32 = (uint *)(iVar8 + (iStack_54 * ((int)sStack_2e - (int)psVar17[1]) +
                                   ((int)sStack_30 - (int)*psVar17)) * 4);
      }
      iVar6 = iStack_54;
      if (iVar16 == 0) {
        iStack_58 = 0;
        pbStack_44 = (byte *)0x0;
      }
      else {
        psVar17 = (short *)param_2[5];
        iStack_58 = (int)(short)((psVar17[2] + 1) - *psVar17);
        pbStack_44 = (byte *)(iVar16 + iStack_58 * ((int)sStack_2e - (int)psVar17[1]) +
                                       ((int)sStack_30 - (int)*psVar17));
      }
      func_0x0c1d7a1e(&sStack_30,(int)-sVar4,(int)-psVar30[1]);
      bVar15 = *(byte *)(param_2 + 6);
      pbVar18 = (byte *)(uint)bVar15;
      if (iVar27 == 0) {
        uVar20 = (uint)(short)((sStack_2c + 1) - sStack_30);
        iVar16 = (int)(short)((sStack_2a + 1) - sStack_2e);
        bVar24 = *(byte *)(iVar25 + 0x10) & 0x40;
        uVar9 = (ushort)bVar15;
        if ((*(byte *)(iVar25 + 0x10) & 0x40) == 0) {
          if (*(char *)((int)param_2 + 0x19) == '\0') {
            if (iVar8 == 0) {
              bVar24 = *(byte *)(param_2 + 2);
              uVar12 = (uint)bVar24;
              uVar28 = param_2[2];
              bVar1 = *(byte *)((int)param_2 + 9);
              uVar33 = (uint)bVar1;
              bVar2 = *(byte *)((int)param_2 + 10);
              uVar31 = (uint)bVar2;
              if (pbStack_44 == (byte *)0x0) {
                if (pbVar18 < (byte *)0xfd) {
                  uVar28 = FUN_0c1c13a8();
                  uVar12 = func_0x0c4747bc(uVar12,uVar33,uVar31,uVar28 & 0xff,
                                           (uVar28 << 0x10) >> 0x18,(uVar28 << 8) >> 0x18,pbVar18);
                  sStack_38 = (ushort)bVar2 * (ushort)bVar15;
                  uStack_36 = (ushort)bVar1 * (ushort)bVar15;
                  sStack_34 = (ushort)bVar15 * (ushort)bVar24;
                  for (iVar25 = 0; iVar25 < iVar16; iVar25 = iVar25 + 1) {
                    puVar32 = puVar34 + -1;
                    for (iVar27 = 0; iVar27 < (int)uVar20; iVar27 = iVar27 + 1) {
                      uVar31 = puVar32[1];
                      if (uVar31 != uVar28) {
                        uVar12 = func_0x0c474616(&sStack_38,(char)puVar32[1],
                                                 *(undefined1 *)((int)puVar32 + 5),
                                                 *(undefined1 *)((int)puVar32 + 6),
                                                 ~(uint)pbVar18 & 0xff);
                      }
                      puVar32 = puVar32 + 1;
                      *puVar32 = uVar12;
                      uVar28 = uVar31;
                    }
                    puVar34 = puVar34 + iVar7;
                  }
                }
                else {
                  for (iVar25 = 0; iVar25 < iVar16; iVar25 = iVar25 + 1) {
                    uVar28 = uVar28 & 0xff000000;
                    puVar32 = puVar34;
                    uVar21 = uVar28;
                    for (uVar10 = uVar20; 0x10 < uVar10; uVar10 = uVar10 - 0x10) {
                      uVar21 = uVar21 & 0xff000000 | uVar12 | uVar33 << 8 | uVar31 << 0x10;
                      *puVar32 = uVar21;
                      puVar32[1] = uVar21;
                      puVar32[2] = uVar21;
                      puVar32[3] = uVar21;
                      puVar32[4] = uVar21;
                      puVar32[5] = uVar21;
                      puVar32[6] = uVar21;
                      puVar32[7] = uVar21;
                      puVar32[8] = uVar21;
                      puVar32[9] = uVar21;
                      puVar32[10] = uVar21;
                      puVar32[0xb] = uVar21;
                      puVar32[0xc] = uVar21;
                      puVar32[0xd] = uVar21;
                      puVar32[0xe] = uVar21;
                      puVar32[0xf] = uVar21;
                      puVar32 = puVar32 + 0x10;
                    }
                    puVar23 = puVar32 + uVar10;
                    for (; puVar32 != puVar23; puVar32 = puVar32 + 1) {
                      uVar21 = uVar21 & 0xff000000 | uVar12 | uVar33 << 8 | uVar31 << 0x10;
                      *puVar32 = uVar21;
                    }
                    puVar34 = puVar34 + iVar7;
                  }
                }
              }
              else if (pbVar18 < (byte *)0xfd) {
                uVar28 = *puVar34;
                iStack_58 = iStack_58 - uVar20;
                if (-1 < (int)uVar20) {
                  iStack_58 = iStack_58 + uVar20;
                }
                pbVar11 = (byte *)0x0;
                bVar15 = 0;
                uVar10 = uVar28;
                for (iStack_5c = 0; iStack_5c < iVar16; iStack_5c = iStack_5c + 1) {
                  puVar32 = puVar34;
                  for (iVar25 = 0; iVar25 < (int)uVar20; iVar25 = iVar25 + 1) {
                    bVar24 = pbStack_44[iVar25];
                    uVar21 = uVar10;
                    if (bVar24 != 0) {
                      uVar21 = *puVar32;
                      if (bVar24 == bVar15) {
                        if (uVar10 != uVar21) goto LAB_0c1c8efc;
                      }
                      else {
                        pbVar11 = pbVar18;
                        if (bVar24 != 0xff) {
                          pbVar11 = (byte *)((uint)((int)(short)(ushort)bVar24 * (int)(short)uVar9)
                                            >> 8);
                        }
LAB_0c1c8efc:
                        uVar28 = func_0x0c4747bc(uVar12,uVar33,uVar31,(char)*puVar32,
                                                 *(undefined1 *)((int)puVar32 + 1),
                                                 *(undefined1 *)((int)puVar32 + 2),pbVar11);
                        bVar15 = bVar24;
                      }
                      *puVar32 = uVar28;
                    }
                    puVar32 = puVar32 + 1;
                    uVar10 = uVar21;
                  }
                  puVar34 = puVar34 + iVar7;
                  pbStack_44 = pbStack_44 + iStack_58;
                }
              }
              else {
                for (iStack_48 = 0; iStack_48 < iVar16; iStack_48 = iStack_48 + 1) {
                  iVar25 = 0;
                  while ((iVar25 < (int)uVar20 && (((uint)pbStack_44 & 3) != 0))) {
                    if (*pbStack_44 == 0xff) {
                      uVar28 = uVar28 & 0xff000000 | uVar12 | uVar33 << 8 | uVar31 << 0x10;
                      *puVar34 = uVar28;
                    }
                    else {
                      uVar10 = func_0x0c4747bc(uVar12,uVar33,uVar31,(char)*puVar34,
                                               *(undefined1 *)((int)puVar34 + 1),
                                               *(undefined1 *)((int)puVar34 + 2),*pbStack_44);
                      *puVar34 = uVar10;
                    }
                    puVar34 = puVar34 + 1;
                    iVar25 = iVar25 + 1;
                    pbStack_44 = pbStack_44 + 1;
                  }
                  for (; iVar25 <= (int)(uVar20 - 4); iVar25 = iVar25 + 4) {
                    if (*(int *)pbStack_44 == -1) {
                      uVar28 = uVar28 & 0xff000000 | uVar12 | uVar33 << 8 | uVar31 << 0x10;
                      *puVar34 = uVar28;
                      puVar34[1] = uVar28;
                      puVar34[2] = uVar28;
LAB_0c1c8d70:
                      puVar34[3] = uVar28;
                    }
                    else if (*(int *)pbStack_44 != 0) {
                      if (*pbStack_44 == 0xff) {
                        uVar28 = uVar28 & 0xff000000 | uVar12 | uVar33 << 8 | uVar31 << 0x10;
                        *puVar34 = uVar28;
                      }
                      else {
                        uVar10 = func_0x0c4747bc(uVar12,uVar33,uVar31,(char)*puVar34,
                                                 *(undefined1 *)((int)puVar34 + 1),
                                                 *(undefined1 *)((int)puVar34 + 2),*pbStack_44);
                        *puVar34 = uVar10;
                      }
                      if (pbStack_44[1] == 0xff) {
                        uVar28 = uVar28 & 0xff000000 | uVar12 | uVar33 << 8 | uVar31 << 0x10;
                        puVar34[1] = uVar28;
                      }
                      else {
                        uVar10 = func_0x0c4747bc(uVar12,uVar33,uVar31,(char)puVar34[1],
                                                 *(undefined1 *)((int)puVar34 + 5),
                                                 *(undefined1 *)((int)puVar34 + 6),pbStack_44[1]);
                        puVar34[1] = uVar10;
                      }
                      if (pbStack_44[2] == 0xff) {
                        uVar28 = uVar28 & 0xff000000 | uVar12 | uVar33 << 8 | uVar31 << 0x10;
                        puVar34[2] = uVar28;
                      }
                      else {
                        uVar10 = func_0x0c4747bc(uVar12,uVar33,uVar31,(char)puVar34[2],
                                                 *(undefined1 *)((int)puVar34 + 9),
                                                 *(undefined1 *)((int)puVar34 + 10),pbStack_44[2]);
                        puVar34[2] = uVar10;
                      }
                      if (pbStack_44[3] == 0xff) {
                        uVar28 = uVar28 & 0xff000000 | uVar12 | uVar33 << 8 | uVar31 << 0x10;
                        goto LAB_0c1c8d70;
                      }
                      uVar10 = func_0x0c4747bc(uVar12,uVar33,uVar31,(char)puVar34[3],
                                               *(undefined1 *)((int)puVar34 + 0xd),
                                               *(undefined1 *)((int)puVar34 + 0xe),pbStack_44[3]);
                      puVar34[3] = uVar10;
                    }
                    pbStack_44 = pbStack_44 + 4;
                    puVar34 = puVar34 + 4;
                  }
                  pbVar18 = pbStack_44;
                  while ((int)(pbVar18 + (iVar25 - (int)pbStack_44)) < (int)uVar20) {
                    if (*pbVar18 == 0xff) {
                      uVar28 = uVar28 & 0xff000000 | uVar12 | uVar33 << 8 | uVar31 << 0x10;
                      *puVar34 = uVar28;
                    }
                    else {
                      uVar10 = func_0x0c4747bc(uVar12,uVar33,uVar31,(char)*puVar34,
                                               *(undefined1 *)((int)puVar34 + 1),
                                               *(undefined1 *)((int)puVar34 + 2),*pbVar18);
                      *puVar34 = uVar10;
                    }
                    puVar34 = puVar34 + 1;
                    pbVar18 = pbVar18 + 1;
                  }
                  puVar34 = puVar34 + (iVar7 - uVar20);
                  pbStack_44 = pbVar18 + (iStack_58 - uVar20);
                }
              }
            }
            else if (pbStack_44 == (byte *)0x0) {
              if (pbVar18 < (byte *)0xfd) {
                for (iVar25 = 0; iVar25 < iVar16; iVar25 = iVar25 + 1) {
                  puVar23 = puVar34;
                  puVar26 = puVar32;
                  for (iVar27 = 0; iVar27 < (int)uVar20; iVar27 = iVar27 + 1) {
                    uVar28 = func_0x0c4747bc((char)*puVar26,*(undefined1 *)((int)puVar26 + 1),
                                             *(undefined1 *)((int)puVar26 + 2),(char)*puVar23,
                                             *(undefined1 *)((int)puVar23 + 1),
                                             *(undefined1 *)((int)puVar23 + 2),pbVar18);
                    *puVar23 = uVar28;
                    puVar23 = puVar23 + 1;
                    puVar26 = puVar26 + 1;
                  }
                  puVar34 = puVar34 + iVar7;
                  puVar32 = puVar32 + iStack_54;
                }
              }
              else {
                for (iVar25 = 0; iVar25 < iVar16; iVar25 = iVar25 + 1) {
                  watch_breath(puVar34,puVar32,uVar20 << 2);
                  puVar34 = puVar34 + iVar7;
                  puVar32 = puVar32 + iStack_54;
                }
              }
            }
            else {
              iVar25 = 0;
              if (pbVar18 < (byte *)0xfe) {
                for (; iVar25 < iVar16; iVar25 = iVar25 + 1) {
                  puVar23 = puVar34;
                  puVar26 = puVar32;
                  for (iVar27 = 0; iVar27 < (int)uVar20; iVar27 = iVar27 + 1) {
                    bVar24 = pbStack_44[iVar27];
                    if (bVar24 != 0) {
                      pbVar11 = pbVar18;
                      if (bVar24 < 0xfd) {
                        pbVar11 = (byte *)((uint)((int)(short)(ushort)bVar15 *
                                                 (int)(short)(ushort)bVar24) >> 8);
                      }
                      uVar28 = func_0x0c4747bc((char)*puVar26,*(undefined1 *)((int)puVar26 + 1),
                                               *(undefined1 *)((int)puVar26 + 2),(char)*puVar23,
                                               *(undefined1 *)((int)puVar23 + 1),
                                               *(undefined1 *)((int)puVar23 + 2),pbVar11);
                      *puVar23 = uVar28;
                    }
                    puVar26 = puVar26 + 1;
                    puVar23 = puVar23 + 1;
                  }
                  puVar34 = puVar34 + iVar7;
                  puVar32 = puVar32 + iStack_54;
                  pbStack_44 = pbStack_44 + iStack_58;
                }
              }
              else {
                for (iStack_48 = 0; iStack_48 < iVar16; iStack_48 = iStack_48 + 1) {
                  iVar25 = 0;
                  puVar23 = puVar34;
                  puVar26 = puVar32;
                  pbVar18 = pbStack_44;
                  while ((iVar25 < (int)uVar20 && (((uint)pbVar18 & 3) != 0))) {
                    bVar15 = *pbVar18;
                    if (bVar15 != 0) {
                      if (bVar15 == 0xff) {
                        *puVar23 = *puVar26;
                      }
                      else {
                        uVar28 = func_0x0c4747bc((char)*puVar26,*(undefined1 *)((int)puVar26 + 1),
                                                 *(undefined1 *)((int)puVar26 + 2),(char)*puVar23,
                                                 *(undefined1 *)((int)puVar23 + 1),
                                                 *(undefined1 *)((int)puVar23 + 2),bVar15);
                        *puVar23 = uVar28;
                      }
                    }
                    iVar25 = iVar25 + 1;
                    puVar26 = puVar26 + 1;
                    puVar23 = puVar23 + 1;
                    pbVar18 = pbVar18 + 1;
                  }
                  puVar26 = puVar32 + iVar25;
                  puVar23 = puVar34 + iVar25;
                  for (; iVar25 < (int)(uVar20 - 4); iVar25 = iVar25 + 4) {
                    if (*(int *)pbVar18 != 0) {
                      if (*(int *)pbVar18 == -1) {
                        *puVar23 = *puVar26;
                        puVar23[1] = puVar26[1];
                        puVar23[2] = puVar26[2];
LAB_0c1c909a:
                        puVar23[3] = puVar26[3];
                      }
                      else {
                        bVar15 = *pbVar18;
                        if (bVar15 != 0) {
                          if (bVar15 == 0xff) {
                            *puVar23 = *puVar26;
                          }
                          else {
                            uVar28 = func_0x0c4747bc((char)*puVar26,
                                                     *(undefined1 *)((int)puVar26 + 1),
                                                     *(undefined1 *)((int)puVar26 + 2),
                                                     (char)*puVar23,
                                                     *(undefined1 *)((int)puVar23 + 1),
                                                     *(undefined1 *)((int)puVar23 + 2),bVar15);
                            *puVar23 = uVar28;
                          }
                        }
                        bVar15 = pbVar18[1];
                        if (bVar15 != 0) {
                          if (bVar15 == 0xff) {
                            puVar23[1] = puVar26[1];
                          }
                          else {
                            uVar28 = func_0x0c4747bc((char)puVar26[1],
                                                     *(undefined1 *)((int)puVar26 + 5),
                                                     *(undefined1 *)((int)puVar26 + 6),
                                                     (char)puVar23[1],
                                                     *(undefined1 *)((int)puVar23 + 5),
                                                     *(undefined1 *)((int)puVar23 + 6),bVar15);
                            puVar23[1] = uVar28;
                          }
                        }
                        bVar15 = pbVar18[2];
                        if (bVar15 != 0) {
                          if (bVar15 == 0xff) {
                            puVar23[2] = puVar26[2];
                          }
                          else {
                            uVar28 = func_0x0c4747bc((char)puVar26[2],
                                                     *(undefined1 *)((int)puVar26 + 9),
                                                     *(undefined1 *)((int)puVar26 + 10),
                                                     (char)puVar23[2],
                                                     *(undefined1 *)((int)puVar23 + 9),
                                                     *(undefined1 *)((int)puVar23 + 10),bVar15);
                            puVar23[2] = uVar28;
                          }
                        }
                        bVar15 = pbVar18[3];
                        if (bVar15 != 0) {
                          if (bVar15 == 0xff) goto LAB_0c1c909a;
                          uVar28 = func_0x0c4747bc((char)puVar26[3],
                                                   *(undefined1 *)((int)puVar26 + 0xd),
                                                   *(undefined1 *)((int)puVar26 + 0xe),
                                                   (char)puVar23[3],
                                                   *(undefined1 *)((int)puVar23 + 0xd),
                                                   *(undefined1 *)((int)puVar23 + 0xe),bVar15);
                          puVar23[3] = uVar28;
                        }
                      }
                    }
                    pbVar18 = pbVar18 + 4;
                    puVar26 = puVar26 + 4;
                    puVar23 = puVar23 + 4;
                  }
                  puVar26 = puVar32 + iVar25;
                  puVar23 = puVar34 + iVar25;
                  pbVar11 = pbVar18;
                  while ((int)(pbVar11 + (iVar25 - (int)pbVar18)) < (int)uVar20) {
                    bVar15 = *pbVar11;
                    if (bVar15 != 0) {
                      if (bVar15 == 0xff) {
                        *puVar23 = *puVar26;
                      }
                      else {
                        uVar28 = func_0x0c4747bc((char)*puVar26,*(undefined1 *)((int)puVar26 + 1),
                                                 *(undefined1 *)((int)puVar26 + 2),(char)*puVar23,
                                                 *(undefined1 *)((int)puVar23 + 1),
                                                 *(undefined1 *)((int)puVar23 + 2),bVar15);
                        *puVar23 = uVar28;
                      }
                    }
                    puVar26 = puVar26 + 1;
                    puVar23 = puVar23 + 1;
                    pbVar11 = pbVar11 + 1;
                  }
                  puVar34 = puVar34 + iVar7;
                  puVar32 = puVar32 + iStack_54;
                  pbStack_44 = pbStack_44 + iStack_58;
                }
              }
            }
          }
          else {
            uVar28 = (uint)(byte)(*(char *)((int)param_2 + 0x19) - 1);
            if (iVar8 == 0) {
              uVar19 = param_2[2];
              if (uVar28 < 3) {
                uVar12 = *puVar34;
                pcVar29 = *(code **)(uVar28 * 4 + 0x2c681f18);
                if (pbStack_44 == (byte *)0x0) {
                  uVar28 = (*pcVar29)(uVar19,uVar12,pbVar18);
                  for (iVar25 = 0; iVar25 < iVar16; iVar25 = iVar25 + 1) {
                    puVar32 = puVar34;
                    for (iVar27 = 0; iVar27 < (int)uVar20; iVar27 = iVar27 + 1) {
                      uVar31 = *puVar32;
                      if (uVar31 != uVar12) {
                        uVar28 = (*pcVar29)(uVar19,uVar31,pbVar18);
                      }
                      *puVar32 = uVar28;
                      uVar12 = uVar31;
                      puVar32 = puVar32 + 1;
                    }
                    puVar34 = puVar34 + iVar7;
                  }
                  return;
                }
                pbVar11 = pbVar18;
                if (*pbStack_44 < 0xfd) {
                  pbVar11 = (byte *)((uint)((int)(short)(ushort)*pbStack_44 *
                                           (int)(short)(ushort)bVar15) >> 8);
                }
                uVar28 = (*pcVar29)(uVar19,uVar12,pbVar11);
                for (iVar25 = 0; iVar25 < iVar16; iVar25 = iVar25 + 1) {
                  pbVar11 = pbStack_44 + -1;
                  puVar32 = puVar34;
                  while ((int)(pbVar11 + (1 - (int)pbStack_44)) < (int)uVar20) {
                    pbVar11 = pbVar11 + 1;
                    bVar15 = *pbVar11;
                    if (bVar15 != 0) {
                      if ((bVar15 != bVar24) || (*puVar32 != uVar12)) {
                        pbVar13 = pbVar18;
                        if (bVar15 < 0xfd) {
                          pbVar13 = (byte *)((int)(short)(ushort)bVar15 * (int)(short)uVar9);
                        }
                        if (bVar15 < 0xfd) {
                          pbVar13 = (byte *)((uint)pbVar13 >> 8);
                        }
                        uVar28 = (*pcVar29)(uVar19,*puVar32,pbVar13);
                        bVar24 = *pbVar11;
                        uVar12 = *puVar32;
                      }
                      *puVar32 = uVar28;
                    }
                    puVar32 = puVar32 + 1;
                  }
                  puVar34 = puVar34 + iVar7;
                  pbStack_44 = pbStack_44 + iStack_58;
                }
                return;
              }
              uVar19 = 0x220;
              uVar22 = 0x2c682123;
            }
            else {
              if (uVar28 < 3) {
                uVar12 = *puVar34;
                pcVar29 = *(code **)(uVar28 * 4 + 0x2c681f18);
                uVar28 = *puVar32;
                if (pbStack_44 == (byte *)0x0) {
                  uVar31 = (*pcVar29)(uVar28,uVar12,pbVar18);
                  for (iVar25 = 0; iVar25 < iVar16; iVar25 = iVar25 + 1) {
                    puVar23 = puVar34 + -1;
                    for (iVar27 = 0; iVar27 < (int)uVar20; iVar27 = iVar27 + 1) {
                      uVar10 = puVar32[iVar27];
                      uVar33 = puVar23[1];
                      if ((uVar10 != uVar28) || (uVar12 != uVar33)) {
                        uVar31 = (*pcVar29)(uVar10,uVar33,pbVar18);
                        uVar28 = uVar10;
                      }
                      puVar23 = puVar23 + 1;
                      *puVar23 = uVar31;
                      uVar12 = uVar33;
                    }
                    puVar34 = puVar34 + iVar7;
                    puVar32 = puVar32 + iStack_54;
                  }
                  return;
                }
                pbVar11 = pbVar18;
                if (*pbStack_44 < 0xfd) {
                  pbVar11 = (byte *)((uint)((int)(short)(ushort)bVar15 *
                                           (int)(short)(ushort)*pbStack_44) >> 8);
                }
                uVar31 = (*pcVar29)(uVar28,uVar12,pbVar11);
                for (iStack_54 = 0; iStack_54 < iVar16; iStack_54 = iStack_54 + 1) {
                  for (iVar25 = 0; iVar25 < (int)uVar20; iVar25 = iVar25 + 1) {
                    bVar15 = pbStack_44[iVar25];
                    pbVar13 = pbVar11;
                    uVar33 = uVar12;
                    if (bVar15 != 0) {
                      pbVar14 = pbStack_44;
                      if (bVar15 < 0xfd) {
                        pbVar14 = pbVar18;
                      }
                      uVar10 = puVar32[iVar25];
                      pbVar13 = pbVar18;
                      if (bVar15 < 0xfd) {
                        pbVar13 = (byte *)((uint)((int)(short)pbVar14 * (int)(short)(ushort)bVar15)
                                          >> 8);
                      }
                      uVar33 = puVar34[iVar25];
                      if (((uVar10 != uVar28) || (uVar12 != uVar33)) || (pbVar11 != pbVar13)) {
                        uVar31 = (*pcVar29)(uVar10,uVar33,pbVar13);
                        uVar28 = uVar10;
                      }
                      puVar34[iVar25] = uVar31;
                    }
                    pbVar11 = pbVar13;
                    uVar12 = uVar33;
                  }
                  puVar34 = puVar34 + iVar7;
                  puVar32 = puVar32 + iVar6;
                  pbStack_44 = pbStack_44 + iStack_58;
                }
                return;
              }
              uVar19 = 0x377;
              uVar22 = 0x2c682080;
            }
            func_0x0c1d97ec(2,0x2c68183c,uVar19,uVar22,0x2c681862);
          }
        }
        else if (iVar8 == 0) {
          uStack_3c = param_2[2];
          watch_breath(&sStack_38,&uStack_3c,4);
          uStack_36 = CONCAT11(bVar15,(undefined1)uStack_36);
          if (pbStack_44 == (byte *)0x0) {
            if (pbVar18 < (byte *)0xfd) {
              for (iVar25 = 0; iVar25 < iVar16; iVar25 = iVar25 + 1) {
                for (iVar27 = 0; iVar27 < (int)uVar20; iVar27 = iVar27 + 1) {
                  FUN_0c1c7524(puVar34 + iVar27,uStack_3c,pbVar18);
                }
                puVar34 = puVar34 + iVar7;
              }
            }
            else {
              for (iVar25 = 0; iVar25 < (int)uVar20; iVar25 = iVar25 + 1) {
                watch_breath(puVar34 + iVar25,&sStack_38,4);
              }
              puVar32 = puVar34 + (uVar20 & ~((int)uVar20 >> 0x1f)) + (iVar7 - uVar20);
              for (iVar25 = 1; iVar25 < iVar16; iVar25 = iVar25 + 1) {
                watch_breath(puVar32,puVar34,uVar20 << 2);
                puVar32 = puVar32 + iVar7;
              }
            }
          }
          else {
            uVar28 = uVar20 & ~((int)uVar20 >> 0x1f);
            iVar25 = 0;
            iVar27 = 0;
            if (pbVar18 < (byte *)0xfd) {
              for (; iVar25 < iVar16; iVar25 = iVar25 + 1) {
                for (iVar27 = 0; iVar27 < (int)uVar20; iVar27 = iVar27 + 1) {
                  bVar24 = pbStack_44[iVar27];
                  if (bVar24 != 0) {
                    pbVar11 = pbVar18;
                    if (bVar24 != 0xff) {
                      pbVar11 = (byte *)((uint)((int)(short)(ushort)bVar24 *
                                               (int)(short)(ushort)bVar15) >> 8);
                    }
                    FUN_0c1c7524(puVar34 + iVar27,uStack_3c,pbVar11);
                  }
                }
                puVar34 = puVar34 + iVar7;
                pbStack_44 = pbStack_44 + (iStack_58 - uVar20) + uVar28;
              }
            }
            else {
              for (; iVar27 < iVar16; iVar27 = iVar27 + 1) {
                for (iVar25 = 0; iVar25 < (int)uVar20; iVar25 = iVar25 + 1) {
                  FUN_0c1c7524(puVar34 + iVar25,uStack_3c,pbStack_44[iVar25]);
                }
                pbStack_44 = pbStack_44 + uVar28;
                puVar34 = puVar34 + iVar7;
              }
            }
          }
        }
        else {
          uVar28 = *(byte *)((int)param_2 + 0x19) - 1 & 0xff;
          iVar25 = 0;
          if (uVar28 < 3) {
            iVar25 = *(int *)(uVar28 * 4 + 0x2c681f18);
          }
          if (pbStack_44 == (byte *)0x0) {
            if (pbVar18 < (byte *)0xfd) {
              for (iVar27 = 0; iVar27 < iVar16; iVar27 = iVar27 + 1) {
                if (iVar25 == 0) {
                  for (iVar8 = 0; iVar8 < (int)uVar20; iVar8 = iVar8 + 1) {
                    FUN_0c1c7524(puVar34 + iVar8,puVar32[iVar8],pbVar18);
                  }
                }
                else {
                  for (iVar8 = 0; iVar8 < (int)uVar20; iVar8 = iVar8 + 1) {
                    FUN_0c1c7014(puVar34 + iVar8,puVar32[iVar8],pbVar18,iVar25);
                  }
                }
                puVar34 = puVar34 + iVar7;
                puVar32 = puVar32 + iStack_54;
              }
            }
            else if (iVar25 == 0) {
              for (iVar25 = 0; iVar25 < iVar16; iVar25 = iVar25 + 1) {
                watch_breath(puVar34,puVar32,uVar20 << 2);
                puVar34 = puVar34 + iVar7;
                puVar32 = puVar32 + iStack_54;
              }
            }
            else {
              for (iVar27 = 0; iVar27 < iVar16; iVar27 = iVar27 + 1) {
                for (iVar8 = 0; iVar8 < (int)uVar20; iVar8 = iVar8 + 1) {
                  FUN_0c1c7014(puVar34 + iVar8,puVar32[iVar8],0xff,iVar25);
                }
                puVar34 = puVar34 + iVar7;
                puVar32 = puVar32 + iStack_54;
              }
            }
          }
          else {
            iVar27 = 0;
            if (pbVar18 < (byte *)0xfe) {
              for (; iVar27 < iVar16; iVar27 = iVar27 + 1) {
                if (iVar25 == 0) {
                  for (iVar8 = 0; iVar8 < (int)uVar20; iVar8 = iVar8 + 1) {
                    bVar15 = pbStack_44[iVar8];
                    if (bVar15 != 0) {
                      pbVar11 = pbVar18;
                      if (bVar15 < 0xfd) {
                        pbVar11 = (byte *)((int)(short)uVar9 * (int)(short)(ushort)bVar15);
                      }
                      if (bVar15 < 0xfd) {
                        pbVar11 = (byte *)((uint)pbVar11 >> 8);
                      }
                      FUN_0c1c7524(puVar34 + iVar8,puVar32[iVar8],pbVar11);
                    }
                  }
                }
                else {
                  for (iVar8 = 0; iVar8 < (int)uVar20; iVar8 = iVar8 + 1) {
                    bVar15 = pbStack_44[iVar8];
                    if (bVar15 != 0) {
                      pbVar11 = pbVar18;
                      if (bVar15 < 0xfd) {
                        pbVar11 = (byte *)((int)(short)uVar9 * (int)(short)(ushort)bVar15);
                      }
                      if (bVar15 < 0xfd) {
                        pbVar11 = (byte *)((uint)pbVar11 >> 8);
                      }
                      FUN_0c1c7014(puVar34 + iVar8,puVar32[iVar8],pbVar11,iVar25);
                    }
                  }
                }
                puVar34 = puVar34 + iVar7;
                pbStack_44 = pbStack_44 + iStack_58;
                puVar32 = puVar32 + iStack_54;
              }
            }
            else {
              for (; iVar27 < iVar16; iVar27 = iVar27 + 1) {
                if (iVar25 == 0) {
                  for (iVar8 = 0; iVar8 < (int)uVar20; iVar8 = iVar8 + 1) {
                    FUN_0c1c7524(puVar34 + iVar8,puVar32[iVar8],pbStack_44[iVar8]);
                  }
                }
                else {
                  for (iVar8 = 0; iVar8 < (int)uVar20; iVar8 = iVar8 + 1) {
                    FUN_0c1c7014(puVar34 + iVar8,puVar32[iVar8],pbStack_44[iVar8],iVar25);
                  }
                }
                puVar34 = puVar34 + iVar7;
                pbStack_44 = pbStack_44 + iStack_58;
                puVar32 = puVar32 + iStack_54;
              }
            }
          }
        }
      }
      else {
        iVar16 = (int)sStack_2e;
        if (iVar8 == 0) {
          uVar19 = param_2[2];
          if (pbStack_44 == (byte *)0x0) {
            for (; iVar16 <= sStack_2a; iVar16 = iVar16 + 1) {
              for (iVar25 = (int)sStack_30; iVar25 <= sStack_2c; iVar25 = iVar25 + 1) {
                (**(code **)(*piVar5 + 0x1c))
                          (*piVar5,puVar34,iVar7,(int)(short)iVar25,(int)(short)iVar16,uVar19,
                           pbVar18);
              }
            }
          }
          else {
            for (iVar16 = 0; iVar16 < (short)((sStack_2a + 1) - sStack_2e); iVar16 = iVar16 + 1) {
              for (iVar25 = 0; iVar25 < (short)((sStack_2c + 1) - sStack_30); iVar25 = iVar25 + 1) {
                if (pbStack_44[iVar25] != 0) {
                  (**(code **)(*piVar5 + 0x1c))
                            (*piVar5,puVar34,iVar7,(int)(short)(sStack_30 + (short)iVar25),
                             (int)(short)(sStack_2e + (short)iVar16),uVar19,
                             (uint)((int)(short)(ushort)bVar15 *
                                   (int)(short)(ushort)pbStack_44[iVar25]) >> 8);
                }
              }
              pbStack_44 = pbStack_44 + iStack_58;
            }
          }
        }
        else {
          iVar16 = (int)(short)((sStack_2c + 1) - sStack_30);
          iVar25 = (int)(short)((sStack_2a + 1) - sStack_2e);
          if (pbStack_44 == (byte *)0x0) {
            for (; (int)pbStack_44 < iVar25; pbStack_44 = pbStack_44 + 1) {
              for (iVar27 = 0; iVar27 < iVar16; iVar27 = iVar27 + 1) {
                (**(code **)(*piVar5 + 0x1c))
                          (*piVar5,puVar34,iVar7,(int)(short)(sStack_30 + (short)iVar27),
                           (int)(short)(sStack_2e + (short)pbStack_44),puVar32[iVar27],pbVar18);
              }
              puVar32 = puVar32 + iStack_54;
            }
          }
          else {
            for (iVar27 = 0; iVar27 < iVar25; iVar27 = iVar27 + 1) {
              for (iVar8 = 0; iVar8 < iVar16; iVar8 = iVar8 + 1) {
                if (pbStack_44[iVar8] != 0) {
                  (**(code **)(*piVar5 + 0x1c))
                            (*piVar5,puVar34,iVar7,(int)(short)(sStack_30 + (short)iVar8),
                             (int)(short)(sStack_2e + (short)iVar27),puVar32[iVar8],
                             (uint)((int)(short)(ushort)bVar15 *
                                   (int)(short)(ushort)pbStack_44[iVar8]) >> 8);
                }
              }
              pbStack_44 = pbStack_44 + iStack_58;
              puVar32 = puVar32 + iStack_54;
            }
          }
        }
      }
    }
  }
  return;
}


