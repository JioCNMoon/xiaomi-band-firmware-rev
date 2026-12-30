// FUN_0c282a3c @ 0xc282a3c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

uint FUN_0c282a3c(int *param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  byte *pbVar9;
  uint uVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  undefined1 uVar14;
  code *pcVar15;
  int iVar16;
  uint uVar17;
  int *piVar18;
  undefined4 uVar19;
  undefined1 *puVar20;
  uint uVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  uint uVar24;
  undefined1 *puVar25;
  uint uVar26;
  uint *puVar27;
  int iVar28;
  uint uVar29;
  int *piVar30;
  char cVar31;
  undefined *in_lr;
  bool bVar32;
  undefined1 auStack_198 [3];
  undefined1 uStack_195;
  byte abStack_194 [12];
  byte *pbStack_188;
  undefined1 *puStack_184;
  undefined1 *puStack_180;
  undefined1 *puStack_17c;
  undefined1 *puStack_178;
  undefined *puStack_174;
  undefined4 uStack_170;
  uint *puStack_16c;
  uint *puStack_168;
  undefined4 uStack_164;
  uint *puStack_160;
  uint uStack_15c;
  undefined1 auStack_158 [4];
  uint uStack_154;
  uint *puStack_150;
  int iStack_14c;
  int *piStack_148;
  uint *puStack_144;
  byte *pbStack_140;
  uint *puStack_13c;
  uint *puStack_138;
  uint uStack_134;
  uint uStack_130;
  undefined1 *puStack_12c;
  uint uStack_128;
  uint uStack_124;
  uint uStack_120;
  int iStack_11c;
  uint uStack_118;
  uint uStack_114;
  byte *pbStack_110;
  uint uStack_10c;
  uint uStack_108;
  uint uStack_104;
  int *piStack_100;
  int *piStack_fc;
  uint uStack_f8;
  uint uStack_f4;
  uint uStack_ec;
  uint uStack_e8;
  uint auStack_e4 [15];
  uint auStack_a8 [33];
  
  puVar11 = (undefined1 *)param_1[7];
  if ((puVar11 == (undefined1 *)0x0) || (*param_1 == 0)) {
LAB_0c282d96:
    return 0xfffffffe;
  }
  if (param_2 == 4) {
    uStack_f8 = 0xfffffffb;
  }
  else {
    uStack_f8 = 0;
  }
  uStack_f4 = 0xfffffffb;
  piStack_fc = param_1;
code_r0x0c282a6a:
  switch(*puVar11) {
  case 0:
    if (param_1[1] == 0) {
      return uStack_f4;
    }
    pbVar2 = (byte *)*param_1;
    param_1[1] = param_1[1] + -1;
    param_1[2] = param_1[2] + 1;
    *param_1 = (int)(pbVar2 + 1);
    uVar17 = (uint)*pbVar2;
    *(uint *)(puVar11 + 4) = uVar17;
    if ((uVar17 & 0xf) == 8) {
      puVar11 = (undefined1 *)param_1[7];
      if ((*(uint *)(puVar11 + 4) >> 4) + 8 <= *(uint *)(puVar11 + 0x10)) {
        *puVar11 = 1;
        uStack_f4 = uStack_f8;
        goto code_r0x0c282c6a;
      }
      *puVar11 = 0xd;
      param_1[6] = 0x2cb40244;
      *(undefined4 *)(param_1[7] + 4) = 5;
    }
    else {
      *(undefined1 *)param_1[7] = 0xd;
      param_1[6] = 0x2cb401f4;
      *(undefined4 *)(param_1[7] + 4) = 5;
    }
    goto code_r0x0c282b90;
  case 1:
    goto code_r0x0c282c6a;
  case 2:
code_r0x0c282ba2:
    if (piStack_fc[1] != 0) {
      pbVar2 = (byte *)*piStack_fc;
      uStack_f4 = uStack_f8;
      piStack_fc[1] = piStack_fc[1] + -1;
      piStack_fc[2] = piStack_fc[2] + 1;
      *piStack_fc = (int)(pbVar2 + 1);
      *(uint *)(piStack_fc[7] + 8) = (uint)*pbVar2 << 0x18;
      *(undefined1 *)piStack_fc[7] = 3;
code_r0x0c282bcc:
      if (piStack_fc[1] != 0) {
        piStack_fc[1] = piStack_fc[1] + -1;
        piStack_fc[2] = piStack_fc[2] + 1;
        pbVar2 = (byte *)*piStack_fc;
        *piStack_fc = (int)(pbVar2 + 1);
        uStack_f4 = uStack_f8;
        *(uint *)(piStack_fc[7] + 8) = *(int *)(piStack_fc[7] + 8) + (uint)*pbVar2 * 0x10000;
        *(undefined1 *)piStack_fc[7] = 4;
code_r0x0c282bfa:
        if (piStack_fc[1] != 0) {
          piStack_fc[1] = piStack_fc[1] + -1;
          piStack_fc[2] = piStack_fc[2] + 1;
          pbVar2 = (byte *)*piStack_fc;
          uStack_f4 = uStack_f8;
          *piStack_fc = (int)(pbVar2 + 1);
          *(uint *)(piStack_fc[7] + 8) = *(int *)(piStack_fc[7] + 8) + (uint)*pbVar2 * 0x100;
          *(undefined1 *)piStack_fc[7] = 5;
code_r0x0c282c28:
          if (piStack_fc[1] != 0) {
            pbVar2 = (byte *)*piStack_fc;
            piStack_fc[1] = piStack_fc[1] + -1;
            piStack_fc[2] = piStack_fc[2] + 1;
            *piStack_fc = (int)(pbVar2 + 1);
            uStack_f4 = 2;
            *(uint *)(piStack_fc[7] + 8) = *(int *)(piStack_fc[7] + 8) + (uint)*pbVar2;
            piStack_fc[0xc] = *(int *)((undefined1 *)piStack_fc[7] + 8);
            *(undefined1 *)piStack_fc[7] = 6;
          }
        }
      }
    }
    return uStack_f4;
  case 3:
    goto code_r0x0c282bcc;
  case 4:
    goto code_r0x0c282bfa;
  case 5:
    goto code_r0x0c282c28;
  case 6:
    *puVar11 = 0xd;
    piStack_fc[6] = 0x2cb40388;
    *(undefined4 *)(piStack_fc[7] + 4) = 0;
    return 0xfffffffe;
  case 7:
    pbVar2 = (byte *)*param_1;
    puVar11 = *(undefined1 **)(puVar11 + 0x14);
    uStack_104 = param_1[1];
    uVar17 = *(uint *)(puVar11 + 0x30);
    uStack_10c = *(uint *)(puVar11 + 0x34);
    piStack_100 = *(int **)(puVar11 + 0x20);
    bVar32 = uVar17 <= uStack_10c;
    if (bVar32) {
      uVar17 = *(uint *)(puVar11 + 0x2c);
    }
    uStack_108 = *(uint *)(puVar11 + 0x1c);
    uVar17 = uVar17 - uStack_10c;
    uVar14 = *puVar11;
    pbStack_110 = pbVar2;
    if (!bVar32) {
      uVar17 = uVar17 - 1;
    }
    do {
      switch(uVar14) {
      case 0:
code_r0x0c283464:
        pbVar9 = pbVar2;
        if (2 < uStack_108) goto code_r0x0c283494;
joined_r0x0c283470:
        if (uStack_104 == 0) {
          *(int **)(puVar11 + 0x20) = piStack_100;
          *(uint *)(puVar11 + 0x1c) = uStack_108;
          param_1[1] = 0;
          uStack_104 = 0;
          uVar6 = uStack_f4;
          pbStack_110 = pbVar9;
          goto code_r0x0c282fda;
        }
        uStack_104 = uStack_104 - 1;
        uStack_f4 = 0;
        pbVar2 = pbVar9 + 1;
        piStack_100 = (int *)((uint)piStack_100 | (uint)*pbVar9 << (uStack_108 & 0xff));
        uStack_108 = uStack_108 + 8;
code_r0x0c283494:
        uVar6 = (uint)((int)piStack_100 << 0x1d) >> 0x1e;
        *(uint *)(puVar11 + 0x18) = (uint)piStack_100 & 1;
        if (uVar6 == 2) {
          piStack_100 = (int *)((uint)piStack_100 >> 3);
          uStack_108 = uStack_108 - 3;
          *puVar11 = 3;
code_r0x0c283692:
          uVar6 = uStack_108;
          if (uStack_108 < 0xe) {
            if (uStack_104 != 0) {
              uVar6 = uStack_108 + 8;
              piStack_100 = (int *)((uint)piStack_100 | (uint)*pbVar2 << (uStack_108 & 0xff));
              if (uVar6 < 0xe) {
                if (uStack_104 - 1 == 0) {
                  uStack_f4 = 0;
                  pbVar2 = pbVar2 + 1;
                  goto code_r0x0c284300;
                }
                piStack_100 = (int *)((uint)piStack_100 | (uint)pbVar2[1] << (uVar6 & 0xff));
                uStack_f4 = 0;
                pbVar2 = pbVar2 + 2;
                uVar6 = uStack_108 + 0x10;
                uStack_104 = uStack_104 - 2;
              }
              else {
                uStack_f4 = 0;
                pbVar2 = pbVar2 + 1;
                uStack_104 = uStack_104 - 1;
              }
              goto code_r0x0c2836e2;
            }
code_r0x0c284300:
            *(uint *)(puVar11 + 0x1c) = uVar6;
            *(int **)(puVar11 + 0x20) = piStack_100;
            iVar16 = *param_1;
            param_1[1] = 0;
            *param_1 = (int)pbVar2;
            param_1[2] = (int)(pbVar2 + (param_1[2] - iVar16));
            uVar6 = uStack_f4;
            goto code_r0x0c282dfe;
          }
code_r0x0c2836e2:
          *(uint *)(puVar11 + 4) = (uint)piStack_100 & 0x3fff;
          if ((0x1d < ((uint)piStack_100 & 0x1f)) ||
             (uVar17 = (((uint)piStack_100 & 0x3fff) << 0x16) >> 0x1b, 0x1d < uVar17)) {
            *puVar11 = 9;
            param_1[6] = 0x2cb402a0;
            *(uint *)(puVar11 + 0x1c) = uVar6;
            *(int **)(puVar11 + 0x20) = piStack_100;
            iVar16 = *param_1;
            param_1[1] = uStack_104;
            *param_1 = (int)pbVar2;
            param_1[2] = (int)(pbVar2 + (param_1[2] - iVar16));
            uVar6 = 0xfffffffd;
            goto code_r0x0c282dfe;
          }
          iVar16 = (*(code *)param_1[8])(param_1[10],((uint)piStack_100 & 0x1f) + 0x102 + uVar17,4);
          *(int *)(puVar11 + 0xc) = iVar16;
          if (iVar16 == 0) {
            *(uint *)(puVar11 + 0x1c) = uVar6;
            *(int **)(puVar11 + 0x20) = piStack_100;
            iVar16 = *param_1;
            param_1[1] = uStack_104;
            *param_1 = (int)pbVar2;
            param_1[2] = (int)(pbVar2 + (param_1[2] - iVar16));
            uVar6 = 0xfffffffc;
            goto code_r0x0c282dfe;
          }
          uVar17 = 0;
          piStack_100 = (int *)((uint)piStack_100 >> 0xe);
          uStack_108 = uVar6 - 0xe;
          *puVar11 = 4;
          *(undefined4 *)(puVar11 + 8) = 0;
          uVar6 = uStack_f4;
code_r0x0c283020:
          do {
            pbVar9 = pbVar2;
            if (uStack_108 < 3) {
              if (uStack_104 != 0) {
                uVar6 = 0;
                pbVar9 = pbVar2 + 1;
                uStack_104 = uStack_104 - 1;
                piStack_100 = (int *)((uint)piStack_100 | (uint)*pbVar2 << (uStack_108 & 0xff));
                uStack_108 = uStack_108 + 8;
                goto code_r0x0c283038;
              }
              *(uint *)(puVar11 + 0x1c) = uStack_108;
              *(int **)(puVar11 + 0x20) = piStack_100;
              param_1[1] = 0;
              pbStack_110 = pbVar2;
              uStack_f4 = uVar6;
              goto code_r0x0c282fda;
            }
code_r0x0c283038:
            iVar16 = *(int *)(uVar17 * 4 + 0x2ccf8810);
            *(uint *)(puVar11 + 8) = uVar17 + 1;
            *(uint *)(*(int *)(puVar11 + 0xc) + iVar16 * 4) = (uint)piStack_100 & 7;
            uVar17 = *(uint *)(puVar11 + 8);
            uStack_108 = uStack_108 - 3;
            piStack_100 = (int *)((uint)piStack_100 >> 3);
            pbVar2 = pbVar9;
            uStack_f4 = uVar6;
          } while (uVar17 < (*(uint *)(puVar11 + 4) >> 10) + 4);
joined_r0x0c283070:
          while (uVar17 < 0x13) {
            iVar16 = *(int *)(uVar17 * 4 + 0x2ccf8810);
            *(uint *)(puVar11 + 8) = uVar17 + 1;
            *(undefined4 *)(*(int *)(puVar11 + 0xc) + iVar16 * 4) = 0;
            uVar17 = *(uint *)(puVar11 + 8);
          }
          iStack_11c = *(int *)(puVar11 + 0x24);
          *(undefined4 *)(puVar11 + 0x10) = 7;
          piVar18 = *(int **)(puVar11 + 0xc);
          puVar3 = (uint *)(*(code *)param_1[8])(param_1[10],0x13,4);
          if (puVar3 == (uint *)0x0) {
code_r0x0c2847e8:
            uVar6 = 0xfffffffc;
            pbStack_110 = pbVar2;
code_r0x0c282fc8:
            *(int **)(puVar11 + 0x20) = piStack_100;
            *(uint *)(puVar11 + 0x1c) = uStack_108;
            param_1[1] = uStack_104;
            goto code_r0x0c282fda;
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
          piVar30 = piVar18;
          do {
            piVar8 = piVar30 + 1;
            auStack_a8[*piVar30] = auStack_a8[*piVar30] + 1;
            piVar30 = piVar8;
          } while (piVar18 + 0x13 != piVar8);
          if (auStack_a8[0] == 0x13) {
            *(undefined4 *)(puVar11 + 0x10) = 0;
            *(undefined4 *)(puVar11 + 0x14) = 0;
            pcVar15 = (code *)param_1[9];
            iVar16 = param_1[10];
            goto code_r0x0c2843ca;
          }
          uVar17 = *(uint *)(puVar11 + 0x10);
          uStack_120 = auStack_a8[1];
          if (auStack_a8[1] == 0) {
            if (auStack_a8[2] != 0) {
              pbStack_110 = (byte *)0x2;
              goto code_r0x0c2844f2;
            }
            if (auStack_a8[3] != 0) {
              pbStack_110 = (byte *)0x3;
              goto code_r0x0c2844f2;
            }
            if (auStack_a8[4] != 0) {
              pbStack_110 = (byte *)0x4;
              goto code_r0x0c2844f2;
            }
            if (auStack_a8[5] != 0) {
              pbStack_110 = (byte *)0x5;
              goto code_r0x0c2844f2;
            }
            if (auStack_a8[6] != 0) {
              pbStack_110 = (byte *)0x6;
              goto code_r0x0c2844f2;
            }
            if (auStack_a8[7] != 0) {
              pbStack_110 = (byte *)0x7;
              goto code_r0x0c2844f2;
            }
            if (auStack_a8[8] != 0) {
              pbStack_110 = (byte *)0x8;
              goto code_r0x0c2844f2;
            }
            if (auStack_a8[9] != 0) {
              pbStack_110 = (byte *)0x9;
              goto code_r0x0c2844f2;
            }
            if (auStack_a8[10] != 0) {
              pbStack_110 = (byte *)0xa;
              goto code_r0x0c2844f2;
            }
            if (auStack_a8[0xb] != 0) {
              pbStack_110 = (byte *)0xb;
              goto code_r0x0c2844f2;
            }
            if (auStack_a8[0xc] != 0) {
              pbStack_110 = (byte *)0xc;
              goto code_r0x0c2844f2;
            }
            if (auStack_a8[0xd] != 0) {
              pbStack_110 = (byte *)0xd;
              goto code_r0x0c2844f2;
            }
            if (auStack_a8[0xe] != 0) {
              pbStack_110 = (byte *)0xe;
              goto code_r0x0c2844f2;
            }
            if (auStack_a8[0xf] == 0) {
              if (uVar17 < 0x10) {
                uVar17 = 0x10;
              }
              pbStack_110 = (byte *)0x10;
              uVar6 = 0x10000;
              goto code_r0x0c2831b8;
            }
            if (uVar17 < 0xf) {
              uVar17 = 0xf;
            }
            uVar13 = 0xf;
            pbStack_110 = (byte *)0xf;
code_r0x0c284520:
            if (uVar13 <= uVar17) {
              uVar17 = uVar13;
            }
            uStack_128 = uVar13;
            *(uint *)(puVar11 + 0x10) = uVar17;
            uVar6 = 1 << (int)pbStack_110;
            uStack_120 = uVar17;
            if (uVar13 <= pbStack_110) goto code_r0x0c283238;
            if (-1 < (int)(uVar6 - auStack_a8[(int)pbStack_110])) {
              uVar6 = (uVar6 - auStack_a8[(int)pbStack_110]) * 2;
              if ((int)pbStack_110 + 1U < uVar13) {
                if ((int)(uVar6 - auStack_a8[(int)pbStack_110 + 1U]) < 0) goto code_r0x0c2842a6;
                uVar6 = (uVar6 - auStack_a8[(int)pbStack_110 + 1U]) * 2;
                if ((int)pbStack_110 + 2U < uVar13) {
                  if ((int)(uVar6 - auStack_a8[(int)pbStack_110 + 2U]) < 0) goto code_r0x0c2842a6;
                  uVar6 = (uVar6 - auStack_a8[(int)pbStack_110 + 2U]) * 2;
                  if ((int)pbStack_110 + 3U < uVar13) {
                    if ((int)(uVar6 - auStack_a8[(int)pbStack_110 + 3U]) < 0) goto code_r0x0c2842a6;
                    uVar6 = (uVar6 - auStack_a8[(int)pbStack_110 + 3U]) * 2;
                    if ((int)pbStack_110 + 4U < uVar13) {
                      if ((int)(uVar6 - auStack_a8[(int)pbStack_110 + 4U]) < 0)
                      goto code_r0x0c2842a6;
                      uVar6 = (uVar6 - auStack_a8[(int)pbStack_110 + 4U]) * 2;
                      if ((int)pbStack_110 + 5U < uVar13) {
                        if ((int)(uVar6 - auStack_a8[(int)pbStack_110 + 5U]) < 0)
                        goto code_r0x0c2842a6;
                        uVar6 = (uVar6 - auStack_a8[(int)pbStack_110 + 5U]) * 2;
                        if ((int)pbStack_110 + 6U < uVar13) {
                          if ((int)(uVar6 - auStack_a8[(int)pbStack_110 + 6U]) < 0)
                          goto code_r0x0c2842a6;
                          uVar6 = (uVar6 - auStack_a8[(int)pbStack_110 + 6U]) * 2;
                          if ((int)pbStack_110 + 7U < uVar13) {
                            if ((int)(uVar6 - auStack_a8[(int)pbStack_110 + 7U]) < 0)
                            goto code_r0x0c2842a6;
                            uVar6 = (uVar6 - auStack_a8[(int)pbStack_110 + 7U]) * 2;
                            if ((int)pbStack_110 + 8U < uVar13) {
                              if ((int)(uVar6 - auStack_a8[(int)pbStack_110 + 8U]) < 0)
                              goto code_r0x0c2842a6;
                              uVar6 = (uVar6 - auStack_a8[(int)pbStack_110 + 8U]) * 2;
                              if ((int)pbStack_110 + 9U < uVar13) {
                                if ((int)(uVar6 - auStack_a8[(int)pbStack_110 + 9U]) < 0)
                                goto code_r0x0c2842a6;
                                uVar6 = (uVar6 - auStack_a8[(int)pbStack_110 + 9U]) * 2;
                                if ((int)pbStack_110 + 10U < uVar13) {
                                  if ((int)(uVar6 - auStack_a8[(int)pbStack_110 + 10U]) < 0)
                                  goto code_r0x0c2842a6;
                                  uVar6 = (uVar6 - auStack_a8[(int)pbStack_110 + 10U]) * 2;
                                  if ((int)pbStack_110 + 0xbU < uVar13) {
                                    if ((int)(uVar6 - auStack_a8[(int)pbStack_110 + 0xbU]) < 0)
                                    goto code_r0x0c2842a6;
                                    uVar6 = (uVar6 - auStack_a8[(int)pbStack_110 + 0xbU]) * 2;
                                    if ((int)pbStack_110 + 0xcU < uVar13) {
                                      if ((int)(uVar6 - auStack_a8[(int)pbStack_110 + 0xcU]) < 0)
                                      goto code_r0x0c2842a6;
                                      uVar6 = (uVar6 - auStack_a8[(int)pbStack_110 + 0xcU]) * 2;
                                      if (pbStack_110 == (byte *)0x1) {
                                        uVar17 = 0xe;
                                      }
                                      else {
                                        uVar17 = 0xf;
                                      }
                                      if (uVar17 < uVar13) {
                                        if ((int)(uVar6 - auStack_a8[0xe]) < 0)
                                        goto code_r0x0c2842a6;
                                        uVar13 = 0xf;
                                        uVar6 = (uVar6 - auStack_a8[0xe]) * 2;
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
              goto code_r0x0c283238;
            }
code_r0x0c2842a6:
            pbStack_110 = pbVar2;
            param_1[6] = 0x2cb4d0b0;
            (*(code *)param_1[9])(param_1[10],puVar3);
code_r0x0c2842b4:
            (*(code *)param_1[9])(param_1[10],*(undefined4 *)(puVar11 + 0xc));
            uVar6 = 0xfffffffd;
            *puVar11 = 9;
            goto code_r0x0c282fc8;
          }
          pbStack_110 = (byte *)0x1;
code_r0x0c2844f2:
          if (uVar17 < pbStack_110) {
            uVar17 = (uint)pbStack_110;
          }
          if (auStack_a8[0xf] != 0) {
            uVar13 = 0xf;
            goto code_r0x0c284520;
          }
          uVar6 = 1 << (int)pbStack_110;
          if (auStack_a8[0xe] != 0) {
            uVar13 = 0xe;
            goto code_r0x0c284520;
          }
          if (auStack_a8[0xd] != 0) {
            uVar13 = 0xd;
            goto code_r0x0c284520;
          }
code_r0x0c2831b8:
          if (auStack_a8[0xc] != 0) {
            uVar13 = 0xc;
            goto code_r0x0c284520;
          }
          if (auStack_a8[0xb] != 0) {
            uVar13 = 0xb;
            goto code_r0x0c284520;
          }
          if (auStack_a8[10] != 0) {
            uVar13 = 10;
            goto code_r0x0c284520;
          }
          if (auStack_a8[9] != 0) {
            uVar13 = 9;
            goto code_r0x0c284520;
          }
          if (auStack_a8[8] != 0) {
            uVar13 = 8;
            goto code_r0x0c284520;
          }
          if (auStack_a8[7] != 0) {
            uVar13 = 7;
            goto code_r0x0c284520;
          }
          if (auStack_a8[6] != 0) {
            uVar13 = 6;
            goto code_r0x0c284520;
          }
          if (auStack_a8[5] != 0) {
            uVar13 = 5;
            goto code_r0x0c284520;
          }
          if (auStack_a8[4] != 0) {
            uVar13 = 4;
            goto code_r0x0c284520;
          }
          if (auStack_a8[3] != 0) {
            uVar13 = 3;
            goto code_r0x0c284520;
          }
          if (auStack_a8[2] != 0) {
            uVar13 = 2;
            goto code_r0x0c284520;
          }
          if (auStack_a8[1] == 0) {
            *(undefined4 *)(puVar11 + 0x10) = 0;
            uStack_128 = auStack_a8[1];
            uVar13 = 0;
          }
          else if (uVar17 == 1) {
            *(undefined4 *)(puVar11 + 0x10) = 1;
            uVar6 = 1 << (int)pbStack_110;
            uStack_120 = uVar17;
            uStack_128 = uVar17;
            uVar13 = 1;
          }
          else {
            uVar13 = 1;
            *(undefined4 *)(puVar11 + 0x10) = 1;
            uStack_128 = 1;
            uStack_120 = 1;
          }
code_r0x0c283238:
          uVar17 = uStack_120;
          iStack_14c = uVar6 - auStack_a8[uVar13];
          if ((int)(uVar6 - auStack_a8[uVar13]) < 0) goto code_r0x0c2842a6;
          auStack_a8[uVar13] = uVar6;
          uVar6 = 0;
          iVar16 = uVar13 - 1;
          auStack_a8[0x11] = 0;
          if (iVar16 != 0) {
            puVar27 = auStack_a8;
            puVar4 = auStack_a8 + 0x12;
            do {
              puVar27 = puVar27 + 1;
              iVar16 = iVar16 + -1;
              uVar6 = uVar6 + *puVar27;
              *puVar4 = uVar6;
              puVar4 = puVar4 + 1;
            } while (iVar16 != 0);
          }
          uVar6 = 0;
          do {
            iVar16 = *piVar18;
            if (iVar16 != 0) {
              uVar10 = auStack_a8[iVar16 + 0x10];
              puVar3[uVar10] = uVar6;
              auStack_a8[iVar16 + 0x10] = uVar10 + 1;
            }
            uVar6 = uVar6 + 1;
            piVar18 = piVar18 + 1;
          } while (uVar6 != 0x13);
          uVar10 = 0;
          uVar6 = -uStack_120;
          auStack_a8[0x10] = 0;
          auStack_e4[0] = 0;
          if ((int)pbStack_110 <= (int)uStack_128) {
            puStack_138 = auStack_a8 + (int)pbStack_110;
            puStack_150 = puVar3 + auStack_a8[uStack_128 + 0x10];
            puStack_12c = puVar11;
            iVar16 = -1;
            uVar7 = 0;
            uVar26 = 0;
            uVar29 = 0;
            puStack_13c = puVar3;
            uStack_118 = 0;
            do {
              uStack_114 = *puStack_138;
              puStack_138 = puStack_138 + 1;
              if (uStack_114 != 0) {
                puStack_144 = puVar3;
                pbStack_140 = pbVar2;
                uStack_134 = 1 << ((int)pbStack_110 - 1U & 0xff);
                uStack_154 = uVar13;
                piStack_148 = param_1;
                do {
                  puVar3 = puStack_138;
                  uVar13 = uVar6 + uVar17;
                  iVar5 = iVar16;
                  if ((int)uVar13 < (int)pbStack_110) {
                    uVar12 = (int)pbStack_110 - uVar13;
                    uStack_130 = uVar7;
                    uVar24 = uStack_128 - uVar13;
                    uVar21 = uVar29;
                    puVar27 = auStack_e4 + iVar16;
                    do {
                      uVar6 = uVar13;
                      uVar26 = 1 << (uVar12 & 0xff);
                      iVar5 = iVar16 + 1;
                      uVar13 = uVar12;
                      if (uStack_114 < uVar26) {
                        uStack_124 = uStack_120;
                        if (uVar24 <= uStack_120) {
                          uStack_124 = uVar24;
                        }
                        if (uVar12 < uStack_124) {
                          uVar13 = uVar12 + 1;
                          if (uVar13 < uStack_124) {
                            if (*puVar3 < (uVar26 - uStack_114) * 2) {
                              uVar13 = uVar12 + 2;
                              iVar28 = (uVar26 - uStack_114) * 2 - *puVar3;
                              if (uVar13 < uStack_124) {
                                if (puVar3[1] < (uint)(iVar28 * 2)) {
                                  uVar13 = uVar12 + 3;
                                  iVar28 = iVar28 * 2 - puVar3[1];
                                  if (uVar13 < uStack_124) {
                                    if (puVar3[2] < (uint)(iVar28 * 2)) {
                                      uVar13 = uVar12 + 4;
                                      iVar28 = iVar28 * 2 - puVar3[2];
                                      if (uVar13 < uStack_124) {
                                        if (puVar3[3] < (uint)(iVar28 * 2)) {
                                          uVar13 = uVar12 + 5;
                                          iVar28 = iVar28 * 2 - puVar3[3];
                                          if (uVar13 < uStack_124) {
                                            if (puVar3[4] < (uint)(iVar28 * 2)) {
                                              uVar13 = uVar12 + 6;
                                              iVar28 = iVar28 * 2 - puVar3[4];
                                              if (uVar13 < uStack_124) {
                                                if (puVar3[5] < (uint)(iVar28 * 2)) {
                                                  uVar13 = uVar12 + 7;
                                                  iVar28 = iVar28 * 2 - puVar3[5];
                                                  if (uVar13 < uStack_124) {
                                                    if (puVar3[6] < (uint)(iVar28 * 2)) {
                                                      uVar13 = uVar12 + 8;
                                                      iVar28 = iVar28 * 2 - puVar3[6];
                                                      if (uVar13 < uStack_124) {
                                                        if (puVar3[7] < (uint)(iVar28 * 2)) {
                                                          uVar13 = uVar12 + 9;
                                                          iVar28 = iVar28 * 2 - puVar3[7];
                                                          if (uVar13 < uStack_124) {
                                                            if (puVar3[8] < (uint)(iVar28 * 2)) {
                                                              uVar13 = uVar12 + 10;
                                                              iVar28 = iVar28 * 2 - puVar3[8];
                                                              if (uVar13 < uStack_124) {
                                                                if (puVar3[9] < (uint)(iVar28 * 2))
                                                                {
                                                                  uVar13 = uVar12 + 0xb;
                                                                  iVar28 = iVar28 * 2 - puVar3[9];
                                                                  if (uVar13 < uStack_124) {
                                                                    if (puVar3[10] <
                                                                        (uint)(iVar28 * 2)) {
                                                                      uVar13 = uVar12 + 0xc;
                                                                      iVar28 = iVar28 * 2 -
                                                                               puVar3[10];
                                                                      if (uVar13 < uStack_124) {
                                                                        if (puVar3[0xb] <
                                                                            (uint)(iVar28 * 2)) {
                                                                          uVar13 = uVar12 + 0xd;
                                                                          if (uVar13 < uStack_124) {
                                                                            if (puVar3[0xc] <
                                                                                (iVar28 * 2 -
                                                                                puVar3[0xb]) * 2) {
                                                                              uVar13 = 0xf;
                                                                            }
                                                                            else {
                                                                              uVar13 = 0xe;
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
                          uVar26 = 1 << (uVar13 & 0xff);
                        }
                      }
                      uVar29 = uVar21 + uVar26;
                      if (0x5a0 < uVar29) {
                        pbStack_110 = pbStack_140;
                        puVar11 = puStack_12c;
                        param_1 = piStack_148;
                        puVar3 = puStack_144;
                        pbVar2 = pbStack_110;
                        goto code_r0x0c2842a6;
                      }
                      uVar10 = iStack_11c + uVar21 * 8;
                      puVar27[1] = uVar10;
                      if (iVar5 == 0) {
                        *(uint *)(puStack_12c + 0x14) = uVar10;
                      }
                      else {
                        uStack_118 = uStack_130;
                        auStack_a8[iVar16 + 0x11] = uStack_130;
                        uStack_124 = *puVar27;
                        uVar7 = uStack_130 >> (uVar6 - uVar17 & 0xff);
                        *(char *)(uStack_124 + uVar7 * 8) = (char)uVar13;
                        uStack_118 = ((int)(uVar10 - uStack_124) >> 3) - uVar7;
                        iVar16 = uStack_124 + uVar7 * 8;
                        *(char *)(iVar16 + 1) = (char)uVar17;
                        *(uint *)(iVar16 + 4) = uStack_118;
                      }
                      uVar12 = uVar12 - uVar17;
                      uVar24 = uVar24 - uVar17;
                      iVar16 = iVar5;
                      uVar21 = uVar29;
                      uVar7 = uStack_130;
                      uVar13 = uVar6 + uVar17;
                      puVar27 = puVar27 + 1;
                    } while ((int)(uVar6 + uVar17) < (int)pbStack_110);
                  }
                  uVar13 = (int)pbStack_110 - uVar6;
                  uStack_124 = uVar13 & 0xff;
                  if (puStack_13c < puStack_150) {
                    uStack_118 = *puStack_13c;
                    puStack_13c = puStack_13c + 1;
                    if (uStack_118 < 0x13) {
                      cVar31 = '\0';
                    }
                    else {
                      uStack_118 = *(uint *)(uStack_118 * 4 + -0x4c);
                      cVar31 = (char)uStack_118 + 'P';
                    }
                  }
                  else {
                    cVar31 = -0x40;
                  }
                  uVar21 = uVar7 >> (uVar6 & 0xff);
                  if (uVar21 < uVar26) {
                    uStack_130 = uVar6;
                    do {
                      *(char *)(uVar10 + uVar21 * 8) = cVar31;
                      *(char *)(uVar10 + 1 + uVar21 * 8) = (char)uVar13;
                      *(uint *)(uVar10 + 4 + uVar21 * 8) = uStack_118;
                      uVar21 = uVar21 + (1 << (uVar13 & 0xff));
                    } while (uVar21 < uVar26);
                  }
                  uVar13 = uStack_134 & uVar7;
                  uVar21 = uStack_134;
                  while (uVar13 != 0) {
                    uVar7 = uVar7 ^ uVar21;
                    uVar21 = uVar21 >> 1;
                    uVar13 = uVar7 & uVar21;
                  }
                  uVar7 = uVar7 ^ uVar21;
                  iVar16 = iVar5;
                  if (((1 << (uVar6 & 0xff)) - 1U & uVar7) != auStack_a8[iVar5 + 0x10]) {
                    iVar16 = iVar5 + -1;
                    uVar6 = uVar6 - uVar17;
                    if (auStack_a8[iVar5 + 0xf] != ((1 << (uVar6 & 0xff)) - 1U & uVar7)) {
                      iVar16 = iVar5 + -2;
                      uVar6 = uVar6 - uVar17;
                      if (auStack_a8[iVar5 + 0xe] != ((1 << (uVar6 & 0xff)) - 1U & uVar7)) {
                        iVar16 = iVar5 + -3;
                        uVar6 = uVar6 - uVar17;
                        if (auStack_a8[iVar5 + 0xd] != ((1 << (uVar6 & 0xff)) - 1U & uVar7)) {
                          iVar16 = iVar5 + -4;
                          uVar6 = uVar6 - uVar17;
                          if (auStack_a8[iVar5 + 0xc] != ((1 << (uVar6 & 0xff)) - 1U & uVar7)) {
                            iVar16 = iVar5 + -5;
                            uVar6 = uVar6 - uVar17;
                            if (auStack_a8[iVar5 + 0xb] != ((1 << (uVar6 & 0xff)) - 1U & uVar7)) {
                              iVar16 = iVar5 + -6;
                              uVar6 = uVar6 - uVar17;
                              if (auStack_a8[iVar5 + 10] != ((1 << (uVar6 & 0xff)) - 1U & uVar7)) {
                                iVar16 = iVar5 + -7;
                                uVar6 = uVar6 - uVar17;
                                if (auStack_a8[iVar5 + 9] != ((1 << (uVar6 & 0xff)) - 1U & uVar7)) {
                                  iVar16 = iVar5 + -8;
                                  uVar6 = uVar6 - uVar17;
                                  if (auStack_a8[iVar5 + 8] != ((1 << (uVar6 & 0xff)) - 1U & uVar7))
                                  {
                                    iVar16 = iVar5 + -9;
                                    uVar6 = uVar6 - uVar17;
                                    if (auStack_a8[iVar5 + 7] !=
                                        ((1 << (uVar6 & 0xff)) - 1U & uVar7)) {
                                      iVar16 = iVar5 + -10;
                                      uVar6 = uVar6 - uVar17;
                                      if (auStack_a8[iVar5 + 6] !=
                                          ((1 << (uVar6 & 0xff)) - 1U & uVar7)) {
                                        iVar16 = iVar5 + -0xb;
                                        uVar6 = uVar6 - uVar17;
                                        if (auStack_a8[iVar5 + 5] !=
                                            ((1 << (uVar6 & 0xff)) - 1U & uVar7)) {
                                          iVar16 = iVar5 + -0xc;
                                          uVar6 = uVar6 - uVar17;
                                          if (auStack_a8[iVar5 + 4] !=
                                              ((1 << (uVar6 & 0xff)) - 1U & uVar7)) {
                                            iVar16 = iVar5 + -0xd;
                                            uVar6 = uVar6 - uVar17;
                                            if (auStack_a8[iVar5 + 3] !=
                                                ((1 << (uVar6 & 0xff)) - 1U & uVar7)) {
                                              iVar16 = iVar5 + -0xe;
                                              uVar6 = uVar6 - uVar17;
                                              if (auStack_a8[iVar5 + 2] !=
                                                  ((1 << (uVar6 & 0xff)) - 1U & uVar7)) {
                                                uVar6 = uVar6 - uVar17;
                                                iVar16 = iVar5 + -0xf;
                                                if (auStack_a8[iVar5 + 1] !=
                                                    ((1 << (uVar6 & 0xff)) - 1U & uVar7)) {
                                                  iVar16 = iVar5 + -0x10;
                                                  uVar6 = uVar6 - uVar17;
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
                  puVar3 = puStack_144;
                  pbVar2 = pbStack_140;
                  param_1 = piStack_148;
                  uVar13 = uStack_154;
                } while (uStack_114 != 0);
              }
              pbStack_110 = (byte *)((int)pbStack_110 + 1);
              puVar11 = puStack_12c;
            } while ((int)pbStack_110 <= (int)uStack_128);
          }
          if ((iStack_14c != 0) && (uVar13 != 1)) {
            pcVar15 = (code *)param_1[9];
            iVar16 = param_1[10];
code_r0x0c2843ca:
            pbStack_110 = pbVar2;
            param_1[6] = 0x2cb4d0d8;
            (*pcVar15)(iVar16,puVar3);
            goto code_r0x0c2842b4;
          }
          pcVar15 = (code *)param_1[9];
          iVar16 = param_1[10];
          if (*(int *)(puVar11 + 0x10) == 0) goto code_r0x0c2843ca;
          (*pcVar15)(iVar16,puVar3);
          uVar7 = 0;
          *puVar11 = 5;
          *(undefined4 *)(puVar11 + 8) = 0;
          uVar13 = (*(uint *)(puVar11 + 4) & 0x1f) + 0x102 +
                   ((*(uint *)(puVar11 + 4) << 0x16) >> 0x1b);
          uVar17 = uStack_108;
          uVar6 = uStack_104;
code_r0x0c282e9e:
          do {
            uVar10 = *(uint *)(puVar11 + 0x10);
            piVar18 = piStack_100;
            pbStack_110 = pbVar2;
            if (uVar17 < uVar10) {
              do {
                if (uVar6 == 0) goto code_r0x0c283d1e;
                pbVar2 = pbStack_110 + 1;
                uVar6 = uVar6 - 1;
                uVar26 = uVar17 & 0xff;
                uVar17 = uVar17 + 8;
                piVar18 = (int *)((uint)piVar18 | (uint)*pbStack_110 << uVar26);
                pbStack_110 = pbVar2;
                uStack_f4 = uVar6;
              } while (uVar17 < uVar10);
              uStack_f4 = 0;
            }
            iVar16 = *(int *)(puVar11 + 0x14) +
                     ((uint)piVar18 & *(uint *)(uVar10 * 4 + 0x2ccf885c)) * 8;
            uVar26 = *(uint *)(iVar16 + 4);
            uVar10 = (uint)*(byte *)(iVar16 + 1);
            if (0xf < uVar26) {
              if (uVar26 == 0x12) {
                uStack_104 = 0xb;
                piStack_100 = (int *)0x7;
              }
              else {
                uStack_104 = 3;
                piStack_100 = (int *)(uVar26 - 0xe);
              }
              uVar29 = uVar10 + (int)piStack_100;
              pbStack_110 = pbVar2;
              if (uVar17 < uVar29) {
                do {
                  if (uVar6 == 0) goto code_r0x0c283d1e;
                  pbVar2 = pbStack_110 + 1;
                  uVar6 = uVar6 - 1;
                  uVar21 = uVar17 & 0xff;
                  uVar17 = uVar17 + 8;
                  piVar18 = (int *)((uint)piVar18 | (uint)*pbStack_110 << uVar21);
                  pbStack_110 = pbVar2;
                  uStack_f4 = uVar6;
                } while (uVar17 < uVar29);
                uStack_f4 = 0;
              }
              piVar30 = (int *)(((uint)piVar18 >> uVar10) >> ((uint)piStack_100 & 0xff));
              uVar17 = uVar17 - uVar29;
              uVar10 = ((uint)piVar18 >> uVar10 & *(uint *)((int)piStack_100 * 4 + 0x2ccf885c)) +
                       uStack_104 + uVar7;
              iVar16 = *(int *)(puVar11 + 0xc);
              if (uVar10 <= uVar13) {
                if (uVar26 == 0x10) {
                  if (uVar7 == 0) goto code_r0x0c284898;
                  uVar19 = *(undefined4 *)(iVar16 + (uVar7 + 0x3fffffff) * 4);
                }
                else {
                  uVar19 = 0;
                }
                while( true ) {
                  *(undefined4 *)(iVar16 + uVar7 * 4) = uVar19;
                  uVar7 = uVar7 + 1;
                  if (uVar10 == uVar7) break;
                  iVar16 = *(int *)(puVar11 + 0xc);
                }
                *(uint *)(puVar11 + 8) = uVar7;
                piStack_100 = piVar30;
                goto code_r0x0c282efe;
              }
code_r0x0c284898:
              pbStack_110 = pbVar2;
              (*(code *)param_1[9])(param_1[10]);
              *puVar11 = 9;
              param_1[6] = 0x2cb4036c;
              *(int **)(puVar11 + 0x20) = piVar30;
              *(uint *)(puVar11 + 0x1c) = uVar17;
              iVar16 = *param_1;
              param_1[1] = uVar6;
              pbVar2 = pbStack_110;
              goto code_r0x0c2833d4;
            }
            uVar17 = uVar17 - uVar10;
            *(uint *)(puVar11 + 8) = uVar7 + 1;
            *(uint *)(*(int *)(puVar11 + 0xc) + uVar7 * 4) = uVar26;
            uVar7 = *(uint *)(puVar11 + 8);
            piStack_100 = (int *)((uint)piVar18 >> uVar10);
code_r0x0c282efe:
            uVar10 = *(uint *)(puVar11 + 4) & 0x1f;
            uVar26 = (*(uint *)(puVar11 + 4) << 0x16) >> 0x1b;
            uVar13 = uVar10 + 0x102 + uVar26;
          } while (uVar7 < uVar13);
code_r0x0c282f1a:
          uStack_104 = uVar6;
          uStack_108 = uVar17;
          iVar16 = uVar10 + 0x101;
          *(undefined4 *)(puVar11 + 0x14) = 0;
          auStack_a8[0x10] = 0;
          pbStack_110 = *(byte **)(puVar11 + 0xc);
          uStack_ec = 9;
          uStack_e8 = 6;
          uVar19 = *(undefined4 *)(puVar11 + 0x24);
          uStack_114 = (*(code *)param_1[8])(param_1[10],0x120,4);
          if (uStack_114 == 0) goto code_r0x0c2847e8;
          uStack_170 = 0x2ccf9a90;
          puStack_168 = &uStack_ec;
          puStack_16c = auStack_e4;
          uStack_164 = uVar19;
          puStack_160 = auStack_a8 + 0x10;
          uStack_15c = uStack_114;
          uVar17 = FUN_0c281d98(pbStack_110,iVar16,0x101,0x2ccf9b0c);
          if (uVar17 != 0) {
            if (uVar17 == 0xfffffffd) {
              param_1[6] = 0x2cb4d0fc;
              goto code_r0x0c282f9c;
            }
            if (uVar17 != 0xfffffffc) goto code_r0x0c282f96;
code_r0x0c282fa0:
            pbStack_110 = pbVar2;
            uStack_f4 = uVar17;
            (*(code *)param_1[9])(param_1[10],uStack_114);
            uVar6 = uStack_f4;
            if (uStack_f4 == 0xfffffffd) {
              (*(code *)param_1[9])(param_1[10],*(undefined4 *)(puVar11 + 0xc));
              *puVar11 = 9;
              uVar6 = uStack_f4;
            }
            goto code_r0x0c282fc8;
          }
          uStack_118 = uStack_ec;
          if (uStack_ec == 0) {
code_r0x0c282f96:
            param_1[6] = 0x2cb4d120;
code_r0x0c282f9c:
            uVar17 = 0xfffffffd;
            goto code_r0x0c282fa0;
          }
          uStack_15c = uStack_114;
          uStack_170 = 0x2ccf99a0;
          puStack_168 = &uStack_e8;
          puStack_16c = auStack_a8;
          uStack_164 = uVar19;
          puStack_160 = auStack_a8 + 0x10;
          uVar17 = FUN_0c281d98(pbStack_110 + iVar16 * 4,uVar26 + 1,0,0x2ccf9a18);
          uVar6 = uStack_e8;
          if (uVar17 != 0) {
            if (uVar17 == 0xfffffffd) {
              param_1[6] = 0x2cb4d140;
            }
            else {
              if (uVar17 != 0xfffffffb) {
                if (uVar17 == 0xfffffffc) goto code_r0x0c282fa0;
                goto code_r0x0c284822;
              }
              param_1[6] = 0x2cb4d160;
            }
            goto code_r0x0c282f9c;
          }
          if ((uStack_e8 == 0) && (iVar16 != 0x101)) {
code_r0x0c284822:
            param_1[6] = 0x2cb4d17c;
            goto code_r0x0c282f9c;
          }
          (*(code *)param_1[9])(param_1[10],uStack_114);
          uVar13 = auStack_a8[0];
          uVar17 = auStack_e4[0];
          puVar20 = (undefined1 *)(*(code *)param_1[8])(param_1[10],1,0x1c);
          if (puVar20 == (undefined1 *)0x0) {
            *(int **)(puVar11 + 0x20) = piStack_100;
            *(uint *)(puVar11 + 0x1c) = uStack_108;
            iVar16 = *param_1;
            param_1[1] = uStack_104;
            *param_1 = (int)pbVar2;
            param_1[2] = (int)(pbVar2 + (param_1[2] - iVar16));
            uVar6 = 0xfffffffc;
            pbStack_110 = pbVar2;
            goto code_r0x0c282dfe;
          }
          puVar20[0x11] = (char)uVar6;
          puVar20[0x10] = (char)uStack_118;
          *(uint *)(puVar20 + 0x14) = uVar17;
          *(uint *)(puVar20 + 0x18) = uVar13;
          *puVar20 = 0;
          *(undefined1 **)(puVar11 + 4) = puVar20;
          in_lr = &UNK_0c28477f;
          (*(code *)param_1[9])(param_1[10],*(undefined4 *)(puVar11 + 0xc));
          *puVar11 = 6;
code_r0x0c2835f6:
          *(int **)(puVar11 + 0x20) = piStack_100;
          *(uint *)(puVar11 + 0x1c) = uStack_108;
          iVar16 = *param_1;
          param_1[1] = uStack_104;
          *param_1 = (int)pbVar2;
          param_1[2] = (int)(pbVar2 + (param_1[2] - iVar16));
          *(uint *)(puVar11 + 0x34) = uStack_10c;
          puVar22 = (undefined1 *)*param_1;
          puVar20 = (undefined1 *)param_1[1];
          pbVar2 = *(byte **)(puVar11 + 0x1c);
          puVar25 = *(undefined1 **)(puVar11 + 0x20);
          if (uStack_10c < *(uint *)(puVar11 + 0x30)) {
            pbVar9 = (byte *)((*(uint *)(puVar11 + 0x30) - uStack_10c) + -1);
          }
          else {
            pbVar9 = (byte *)(*(int *)(puVar11 + 0x2c) - uStack_10c);
          }
          uVar6 = uStack_10c;
          uVar17 = uStack_f4;
          puVar23 = auStack_158;
          piStack_100 = param_1;
          switch(**(undefined1 **)(puVar11 + 4)) {
          case 0:
            goto FUN_0c343896;
          case 1:
            uVar17 = 0xffffffea;
            uVar6 = 3;
          case 7:
            FUN_0c130d20(uVar6,0x2cb6af38,uVar17);
            return 0xffffffea;
          case 2:
            return uStack_10c;
          case 3:
            puStack_184 = &stack0x000000c0;
            abStack_194[0xb] = 0;
            puStack_180 = puVar20;
            puStack_17c = puVar22;
            puStack_178 = auStack_158;
            puStack_174 = in_lr;
            iVar16 = FUN_0c343018(0x30,abStack_194 + 0xb,uStack_f4);
            pbVar2 = pbVar9;
            if (-1 < iVar16) {
              uVar17 = (uint)abStack_194[0xb];
              uVar6 = (uVar17 << 0x1d) >> 0x1f;
              if (uVar6 != bRam20107032) {
                FUN_0c130d20(1,0x2cb6ae84,(uint)bRam20107032,uVar6);
                bRam20107032 = (byte)((uVar17 << 0x1d) >> 0x1f);
                iVar16 = FUN_0c343018(0x30,abStack_194 + 0xb);
                if (iVar16 < 0) goto FUN_0c343a16;
                goto code_r0x0c3439ee;
              }
            }
            iVar16 = FUN_0c343018(0x30,abStack_194 + 0xb);
            if (-1 < iVar16) {
code_r0x0c3439ee:
              *pbVar9 = (byte)(((uint)abStack_194[0xb] << 0x1c) >> 0x1f);
              return 0;
            }
          case 4:
FUN_0c343a16:
            FUN_0c130d20(3,0x2cb6aec0,0);
            *pbVar2 = 0;
            return 0;
          case 5:
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          case 6:
FUN_0c343852:
            if (pbVar2 == (byte *)0x0) {
              FUN_0c130d20(6,0x2cb6acfc);
              FUN_0c343110(0x1c,0xfe,0);
              iVar16 = FUN_0c343110(0x1c,0xf9,0);
            }
            else {
              FUN_0c130d20(6,0x2cb6acd0);
              FUN_0c343110(0x1c,0xfe,1);
              iVar16 = FUN_0c343110(0x1c,0xf9,6);
            }
            if (-1 < iVar16) {
              return 0;
            }
            FUN_0c130d20(3,0x2cb6ad28,iVar16);
            return 0;
          case 8:
FUN_0c3438d0:
            puVar23[4] = 0;
            iVar16 = FUN_0c343018(0x30,puVar23 + 4,uVar17);
            if (iVar16 < 0) {
              return 0;
            }
            bVar1 = puVar23[4];
            uVar17 = ((uint)bVar1 << 0x1d) >> 0x1f;
            if (bRam20107032 == uVar17) {
              return 0;
            }
            FUN_0c130d20(1,0x2cb6ae84,(uint)bRam20107032,uVar17);
            bRam20107032 = (byte)(((uint)bVar1 << 0x1d) >> 0x1f);
            return 0;
          case 9:
            uVar17 = (uint)*pbVar9;
            puVar23 = auStack_198;
            pbStack_188 = pbVar2;
            puStack_184 = puVar20;
            puStack_180 = puVar22;
            puStack_17c = auStack_158;
            puStack_178 = puVar25;
            puStack_174 = in_lr;
            switch(uVar17) {
            case 2:
              if (*(int *)(pbVar9 + 4) == 0) {
                iVar16 = FUN_0c343110(0x1d,0xbf,0x40);
              }
              else {
                iVar16 = FUN_0c343110(0x1d,0xbf,0);
              }
              if (-1 < iVar16) {
                return 0;
              }
              FUN_0c130d20(3,0x2cb6aa4c,iVar16);
              return 0;
            default:
              FUN_0c130d20(6,0x2cb6ae94);
              return 0xffffffea;
            case 7:
              iVar16 = FUN_0c343110(0x1d,0xfe,1);
              if (-1 < iVar16) {
                return 0;
              }
              FUN_0c130d20(3,0x2cb6a928);
              return 0;
            case 8:
              FUN_0c130d20(6,0x2cb6ac70);
              iVar16 = FUN_0c343110(0x5a,0xfe,1);
              if (-1 < iVar16) {
                return 0;
              }
              FUN_0c130d20(3,0x2cb6ac8c);
              return 0;
            case 9:
              if (cRam200cc428 != '\x01') {
                return 0;
              }
              FUN_0c34335c();
              return 0;
            case 10:
            case 0xd:
              return 0;
            case 0xc:
              uStack_195 = 0;
              uVar17 = 0x10;
              do {
                iVar16 = FUN_0c343018(uVar17 & 0xff,&uStack_195);
                uVar14 = uStack_195;
                if (iVar16 < 0) {
                  FUN_0c130d20(3,0x2cb6abc0,uVar17,iVar16);
                  return 0;
                }
                FUN_0c12bd34(uStack_195,abStack_194,2);
                uVar6 = uVar17 + 1;
                FUN_0c130d20(6,0x2cb6ac0c,uVar17,uVar14);
                uVar17 = uVar6;
              } while (uVar6 != 0x1c);
              FUN_0c343018(0x15,&uStack_195);
              uVar14 = uStack_195;
              FUN_0c12bd34(uStack_195,abStack_194,2);
              FUN_0c130d20(6,0x2cb6ac3c,0x15,uVar14);
              FUN_0c343018(0x1a,&uStack_195);
              uVar14 = uStack_195;
              FUN_0c12bd34(uStack_195,abStack_194,2);
              FUN_0c130d20(6,0x2cb6ac3c,0x1a,uVar14);
              FUN_0c343018(0x1b,&uStack_195);
              uVar14 = uStack_195;
              FUN_0c12bd34(uStack_195,abStack_194,2);
              FUN_0c130d20(6,0x2cb6ac3c,0x1b,uVar14);
              FUN_0c343018(0x1c,&uStack_195);
              uVar14 = uStack_195;
              FUN_0c12bd34(uStack_195,abStack_194,2);
              FUN_0c130d20(6,0x2cb6ac3c,0x1c,uVar14);
              FUN_0c343018(0x1e,&uStack_195);
              uVar14 = uStack_195;
              FUN_0c12bd34(uStack_195,abStack_194,2);
              FUN_0c130d20(6,0x2cb6ac3c,0x1e,uVar14);
              FUN_0c343018(0x30,&uStack_195);
              uVar14 = uStack_195;
              FUN_0c12bd34(uStack_195,abStack_194,2);
              FUN_0c130d20(6,0x2cb6ac3c,0x30,uVar14);
              FUN_0c343018(0x50,&uStack_195);
              uVar14 = uStack_195;
              FUN_0c12bd34(uStack_195,abStack_194,2);
              FUN_0c130d20(6,0x2cb6ac3c,0x50,uVar14);
              FUN_0c343018(0x58,&uStack_195);
              uVar14 = uStack_195;
              FUN_0c12bd34(uStack_195,abStack_194,2);
              FUN_0c130d20(6,0x2cb6ac3c,0x58,uVar14);
              FUN_0c343018(0,&uStack_195);
              uVar14 = uStack_195;
              FUN_0c12bd34(uStack_195,abStack_194,2);
              FUN_0c130d20(6,0x2cb6ac3c,0,uVar14);
              FUN_0c343018(1,&uStack_195);
              uVar14 = uStack_195;
              FUN_0c12bd34(uStack_195,abStack_194,2);
              FUN_0c130d20(6,0x2cb6ac3c,1,uVar14);
              FUN_0c343018(2,&uStack_195);
              uVar14 = uStack_195;
              FUN_0c12bd34(uStack_195,abStack_194,2);
              FUN_0c130d20(6,0x2cb6ac3c,2,uVar14);
              FUN_0c343018(0x1d,&uStack_195);
              uVar14 = uStack_195;
              FUN_0c12bd34(uStack_195,abStack_194,2);
              FUN_0c130d20(6,0x2cb6ac3c,0x1d,uVar14);
              FUN_0c343018(0x22,&uStack_195);
              uVar14 = uStack_195;
              FUN_0c12bd34(uStack_195,abStack_194,2);
              FUN_0c130d20(6,0x2cb6ac3c,0x22,uVar14);
              FUN_0c343018(0x31,&uStack_195);
              uVar14 = uStack_195;
              FUN_0c12bd34(uStack_195,abStack_194,2);
              FUN_0c130d20(6,0x2cb6ac3c,0x31,uVar14);
              FUN_0c343018(0x32,&uStack_195);
              uVar14 = uStack_195;
              FUN_0c12bd34(uStack_195,abStack_194,2);
              FUN_0c130d20(6,0x2cb6ac3c,0x32,uVar14);
              FUN_0c343018(0x40,&uStack_195);
              uVar14 = uStack_195;
              FUN_0c12bd34(uStack_195,abStack_194,2);
              FUN_0c130d20(6,0x2cb6ac3c,0x40,uVar14);
              FUN_0c343018(0x41,&uStack_195);
              uVar14 = uStack_195;
              FUN_0c12bd34(uStack_195,abStack_194,2);
              FUN_0c130d20(6,0x2cb6ac3c,0x41,uVar14);
              FUN_0c343018(0x42,&uStack_195);
              uVar14 = uStack_195;
              FUN_0c12bd34(uStack_195,abStack_194,2);
              FUN_0c130d20(6,0x2cb6ac3c,0x42,uVar14);
              FUN_0c343018(0x43,&uStack_195);
              uVar14 = uStack_195;
              FUN_0c12bd34(uStack_195,abStack_194,2);
              FUN_0c130d20(6,0x2cb6ac3c,0x43,uVar14);
              FUN_0c343018(0x44,&uStack_195);
              uVar14 = uStack_195;
              FUN_0c12bd34(uStack_195,abStack_194,2);
              FUN_0c130d20(6,0x2cb6ac3c,0x44,uVar14);
              FUN_0c343018(0x50,&uStack_195);
              uVar14 = uStack_195;
              FUN_0c12bd34(uStack_195,abStack_194,2);
              FUN_0c130d20(6,0x2cb6ac3c,0x50,uVar14);
              FUN_0c343018(0x51,&uStack_195);
              uVar14 = uStack_195;
              FUN_0c12bd34(uStack_195,abStack_194,2);
              FUN_0c130d20(6,0x2cb6ac3c,0x51,uVar14);
              FUN_0c343018(0x52,&uStack_195);
              uVar14 = uStack_195;
              FUN_0c12bd34(uStack_195,abStack_194,2);
              FUN_0c130d20(6,0x2cb6ac3c,0x52,uVar14);
              FUN_0c343018(0x53,&uStack_195);
              uVar14 = uStack_195;
              FUN_0c12bd34(uStack_195,abStack_194,2);
              FUN_0c130d20(6,0x2cb6ac3c,0x53,uVar14);
              FUN_0c343018(0x54,&uStack_195);
              uVar14 = uStack_195;
              FUN_0c12bd34(uStack_195,abStack_194,2);
              FUN_0c130d20(6,0x2cb6ac3c,0x54,uVar14);
              FUN_0c343018(0x5a,&uStack_195);
              uVar14 = uStack_195;
              FUN_0c12bd34(uStack_195,abStack_194,2);
              FUN_0c130d20(6,0x2cb6ac3c,0x5a,uVar14);
              return 0;
            case 0xe:
              pbVar2 = *(byte **)(pbVar9 + 4);
              goto FUN_0c343852;
            case 0xf:
              goto code_r0x0c343882;
            case 0x10:
              if (*(int *)(pbVar9 + 4) == 0) {
                FUN_0c130d20(6,0x2cb6ae1c);
                iVar16 = FUN_0c343110(0x1c,0xdf,0);
              }
              else {
                FUN_0c130d20(6,0x2cb6adf8);
                iVar16 = FUN_0c343110(0x1c,0xdf,0x20);
              }
              if (-1 < iVar16) {
                return 0;
              }
              FUN_0c130d20(3,0x2cb6ae44,iVar16);
              return 0;
            case 0x11:
              goto FUN_0c3438d0;
            }
          default:
            *(byte **)(puVar11 + 0x1c) = pbVar2;
            *(undefined1 **)(puVar11 + 0x20) = puVar25;
            iVar16 = *param_1;
            *param_1 = (int)puVar22;
            param_1[1] = (int)puVar20;
            param_1[2] = (int)(puVar22 + (param_1[2] - iVar16));
            *(uint *)(puVar11 + 0x34) = uStack_10c;
            iVar16 = FUN_0c28296c(puVar11,param_1,0xfffffffe);
            if (iVar16 != 1) {
              in_lr = &UNK_0c284429;
              uStack_f4 = FUN_0c28296c(puVar11,param_1,iVar16);
              goto code_r0x0c282e10;
            }
            (*(code *)param_1[9])(param_1[10],*(undefined4 *)(puVar11 + 4));
            pbVar2 = (byte *)*param_1;
            uStack_104 = param_1[1];
            piStack_100 = *(int **)(puVar11 + 0x20);
            uStack_10c = *(uint *)(puVar11 + 0x34);
            uStack_108 = *(uint *)(puVar11 + 0x1c);
            if (uStack_10c < *(uint *)(puVar11 + 0x30)) {
              uVar17 = (*(uint *)(puVar11 + 0x30) - uStack_10c) - 1;
            }
            else {
              uVar17 = *(int *)(puVar11 + 0x2c) - uStack_10c;
            }
            if (*(int *)(puVar11 + 0x18) != 0) {
              *puVar11 = 7;
              uStack_f4 = 0;
              pbStack_110 = pbVar2;
              goto code_r0x0c2837ee;
            }
            *puVar11 = 0;
            uStack_f4 = 0;
          }
          goto code_r0x0c283464;
        }
        if (uVar6 == 3) {
          *puVar11 = 9;
          param_1[6] = 0x2cb4026c;
          *(uint *)(puVar11 + 0x1c) = uStack_108 - 3;
          *(uint *)(puVar11 + 0x20) = (uint)piStack_100 >> 3;
          iVar16 = *param_1;
          param_1[1] = uStack_104;
          *param_1 = (int)pbVar2;
          param_1[2] = (int)(pbVar2 + (param_1[2] - iVar16));
          uVar6 = 0xfffffffd;
          goto code_r0x0c282dfe;
        }
        if (uVar6 == 1) {
          in_lr = &UNK_0c2835c7;
          puVar20 = (undefined1 *)(*(code *)param_1[8])(param_1[10],1,0x1c);
          if (puVar20 == (undefined1 *)0x0) {
            *(undefined4 *)(puVar11 + 4) = 0;
            *(int **)(puVar11 + 0x20) = piStack_100;
            *(uint *)(puVar11 + 0x1c) = uStack_108;
            iVar16 = *param_1;
            param_1[1] = uStack_104;
            *param_1 = (int)pbVar2;
            param_1[2] = (int)(pbVar2 + (param_1[2] - iVar16));
            uVar6 = 0xfffffffc;
            goto code_r0x0c282dfe;
          }
          piStack_100 = (int *)((uint)piStack_100 >> 3);
          uStack_108 = uStack_108 - 3;
          *puVar20 = 0;
          *(undefined2 *)(puVar20 + 0x10) = 0x509;
          *(undefined4 *)(puVar20 + 0x14) = 0x2ccf89a0;
          *(undefined4 *)(puVar20 + 0x18) = 0x2ccf88a0;
          *(undefined1 **)(puVar11 + 4) = puVar20;
          *puVar11 = 6;
          goto code_r0x0c2835f6;
        }
        *puVar11 = 1;
        uVar6 = uStack_108 - 3 & 7;
        piStack_100 = (int *)(((uint)piStack_100 >> 3) >> uVar6);
        uStack_108 = (uStack_108 - 3) - uVar6;
code_r0x0c2834ce:
        if (uStack_108 < 0x20) {
          pbVar9 = pbVar2;
          uVar6 = uStack_108;
          if (uStack_104 != 0) {
            uVar6 = uStack_108 + 8;
            piStack_100 = (int *)((uint)piStack_100 | (uint)*pbVar2 << (uStack_108 & 0xff));
            if (0x1f < uVar6) {
              uStack_f4 = 0;
              pbVar2 = pbVar2 + 1;
              uStack_108 = uVar6;
              uStack_104 = uStack_104 - 1;
              goto code_r0x0c283568;
            }
            if (uStack_104 - 1 == 0) {
              pbVar9 = pbVar2 + 1;
              uStack_f4 = 0;
            }
            else {
              piStack_100 = (int *)((uint)piStack_100 | (uint)pbVar2[1] << (uVar6 & 0xff));
              uVar6 = uStack_108 + 0x10;
              uVar13 = uStack_104 - 2;
              pbVar9 = pbVar2 + 2;
              if (0x1f < uVar6) {
code_r0x0c283f20:
                uStack_f4 = 0;
                pbVar2 = pbVar9;
                uStack_108 = uVar6;
                uStack_104 = uVar13;
                goto code_r0x0c283568;
              }
              uStack_f4 = uVar13;
              if (uVar13 != 0) {
                pbVar9 = pbVar2 + 3;
                piStack_100 = (int *)((uint)piStack_100 | (uint)pbVar2[2] << (uVar6 & 0xff));
                uVar6 = uStack_108 + 0x18;
                uVar13 = uStack_104 - 3;
                if (0x1f < uVar6) goto code_r0x0c283f20;
                uStack_f4 = uVar13;
                if (uVar13 != 0) {
                  piStack_100 = (int *)((uint)piStack_100 | (uint)pbVar2[3] << (uVar6 & 0xff));
                  uStack_f4 = 0;
                  pbVar2 = pbVar2 + 4;
                  uStack_108 = uStack_108 + 0x20;
                  uStack_104 = uStack_104 - 4;
                  goto code_r0x0c283568;
                }
              }
            }
          }
          *(uint *)(puVar11 + 0x1c) = uVar6;
          *(int **)(puVar11 + 0x20) = piStack_100;
          param_1[1] = 0;
          iVar16 = *param_1;
          *param_1 = (int)pbVar9;
          param_1[2] = (int)(pbVar9 + (param_1[2] - iVar16));
          uVar6 = uStack_f4;
          goto code_r0x0c282dfe;
        }
code_r0x0c283568:
        uVar13 = (uint)piStack_100 & 0xffff;
        if (uVar13 != ~(uint)piStack_100 >> 0x10) {
          *puVar11 = 9;
          param_1[6] = 0x2cb40280;
          *(uint *)(puVar11 + 0x1c) = uStack_108;
          *(int **)(puVar11 + 0x20) = piStack_100;
          iVar16 = *param_1;
          param_1[1] = uStack_104;
          *param_1 = (int)pbVar2;
          param_1[2] = (int)(pbVar2 + (param_1[2] - iVar16));
          uVar6 = 0xfffffffd;
          uStack_108 = uVar13;
          goto code_r0x0c282dfe;
        }
        *(uint *)(puVar11 + 4) = uVar13;
        if (uVar13 == 0) {
          if (*(int *)(puVar11 + 0x18) == 0) goto code_r0x0c28358e;
          *puVar11 = 7;
          piStack_100 = (int *)0x0;
          pbStack_110 = pbVar2;
          uStack_108 = uVar13;
          goto code_r0x0c2837ee;
        }
        piStack_100 = (int *)0x0;
        *puVar11 = 2;
        uStack_108 = 0;
code_r0x0c283746:
        if (uStack_104 == 0) {
          *(int **)(puVar11 + 0x20) = piStack_100;
          *(uint *)(puVar11 + 0x1c) = uStack_108;
          param_1[1] = 0;
          iVar16 = *param_1;
          uVar6 = uStack_f4;
          goto code_r0x0c282fe0;
        }
        if (uVar17 == 0) {
          if (*(uint *)(puVar11 + 0x2c) == uStack_10c) {
            uVar17 = *(uint *)(puVar11 + 0x30);
            uVar6 = *(uint *)(puVar11 + 0x28);
            if (uVar17 != uVar6) {
              if (uVar6 < uVar17) {
                uVar17 = (uVar17 - uVar6) - 1;
              }
              else {
                uVar17 = uStack_10c - uVar6;
              }
              uStack_10c = uVar6;
              if (uVar17 != 0) goto code_r0x0c283794;
            }
          }
          *(uint *)(puVar11 + 0x34) = uStack_10c;
          uVar6 = FUN_0c28296c(puVar11,param_1,uStack_f4);
          uStack_10c = *(uint *)(puVar11 + 0x34);
          uVar13 = *(uint *)(puVar11 + 0x30);
          if (uStack_10c < uVar13) {
            uVar10 = *(uint *)(puVar11 + 0x2c);
            uVar17 = (uVar13 - uStack_10c) - 1;
          }
          else {
            uVar10 = *(uint *)(puVar11 + 0x2c);
            uVar17 = uVar10 - uStack_10c;
          }
          if ((uStack_10c == uVar10) &&
             (uVar7 = *(uint *)(puVar11 + 0x28), uStack_10c = uVar10, uVar13 != uVar7)) {
            uStack_10c = uVar7;
            if (uVar7 < uVar13) {
              uVar17 = (uVar13 - uVar7) - 1;
            }
            else {
              uVar17 = uVar10 - uVar7;
            }
          }
          if (uVar17 == 0) {
            *(int **)(puVar11 + 0x20) = piStack_100;
            *(uint *)(puVar11 + 0x1c) = uStack_108;
            param_1[1] = uStack_104;
            iVar16 = *param_1;
            goto code_r0x0c282fe0;
          }
        }
code_r0x0c283794:
        uVar13 = uStack_104;
        uVar6 = uStack_10c;
        uVar10 = *(uint *)(puVar11 + 4);
        if (uStack_104 <= *(uint *)(puVar11 + 4)) {
          uVar10 = uStack_104;
        }
        if (uVar17 <= uVar10) {
          uVar10 = uVar17;
        }
        in_lr = &UNK_0c2837b7;
        func_0x0c4c8db0(uStack_10c,pbVar2,uVar10);
        uStack_10c = uVar6 + uVar10;
        iVar16 = *(int *)(puVar11 + 4);
        uStack_104 = uVar13 - uVar10;
        pbVar2 = pbVar2 + uVar10;
        uVar17 = uVar17 - uVar10;
        *(uint *)(puVar11 + 4) = iVar16 - uVar10;
        if (iVar16 - uVar10 == 0) {
          if (*(int *)(puVar11 + 0x18) != 0) {
            *puVar11 = 7;
            uStack_f4 = 0;
            pbStack_110 = pbVar2;
            goto code_r0x0c2837ee;
          }
          *puVar11 = 0;
          uStack_f4 = 0;
          goto code_r0x0c283464;
        }
        uStack_f4 = 0;
        uVar14 = *puVar11;
        break;
      case 1:
        goto code_r0x0c2834ce;
      case 2:
        goto code_r0x0c283746;
      case 3:
        goto code_r0x0c283692;
      case 4:
        uVar17 = *(uint *)(puVar11 + 8);
        uVar6 = uStack_f4;
        if ((*(uint *)(puVar11 + 4) >> 10) + 4 <= uVar17) goto joined_r0x0c283070;
        goto code_r0x0c283020;
      case 5:
        uVar7 = *(uint *)(puVar11 + 8);
        uVar10 = *(uint *)(puVar11 + 4) & 0x1f;
        uVar26 = (*(uint *)(puVar11 + 4) << 0x16) >> 0x1b;
        uVar13 = uVar10 + 0x102 + uVar26;
        uVar17 = uStack_108;
        uVar6 = uStack_104;
        if (uVar13 <= uVar7) goto code_r0x0c282f1a;
        goto code_r0x0c282e9e;
      case 6:
        goto code_r0x0c2835f6;
      case 7:
        goto code_r0x0c2837e6;
      case 8:
        pbStack_110 = pbVar2;
        goto code_r0x0c282dd4;
      case 9:
        *(int **)(puVar11 + 0x20) = piStack_100;
        *(uint *)(puVar11 + 0x1c) = uStack_108;
        param_1[1] = uStack_104;
        iVar16 = *param_1;
code_r0x0c2833d4:
        *param_1 = (int)pbVar2;
        param_1[2] = (int)(pbVar2 + (param_1[2] - iVar16));
        uVar6 = 0xfffffffd;
        goto code_r0x0c282dfe;
      default:
        *(int **)(puVar11 + 0x20) = piStack_100;
        *(uint *)(puVar11 + 0x1c) = uStack_108;
        param_1[1] = uStack_104;
        iVar16 = *param_1;
        *param_1 = (int)pbVar2;
        param_1[2] = (int)(pbVar2 + (param_1[2] - iVar16));
        uVar6 = 0xfffffffe;
        goto code_r0x0c282dfe;
      }
    } while( true );
  case 8:
    goto code_r0x0c282a9a;
  case 9:
    goto code_r0x0c282ad0;
  case 10:
    goto code_r0x0c282b0a;
  case 0xb:
    goto code_r0x0c282b44;
  case 0xc:
    goto code_r0x0c282d76;
  case 0xd:
    return 0xfffffffd;
  default:
    goto LAB_0c282d96;
  }
code_r0x0c2837e6:
  pbStack_110 = pbVar2;
code_r0x0c2837ee:
  *(uint *)(puVar11 + 0x34) = uStack_10c;
  uVar6 = FUN_0c28296c(puVar11,param_1,uStack_f4);
  uStack_10c = *(uint *)(puVar11 + 0x34);
  if (uStack_10c == *(uint *)(puVar11 + 0x30)) {
    *puVar11 = 8;
code_r0x0c282dd4:
    *(int **)(puVar11 + 0x20) = piStack_100;
    *(uint *)(puVar11 + 0x1c) = uStack_108;
    iVar16 = *param_1;
    param_1[1] = uStack_104;
    *param_1 = (int)pbStack_110;
    param_1[2] = (int)(pbStack_110 + (param_1[2] - iVar16));
    uVar6 = 1;
  }
  else {
    *(int **)(puVar11 + 0x20) = piStack_100;
    *(uint *)(puVar11 + 0x1c) = uStack_108;
    param_1[1] = uStack_104;
code_r0x0c282fda:
    iVar16 = *param_1;
    pbVar2 = pbStack_110;
code_r0x0c282fe0:
    *param_1 = (int)pbVar2;
    param_1[2] = (int)(pbVar2 + (param_1[2] - iVar16));
  }
code_r0x0c282dfe:
  *(uint *)(puVar11 + 0x34) = uStack_10c;
  in_lr = &UNK_0c282e0d;
  uStack_f4 = FUN_0c28296c(puVar11,param_1,uVar6);
code_r0x0c282e10:
  if (uStack_f4 == 0xfffffffd) {
    *(undefined1 *)param_1[7] = 0xd;
    *(undefined4 *)(param_1[7] + 4) = 0;
    uStack_f4 = 0xfffffffd;
    goto code_r0x0c282b94;
  }
  if (uStack_f4 == 0) {
    return uStack_f8;
  }
  if (uStack_f4 != 1) {
    return uStack_f4;
  }
  pbVar2 = *(byte **)(param_1[7] + 0x14);
  *(undefined4 *)(param_1[7] + 4) = *(undefined4 *)(pbVar2 + 0x3c);
  uVar17 = (uint)*pbVar2;
  if (uVar17 - 4 < 2) {
    in_lr = &UNK_0c282e41;
    (*(code *)param_1[9])(param_1[10],*(undefined4 *)(pbVar2 + 0xc));
    uVar17 = (uint)*pbVar2;
  }
  if (uVar17 == 6) {
    in_lr = &UNK_0c282e53;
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
    in_lr = &UNK_0c282e6b;
    iVar16 = (**(code **)(pbVar2 + 0x38))(0,0);
    *(int *)(pbVar2 + 0x3c) = iVar16;
    param_1[0xc] = iVar16;
  }
  puVar11 = (undefined1 *)param_1[7];
  if (*(int *)(puVar11 + 0xc) == 0) {
    *puVar11 = 8;
    uStack_f4 = uStack_f8;
code_r0x0c282a9a:
    if (param_1[1] == 0) {
      return uStack_f4;
    }
    pbVar2 = (byte *)*param_1;
    uStack_f4 = uStack_f8;
    param_1[1] = param_1[1] + -1;
    param_1[2] = param_1[2] + 1;
    *param_1 = (int)(pbVar2 + 1);
    *(uint *)(param_1[7] + 8) = (uint)*pbVar2 << 0x18;
    *(undefined1 *)param_1[7] = 9;
code_r0x0c282ad0:
    if (param_1[1] == 0) {
      return uStack_f4;
    }
    pbVar2 = (byte *)*param_1;
    param_1[2] = param_1[2] + 1;
    *param_1 = (int)(pbVar2 + 1);
    param_1[1] = param_1[1] + -1;
    uStack_f4 = uStack_f8;
    *(uint *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*pbVar2 * 0x10000;
    *(undefined1 *)param_1[7] = 10;
code_r0x0c282b0a:
    if (param_1[1] == 0) {
      return uStack_f4;
    }
    pbVar2 = (byte *)*param_1;
    param_1[2] = param_1[2] + 1;
    *param_1 = (int)(pbVar2 + 1);
    param_1[1] = param_1[1] + -1;
    uStack_f4 = uStack_f8;
    *(uint *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*pbVar2 * 0x100;
    *(undefined1 *)param_1[7] = 0xb;
code_r0x0c282b44:
    if (param_1[1] == 0) {
      return uStack_f4;
    }
    pbVar2 = (byte *)*param_1;
    *param_1 = (int)(pbVar2 + 1);
    param_1[1] = param_1[1] + -1;
    param_1[2] = param_1[2] + 1;
    *(uint *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*pbVar2;
    puVar11 = (undefined1 *)param_1[7];
    if (*(int *)(puVar11 + 4) == *(int *)(puVar11 + 8)) {
      *puVar11 = 0xc;
code_r0x0c282d76:
      return 1;
    }
    *puVar11 = 0xd;
    param_1[6] = 0x2cb4033c;
    *(undefined4 *)(param_1[7] + 4) = 5;
  }
  else {
    *puVar11 = 0xc;
  }
  goto code_r0x0c282b90;
code_r0x0c283d1e:
  uStack_108 = uVar17;
  *(int **)(puVar11 + 0x20) = piVar18;
  *(uint *)(puVar11 + 0x1c) = uStack_108;
  param_1[1] = 0;
  uVar6 = uStack_f4;
  piStack_100 = piVar18;
  goto code_r0x0c282fda;
code_r0x0c28358e:
  *puVar11 = 0;
  piStack_100 = (int *)0x0;
  pbVar9 = pbVar2;
  uStack_108 = uVar13;
  goto joined_r0x0c283470;
code_r0x0c282c6a:
  if (param_1[1] == 0) {
    return uStack_f4;
  }
  pbVar2 = (byte *)*param_1;
  *param_1 = (int)(pbVar2 + 1);
  param_1[1] = param_1[1] + -1;
  puVar11 = (undefined1 *)param_1[7];
  param_1[2] = param_1[2] + 1;
  uVar17 = (uint)*pbVar2;
  if ((uVar17 + *(int *)(puVar11 + 4) * 0x100) * -0x42108421 < 0x8421085) {
    if ((int)(uVar17 << 0x1a) < 0) {
      *puVar11 = 2;
      uStack_f4 = uStack_f8;
      goto code_r0x0c282ba2;
    }
    *puVar11 = 7;
  }
  else {
    *puVar11 = 0xd;
    param_1[6] = 0x2cb4022c;
    *(undefined4 *)(param_1[7] + 4) = 5;
  }
code_r0x0c282b90:
  uStack_f4 = uStack_f8;
code_r0x0c282b94:
  puVar11 = (undefined1 *)param_1[7];
  goto code_r0x0c282a6a;
code_r0x0c343882:
  if (*(int *)(pbVar9 + 4) != 0) {
    FUN_0c130d20(6,0x2cb6ad68);
    iVar16 = FUN_0c343110(0x1d,0x7f,0x80);
    goto code_r0x0c34389a;
  }
  FUN_0c130d20(6,0x2cb6ad90);
  pbVar9 = (byte *)0x7f;
  uVar6 = 0x1d;
  uVar17 = 0;
FUN_0c343896:
  iVar16 = FUN_0c343110(uVar6,pbVar9,uVar17);
code_r0x0c34389a:
  if (-1 < iVar16) {
    return 0;
  }
  FUN_0c130d20(3,0x2cb6adb8,iVar16);
  return 0;
}


