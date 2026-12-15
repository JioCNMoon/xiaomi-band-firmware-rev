// FUN_0c2dfe98 @ 0xc2dfe98  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_0c2dfe98(int *param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int *piVar9;
  uint *puVar11;
  uint uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  int iVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined1 uVar19;
  undefined1 *puVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  code *pcVar24;
  uint uVar25;
  int iVar26;
  int *piVar27;
  uint uVar28;
  uint uVar29;
  undefined1 *puVar30;
  byte *pbVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  undefined1 *puVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  char cVar39;
  undefined1 *puVar40;
  bool bVar41;
  uint *puStack_13c;
  uint *puStack_138;
  uint uStack_128;
  uint uStack_120;
  uint uStack_118;
  uint uStack_114;
  byte *pbStack_110;
  undefined1 *puStack_10c;
  uint uStack_108;
  undefined1 *puStack_104;
  uint uStack_100;
  undefined1 *puStack_f4;
  int iStack_ec;
  int iStack_e8;
  int aiStack_e4 [15];
  uint auStack_a8 [33];
  int *piVar10;
  
  puVar15 = (undefined1 *)param_1[7];
  if ((puVar15 == (undefined1 *)0x0) || (*param_1 == 0)) {
LAB_0c2e01f2:
    return (undefined1 *)0xfffffffe;
  }
  if (param_2 == 4) {
    puVar20 = (undefined1 *)0xfffffffb;
  }
  else {
    puVar20 = (undefined1 *)0x0;
  }
  puStack_f4 = (undefined1 *)0xfffffffb;
code_r0x0c2dfec6:
  switch(*puVar15) {
  case 0:
    if (param_1[1] == 0) {
      return puStack_f4;
    }
    pbVar2 = (byte *)*param_1;
    param_1[1] = param_1[1] + -1;
    param_1[2] = param_1[2] + 1;
    *param_1 = (int)(pbVar2 + 1);
    uVar21 = (uint)*pbVar2;
    *(uint *)(puVar15 + 4) = uVar21;
    if ((uVar21 & 0xf) == 8) {
      puVar15 = (undefined1 *)param_1[7];
      if ((*(uint *)(puVar15 + 4) >> 4) + 8 <= *(uint *)(puVar15 + 0x10)) {
        *puVar15 = 1;
        puStack_f4 = puVar20;
        goto code_r0x0c2e00c6;
      }
      *puVar15 = 0xd;
      param_1[6] = 0x2cbe7860;
      *(undefined4 *)(param_1[7] + 4) = 5;
      puStack_f4 = puVar20;
    }
    else {
      *(undefined1 *)param_1[7] = 0xd;
      param_1[6] = 0x2cbe782c;
      *(undefined4 *)(param_1[7] + 4) = 5;
      puStack_f4 = puVar20;
    }
    goto code_r0x0c2dfff0;
  case 1:
    goto code_r0x0c2e00c6;
  case 2:
code_r0x0c2dfffe:
    if (param_1[1] != 0) {
      pbVar2 = (byte *)*param_1;
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      *param_1 = (int)(pbVar2 + 1);
      *(uint *)(param_1[7] + 8) = (uint)*pbVar2 << 0x18;
      *(undefined1 *)param_1[7] = 3;
      puStack_f4 = puVar20;
code_r0x0c2e0028:
      if (param_1[1] != 0) {
        param_1[1] = param_1[1] + -1;
        param_1[2] = param_1[2] + 1;
        pbVar2 = (byte *)*param_1;
        *param_1 = (int)(pbVar2 + 1);
        *(uint *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*pbVar2 * 0x10000;
        *(undefined1 *)param_1[7] = 4;
        puStack_f4 = puVar20;
code_r0x0c2e0056:
        if (param_1[1] != 0) {
          param_1[1] = param_1[1] + -1;
          param_1[2] = param_1[2] + 1;
          pbVar2 = (byte *)*param_1;
          *param_1 = (int)(pbVar2 + 1);
          *(uint *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*pbVar2 * 0x100;
          *(undefined1 *)param_1[7] = 5;
          puStack_f4 = puVar20;
code_r0x0c2e0084:
          if (param_1[1] != 0) {
            pbVar2 = (byte *)*param_1;
            param_1[1] = param_1[1] + -1;
            param_1[2] = param_1[2] + 1;
            *param_1 = (int)(pbVar2 + 1);
            puStack_f4 = (undefined1 *)0x2;
            *(uint *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*pbVar2;
            param_1[0xc] = *(int *)((undefined1 *)param_1[7] + 8);
            *(undefined1 *)param_1[7] = 6;
          }
        }
      }
    }
    return puStack_f4;
  case 3:
    goto code_r0x0c2e0028;
  case 4:
    goto code_r0x0c2e0056;
  case 5:
    goto code_r0x0c2e0084;
  case 6:
    *puVar15 = 0xd;
    param_1[6] = 0x2cbe79a4;
    *(undefined4 *)(param_1[7] + 4) = 0;
    return (undefined1 *)0xfffffffe;
  case 7:
    pbVar2 = (byte *)*param_1;
    puVar30 = *(undefined1 **)(puVar15 + 0x14);
    puStack_104 = (undefined1 *)param_1[1];
    puVar15 = *(undefined1 **)(puVar30 + 0x30);
    puStack_10c = *(undefined1 **)(puVar30 + 0x34);
    uStack_100 = *(uint *)(puVar30 + 0x20);
    bVar41 = puVar15 <= puStack_10c;
    if (bVar41) {
      puVar15 = *(undefined1 **)(puVar30 + 0x2c);
    }
    uStack_108 = *(uint *)(puVar30 + 0x1c);
    puVar15 = puVar15 + -(int)puStack_10c;
    uVar19 = *puVar30;
    if (!bVar41) {
      puVar15 = puVar15 + -1;
    }
    do {
      pbStack_110 = pbVar2;
      switch(uVar19) {
      case 0:
code_r0x0c2e08c0:
        pbStack_110 = pbVar2;
        if (2 < uStack_108) goto code_r0x0c2e08f0;
joined_r0x0c2e08cc:
        if (puStack_104 == (undefined1 *)0x0) {
          *(uint *)(puVar30 + 0x20) = uStack_100;
          *(uint *)(puVar30 + 0x1c) = uStack_108;
          param_1[1] = 0;
          puVar15 = puStack_f4;
          goto code_r0x0c2e0436;
        }
        puStack_104 = puStack_104 + -1;
        puStack_f4 = (undefined1 *)0x0;
        pbVar2 = pbStack_110 + 1;
        uStack_100 = uStack_100 | (uint)*pbStack_110 << (uStack_108 & 0xff);
        uStack_108 = uStack_108 + 8;
code_r0x0c2e08f0:
        uVar21 = (uStack_100 << 0x1d) >> 0x1e;
        *(uint *)(puVar30 + 0x18) = uStack_100 & 1;
        if (uVar21 == 2) {
          uStack_100 = uStack_100 >> 3;
          uStack_108 = uStack_108 - 3;
          *puVar30 = 3;
code_r0x0c2e0aee:
          if (uStack_108 < 0xe) {
            if (puStack_104 != (undefined1 *)0x0) {
              uVar21 = uStack_108 + 8;
              uStack_100 = uStack_100 | (uint)*pbVar2 << (uStack_108 & 0xff);
              if (uVar21 < 0xe) {
                if (puStack_104 + -1 == (undefined1 *)0x0) {
                  puStack_f4 = (undefined1 *)0x0;
                  pbVar2 = pbVar2 + 1;
                  uStack_108 = uVar21;
                  goto code_r0x0c2e1758;
                }
                uStack_100 = uStack_100 | (uint)pbVar2[1] << (uVar21 & 0xff);
                puStack_f4 = (undefined1 *)0x0;
                pbVar2 = pbVar2 + 2;
                uStack_108 = uStack_108 + 0x10;
                puStack_104 = puStack_104 + -2;
              }
              else {
                puStack_f4 = (undefined1 *)0x0;
                pbVar2 = pbVar2 + 1;
                uStack_108 = uVar21;
                puStack_104 = puStack_104 + -1;
              }
              goto code_r0x0c2e0b3e;
            }
code_r0x0c2e1758:
            *(uint *)(puVar30 + 0x1c) = uStack_108;
            *(uint *)(puVar30 + 0x20) = uStack_100;
            iVar26 = *param_1;
            param_1[1] = 0;
            *param_1 = (int)pbVar2;
            param_1[2] = (int)(pbVar2 + (param_1[2] - iVar26));
            goto code_r0x0c2e025a;
          }
code_r0x0c2e0b3e:
          *(uint *)(puVar30 + 4) = uStack_100 & 0x3fff;
          if ((0x1d < (uStack_100 & 0x1f)) ||
             (uVar21 = ((uStack_100 & 0x3fff) << 0x16) >> 0x1b, 0x1d < uVar21)) {
            *puVar30 = 9;
            param_1[6] = _FUN_0c2e1a0c;
            *(uint *)(puVar30 + 0x1c) = uStack_108;
            *(uint *)(puVar30 + 0x20) = uStack_100;
            iVar26 = *param_1;
            param_1[1] = (int)puStack_104;
            *param_1 = (int)pbVar2;
            puStack_f4 = (undefined1 *)0xfffffffd;
            param_1[2] = (int)(pbVar2 + (param_1[2] - iVar26));
            goto code_r0x0c2e025a;
          }
          iVar26 = (*(code *)param_1[8])(param_1[10],(uStack_100 & 0x1f) + 0x102 + uVar21,4);
          *(int *)(puVar30 + 0xc) = iVar26;
          if (iVar26 == 0) {
            *(uint *)(puVar30 + 0x1c) = uStack_108;
            *(uint *)(puVar30 + 0x20) = uStack_100;
            iVar26 = *param_1;
            param_1[1] = (int)puStack_104;
            puStack_f4 = (undefined1 *)0xfffffffc;
            *param_1 = (int)pbVar2;
            param_1[2] = (int)(pbVar2 + (param_1[2] - iVar26));
            goto code_r0x0c2e025a;
          }
          uVar21 = 0;
          uStack_100 = uStack_100 >> 0xe;
          uStack_108 = uStack_108 - 0xe;
          *puVar30 = 4;
          *(undefined4 *)(puVar30 + 8) = 0;
          puVar15 = puStack_f4;
code_r0x0c2e047c:
          do {
            pbVar31 = pbVar2;
            if (uStack_108 < 3) {
              if (puStack_104 != (undefined1 *)0x0) {
                puVar15 = (undefined1 *)0x0;
                pbVar31 = pbVar2 + 1;
                puStack_104 = puStack_104 + -1;
                uStack_100 = uStack_100 | (uint)*pbVar2 << (uStack_108 & 0xff);
                uStack_108 = uStack_108 + 8;
                goto code_r0x0c2e0494;
              }
              *(uint *)(puVar30 + 0x1c) = uStack_108;
              *(uint *)(puVar30 + 0x20) = uStack_100;
              param_1[1] = 0;
              pbStack_110 = pbVar2;
              goto code_r0x0c2e0436;
            }
code_r0x0c2e0494:
            iVar26 = *(int *)(uVar21 * 4 + 0x2cd997f4);
            *(uint *)(puVar30 + 8) = uVar21 + 1;
            *(uint *)(*(int *)(puVar30 + 0xc) + iVar26 * 4) = uStack_100 & 7;
            uVar21 = *(uint *)(puVar30 + 8);
            uStack_108 = uStack_108 - 3;
            uStack_100 = uStack_100 >> 3;
            pbVar2 = pbVar31;
            puStack_f4 = puVar15;
          } while (uVar21 < (*(uint *)(puVar30 + 4) >> 10) + 4);
joined_r0x0c2e04cc:
          while (uVar21 < 0x13) {
            iVar26 = *(int *)(uVar21 * 4 + 0x2cd997f4);
            *(uint *)(puVar30 + 8) = uVar21 + 1;
            *(undefined4 *)(*(int *)(puVar30 + 0xc) + iVar26 * 4) = 0;
            uVar21 = *(uint *)(puVar30 + 8);
          }
          iVar26 = *(int *)(puVar30 + 0x24);
          *(undefined4 *)(puVar30 + 0x10) = 7;
          piVar27 = *(int **)(puVar30 + 0xc);
          puVar3 = (uint *)(*(code *)param_1[8])(param_1[10],0x13,4);
          if (puVar3 == (uint *)0x0) {
code_r0x0c2e1d10:
            puVar15 = (undefined1 *)0xfffffffc;
            pbStack_110 = pbVar2;
code_r0x0c2e0424:
            *(uint *)(puVar30 + 0x20) = uStack_100;
            *(uint *)(puVar30 + 0x1c) = uStack_108;
            param_1[1] = (int)puStack_104;
            goto code_r0x0c2e0436;
          }
          auStack_a8[0] = 0;
          auStack_a8[1] = 0;
          auStack_a8[2] = 0;
          auStack_a8[3] = 0;
          auStack_a8[4] = 0;
          auStack_a8[5] = 0;
          auStack_a8[6] = 0;
          auStack_a8[7] = 0;
          auStack_a8[8] = 0;
          auStack_a8[9] = 0;
          auStack_a8[10] = 0;
          auStack_a8[0xb] = 0;
          auStack_a8[0xc] = 0;
          auStack_a8[0xd] = 0;
          auStack_a8[0xe] = 0;
          auStack_a8[0xf] = 0;
          piVar9 = piVar27;
          do {
            piVar10 = piVar9 + 1;
            auStack_a8[*piVar9] = auStack_a8[*piVar9] + 1;
            piVar9 = piVar10;
          } while (piVar27 + 0x13 != piVar10);
          if (auStack_a8[0] == 0x13) {
            *(undefined4 *)(puVar30 + 0x10) = 0;
            *(undefined4 *)(puVar30 + 0x14) = 0;
            pcVar24 = (code *)param_1[9];
            iVar26 = param_1[10];
            goto code_r0x0c2e1826;
          }
          uVar21 = *(uint *)(puVar30 + 0x10);
          uStack_120 = auStack_a8[1];
          if (auStack_a8[1] == 0) {
            if (auStack_a8[2] != 0) {
              pbStack_110 = (byte *)0x2;
              goto code_r0x0c2e1a36;
            }
            if (auStack_a8[3] != 0) {
              pbStack_110 = (byte *)0x3;
              goto code_r0x0c2e1a36;
            }
            if (auStack_a8[4] != 0) {
              pbStack_110 = (byte *)0x4;
              goto code_r0x0c2e1a36;
            }
            if (auStack_a8[5] != 0) {
              pbStack_110 = (byte *)0x5;
              goto code_r0x0c2e1a36;
            }
            if (auStack_a8[6] != 0) {
              pbStack_110 = (byte *)0x6;
              goto code_r0x0c2e1a36;
            }
            if (auStack_a8[7] != 0) {
              pbStack_110 = (byte *)0x7;
              goto code_r0x0c2e1a36;
            }
            if (auStack_a8[8] != 0) {
              pbStack_110 = (byte *)0x8;
              goto code_r0x0c2e1a36;
            }
            if (auStack_a8[9] != 0) {
              pbStack_110 = (byte *)0x9;
              goto code_r0x0c2e1a36;
            }
            if (auStack_a8[10] != 0) {
              pbStack_110 = (byte *)0xa;
              goto code_r0x0c2e1a36;
            }
            if (auStack_a8[0xb] != 0) {
              pbStack_110 = (byte *)0xb;
              goto code_r0x0c2e1a36;
            }
            if (auStack_a8[0xc] != 0) {
              pbStack_110 = (byte *)0xc;
              goto code_r0x0c2e1a36;
            }
            if (auStack_a8[0xd] != 0) {
              pbStack_110 = (byte *)0xd;
              goto code_r0x0c2e1a36;
            }
            if (auStack_a8[0xe] != 0) {
              pbStack_110 = (byte *)0xe;
              goto code_r0x0c2e1a36;
            }
            if (auStack_a8[0xf] == 0) {
              if (uVar21 < 0x10) {
                uVar21 = 0x10;
              }
              pbStack_110 = (byte *)0x10;
              uVar33 = 0x10000;
              goto code_r0x0c2e0614;
            }
            if (uVar21 < 0xf) {
              uVar21 = 0xf;
            }
            uStack_128 = 0xf;
            pbStack_110 = (byte *)0xf;
code_r0x0c2e1a64:
            uStack_120 = uVar21;
            if (uStack_128 <= uVar21) {
              uStack_120 = uStack_128;
            }
            *(uint *)(puVar30 + 0x10) = uStack_120;
            uVar33 = 1 << (int)pbStack_110;
            uVar25 = uStack_128;
            if (uStack_128 <= pbStack_110) goto code_r0x0c2e0694;
            if (-1 < (int)(uVar33 - auStack_a8[(int)pbStack_110])) {
              uVar33 = (uVar33 - auStack_a8[(int)pbStack_110]) * 2;
              if ((int)pbStack_110 + 1U < uStack_128) {
                if ((int)(uVar33 - auStack_a8[(int)pbStack_110 + 1U]) < 0) goto code_r0x0c2e16c8;
                uVar33 = (uVar33 - auStack_a8[(int)pbStack_110 + 1U]) * 2;
                if ((int)pbStack_110 + 2U < uStack_128) {
                  if ((int)(uVar33 - auStack_a8[(int)pbStack_110 + 2U]) < 0) goto code_r0x0c2e16c8;
                  uVar33 = (uVar33 - auStack_a8[(int)pbStack_110 + 2U]) * 2;
                  if ((int)pbStack_110 + 3U < uStack_128) {
                    if ((int)(uVar33 - auStack_a8[(int)pbStack_110 + 3U]) < 0)
                    goto code_r0x0c2e16c8;
                    uVar33 = (uVar33 - auStack_a8[(int)pbStack_110 + 3U]) * 2;
                    if ((int)pbStack_110 + 4U < uStack_128) {
                      if ((int)(uVar33 - auStack_a8[(int)pbStack_110 + 4U]) < 0)
                      goto code_r0x0c2e16c8;
                      uVar33 = (uVar33 - auStack_a8[(int)pbStack_110 + 4U]) * 2;
                      if ((int)pbStack_110 + 5U < uStack_128) {
                        if ((int)(uVar33 - auStack_a8[(int)pbStack_110 + 5U]) < 0)
                        goto code_r0x0c2e16c8;
                        uVar33 = (uVar33 - auStack_a8[(int)pbStack_110 + 5U]) * 2;
                        if ((int)pbStack_110 + 6U < uStack_128) {
                          if ((int)(uVar33 - auStack_a8[(int)pbStack_110 + 6U]) < 0)
                          goto code_r0x0c2e16c8;
                          uVar33 = (uVar33 - auStack_a8[(int)pbStack_110 + 6U]) * 2;
                          if ((int)pbStack_110 + 7U < uStack_128) {
                            if ((int)(uVar33 - auStack_a8[(int)pbStack_110 + 7U]) < 0)
                            goto code_r0x0c2e16c8;
                            uVar33 = (uVar33 - auStack_a8[(int)pbStack_110 + 7U]) * 2;
                            if ((int)pbStack_110 + 8U < uStack_128) {
                              if ((int)(uVar33 - auStack_a8[(int)pbStack_110 + 8U]) < 0)
                              goto code_r0x0c2e16c8;
                              uVar33 = (uVar33 - auStack_a8[(int)pbStack_110 + 8U]) * 2;
                              if ((int)pbStack_110 + 9U < uStack_128) {
                                if ((int)(uVar33 - auStack_a8[(int)pbStack_110 + 9U]) < 0)
                                goto code_r0x0c2e16c8;
                                uVar33 = (uVar33 - auStack_a8[(int)pbStack_110 + 9U]) * 2;
                                if ((int)pbStack_110 + 10U < uStack_128) {
                                  if ((int)(uVar33 - auStack_a8[(int)pbStack_110 + 10U]) < 0)
                                  goto code_r0x0c2e16c8;
                                  uVar33 = (uVar33 - auStack_a8[(int)pbStack_110 + 10U]) * 2;
                                  if ((int)pbStack_110 + 0xbU < uStack_128) {
                                    if ((int)(uVar33 - auStack_a8[(int)pbStack_110 + 0xbU]) < 0)
                                    goto code_r0x0c2e16c8;
                                    uVar33 = (uVar33 - auStack_a8[(int)pbStack_110 + 0xbU]) * 2;
                                    if ((int)pbStack_110 + 0xcU < uStack_128) {
                                      if ((int)(uVar33 - auStack_a8[(int)pbStack_110 + 0xcU]) < 0)
                                      goto code_r0x0c2e16c8;
                                      uVar33 = (uVar33 - auStack_a8[(int)pbStack_110 + 0xcU]) * 2;
                                      if (pbStack_110 == (byte *)0x1) {
                                        uVar21 = 0xe;
                                      }
                                      else {
                                        uVar21 = 0xf;
                                      }
                                      if (uVar21 < uStack_128) {
                                        if ((int)(uVar33 - auStack_a8[0xe]) < 0)
                                        goto code_r0x0c2e16c8;
                                        uVar33 = (uVar33 - auStack_a8[0xe]) * 2;
                                        uVar25 = 0xf;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              goto code_r0x0c2e0694;
            }
code_r0x0c2e16c8:
            param_1[6] = 0x2cbf4794;
            (*(code *)param_1[9])(param_1[10],puVar3);
code_r0x0c2e16d6:
            (*(code *)param_1[9])(param_1[10],*(undefined4 *)(puVar30 + 0xc));
            puVar15 = (undefined1 *)0xfffffffd;
            *puVar30 = 9;
            pbStack_110 = pbVar2;
            goto code_r0x0c2e0424;
          }
          pbStack_110 = (byte *)0x1;
code_r0x0c2e1a36:
          if (uVar21 < pbStack_110) {
            uVar21 = (uint)pbStack_110;
          }
          if (auStack_a8[0xf] != 0) {
            uStack_128 = 0xf;
            goto code_r0x0c2e1a64;
          }
          uVar33 = 1 << (int)pbStack_110;
          if (auStack_a8[0xe] != 0) {
            uStack_128 = 0xe;
            goto code_r0x0c2e1a64;
          }
          if (auStack_a8[0xd] != 0) {
            uStack_128 = 0xd;
            goto code_r0x0c2e1a64;
          }
code_r0x0c2e0614:
          if (auStack_a8[0xc] != 0) {
            uStack_128 = 0xc;
            goto code_r0x0c2e1a64;
          }
          if (auStack_a8[0xb] != 0) {
            uStack_128 = 0xb;
            goto code_r0x0c2e1a64;
          }
          if (auStack_a8[10] != 0) {
            uStack_128 = 10;
            goto code_r0x0c2e1a64;
          }
          if (auStack_a8[9] != 0) {
            uStack_128 = 9;
            goto code_r0x0c2e1a64;
          }
          if (auStack_a8[8] != 0) {
            uStack_128 = 8;
            goto code_r0x0c2e1a64;
          }
          if (auStack_a8[7] != 0) {
            uStack_128 = 7;
            goto code_r0x0c2e1a64;
          }
          if (auStack_a8[6] != 0) {
            uStack_128 = 6;
            goto code_r0x0c2e1a64;
          }
          if (auStack_a8[5] != 0) {
            uStack_128 = 5;
            goto code_r0x0c2e1a64;
          }
          if (auStack_a8[4] != 0) {
            uStack_128 = 4;
            goto code_r0x0c2e1a64;
          }
          if (auStack_a8[3] != 0) {
            uStack_128 = 3;
            goto code_r0x0c2e1a64;
          }
          if (auStack_a8[2] != 0) {
            uStack_128 = 2;
            goto code_r0x0c2e1a64;
          }
          if (auStack_a8[1] == 0) {
            *(undefined4 *)(puVar30 + 0x10) = 0;
            uStack_128 = auStack_a8[1];
            uVar25 = 0;
          }
          else if (uVar21 == 1) {
            *(undefined4 *)(puVar30 + 0x10) = 1;
            uVar33 = 1 << (int)pbStack_110;
            uStack_128 = 1;
            uVar25 = 1;
            uStack_120 = uVar21;
          }
          else {
            *(undefined4 *)(puVar30 + 0x10) = 1;
            uStack_128 = 1;
            uStack_120 = 1;
            uVar25 = 1;
          }
code_r0x0c2e0694:
          uVar21 = auStack_a8[uVar25];
          if ((int)(uVar33 - uVar21) < 0) goto code_r0x0c2e16c8;
          auStack_a8[uVar25] = uVar33;
          uVar22 = 0;
          iVar16 = uVar25 - 1;
          auStack_a8[0x11] = 0;
          if (iVar16 != 0) {
            puVar11 = auStack_a8;
            puVar4 = auStack_a8 + 0x12;
            do {
              puVar11 = puVar11 + 1;
              iVar16 = iVar16 + -1;
              uVar22 = uVar22 + *puVar11;
              *puVar4 = uVar22;
              puVar4 = puVar4 + 1;
            } while (iVar16 != 0);
          }
          uVar22 = 0;
          do {
            iVar16 = *piVar27;
            if (iVar16 != 0) {
              uVar12 = auStack_a8[iVar16 + 0x10];
              puVar3[uVar12] = uVar22;
              auStack_a8[iVar16 + 0x10] = uVar12 + 1;
            }
            uVar22 = uVar22 + 1;
            piVar27 = piVar27 + 1;
          } while (uVar22 != 0x13);
          iVar16 = 0;
          uVar12 = auStack_a8[uStack_128 + 0x10];
          uVar22 = -uStack_120;
          auStack_a8[0x10] = 0;
          aiStack_e4[0] = 0;
          if ((int)pbStack_110 <= (int)uStack_128) {
            iVar5 = -1;
            uVar28 = 0;
            uVar34 = 0;
            uVar38 = 0;
            uStack_118 = 0;
            puStack_13c = puVar3;
            puStack_138 = auStack_a8 + (int)pbStack_110;
            do {
              uStack_114 = *puStack_138;
              if (uStack_114 != 0) {
                uVar23 = 1 << ((int)pbStack_110 - 1U & 0xff);
                do {
                  uVar29 = uVar22 + uStack_120;
                  iVar6 = iVar5;
                  if ((int)uVar29 < (int)pbStack_110) {
                    uVar17 = (int)pbStack_110 - uVar29;
                    uVar32 = uStack_128 - uVar29;
                    uVar36 = uVar38;
                    piVar27 = aiStack_e4 + iVar5;
                    do {
                      uVar22 = uVar29;
                      uVar34 = 1 << (uVar17 & 0xff);
                      iVar6 = iVar5 + 1;
                      uVar29 = uVar17;
                      if (uStack_114 < uVar34) {
                        uVar38 = uStack_120;
                        if (uVar32 <= uStack_120) {
                          uVar38 = uVar32;
                        }
                        if (uVar17 < uVar38) {
                          uVar29 = uVar17 + 1;
                          if (uVar29 < uVar38) {
                            uVar37 = puStack_138[1];
                            if (uVar37 < (uVar34 - uStack_114) * 2) {
                              uVar29 = uVar17 + 2;
                              iVar16 = (uVar34 - uStack_114) * 2 - uVar37;
                              if (uVar29 < uVar38) {
                                if (puStack_138[2] < (uint)(iVar16 * 2)) {
                                  uVar29 = uVar17 + 3;
                                  iVar16 = iVar16 * 2 - puStack_138[2];
                                  if (uVar29 < uVar38) {
                                    if (puStack_138[3] < (uint)(iVar16 * 2)) {
                                      uVar29 = uVar17 + 4;
                                      iVar16 = iVar16 * 2 - puStack_138[3];
                                      if (uVar29 < uVar38) {
                                        if (puStack_138[4] < (uint)(iVar16 * 2)) {
                                          uVar29 = uVar17 + 5;
                                          iVar16 = iVar16 * 2 - puStack_138[4];
                                          if (uVar29 < uVar38) {
                                            if (puStack_138[5] < (uint)(iVar16 * 2)) {
                                              uVar29 = uVar17 + 6;
                                              iVar16 = iVar16 * 2 - puStack_138[5];
                                              if (uVar29 < uVar38) {
                                                if (puStack_138[6] < (uint)(iVar16 * 2)) {
                                                  uVar29 = uVar17 + 7;
                                                  iVar16 = iVar16 * 2 - puStack_138[6];
                                                  if (uVar29 < uVar38) {
                                                    if (puStack_138[7] < (uint)(iVar16 * 2)) {
                                                      uVar29 = uVar17 + 8;
                                                      iVar16 = iVar16 * 2 - puStack_138[7];
                                                      if (uVar29 < uVar38) {
                                                        if (puStack_138[8] < (uint)(iVar16 * 2)) {
                                                          uVar29 = uVar17 + 9;
                                                          iVar16 = iVar16 * 2 - puStack_138[8];
                                                          if (uVar29 < uVar38) {
                                                            if (puStack_138[9] < (uint)(iVar16 * 2))
                                                            {
                                                              uVar29 = uVar17 + 10;
                                                              iVar16 = iVar16 * 2 - puStack_138[9];
                                                              if (uVar29 < uVar38) {
                                                                if (puStack_138[10] <
                                                                    (uint)(iVar16 * 2)) {
                                                                  uVar29 = uVar17 + 0xb;
                                                                  iVar16 = iVar16 * 2 -
                                                                           puStack_138[10];
                                                                  if (uVar29 < uVar38) {
                                                                    if (puStack_138[0xb] <
                                                                        (uint)(iVar16 * 2)) {
                                                                      uVar29 = uVar17 + 0xc;
                                                                      iVar16 = iVar16 * 2 -
                                                                               puStack_138[0xb];
                                                                      if (uVar29 < uVar38) {
                                                                        if (puStack_138[0xc] <
                                                                            (uint)(iVar16 * 2)) {
                                                                          uVar29 = uVar17 + 0xd;
                                                                          if (uVar29 < uVar38) {
                                                                            if (puStack_138[0xd] <
                                                                                (iVar16 * 2 -
                                                                                puStack_138[0xc]) *
                                                                                2) {
                                                                              uVar29 = 0xf;
                                                                            }
                                                                            else {
                                                                              uVar29 = 0xe;
                                                                            }
                                                                          }
                                                                        }
                                                                      }
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          uVar34 = 1 << (uVar29 & 0xff);
                        }
                      }
                      uVar38 = uVar36 + uVar34;
                      if (0x5a0 < uVar38) goto code_r0x0c2e16c8;
                      iVar16 = iVar26 + uVar36 * 8;
                      piVar27[1] = iVar16;
                      if (iVar6 == 0) {
                        *(int *)(puVar30 + 0x14) = iVar16;
                      }
                      else {
                        auStack_a8[iVar5 + 0x11] = uVar28;
                        iVar5 = *piVar27;
                        uVar36 = uVar28 >> (uVar22 - uStack_120 & 0xff);
                        *(char *)(iVar5 + uVar36 * 8) = (char)uVar29;
                        uStack_118 = (iVar16 - iVar5 >> 3) - uVar36;
                        iVar5 = iVar5 + uVar36 * 8;
                        *(char *)(iVar5 + 1) = (char)uStack_120;
                        *(uint *)(iVar5 + 4) = uStack_118;
                      }
                      uVar17 = uVar17 - uStack_120;
                      uVar32 = uVar32 - uStack_120;
                      iVar5 = iVar6;
                      uVar36 = uVar38;
                      uVar29 = uVar22 + uStack_120;
                      piVar27 = piVar27 + 1;
                    } while ((int)(uVar22 + uStack_120) < (int)pbStack_110);
                  }
                  if (puStack_13c < puVar3 + uVar12) {
                    uStack_118 = *puStack_13c;
                    if (uStack_118 < 0x13) {
                      cVar39 = '\0';
                      puStack_13c = puStack_13c + 1;
                    }
                    else {
                      uStack_118 = *(uint *)(uStack_118 * 4 + -0x4c);
                      cVar39 = (char)uStack_118 + 'P';
                      puStack_13c = puStack_13c + 1;
                    }
                  }
                  else {
                    cVar39 = -0x40;
                  }
                  uVar29 = uVar28 >> (uVar22 & 0xff);
                  if (uVar29 < uVar34) {
                    do {
                      *(char *)(iVar16 + uVar29 * 8) = cVar39;
                      *(char *)(iVar16 + 1 + uVar29 * 8) = (char)((int)pbStack_110 - uVar22);
                      *(uint *)(iVar16 + 4 + uVar29 * 8) = uStack_118;
                      uVar29 = uVar29 + (1 << ((int)pbStack_110 - uVar22 & 0xff));
                    } while (uVar29 < uVar34);
                  }
                  uVar29 = uVar23 & uVar28;
                  uVar36 = uVar23;
                  while (uVar29 != 0) {
                    uVar28 = uVar28 ^ uVar36;
                    uVar36 = uVar36 >> 1;
                    uVar29 = uVar28 & uVar36;
                  }
                  uVar28 = uVar28 ^ uVar36;
                  iVar5 = iVar6;
                  if (((1 << (uVar22 & 0xff)) - 1U & uVar28) != auStack_a8[iVar6 + 0x10]) {
                    iVar5 = iVar6 + -1;
                    uVar22 = uVar22 - uStack_120;
                    if (auStack_a8[iVar6 + 0xf] != ((1 << (uVar22 & 0xff)) - 1U & uVar28)) {
                      iVar5 = iVar6 + -2;
                      uVar22 = uVar22 - uStack_120;
                      if (auStack_a8[iVar6 + 0xe] != ((1 << (uVar22 & 0xff)) - 1U & uVar28)) {
                        iVar5 = iVar6 + -3;
                        uVar22 = uVar22 - uStack_120;
                        if (auStack_a8[iVar6 + 0xd] != ((1 << (uVar22 & 0xff)) - 1U & uVar28)) {
                          iVar5 = iVar6 + -4;
                          uVar22 = uVar22 - uStack_120;
                          if (auStack_a8[iVar6 + 0xc] != ((1 << (uVar22 & 0xff)) - 1U & uVar28)) {
                            iVar5 = iVar6 + -5;
                            uVar22 = uVar22 - uStack_120;
                            if (auStack_a8[iVar6 + 0xb] != ((1 << (uVar22 & 0xff)) - 1U & uVar28)) {
                              iVar5 = iVar6 + -6;
                              uVar22 = uVar22 - uStack_120;
                              if (auStack_a8[iVar6 + 10] != ((1 << (uVar22 & 0xff)) - 1U & uVar28))
                              {
                                iVar5 = iVar6 + -7;
                                uVar22 = uVar22 - uStack_120;
                                if (auStack_a8[iVar6 + 9] != ((1 << (uVar22 & 0xff)) - 1U & uVar28))
                                {
                                  iVar5 = iVar6 + -8;
                                  uVar22 = uVar22 - uStack_120;
                                  if (auStack_a8[iVar6 + 8] !=
                                      ((1 << (uVar22 & 0xff)) - 1U & uVar28)) {
                                    iVar5 = iVar6 + -9;
                                    uVar22 = uVar22 - uStack_120;
                                    if (auStack_a8[iVar6 + 7] !=
                                        ((1 << (uVar22 & 0xff)) - 1U & uVar28)) {
                                      iVar5 = iVar6 + -10;
                                      uVar22 = uVar22 - uStack_120;
                                      if (auStack_a8[iVar6 + 6] !=
                                          ((1 << (uVar22 & 0xff)) - 1U & uVar28)) {
                                        iVar5 = iVar6 + -0xb;
                                        uVar22 = uVar22 - uStack_120;
                                        if (auStack_a8[iVar6 + 5] !=
                                            ((1 << (uVar22 & 0xff)) - 1U & uVar28)) {
                                          iVar5 = iVar6 + -0xc;
                                          uVar22 = uVar22 - uStack_120;
                                          if (auStack_a8[iVar6 + 4] !=
                                              ((1 << (uVar22 & 0xff)) - 1U & uVar28)) {
                                            iVar5 = iVar6 + -0xd;
                                            uVar22 = uVar22 - uStack_120;
                                            if (auStack_a8[iVar6 + 3] !=
                                                ((1 << (uVar22 & 0xff)) - 1U & uVar28)) {
                                              iVar5 = iVar6 + -0xe;
                                              uVar22 = uVar22 - uStack_120;
                                              if (auStack_a8[iVar6 + 2] !=
                                                  ((1 << (uVar22 & 0xff)) - 1U & uVar28)) {
                                                uVar22 = uVar22 - uStack_120;
                                                iVar5 = iVar6 + -0xf;
                                                if (auStack_a8[iVar6 + 1] !=
                                                    ((1 << (uVar22 & 0xff)) - 1U & uVar28)) {
                                                  iVar5 = iVar6 + -0x10;
                                                  uVar22 = uVar22 - uStack_120;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  uStack_114 = uStack_114 - 1;
                } while (uStack_114 != 0);
              }
              pbStack_110 = (byte *)((int)pbStack_110 + 1);
              puStack_138 = puStack_138 + 1;
            } while ((int)pbStack_110 <= (int)uStack_128);
          }
          if ((uVar33 != uVar21) && (uVar25 != 1)) {
            pcVar24 = (code *)param_1[9];
            iVar26 = param_1[10];
code_r0x0c2e1826:
            param_1[6] = 0x2cbf47bc;
            (*pcVar24)(iVar26,puVar3);
            goto code_r0x0c2e16d6;
          }
          pcVar24 = (code *)param_1[9];
          iVar26 = param_1[10];
          if (*(int *)(puVar30 + 0x10) == 0) goto code_r0x0c2e1826;
          (*pcVar24)(iVar26,puVar3);
          uVar25 = 0;
          *puVar30 = 5;
          *(undefined4 *)(puVar30 + 8) = 0;
          uVar21 = (*(uint *)(puVar30 + 4) & 0x1f) + 0x102 +
                   ((*(uint *)(puVar30 + 4) << 0x16) >> 0x1b);
code_r0x0c2e02fa:
          do {
            uVar22 = *(uint *)(puVar30 + 0x10);
            puVar15 = puStack_104;
            uVar33 = uStack_100;
            pbStack_110 = pbVar2;
            if (uStack_108 < uVar22) {
              do {
                if (puVar15 == (undefined1 *)0x0) goto code_r0x0c2e117a;
                pbVar2 = pbStack_110 + 1;
                puVar15 = puVar15 + -1;
                uVar12 = uStack_108 & 0xff;
                uStack_108 = uStack_108 + 8;
                uVar33 = uVar33 | (uint)*pbStack_110 << uVar12;
                pbStack_110 = pbVar2;
                puStack_f4 = puVar15;
              } while (uStack_108 < uVar22);
              puStack_f4 = (undefined1 *)0x0;
            }
            iVar26 = *(int *)(puVar30 + 0x14) + (uVar33 & *(uint *)(uVar22 * 4 + 0x2cd99840)) * 8;
            uVar12 = *(uint *)(iVar26 + 4);
            uVar22 = (uint)*(byte *)(iVar26 + 1);
            if (0xf < uVar12) {
              if (uVar12 == 0x12) {
                puStack_104 = (undefined1 *)0xb;
                uStack_100 = 7;
              }
              else {
                puStack_104 = (undefined1 *)0x3;
                uStack_100 = uVar12 - 0xe;
              }
              uVar28 = uVar22 + uStack_100;
              pbStack_110 = pbVar2;
              if (uStack_108 < uVar28) {
                do {
                  if (puVar15 == (undefined1 *)0x0) goto code_r0x0c2e117a;
                  pbVar2 = pbStack_110 + 1;
                  puVar15 = puVar15 + -1;
                  uVar34 = uStack_108 & 0xff;
                  uStack_108 = uStack_108 + 8;
                  uVar33 = uVar33 | (uint)*pbStack_110 << uVar34;
                  pbStack_110 = pbVar2;
                  puStack_f4 = puVar15;
                } while (uStack_108 < uVar28);
                puStack_f4 = (undefined1 *)0x0;
              }
              iVar26 = uStack_100 * 4;
              uStack_100 = (uVar33 >> uVar22) >> (uStack_100 & 0xff);
              uStack_108 = uStack_108 - uVar28;
              uVar33 = (uVar33 >> uVar22 & *(uint *)(iVar26 + 0x2cd99840)) + (int)puStack_104 +
                       uVar25;
              iVar26 = *(int *)(puVar30 + 0xc);
              if (uVar33 <= uVar21) {
                if (uVar12 == 0x10) {
                  if (uVar25 == 0) goto code_r0x0c2e1c74;
                  uVar18 = *(undefined4 *)(iVar26 + (uVar25 + 0x3fffffff) * 4);
                }
                else {
                  uVar18 = 0;
                }
                while( true ) {
                  *(undefined4 *)(iVar26 + uVar25 * 4) = uVar18;
                  uVar25 = uVar25 + 1;
                  if (uVar33 == uVar25) break;
                  iVar26 = *(int *)(puVar30 + 0xc);
                }
                *(uint *)(puVar30 + 8) = uVar25;
                puStack_104 = puVar15;
                goto code_r0x0c2e035a;
              }
code_r0x0c2e1c74:
              (*(code *)param_1[9])(param_1[10]);
              *puVar30 = 9;
              param_1[6] = 0x2cbe7988;
              *(uint *)(puVar30 + 0x20) = uStack_100;
              *(uint *)(puVar30 + 0x1c) = uStack_108;
              iVar26 = *param_1;
              param_1[1] = (int)puVar15;
              goto code_r0x0c2e0830;
            }
            uStack_100 = uVar33 >> uVar22;
            uStack_108 = uStack_108 - uVar22;
            *(uint *)(puVar30 + 8) = uVar25 + 1;
            *(uint *)(*(int *)(puVar30 + 0xc) + uVar25 * 4) = uVar12;
            uVar25 = *(uint *)(puVar30 + 8);
            puStack_104 = puVar15;
code_r0x0c2e035a:
            uVar33 = *(uint *)(puVar30 + 4) & 0x1f;
            uVar22 = (*(uint *)(puVar30 + 4) << 0x16) >> 0x1b;
            uVar21 = uVar33 + 0x102 + uVar22;
          } while (uVar25 < uVar21);
code_r0x0c2e0376:
          iVar5 = uVar33 + 0x101;
          *(undefined4 *)(puVar30 + 0x14) = 0;
          auStack_a8[0x10] = 0;
          iVar16 = *(int *)(puVar30 + 0xc);
          iStack_ec = 9;
          iStack_e8 = 6;
          uVar18 = *(undefined4 *)(puVar30 + 0x24);
          iVar26 = (*(code *)param_1[8])(param_1[10],0x120,4);
          if (iVar26 == 0) goto code_r0x0c2e1d10;
          puVar15 = (undefined1 *)
                    FUN_0c2df1f4(iVar16,iVar5,0x101,0x2cd9aaf0,0x2cd9aa74,aiStack_e4,&iStack_ec,
                                 uVar18,auStack_a8 + 0x10,iVar26);
          iVar6 = iStack_ec;
          if (puVar15 != (undefined1 *)0x0) {
            if (puVar15 == (undefined1 *)0xfffffffd) {
              param_1[6] = 0x2cbf47e0;
              goto code_r0x0c2e03f8;
            }
            if (puVar15 != (undefined1 *)0xfffffffc) goto code_r0x0c2e03f2;
code_r0x0c2e03fc:
            (*(code *)param_1[9])(param_1[10],iVar26);
            pbStack_110 = pbVar2;
            if (puVar15 == (undefined1 *)0xfffffffd) {
              (*(code *)param_1[9])(param_1[10],*(undefined4 *)(puVar30 + 0xc));
              *puVar30 = 9;
            }
            goto code_r0x0c2e0424;
          }
          if (iStack_ec == 0) {
code_r0x0c2e03f2:
            param_1[6] = 0x2cbf4804;
code_r0x0c2e03f8:
            puVar15 = (undefined1 *)0xfffffffd;
            goto code_r0x0c2e03fc;
          }
          puVar15 = (undefined1 *)
                    FUN_0c2df1f4(iVar16 + iVar5 * 4,uVar22 + 1,0,0x2cd9a9fc,0x2cd9a984,auStack_a8,
                                 &iStack_e8,uVar18,auStack_a8 + 0x10,iVar26);
          iVar16 = iStack_e8;
          if (puVar15 != (undefined1 *)0x0) {
            if (puVar15 == (undefined1 *)0xfffffffd) {
              param_1[6] = 0x2cbf4824;
            }
            else {
              if (puVar15 != (undefined1 *)0xfffffffb) {
                if (puVar15 == (undefined1 *)0xfffffffc) goto code_r0x0c2e03fc;
                goto code_r0x0c2e1da6;
              }
              param_1[6] = 0x2cbf4844;
            }
            goto code_r0x0c2e03f8;
          }
          if ((iStack_e8 == 0) && (iVar5 != 0x101)) {
code_r0x0c2e1da6:
            param_1[6] = 0x2cbf4860;
            goto code_r0x0c2e03f8;
          }
          (*(code *)param_1[9])(param_1[10],iVar26);
          uVar21 = auStack_a8[0];
          iVar26 = aiStack_e4[0];
          puVar15 = (undefined1 *)(*(code *)param_1[8])(param_1[10],1,0x1c);
          if (puVar15 == (undefined1 *)0x0) {
            *(uint *)(puVar30 + 0x20) = uStack_100;
            *(uint *)(puVar30 + 0x1c) = uStack_108;
            iVar26 = *param_1;
            param_1[1] = (int)puStack_104;
            *param_1 = (int)pbVar2;
            param_1[2] = (int)(pbVar2 + (param_1[2] - iVar26));
            puStack_f4 = (undefined1 *)0xfffffffc;
            goto code_r0x0c2e025a;
          }
          puVar15[0x11] = (char)iVar16;
          puVar15[0x10] = (char)iVar6;
          *(int *)(puVar15 + 0x14) = iVar26;
          *(uint *)(puVar15 + 0x18) = uVar21;
          *puVar15 = 0;
          *(undefined1 **)(puVar30 + 4) = puVar15;
          (*(code *)param_1[9])(param_1[10],*(undefined4 *)(puVar30 + 0xc));
          *puVar30 = 6;
code_r0x0c2e0a52:
          *(uint *)(puVar30 + 0x20) = uStack_100;
          *(uint *)(puVar30 + 0x1c) = uStack_108;
          iVar26 = *param_1;
          param_1[1] = (int)puStack_104;
          *param_1 = (int)pbVar2;
          param_1[2] = (int)(pbVar2 + (param_1[2] - iVar26));
          *(undefined1 **)(puVar30 + 0x34) = puStack_10c;
          puVar35 = *(undefined1 **)(puVar30 + 4);
          pbVar2 = (byte *)*param_1;
          puVar15 = (undefined1 *)param_1[1];
          uVar21 = *(uint *)(puVar30 + 0x1c);
          uVar33 = *(uint *)(puVar30 + 0x20);
          if (puStack_10c < *(undefined1 **)(puVar30 + 0x30)) {
            puVar13 = *(undefined1 **)(puVar30 + 0x30) + (-1 - (int)puStack_10c);
          }
          else {
            puVar13 = (undefined1 *)(*(int *)(puVar30 + 0x2c) - (int)puStack_10c);
          }
          uVar19 = *puVar35;
code_r0x0c2e0aa6:
          puVar8 = puStack_10c;
          switch(uVar19) {
          case 0:
            do {
              while( true ) {
                uVar25 = (uint)(byte)puVar35[0x10];
                *puVar35 = 1;
                *(uint *)(puVar35 + 0xc) = uVar25;
                *(undefined4 *)(puVar35 + 8) = *(undefined4 *)(puVar35 + 0x14);
                puStack_10c = puVar8;
code_r0x0c2e0d08:
                pbVar31 = pbVar2;
                if (uVar21 < uVar25) {
                  do {
                    pbVar2 = pbVar31;
                    if (puVar15 == (undefined1 *)0x0) goto code_r0x0c2e11fc;
                    pbVar2 = pbVar31 + 1;
                    puVar15 = puVar15 + -1;
                    uVar22 = uVar21 & 0xff;
                    uVar21 = uVar21 + 8;
                    uVar33 = uVar33 | (uint)*pbVar31 << uVar22;
                    puStack_f4 = puVar15;
                    pbVar31 = pbVar2;
                  } while (uVar21 < uVar25);
                  puStack_f4 = (undefined1 *)0x0;
                }
                uVar25 = uVar33 & *(uint *)(uVar25 * 4 + 0x2cd99840);
                iVar26 = *(int *)(puVar35 + 8) + uVar25 * 8;
                bVar1 = *(byte *)(*(int *)(puVar35 + 8) + uVar25 * 8);
                uVar25 = (uint)bVar1;
                uVar33 = uVar33 >> (uint)*(byte *)(iVar26 + 1);
                uVar21 = uVar21 - *(byte *)(iVar26 + 1);
                if (uVar25 != 0) break;
                *(undefined4 *)(puVar35 + 8) = *(undefined4 *)(iVar26 + 4);
                *puVar35 = 6;
FUN_0c2e0cae:
                if (puVar13 == (undefined1 *)0x0) {
                  puVar14 = *(undefined1 **)(puVar30 + 0x2c);
                  puVar8 = puStack_10c;
                  if (puStack_10c == puVar14) {
                    puVar13 = *(undefined1 **)(puVar30 + 0x30);
                    puStack_10c = *(undefined1 **)(puVar30 + 0x28);
                    puVar8 = puVar14;
                    if (puVar13 != puStack_10c) {
                      if (puStack_10c < puVar13) {
                        puVar13 = puVar13 + (-1 - (int)puStack_10c);
                      }
                      else {
                        puVar13 = puVar14 + -(int)puStack_10c;
                      }
                      puVar8 = puStack_10c;
                      if (puVar13 != (undefined1 *)0x0) goto code_r0x0c2e0ce6;
                    }
                  }
                  *(undefined1 **)(puVar30 + 0x34) = puVar8;
                  uVar18 = FUN_0c2dfdc8(puVar30,param_1);
                  puVar8 = *(undefined1 **)(puVar30 + 0x30);
                  puStack_10c = *(undefined1 **)(puVar30 + 0x34);
                  if (puStack_10c < puVar8) {
                    puVar14 = *(undefined1 **)(puVar30 + 0x2c);
                    puVar13 = puVar8 + (-1 - (int)puStack_10c);
                  }
                  else {
                    puVar14 = *(undefined1 **)(puVar30 + 0x2c);
                    puVar13 = puVar14 + -(int)puStack_10c;
                  }
                  if ((puStack_10c == puVar14) &&
                     (puVar14 = *(undefined1 **)(puVar30 + 0x28), puVar8 != puVar14)) {
                    if (puVar14 < puVar8) {
                      puVar13 = puVar8 + (-1 - (int)puVar14);
                      puStack_10c = puVar14;
                    }
                    else {
                      puVar13 = puStack_10c + -(int)puVar14;
                      puStack_10c = puVar14;
                    }
                  }
                  if (puVar13 == (undefined1 *)0x0) {
                    *(uint *)(puVar30 + 0x1c) = uVar21;
                    *(uint *)(puVar30 + 0x20) = uVar33;
                    iVar26 = *param_1;
                    param_1[1] = (int)puVar15;
                    *param_1 = (int)pbVar2;
                    param_1[2] = (int)(pbVar2 + (param_1[2] - iVar26));
                    *(undefined1 **)(puVar30 + 0x34) = puStack_10c;
                    iVar26 = FUN_0c2dfdc8(puVar30,param_1,uVar18);
                    goto code_r0x0c2e0876;
                  }
                }
code_r0x0c2e0ce6:
                puVar13 = puVar13 + -1;
                puVar8 = puStack_10c + 1;
                *puStack_10c = (char)*(undefined4 *)(puVar35 + 8);
code_r0x0c2e0cf0:
                puStack_f4 = (undefined1 *)0x0;
              }
              if ((bVar1 & 0x10) == 0) {
                if ((bVar1 & 0x40) == 0) goto code_r0x0c2e1716;
                if ((int)(uVar25 << 0x1a) < 0) {
                  *puVar35 = 7;
                  goto code_r0x0c2e0ecc;
                }
                *puVar35 = 9;
                param_1[6] = 0x2cbe77f4;
                *(uint *)(puVar30 + 0x1c) = uVar21;
                *(uint *)(puVar30 + 0x20) = uVar33;
                iVar26 = *param_1;
                param_1[1] = (int)puVar15;
                puStack_f4 = (undefined1 *)0xfffffffd;
                *param_1 = (int)pbVar2;
                param_1[2] = (int)(pbVar2 + (param_1[2] - iVar26));
                break;
              }
              *(uint *)(puVar35 + 8) = uVar25 & 0xf;
              *(undefined4 *)(puVar35 + 4) = *(undefined4 *)(iVar26 + 4);
              *puVar35 = 2;
FUN_0c2e0f20:
              uVar25 = *(uint *)(puVar35 + 8);
              pbVar31 = pbVar2;
              if (uVar21 < uVar25) {
                do {
                  pbVar2 = pbVar31;
                  if (puVar15 == (undefined1 *)0x0) goto code_r0x0c2e11fc;
                  pbVar2 = pbVar31 + 1;
                  puVar15 = puVar15 + -1;
                  uVar22 = uVar21 & 0xff;
                  uVar21 = uVar21 + 8;
                  uVar33 = uVar33 | (uint)*pbVar31 << uVar22;
                  puStack_f4 = puVar15;
                  pbVar31 = pbVar2;
                } while (uVar21 < uVar25);
                puStack_f4 = (undefined1 *)0x0;
              }
              *puVar35 = 3;
              uVar21 = uVar21 - uVar25;
              uVar22 = uVar33 & *(uint *)(uVar25 * 4 + 0x2cd99840);
              uVar33 = uVar33 >> (uVar25 & 0xff);
              uVar25 = (uint)(byte)puVar35[0x11];
              *(uint *)(puVar35 + 4) = *(int *)(puVar35 + 4) + uVar22;
              *(uint *)(puVar35 + 0xc) = uVar25;
              *(undefined4 *)(puVar35 + 8) = *(undefined4 *)(puVar35 + 0x18);
code_r0x0c2e0e0e:
              pbVar31 = pbVar2;
              if (uVar21 < uVar25) {
                do {
                  pbVar2 = pbVar31;
                  if (puVar15 == (undefined1 *)0x0) goto code_r0x0c2e11fc;
                  pbVar2 = pbVar31 + 1;
                  puVar15 = puVar15 + -1;
                  uVar22 = uVar21 & 0xff;
                  uVar21 = uVar21 + 8;
                  uVar33 = uVar33 | (uint)*pbVar31 << uVar22;
                  puStack_f4 = puVar15;
                  pbVar31 = pbVar2;
                } while (uVar21 < uVar25);
                puStack_f4 = (undefined1 *)0x0;
              }
              uVar25 = uVar33 & *(uint *)(uVar25 * 4 + 0x2cd99840);
              iVar26 = *(int *)(puVar35 + 8) + uVar25 * 8;
              bVar1 = *(byte *)(*(int *)(puVar35 + 8) + uVar25 * 8);
              uVar25 = (uint)bVar1;
              uVar33 = uVar33 >> (uint)*(byte *)(iVar26 + 1);
              uVar21 = uVar21 - *(byte *)(iVar26 + 1);
              if ((bVar1 & 0x10) == 0) goto code_r0x0c2e170e;
              *(uint *)(puVar35 + 8) = uVar25 & 0xf;
              *(undefined4 *)(puVar35 + 0xc) = *(undefined4 *)(iVar26 + 4);
              *puVar35 = 4;
FUN_0c2e0e72:
              uVar25 = *(uint *)(puVar35 + 8);
              pbVar31 = pbVar2;
              if (uVar21 < uVar25) {
                do {
                  pbVar2 = pbVar31;
                  if (puVar15 == (undefined1 *)0x0) goto code_r0x0c2e11fc;
                  pbVar2 = pbVar31 + 1;
                  puVar15 = puVar15 + -1;
                  uVar22 = uVar21 & 0xff;
                  uVar21 = uVar21 + 8;
                  uVar33 = uVar33 | (uint)*pbVar31 << uVar22;
                  puStack_f4 = puVar15;
                  pbVar31 = pbVar2;
                } while (uVar21 < uVar25);
                puStack_f4 = (undefined1 *)0x0;
              }
              *puVar35 = 5;
              uVar21 = uVar21 - uVar25;
              uVar22 = uVar33 & *(uint *)(uVar25 * 4 + 0x2cd99840);
              uVar33 = uVar33 >> (uVar25 & 0xff);
              iVar26 = *(int *)(puVar35 + 0xc) + uVar22;
              *(int *)(puVar35 + 0xc) = iVar26;
              puVar8 = puStack_10c;
code_r0x0c2e0d70:
              puVar40 = *(undefined1 **)(puVar30 + 0x28);
              puVar14 = puVar8 + -iVar26;
              if (puVar14 < puVar40) {
                do {
                  puVar14 = puVar14 + (*(int *)(puVar30 + 0x2c) - (int)puVar40);
                } while (puVar14 < puVar40);
              }
              if (*(int *)(puVar35 + 4) != 0) {
                do {
                  puStack_10c = puVar8;
                  if (puVar13 == (undefined1 *)0x0) {
                    if (*(undefined1 **)(puVar30 + 0x2c) == puVar8) {
                      puVar13 = *(undefined1 **)(puVar30 + 0x30);
                      puStack_10c = *(undefined1 **)(puVar30 + 0x28);
                      if (puVar13 != puStack_10c) {
                        if (puStack_10c < puVar13) {
                          puVar13 = puVar13 + (-1 - (int)puStack_10c);
                        }
                        else {
                          puVar13 = puVar8 + -(int)puStack_10c;
                        }
                        puVar8 = puStack_10c;
                        if (puVar13 != (undefined1 *)0x0) goto code_r0x0c2e0dce;
                      }
                    }
                    *(undefined1 **)(puVar30 + 0x34) = puVar8;
                    uVar18 = FUN_0c2dfdc8(puVar30,param_1,puStack_f4);
                    puVar8 = *(undefined1 **)(puVar30 + 0x30);
                    puStack_10c = *(undefined1 **)(puVar30 + 0x34);
                    if (puStack_10c < puVar8) {
                      puVar40 = *(undefined1 **)(puVar30 + 0x2c);
                      puVar13 = puVar8 + (-1 - (int)puStack_10c);
                    }
                    else {
                      puVar40 = *(undefined1 **)(puVar30 + 0x2c);
                      puVar13 = puVar40 + -(int)puStack_10c;
                    }
                    if ((puStack_10c == puVar40) &&
                       (puVar7 = *(undefined1 **)(puVar30 + 0x28), puStack_10c = puVar40,
                       puVar8 != puVar7)) {
                      puStack_10c = puVar7;
                      if (puVar7 < puVar8) {
                        puVar13 = puVar8 + (-1 - (int)puVar7);
                      }
                      else {
                        puVar13 = puVar40 + -(int)puVar7;
                      }
                    }
                    if (puVar13 == (undefined1 *)0x0) {
                      *(uint *)(puVar30 + 0x1c) = uVar21;
                      *(uint *)(puVar30 + 0x20) = uVar33;
                      iVar26 = *param_1;
                      param_1[1] = (int)puVar15;
                      *param_1 = (int)pbVar2;
                      param_1[2] = (int)(pbVar2 + (param_1[2] - iVar26));
                      goto code_r0x0c2e086a;
                    }
                  }
code_r0x0c2e0dce:
                  puVar13 = puVar13 + -1;
                  puVar8 = puStack_10c + 1;
                  *puStack_10c = *puVar14;
                  iVar26 = *(int *)(puVar35 + 4) + -1;
                  if (puVar14 + 1 == *(undefined1 **)(puVar30 + 0x2c)) {
                    puVar14 = *(undefined1 **)(puVar30 + 0x28);
                    *(int *)(puVar35 + 4) = iVar26;
                  }
                  else {
                    *(int *)(puVar35 + 4) = iVar26;
                    puVar14 = puVar14 + 1;
                  }
                  if (iVar26 == 0) goto code_r0x0c2e0cf0;
                  puStack_f4 = (undefined1 *)0x0;
                } while( true );
              }
            } while( true );
          case 1:
            uVar25 = *(uint *)(puVar35 + 0xc);
            goto code_r0x0c2e0d08;
          case 2:
            goto FUN_0c2e0f20;
          case 3:
            uVar25 = *(uint *)(puVar35 + 0xc);
            goto code_r0x0c2e0e0e;
          case 4:
            goto FUN_0c2e0e72;
          case 5:
            iVar26 = *(int *)(puVar35 + 0xc);
            goto code_r0x0c2e0d70;
          case 6:
            goto FUN_0c2e0cae;
          case 7:
code_r0x0c2e0ecc:
            if (7 < uVar21) {
              uVar21 = uVar21 - 8;
              puVar15 = puVar15 + 1;
              pbVar2 = pbVar2 + -1;
            }
            *(undefined1 **)(puVar30 + 0x34) = puStack_10c;
            puStack_f4 = (undefined1 *)FUN_0c2dfdc8(puVar30,param_1,puStack_f4);
            puStack_10c = *(undefined1 **)(puVar30 + 0x34);
            if (puStack_10c == *(undefined1 **)(puVar30 + 0x30)) {
              *puVar35 = 8;
              goto code_r0x0c2e0d32;
            }
            *(uint *)(puVar30 + 0x1c) = uVar21;
            *(uint *)(puVar30 + 0x20) = uVar33;
            param_1[1] = (int)puVar15;
code_r0x0c2e1206:
            iVar26 = *param_1;
            *param_1 = (int)pbVar2;
            param_1[2] = (int)(pbVar2 + (param_1[2] - iVar26));
            break;
          case 8:
code_r0x0c2e0d32:
            *(uint *)(puVar30 + 0x1c) = uVar21;
            *(uint *)(puVar30 + 0x20) = uVar33;
            iVar26 = *param_1;
            puStack_f4 = (undefined1 *)0x1;
            param_1[1] = (int)puVar15;
            *param_1 = (int)pbVar2;
            param_1[2] = (int)(pbVar2 + (param_1[2] - iVar26));
            break;
          case 9:
            goto code_r0x0c2e084a;
          default:
            *(uint *)(puVar30 + 0x1c) = uVar21;
            *(uint *)(puVar30 + 0x20) = uVar33;
            uVar18 = 0xfffffffe;
            iVar26 = *param_1;
            *param_1 = (int)pbVar2;
            param_1[1] = (int)puVar15;
            param_1[2] = (int)(pbVar2 + (param_1[2] - iVar26));
            goto code_r0x0c2e086a;
          }
          *(undefined1 **)(puVar30 + 0x34) = puStack_10c;
          iVar26 = FUN_0c2dfdc8(puVar30,param_1,puStack_f4);
          goto code_r0x0c2e0876;
        }
        if (uVar21 == 3) {
          *puVar30 = 9;
          param_1[6] = 0x2cbe7888;
          *(uint *)(puVar30 + 0x1c) = uStack_108 - 3;
          *(uint *)(puVar30 + 0x20) = uStack_100 >> 3;
          iVar26 = *param_1;
          param_1[1] = (int)puStack_104;
          puStack_f4 = (undefined1 *)0xfffffffd;
          *param_1 = (int)pbVar2;
          param_1[2] = (int)(pbVar2 + (param_1[2] - iVar26));
          goto code_r0x0c2e025a;
        }
        if (uVar21 == 1) {
          puVar15 = (undefined1 *)(*(code *)param_1[8])(param_1[10],1,0x1c);
          if (puVar15 != (undefined1 *)0x0) {
            uStack_100 = uStack_100 >> 3;
            uStack_108 = uStack_108 - 3;
            *puVar15 = 0;
            *(undefined2 *)(puVar15 + 0x10) = 0x509;
            *(undefined4 *)(puVar15 + 0x14) = 0x2cd99984;
            *(undefined4 *)(puVar15 + 0x18) = 0x2cd99884;
            *(undefined1 **)(puVar30 + 4) = puVar15;
            *puVar30 = 6;
            goto code_r0x0c2e0a52;
          }
          *(undefined4 *)(puVar30 + 4) = 0;
          *(uint *)(puVar30 + 0x20) = uStack_100;
          *(uint *)(puVar30 + 0x1c) = uStack_108;
          iVar26 = *param_1;
          param_1[1] = (int)puStack_104;
          puStack_f4 = (undefined1 *)0xfffffffc;
          *param_1 = (int)pbVar2;
          param_1[2] = (int)(pbVar2 + (param_1[2] - iVar26));
          goto code_r0x0c2e025a;
        }
        *puVar30 = 1;
        uVar21 = uStack_108 - 3 & 7;
        uStack_100 = (uStack_100 >> 3) >> uVar21;
        uStack_108 = (uStack_108 - 3) - uVar21;
        pbStack_110 = pbVar2;
code_r0x0c2e092a:
        if (uStack_108 < 0x20) {
          pbVar2 = pbStack_110;
          uVar21 = uStack_108;
          if (puStack_104 != (undefined1 *)0x0) {
            uVar21 = uStack_108 + 8;
            uStack_100 = uStack_100 | (uint)*pbStack_110 << (uStack_108 & 0xff);
            if (0x1f < uVar21) {
              puStack_f4 = (undefined1 *)0x0;
              pbStack_110 = pbStack_110 + 1;
              uStack_108 = uVar21;
              puStack_104 = puStack_104 + -1;
              goto code_r0x0c2e09c4;
            }
            if (puStack_104 + -1 == (undefined1 *)0x0) {
              pbVar2 = pbStack_110 + 1;
              puStack_f4 = (undefined1 *)0x0;
            }
            else {
              uStack_100 = uStack_100 | (uint)pbStack_110[1] << (uVar21 & 0xff);
              uVar21 = uStack_108 + 0x10;
              puVar35 = puStack_104 + -2;
              pbVar2 = pbStack_110 + 2;
              if (0x1f < uVar21) {
code_r0x0c2e1372:
                puStack_f4 = (undefined1 *)0x0;
                pbStack_110 = pbVar2;
                uStack_108 = uVar21;
                puStack_104 = puVar35;
                goto code_r0x0c2e09c4;
              }
              puStack_f4 = puVar35;
              if (puVar35 != (undefined1 *)0x0) {
                pbVar2 = pbStack_110 + 3;
                uStack_100 = uStack_100 | (uint)pbStack_110[2] << (uVar21 & 0xff);
                uVar21 = uStack_108 + 0x18;
                puVar35 = puStack_104 + -3;
                if (0x1f < uVar21) goto code_r0x0c2e1372;
                puStack_f4 = puVar35;
                if (puVar35 != (undefined1 *)0x0) {
                  uStack_100 = uStack_100 | (uint)pbStack_110[3] << (uVar21 & 0xff);
                  puStack_f4 = (undefined1 *)0x0;
                  pbStack_110 = pbStack_110 + 4;
                  uStack_108 = uStack_108 + 0x20;
                  puStack_104 = puStack_104 + -4;
                  goto code_r0x0c2e09c4;
                }
              }
            }
          }
          *(uint *)(puVar30 + 0x1c) = uVar21;
          *(uint *)(puVar30 + 0x20) = uStack_100;
          param_1[1] = 0;
          iVar26 = *param_1;
          *param_1 = (int)pbVar2;
          param_1[2] = (int)(pbVar2 + (param_1[2] - iVar26));
          goto code_r0x0c2e025a;
        }
code_r0x0c2e09c4:
        uVar21 = uStack_100 & 0xffff;
        if (uVar21 != ~uStack_100 >> 0x10) {
          *puVar30 = 9;
          param_1[6] = 0x2cbe789c;
          *(uint *)(puVar30 + 0x1c) = uStack_108;
          *(uint *)(puVar30 + 0x20) = uStack_100;
          iVar26 = *param_1;
          param_1[1] = (int)puStack_104;
          *param_1 = (int)pbStack_110;
          puStack_f4 = (undefined1 *)0xfffffffd;
          param_1[2] = (int)(pbStack_110 + (param_1[2] - iVar26));
          goto code_r0x0c2e025a;
        }
        *(uint *)(puVar30 + 4) = uVar21;
        if (uVar21 == 0) {
          if (*(int *)(puVar30 + 0x18) == 0) goto code_r0x0c2e09ea;
          *puVar30 = 7;
          uStack_108 = 0;
          uStack_100 = 0;
          goto code_r0x0c2e0c4a;
        }
        uStack_100 = 0;
        *puVar30 = 2;
        uStack_108 = 0;
code_r0x0c2e0ba2:
        if (puStack_104 == (undefined1 *)0x0) {
          *(uint *)(puVar30 + 0x20) = uStack_100;
          *(uint *)(puVar30 + 0x1c) = uStack_108;
          param_1[1] = 0;
          iVar26 = *param_1;
          goto code_r0x0c2e043c;
        }
        if (puVar15 == (undefined1 *)0x0) {
          if (*(undefined1 **)(puVar30 + 0x2c) == puStack_10c) {
            puVar15 = *(undefined1 **)(puVar30 + 0x30);
            puVar35 = *(undefined1 **)(puVar30 + 0x28);
            if (puVar15 != puVar35) {
              if (puVar35 < puVar15) {
                puVar15 = puVar15 + (-1 - (int)puVar35);
              }
              else {
                puVar15 = puStack_10c + -(int)puVar35;
              }
              puStack_10c = puVar35;
              if (puVar15 != (undefined1 *)0x0) goto code_r0x0c2e0bf0;
            }
          }
          *(undefined1 **)(puVar30 + 0x34) = puStack_10c;
          puStack_f4 = (undefined1 *)FUN_0c2dfdc8(puVar30,param_1,puStack_f4);
          puStack_10c = *(undefined1 **)(puVar30 + 0x34);
          puVar35 = *(undefined1 **)(puVar30 + 0x30);
          if (puStack_10c < puVar35) {
            puVar13 = *(undefined1 **)(puVar30 + 0x2c);
            puVar15 = puVar35 + (-1 - (int)puStack_10c);
          }
          else {
            puVar13 = *(undefined1 **)(puVar30 + 0x2c);
            puVar15 = puVar13 + -(int)puStack_10c;
          }
          if ((puStack_10c == puVar13) &&
             (puVar8 = *(undefined1 **)(puVar30 + 0x28), puStack_10c = puVar13, puVar35 != puVar8))
          {
            puStack_10c = puVar8;
            if (puVar8 < puVar35) {
              puVar15 = puVar35 + (-1 - (int)puVar8);
            }
            else {
              puVar15 = puVar13 + -(int)puVar8;
            }
          }
          if (puVar15 == (undefined1 *)0x0) {
            *(uint *)(puVar30 + 0x20) = uStack_100;
            *(uint *)(puVar30 + 0x1c) = uStack_108;
            param_1[1] = (int)puStack_104;
            iVar26 = *param_1;
            goto code_r0x0c2e043c;
          }
        }
code_r0x0c2e0bf0:
        puVar35 = *(undefined1 **)(puVar30 + 4);
        if (puStack_104 <= *(undefined1 **)(puVar30 + 4)) {
          puVar35 = puStack_104;
        }
        if (puVar15 <= puVar35) {
          puVar35 = puVar15;
        }
        func_0x0c595e30(puStack_10c,pbStack_110,puVar35);
        puStack_10c = puStack_10c + (int)puVar35;
        iVar26 = *(int *)(puVar30 + 4);
        puStack_104 = puStack_104 + -(int)puVar35;
        pbVar2 = pbStack_110 + (int)puVar35;
        puVar15 = puVar15 + -(int)puVar35;
        *(int *)(puVar30 + 4) = iVar26 - (int)puVar35;
        if (iVar26 - (int)puVar35 == 0) {
          if (*(int *)(puVar30 + 0x18) != 0) {
            *puVar30 = 7;
            puStack_f4 = (undefined1 *)0x0;
            pbStack_110 = pbVar2;
            goto code_r0x0c2e0c4a;
          }
          *puVar30 = 0;
          puStack_f4 = (undefined1 *)0x0;
          goto code_r0x0c2e08c0;
        }
        puStack_f4 = (undefined1 *)0x0;
        uVar19 = *puVar30;
        break;
      case 1:
        goto code_r0x0c2e092a;
      case 2:
        goto code_r0x0c2e0ba2;
      case 3:
        goto code_r0x0c2e0aee;
      case 4:
        uVar21 = *(uint *)(puVar30 + 8);
        puVar15 = puStack_f4;
        if ((*(uint *)(puVar30 + 4) >> 10) + 4 <= uVar21) goto joined_r0x0c2e04cc;
        goto code_r0x0c2e047c;
      case 5:
        uVar25 = *(uint *)(puVar30 + 8);
        uVar33 = *(uint *)(puVar30 + 4) & 0x1f;
        uVar22 = (*(uint *)(puVar30 + 4) << 0x16) >> 0x1b;
        uVar21 = uVar33 + 0x102 + uVar22;
        if (uVar21 <= uVar25) goto code_r0x0c2e0376;
        goto code_r0x0c2e02fa;
      case 6:
        goto code_r0x0c2e0a52;
      case 7:
        goto code_r0x0c2e0c42;
      case 8:
        goto code_r0x0c2e0230;
      case 9:
        *(uint *)(puVar30 + 0x20) = uStack_100;
        *(uint *)(puVar30 + 0x1c) = uStack_108;
        param_1[1] = (int)puStack_104;
        iVar26 = *param_1;
code_r0x0c2e0830:
        *param_1 = (int)pbVar2;
        param_1[2] = (int)(pbVar2 + (param_1[2] - iVar26));
        puStack_f4 = (undefined1 *)0xfffffffd;
        goto code_r0x0c2e025a;
      default:
        *(uint *)(puVar30 + 0x20) = uStack_100;
        *(uint *)(puVar30 + 0x1c) = uStack_108;
        param_1[1] = (int)puStack_104;
        iVar26 = *param_1;
        *param_1 = (int)pbVar2;
        param_1[2] = (int)(pbVar2 + (param_1[2] - iVar26));
        puStack_f4 = (undefined1 *)0xfffffffe;
        goto code_r0x0c2e025a;
      }
    } while( true );
  case 8:
    goto code_r0x0c2dfef6;
  case 9:
    goto code_r0x0c2dff2c;
  case 10:
    goto code_r0x0c2dff66;
  case 0xb:
    goto code_r0x0c2dffa0;
  case 0xc:
    goto code_r0x0c2e01d2;
  case 0xd:
    return (undefined1 *)0xfffffffd;
  default:
    goto LAB_0c2e01f2;
  }
code_r0x0c2e0c42:
code_r0x0c2e0c4a:
  *(undefined1 **)(puVar30 + 0x34) = puStack_10c;
  puVar15 = (undefined1 *)FUN_0c2dfdc8(puVar30,param_1,puStack_f4);
  puStack_10c = *(undefined1 **)(puVar30 + 0x34);
  if (puStack_10c == *(undefined1 **)(puVar30 + 0x30)) {
    *puVar30 = 8;
code_r0x0c2e0230:
    *(uint *)(puVar30 + 0x20) = uStack_100;
    *(uint *)(puVar30 + 0x1c) = uStack_108;
    iVar26 = *param_1;
    param_1[1] = (int)puStack_104;
    *param_1 = (int)pbStack_110;
    puStack_f4 = (undefined1 *)0x1;
    param_1[2] = (int)(pbStack_110 + (param_1[2] - iVar26));
  }
  else {
    *(uint *)(puVar30 + 0x20) = uStack_100;
    *(uint *)(puVar30 + 0x1c) = uStack_108;
    param_1[1] = (int)puStack_104;
code_r0x0c2e0436:
    iVar26 = *param_1;
    puStack_f4 = puVar15;
code_r0x0c2e043c:
    *param_1 = (int)pbStack_110;
    param_1[2] = (int)(pbStack_110 + (param_1[2] - iVar26));
  }
code_r0x0c2e025a:
  *(undefined1 **)(puVar30 + 0x34) = puStack_10c;
  puVar15 = (undefined1 *)FUN_0c2dfdc8(puVar30,param_1,puStack_f4);
code_r0x0c2e026c:
  if (puVar15 == (undefined1 *)0xfffffffd) {
    *(undefined1 *)param_1[7] = 0xd;
    *(undefined4 *)(param_1[7] + 4) = 0;
    puStack_f4 = (undefined1 *)0xfffffffd;
  }
  else {
    if (puVar15 == (undefined1 *)0x0) {
      return puVar20;
    }
    if (puVar15 != (undefined1 *)0x1) {
      return puVar15;
    }
    pbVar2 = *(byte **)(param_1[7] + 0x14);
    *(undefined4 *)(param_1[7] + 4) = *(undefined4 *)(pbVar2 + 0x3c);
    uVar21 = (uint)*pbVar2;
    if (uVar21 - 4 < 2) {
      (*(code *)param_1[9])(param_1[10],*(undefined4 *)(pbVar2 + 0xc));
      uVar21 = (uint)*pbVar2;
    }
    if (uVar21 == 6) {
      (*(code *)param_1[9])(param_1[10],*(undefined4 *)(pbVar2 + 4));
    }
    *(undefined4 *)(pbVar2 + 0x30) = *(undefined4 *)(pbVar2 + 0x28);
    *(undefined4 *)(pbVar2 + 0x34) = *(undefined4 *)(pbVar2 + 0x28);
    pbVar2[0x1c] = 0;
    pbVar2[0x1d] = 0;
    pbVar2[0x1e] = 0;
    pbVar2[0x1f] = 0;
    pbVar2[0x20] = 0;
    pbVar2[0x21] = 0;
    pbVar2[0x22] = 0;
    pbVar2[0x23] = 0;
    *pbVar2 = 0;
    if (*(code **)(pbVar2 + 0x38) != (code *)0x0) {
      iVar26 = (**(code **)(pbVar2 + 0x38))(0,0);
      *(int *)(pbVar2 + 0x3c) = iVar26;
      param_1[0xc] = iVar26;
    }
    puVar15 = (undefined1 *)param_1[7];
    if (*(int *)(puVar15 + 0xc) == 0) {
      *puVar15 = 8;
      puStack_f4 = puVar20;
code_r0x0c2dfef6:
      if (param_1[1] == 0) {
        return puStack_f4;
      }
      pbVar2 = (byte *)*param_1;
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      *param_1 = (int)(pbVar2 + 1);
      *(uint *)(param_1[7] + 8) = (uint)*pbVar2 << 0x18;
      *(undefined1 *)param_1[7] = 9;
      puStack_f4 = puVar20;
code_r0x0c2dff2c:
      if (param_1[1] == 0) {
        return puStack_f4;
      }
      pbVar2 = (byte *)*param_1;
      param_1[2] = param_1[2] + 1;
      *param_1 = (int)(pbVar2 + 1);
      param_1[1] = param_1[1] + -1;
      *(uint *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*pbVar2 * 0x10000;
      *(undefined1 *)param_1[7] = 10;
      puStack_f4 = puVar20;
code_r0x0c2dff66:
      if (param_1[1] == 0) {
        return puStack_f4;
      }
      pbVar2 = (byte *)*param_1;
      param_1[2] = param_1[2] + 1;
      *param_1 = (int)(pbVar2 + 1);
      param_1[1] = param_1[1] + -1;
      *(uint *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*pbVar2 * 0x100;
      *(undefined1 *)param_1[7] = 0xb;
      puStack_f4 = puVar20;
code_r0x0c2dffa0:
      if (param_1[1] == 0) {
        return puStack_f4;
      }
      pbVar2 = (byte *)*param_1;
      *param_1 = (int)(pbVar2 + 1);
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      *(uint *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*pbVar2;
      puVar15 = (undefined1 *)param_1[7];
      if (*(int *)(puVar15 + 4) == *(int *)(puVar15 + 8)) {
        *puVar15 = 0xc;
code_r0x0c2e01d2:
        return (undefined1 *)0x1;
      }
      *puVar15 = 0xd;
      param_1[6] = 0x2cbe7958;
      *(undefined4 *)(param_1[7] + 4) = 5;
      puStack_f4 = puVar20;
    }
    else {
      *puVar15 = 0xc;
      puStack_f4 = puVar20;
    }
  }
  goto code_r0x0c2dfff0;
code_r0x0c2e117a:
  *(uint *)(puVar30 + 0x20) = uVar33;
  *(uint *)(puVar30 + 0x1c) = uStack_108;
  param_1[1] = 0;
  puVar15 = puStack_f4;
  goto code_r0x0c2e0436;
code_r0x0c2e170e:
  if ((bVar1 & 0x40) == 0) {
code_r0x0c2e1716:
    *(uint *)(puVar35 + 0xc) = uVar25;
    *(int *)(puVar35 + 8) = iVar26 + *(int *)(iVar26 + 4) * 8;
    uVar19 = *puVar35;
    goto code_r0x0c2e0aa6;
  }
  *puVar35 = 9;
  param_1[6] = 0x2cbe77dc;
code_r0x0c2e084a:
  *(uint *)(puVar30 + 0x1c) = uVar21;
  *(uint *)(puVar30 + 0x20) = uVar33;
  iVar26 = *param_1;
  uVar18 = 0xfffffffd;
  param_1[1] = (int)puVar15;
  *param_1 = (int)pbVar2;
  param_1[2] = (int)(pbVar2 + (param_1[2] - iVar26));
code_r0x0c2e086a:
  *(undefined1 **)(puVar30 + 0x34) = puStack_10c;
  iVar26 = FUN_0c2dfdc8(puVar30,param_1,uVar18);
code_r0x0c2e0876:
  if (iVar26 != 1) {
    puVar15 = (undefined1 *)FUN_0c2dfdc8(puVar30,param_1,iVar26);
    goto code_r0x0c2e026c;
  }
  (*(code *)param_1[9])(param_1[10],*(undefined4 *)(puVar30 + 4));
  pbVar2 = (byte *)*param_1;
  puStack_104 = (undefined1 *)param_1[1];
  uStack_100 = *(uint *)(puVar30 + 0x20);
  puStack_10c = *(undefined1 **)(puVar30 + 0x34);
  uStack_108 = *(uint *)(puVar30 + 0x1c);
  if (puStack_10c < *(undefined1 **)(puVar30 + 0x30)) {
    puVar15 = *(undefined1 **)(puVar30 + 0x30) + (-1 - (int)puStack_10c);
  }
  else {
    puVar15 = (undefined1 *)(*(int *)(puVar30 + 0x2c) - (int)puStack_10c);
  }
  if (*(int *)(puVar30 + 0x18) != 0) {
    *puVar30 = 7;
    puStack_f4 = (undefined1 *)0x0;
    pbStack_110 = pbVar2;
    goto code_r0x0c2e0c4a;
  }
  *puVar30 = 0;
  puStack_f4 = (undefined1 *)0x0;
  goto code_r0x0c2e08c0;
code_r0x0c2e11fc:
  *(uint *)(puVar30 + 0x1c) = uVar21;
  *(uint *)(puVar30 + 0x20) = uVar33;
  param_1[1] = 0;
  goto code_r0x0c2e1206;
code_r0x0c2e09ea:
  *puVar30 = 0;
  uStack_108 = 0;
  uStack_100 = 0;
  goto joined_r0x0c2e08cc;
code_r0x0c2e00c6:
  if (param_1[1] == 0) {
    return puStack_f4;
  }
  pbVar2 = (byte *)*param_1;
  *param_1 = (int)(pbVar2 + 1);
  param_1[1] = param_1[1] + -1;
  puVar15 = (undefined1 *)param_1[7];
  param_1[2] = param_1[2] + 1;
  uVar21 = (uint)*pbVar2;
  if ((uVar21 + *(int *)(puVar15 + 4) * 0x100) * -0x42108421 < 0x8421085) {
    if ((int)(uVar21 << 0x1a) < 0) {
      *puVar15 = 2;
      puStack_f4 = puVar20;
      goto code_r0x0c2dfffe;
    }
    *puVar15 = 7;
    puStack_f4 = puVar20;
  }
  else {
    *puVar15 = 0xd;
    param_1[6] = 0x2cbe7848;
    *(undefined4 *)(param_1[7] + 4) = 5;
    puStack_f4 = puVar20;
  }
code_r0x0c2dfff0:
  puVar15 = (undefined1 *)param_1[7];
  goto code_r0x0c2dfec6;
}


