//  @ 0xc37a5d8  (thumb)

char * FUN_0c37a5d8(int param_1,undefined4 *param_2,char *param_3,undefined4 param_4)

{
  ushort uVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  char *extraout_r1;
  uint uVar9;
  char *pcVar10;
  undefined1 *puVar11;
  char *pcVar12;
  uint uVar13;
  uint uVar14;
  undefined4 unaff_r6;
  undefined1 *puVar15;
  undefined4 unaff_r7;
  char *pcVar16;
  int in_r12;
  undefined4 in_cr2;
  undefined2 uStack_e0;
  undefined1 auStack_de [2];
  undefined2 uStack_dc;
  undefined1 auStack_da [2];
  undefined4 uStack_d8;
  uint uStack_d4;
  char *pcStack_d0;
  char *pcStack_cc;
  uint uStack_c8;
  undefined1 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  uint uStack_a4;
  undefined1 *puStack_a0;
  undefined4 uStack_9c;
  uint uStack_98;
  char *pcStack_94;
  byte bStack_90;
  char acStack_8f [3];
  uint uStack_8c;
  char *pcStack_88;
  byte abStack_84 [4];
  uint uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  char *pcStack_58;
  char *pcStack_54;
  uint uStack_50;
  undefined1 *puStack_4c;
  
  *param_2 = param_3;
  param_2[1] = param_4;
  param_2[2] = unaff_r6;
  param_2[3] = unaff_r7;
  pcVar7 = (char *)(param_2 + 4);
  coprocessor_store(0xc,in_cr2,in_r12 + -0x1c0);
  if ((param_3 != pcVar7) && (*pcVar7 == '[')) {
    pcVar16 = (char *)((int)param_2 + 0x11);
    if (param_3 != pcVar16) goto LAB_0c37a612;
LAB_0c37a60e:
    do {
      func_0x0c064b80(pcVar7);
      pcVar7 = extraout_r1;
LAB_0c37a612:
      if (pcVar7[1] == '^') {
        pcVar16 = pcVar7 + 2;
      }
      pcVar5 = (char *)func_0x0c37fb54(param_1,pcVar7[1] == '^');
      pcVar7 = pcVar5;
    } while (param_3 == pcVar16);
    pcVar12 = pcVar16;
    if (((*(ushort *)(param_1 + 0xc) & 0x1f0) != 0) && (*pcVar16 == ']')) {
      if (pcVar5[0x59] == '\0') {
        puVar11 = *(undefined1 **)(pcVar5 + 0x18);
        puVar15 = *(undefined1 **)(pcVar5 + 0x1c);
        if (pcVar5[0x5a] == '\0') {
          if (puVar15 == puVar11) {
            uVar13 = (int)puVar15 - *(int *)(pcVar5 + 0x14);
            pcVar7 = (char *)(uVar13 + 1);
            if (-1 < (int)pcVar7) {
              uVar9 = uVar13;
              if (0x3ffffffe < uVar13) goto LAB_0c37a7ac;
LAB_0c37a772:
              pcVar12 = (char *)(uVar9 * 2);
              if ((char *)(uVar9 * 2) < pcVar7) {
                pcVar12 = pcVar7;
              }
              goto LAB_0c37a778;
            }
            goto LAB_0c37a60e;
          }
        }
        else if (puVar15 <= puVar11) {
          uVar13 = (int)puVar11 - *(int *)(pcVar5 + 0x14);
          pcVar7 = (char *)(uVar13 + 1);
          if (-1 < (int)pcVar7) {
            uVar9 = (int)puVar15 - *(int *)(pcVar5 + 0x14);
            if (uVar9 < 0x3fffffff) goto LAB_0c37a772;
LAB_0c37a7ac:
            pcVar12 = (char *)0x7fffffff;
LAB_0c37a778:
            func_0x0c474b38(&uStack_60,pcVar12,uVar13,pcVar5 + 0x1c);
            if (pcStack_58 != (char *)0x0) {
              *pcStack_58 = ']';
            }
            goto LAB_0c37a720;
          }
          goto LAB_0c37a60e;
        }
        pcVar12 = puVar11 + 1;
        if (puVar11 != (undefined1 *)0x0) {
          *puVar11 = 0x5d;
        }
LAB_0c37a664:
        *(char **)(pcVar5 + 0x18) = pcVar12;
      }
      else {
        pcVar6 = (char *)func_0x0c37d7ac(pcVar5 + 8);
        pcVar10 = *(char **)(pcVar5 + 0x18);
        if (pcVar10 < *(char **)(pcVar5 + 0x1c)) {
          pcVar12 = pcVar10 + 1;
          pcVar7 = pcVar6;
          if (pcVar10 != (char *)0x0) {
            *pcVar10 = (char)pcVar6;
          }
          goto LAB_0c37a664;
        }
        pcVar7 = *(char **)(pcVar5 + 0x14);
        uVar13 = ((int)pcVar10 - (int)pcVar7) + 1;
        if ((int)uVar13 < 0) goto LAB_0c37a60e;
        uVar9 = (int)*(char **)(pcVar5 + 0x1c) - (int)pcVar7;
        if (uVar9 < 0x3fffffff) {
          uVar9 = uVar9 * 2;
          if (uVar9 < uVar13) {
            uVar9 = uVar13;
          }
        }
        else {
          uVar9 = 0x7fffffff;
        }
        func_0x0c474b38(&uStack_60,uVar9,(int)pcVar10 - (int)pcVar7,pcVar5 + 0x1c);
        if (pcStack_58 != (char *)0x0) {
          *pcStack_58 = (char)pcVar6;
        }
LAB_0c37a720:
        pcStack_58 = pcStack_58 + 1;
        func_0x0c187582(pcVar5 + 0x14,&uStack_60);
        pcVar7 = (char *)func_0x0c474b16(&uStack_60);
      }
      pcVar16 = pcVar16 + 1;
      pcVar12 = pcVar16;
      if (param_3 == pcVar16) goto LAB_0c37a60e;
    }
    do {
      pcVar16 = pcVar12;
      if (param_3 == pcVar16) goto LAB_0c37a60e;
      if (*pcVar16 == ']') break;
      uStack_d8 = (char *)0x0;
      uStack_d4 = 0;
      pcStack_d0 = (char *)0x0;
      pcVar7 = pcVar16;
      if ((param_3 == pcVar16 + 1) || (*pcVar16 != '[')) {
LAB_0c37ab06:
        uVar1 = *(ushort *)(param_1 + 0xc);
        uVar13 = uStack_d4;
        if (-1 < (int)(((uint)uStack_d8 & 0xff) << 0x1f)) {
          uVar13 = ((uint)uStack_d8 & 0xff) >> 1;
        }
        pcVar12 = pcVar7;
        if (uVar13 == 0) {
          pcVar12 = pcVar7 + 1;
          if (((uVar1 & 0x1b0) == 0) && (*pcVar7 == '\\')) {
            if ((uVar1 & 0x1f0) == 0) {
              pcVar12 = (char *)func_0x0c37f6f0(param_1,pcVar12,param_3,&uStack_d8,pcVar5);
            }
            else {
              pcVar12 = (char *)func_0x0c37e918(param_1,pcVar12,param_3,&uStack_d8);
            }
          }
          else {
            func_0x0c477e16(&uStack_d8);
          }
        }
        if ((((param_3 == pcVar12) || (*pcVar12 == ']')) || (param_3 == pcVar12 + 1)) ||
           ((*pcVar12 != '-' || (pcVar12[1] == ']')))) {
          uVar13 = uStack_d4;
          if (((uint)uStack_d8 & 1) == 0) {
            uVar13 = (uint)uStack_d8 >> 1 & 0x7f;
          }
          if (uVar13 != 0) {
            if (uVar13 == 1) {
              pcVar7 = pcStack_d0;
              if (((uint)uStack_d8 & 1) == 0) {
                pcVar7 = (char *)((int)&uStack_d8 + 1);
              }
              cVar2 = *pcVar7;
              if (pcVar5[0x59] == '\0') {
                pcVar7 = *(char **)(pcVar5 + 0x18);
                pcVar6 = *(char **)(pcVar5 + 0x1c);
                if (pcVar5[0x5a] == '\0') {
                  if (pcVar6 == pcVar7) {
                    uVar13 = (int)pcVar6 - *(int *)(pcVar5 + 0x14);
                    pcVar7 = (char *)(uVar13 + 1);
                    uVar9 = uVar13;
                    if (-1 < (int)pcVar7) goto joined_r0x0c37afde;
                    goto LAB_0c37a60e;
                  }
                }
                else if (pcVar6 <= pcVar7) {
                  uVar9 = (int)pcVar7 - *(int *)(pcVar5 + 0x14);
                  pcVar7 = (char *)(uVar9 + 1);
                  if (-1 < (int)pcVar7) {
                    uVar13 = (int)pcVar6 - *(int *)(pcVar5 + 0x14);
joined_r0x0c37afde:
                    if (uVar13 < 0x3fffffff) {
                      pcVar6 = (char *)(uVar13 << 1);
                      if ((char *)(uVar13 << 1) < pcVar7) {
                        pcVar6 = pcVar7;
                      }
                    }
                    else {
                      pcVar6 = (char *)0x7fffffff;
                    }
                    func_0x0c474b38(&uStack_60,pcVar6,uVar9,pcVar5 + 0x1c);
                    if (pcStack_58 != (char *)0x0) {
                      *pcStack_58 = cVar2;
                    }
                    pcStack_58 = pcStack_58 + 1;
                    func_0x0c187582(pcVar5 + 0x14,&uStack_60);
                    func_0x0c474b16(&uStack_60);
                    goto LAB_0c37a80a;
                  }
                  goto LAB_0c37a60e;
                }
              }
              else {
                cVar2 = func_0x0c37d7ac(pcVar5 + 8,cVar2);
                pcVar7 = *(char **)(pcVar5 + 0x18);
                if (*(char **)(pcVar5 + 0x1c) <= pcVar7) {
                  uVar9 = (int)pcVar7 - *(int *)(pcVar5 + 0x14);
                  pcVar7 = (char *)(uVar9 + 1);
                  if (-1 < (int)pcVar7) {
                    uVar13 = (int)*(char **)(pcVar5 + 0x1c) - *(int *)(pcVar5 + 0x14);
                    goto joined_r0x0c37afde;
                  }
                  goto LAB_0c37a60e;
                }
              }
              if (pcVar7 != (char *)0x0) {
                *pcVar7 = cVar2;
              }
              *(char **)(pcVar5 + 0x18) = pcVar7 + 1;
            }
            else {
              pcVar7 = pcStack_d0;
              if (((uint)uStack_d8 & 1) == 0) {
                pcVar7 = (char *)((int)&uStack_d8 + 1);
              }
              cVar3 = *pcVar7;
              cVar2 = pcVar7[1];
              if (pcVar5[0x59] == '\0') {
                pcVar6 = *(char **)(pcVar5 + 0x3c);
                if (*(char **)(pcVar5 + 0x40) <= pcVar6) {
                  pcVar7 = *(char **)(pcVar5 + 0x38);
                  iVar8 = (int)pcVar6 - (int)pcVar7 >> 1;
                  uVar13 = iVar8 + 1;
                  if (-1 < (int)uVar13) {
                    uVar9 = (int)*(char **)(pcVar5 + 0x40) - (int)pcVar7;
                    if (uVar9 < 0x7ffffffd) {
                      if (uVar13 < uVar9) {
                        uVar13 = uVar9;
                      }
                    }
                    else {
                      uVar13 = 0x7fffffff;
                    }
                    goto LAB_0c37b06a;
                  }
                  goto LAB_0c37a60e;
                }
              }
              else {
                cVar3 = func_0x0c37d7ac(pcVar5 + 8,cVar3);
                cVar2 = func_0x0c37d7ac(pcVar5 + 8,cVar2);
                pcVar6 = *(char **)(pcVar5 + 0x3c);
                pcVar7 = *(char **)(pcVar5 + 0x40);
                if (pcVar7 <= pcVar6) {
                  iVar8 = (int)pcVar6 - *(int *)(pcVar5 + 0x38) >> 1;
                  uVar13 = iVar8 + 1;
                  if (-1 < (int)uVar13) {
                    uVar9 = (int)pcVar7 - *(int *)(pcVar5 + 0x38);
                    if (uVar9 < 0x7ffffffd) {
                      if (uVar13 < uVar9) {
                        uVar13 = uVar9;
                      }
                    }
                    else {
                      uVar13 = 0x7fffffff;
                    }
LAB_0c37b06a:
                    func_0x0c470f12(&uStack_60,uVar13,iVar8,pcVar5 + 0x40);
                    if (pcStack_58 != (char *)0x0) {
                      *pcStack_58 = cVar3;
                      pcStack_58[1] = cVar2;
                    }
                    pcStack_58 = pcStack_58 + 2;
                    func_0x0c187582(pcVar5 + 0x38,&uStack_60);
                    func_0x0c469220(&uStack_60);
                    goto LAB_0c37a80a;
                  }
                  goto LAB_0c37a60e;
                }
              }
              if (pcVar6 != (char *)0x0) {
                *pcVar6 = cVar3;
                pcVar6[1] = cVar2;
              }
              *(char **)(pcVar5 + 0x3c) = pcVar6 + 2;
            }
          }
        }
        else {
          pcStack_cc = (char *)0x0;
          uStack_c8 = 0;
          pcVar7 = pcVar12 + 2;
          puStack_c4 = (undefined1 *)0x0;
          if (((param_3 == pcVar7) || (pcVar12[1] != '[')) || (pcVar12[2] != '.')) {
            if (((uVar1 & 0x1b0) == 0) && (pcVar12[1] == '\\')) {
              if ((uVar1 & 0x1f0) == 0) {
                pcVar12 = (char *)func_0x0c37f6f0(param_1,pcVar7,param_3,&pcStack_cc,pcVar5);
              }
              else {
                pcVar12 = (char *)func_0x0c37e918(param_1,pcVar7,param_3,&pcStack_cc);
              }
            }
            else {
              func_0x0c477e16(&pcStack_cc);
              pcVar12 = pcVar7;
            }
          }
          else {
            pcVar12 = (char *)func_0x0c37ec6c(param_1,pcVar12 + 3,param_3,&pcStack_cc);
          }
          uVar9 = uStack_c8;
          pcVar7 = pcStack_cc;
          pcVar10 = pcStack_d0;
          uVar13 = uStack_d4;
          pcVar6 = uStack_d8;
          uVar14 = 0;
          uStack_9c = uStack_d8;
          uStack_98 = uStack_d4;
          pcStack_94 = pcStack_d0;
          uStack_a8 = pcStack_cc;
          uStack_a4 = uStack_c8;
          puStack_a0 = puStack_c4;
          uStack_d8 = (char *)0x0;
          uStack_d4 = 0;
          pcStack_cc = (char *)0x0;
          uStack_c8 = 0;
          pcStack_d0 = (char *)0x0;
          puStack_c4 = (undefined1 *)0x0;
          if (pcVar5[0x5a] == '\0') {
            if (((uint)pcVar6 & 1) == 0) {
              uVar13 = ((uint)pcVar6 & 0xff) >> 1;
            }
            if (uVar13 != 1) goto LAB_0c37a60e;
            uVar13 = (uint)pcVar7 & 0xff;
            pcVar7 = (char *)(uVar13 << 0x1f);
            if (-1 < (int)pcVar7) {
              uVar9 = uVar13 >> 1;
            }
            if (uVar9 != 1) goto LAB_0c37a60e;
            if (pcVar5[0x59] != '\0') {
              if (((uint)pcVar6 & 1) == 0) {
                pcVar10 = (char *)((int)&uStack_9c + 1);
              }
              cVar2 = func_0x0c37d7ac(pcVar5 + 8,*pcVar10);
              pcVar7 = pcStack_94;
              if (-1 < (int)uStack_9c << 0x1f) {
                pcVar7 = (char *)((int)&uStack_9c + 1);
              }
              *pcVar7 = cVar2;
              puVar11 = puStack_a0;
              if (-1 < (int)uStack_a8 << 0x1f) {
                puVar11 = (undefined1 *)((int)&uStack_a8 + 1);
              }
              uVar4 = func_0x0c37d7ac(pcVar5 + 8,*puVar11);
              puVar11 = puStack_a0;
              if (-1 < (int)uStack_a8 << 0x1f) {
                puVar11 = (undefined1 *)((int)&uStack_a8 + 1);
              }
              *puVar11 = uVar4;
            }
            uStack_60 = uStack_9c;
            uStack_5c = uStack_98;
            pcStack_58 = pcStack_94;
            pcStack_54 = uStack_a8;
            uStack_50 = uStack_a4;
            puStack_4c = puStack_a0;
            uStack_9c = (char *)0x0;
            uStack_98 = 0;
            uStack_a8 = (char *)0x0;
            uStack_a4 = 0;
            pcStack_94 = (char *)0x0;
            puStack_a0 = (undefined1 *)0x0;
            pcVar7 = *(char **)(pcVar5 + 0x30);
            if (pcVar7 < *(char **)(pcVar5 + 0x34)) {
              if (pcVar7 != (char *)0x0) {
                func_0x0c4691f6(pcVar7,&uStack_60);
              }
              *(char **)(pcVar5 + 0x30) = pcVar7 + 0x18;
            }
            else {
              iVar8 = ((int)pcVar7 - *(int *)(pcVar5 + 0x2c) >> 3) * -0x55555555;
              uVar13 = iVar8 + 1;
              if (0xaaaaaaa < uVar13) goto LAB_0c37a60e;
              uVar14 = (int)*(char **)(pcVar5 + 0x34) - *(int *)(pcVar5 + 0x2c);
              uVar9 = 0xaaaaaaa;
              if ((uVar14 < 0x7fffffe1) && (uVar9 = ((int)uVar14 >> 3) * 0x55555556, uVar9 < uVar13)
                 ) {
                uVar9 = uVar13;
              }
              func_0x0c471064(&uStack_78,uVar9,iVar8,pcVar5 + 0x34);
              iVar8 = iStack_70;
              if (iStack_70 != 0) {
                func_0x0c4691f6(iStack_70,&uStack_60);
              }
              iStack_70 = iVar8 + 0x18;
              func_0x0c37d964(pcVar5 + 0x2c,&uStack_78);
              func_0x0c4698c6(&uStack_78);
            }
            func_0x0c4698b2(&uStack_60);
          }
          else {
            pcVar7 = pcVar5 + 8;
            if (pcVar5[0x59] != '\0') {
              while( true ) {
                uVar13 = uStack_98;
                if (((uint)uStack_9c & 1) == 0) {
                  uVar13 = ((uint)uStack_9c & 0xff) >> 1;
                }
                if (uVar13 <= uVar14) break;
                pcVar6 = pcStack_94;
                if (((uint)uStack_9c & 1) == 0) {
                  pcVar6 = (char *)((int)&uStack_9c + 1);
                }
                cVar2 = func_0x0c37d7ac(pcVar7,pcVar6[uVar14]);
                pcVar6 = pcStack_94;
                if (-1 < (int)uStack_9c << 0x1f) {
                  pcVar6 = (char *)((int)&uStack_9c + 1);
                }
                pcVar6[uVar14] = cVar2;
                uVar14 = uVar14 + 1;
              }
              uVar13 = 0;
              do {
                if ((int)uStack_a8 << 0x1f < 0) {
                  puVar11 = puStack_a0;
                  if (uStack_a4 <= uVar13) break;
                }
                else {
                  if (((uint)uStack_a8 >> 1 & 0x7f) <= uVar13) break;
                  puVar11 = (undefined1 *)((int)&uStack_a8 + 1);
                }
                uVar4 = func_0x0c37d7ac(pcVar7,puVar11[uVar13]);
                puVar11 = puStack_a0;
                if (-1 < (int)uStack_a8 << 0x1f) {
                  puVar11 = (undefined1 *)((int)&uStack_a8 + 1);
                }
                puVar11[uVar13] = uVar4;
                uVar13 = uVar13 + 1;
              } while( true );
            }
            pcVar6 = pcStack_94;
            uVar13 = uStack_98;
            if (-1 < (int)uStack_9c << 0x1f) {
              pcVar6 = (char *)((int)&uStack_9c + 1);
              uVar13 = (uint)uStack_9c >> 1 & 0x7f;
            }
            func_0x0c37fd2e(&uStack_c0,pcVar7,pcVar6,pcVar6 + uVar13);
            func_0x0c37fd2e(&uStack_b4,pcVar7);
            uStack_78 = uStack_c0;
            uStack_74 = uStack_bc;
            iStack_70 = iStack_b8;
            uStack_6c = uStack_b4;
            uStack_68 = uStack_b0;
            uStack_64 = uStack_ac;
            pcVar7 = *(char **)(pcVar5 + 0x30);
            uStack_c0 = 0;
            uStack_bc = 0;
            uStack_b4 = 0;
            uStack_b0 = 0;
            iStack_b8 = 0;
            uStack_ac = 0;
            if (pcVar7 < *(char **)(pcVar5 + 0x34)) {
              if (pcVar7 != (char *)0x0) {
                func_0x0c4691f6(pcVar7,&uStack_78);
              }
              *(char **)(pcVar5 + 0x30) = pcVar7 + 0x18;
            }
            else {
              iVar8 = ((int)pcVar7 - *(int *)(pcVar5 + 0x2c) >> 3) * -0x55555555;
              uVar13 = iVar8 + 1;
              if (0xaaaaaaa < uVar13) goto LAB_0c37a60e;
              uVar14 = (int)*(char **)(pcVar5 + 0x34) - *(int *)(pcVar5 + 0x2c);
              uVar9 = 0xaaaaaaa;
              if ((uVar14 < 0x7fffffe1) && (uVar9 = ((int)uVar14 >> 3) * 0x55555556, uVar9 < uVar13)
                 ) {
                uVar9 = uVar13;
              }
              func_0x0c471064(&uStack_60,uVar9,iVar8,pcVar5 + 0x34);
              pcVar7 = pcStack_58;
              if (pcStack_58 != (char *)0x0) {
                func_0x0c4691f6(pcStack_58,&uStack_78);
              }
              pcStack_58 = pcVar7 + 0x18;
              func_0x0c37d964(pcVar5 + 0x2c,&uStack_60);
              func_0x0c4698c6(&uStack_60);
            }
            func_0x0c4698b2(&uStack_78);
            func_0x0c0761d8(&uStack_b4);
            func_0x0c0761d8(&uStack_c0);
          }
          func_0x0c0761d8(&uStack_a8);
          func_0x0c0761d8(&uStack_9c);
          func_0x0c0761d8(&pcStack_cc);
        }
      }
      else {
        cVar2 = pcVar16[1];
        if (cVar2 == '=') {
          uStack_e0 = 0x5d3d;
          pcVar7 = (char *)func_0x0c425bfc(&uStack_60,pcVar16 + 2,param_3,&uStack_e0,auStack_de);
          pcVar12 = uStack_60;
          if (param_3 == uStack_60) goto LAB_0c37a60e;
          func_0x0c42763e(&bStack_90,param_1,pcVar16 + 2,uStack_60);
          pcVar7 = (char *)((uint)bStack_90 << 0x1f);
          if ((int)pcVar7 < 0) {
            pcVar6 = pcStack_88;
            uVar13 = uStack_8c;
            if (uStack_8c == 0) goto LAB_0c37a60e;
          }
          else {
            if (bStack_90 >> 1 == 0) goto LAB_0c37a60e;
            pcVar6 = acStack_8f;
            uVar13 = (uint)(bStack_90 >> 1);
          }
          pcVar7 = (char *)func_0x0c4275d0(abStack_84,param_1,pcVar6,pcVar6 + uVar13);
          uVar13 = uStack_80;
          if (-1 < (int)((uint)abStack_84[0] << 0x1f)) {
            uVar13 = (uint)(abStack_84[0] >> 1);
          }
          if (uVar13 == 0) {
            if ((int)((uint)bStack_90 << 0x1f) < 0) {
              pcVar6 = pcStack_88;
              if (uStack_8c == 1) {
LAB_0c37a93a:
                cVar2 = *pcVar6;
                if (pcVar5[0x59] == '\0') {
                  pcVar7 = *(char **)(pcVar5 + 0x18);
                  pcVar6 = *(char **)(pcVar5 + 0x1c);
                  if (pcVar5[0x5a] == '\0') {
                    if (pcVar6 == pcVar7) {
                      uVar13 = (int)pcVar6 - *(int *)(pcVar5 + 0x14);
                      pcVar7 = (char *)(uVar13 + 1);
                      uVar9 = uVar13;
                      if (-1 < (int)pcVar7) goto joined_r0x0c37a9f6;
                      goto LAB_0c37a60e;
                    }
                  }
                  else if (pcVar6 <= pcVar7) {
                    uVar9 = (int)pcVar7 - *(int *)(pcVar5 + 0x14);
                    pcVar7 = (char *)(uVar9 + 1);
                    if (-1 < (int)pcVar7) {
                      uVar13 = (int)pcVar6 - *(int *)(pcVar5 + 0x14);
joined_r0x0c37a9f6:
                      if (uVar13 < 0x3fffffff) {
                        pcVar6 = (char *)(uVar13 << 1);
                        if ((char *)(uVar13 << 1) < pcVar7) {
                          pcVar6 = pcVar7;
                        }
                      }
                      else {
                        pcVar6 = (char *)0x7fffffff;
                      }
                      func_0x0c474b38(&uStack_60,pcVar6,uVar9,pcVar5 + 0x1c);
                      if (pcStack_58 != (char *)0x0) {
                        *pcStack_58 = cVar2;
                      }
                      pcStack_58 = pcStack_58 + 1;
                      func_0x0c187582(pcVar5 + 0x14,&uStack_60);
                      func_0x0c474b16(&uStack_60);
                      goto LAB_0c37a7f6;
                    }
                    goto LAB_0c37a60e;
                  }
                }
                else {
                  cVar2 = func_0x0c37d7ac(pcVar5 + 8,cVar2);
                  pcVar7 = *(char **)(pcVar5 + 0x18);
                  if (*(char **)(pcVar5 + 0x1c) <= pcVar7) {
                    uVar9 = (int)pcVar7 - *(int *)(pcVar5 + 0x14);
                    pcVar7 = (char *)(uVar9 + 1);
                    if (-1 < (int)pcVar7) {
                      uVar13 = (int)*(char **)(pcVar5 + 0x1c) - *(int *)(pcVar5 + 0x14);
                      goto joined_r0x0c37a9f6;
                    }
                    goto LAB_0c37a60e;
                  }
                }
                if (pcVar7 != (char *)0x0) {
                  *pcVar7 = cVar2;
                }
                *(char **)(pcVar5 + 0x18) = pcVar7 + 1;
                goto LAB_0c37a7f6;
              }
              if (uStack_8c != 2) goto LAB_0c37a60e;
            }
            else {
              if (bStack_90 >> 1 == 1) {
                pcVar6 = acStack_8f;
                goto LAB_0c37a93a;
              }
              if (bStack_90 >> 1 != 2) goto LAB_0c37a60e;
              pcVar6 = acStack_8f;
            }
            cVar2 = *pcVar6;
            cVar3 = pcVar6[1];
            if (pcVar5[0x59] == '\0') {
              pcVar10 = *(char **)(pcVar5 + 0x3c);
              pcVar6 = *(char **)(pcVar5 + 0x40);
              if (pcVar6 <= pcVar10) goto LAB_0c37aa0a;
            }
            else {
              cVar2 = func_0x0c37d7ac(pcVar5 + 8,cVar2);
              cVar3 = func_0x0c37d7ac(pcVar5 + 8,cVar3);
              pcVar10 = *(char **)(pcVar5 + 0x3c);
              pcVar6 = *(char **)(pcVar5 + 0x40);
              if (pcVar6 <= pcVar10) {
LAB_0c37aa0a:
                pcVar7 = *(char **)(pcVar5 + 0x38);
                iVar8 = (int)pcVar10 - (int)pcVar7 >> 1;
                uVar13 = iVar8 + 1;
                if (-1 < (int)uVar13) {
                  uVar9 = (int)pcVar6 - (int)pcVar7;
                  if (uVar9 < 0x7ffffffd) {
                    if (uVar9 < uVar13) {
                      uVar9 = uVar13;
                    }
                  }
                  else {
                    uVar9 = 0x7fffffff;
                  }
                  func_0x0c470f12(&uStack_60,uVar9,iVar8,pcVar5 + 0x40);
                  if (pcStack_58 != (char *)0x0) {
                    *pcStack_58 = cVar2;
                    pcStack_58[1] = cVar3;
                  }
                  pcStack_58 = pcStack_58 + 2;
                  func_0x0c187582(pcVar5 + 0x38,&uStack_60);
                  func_0x0c469220(&uStack_60);
                  goto LAB_0c37a7f6;
                }
                goto LAB_0c37a60e;
              }
            }
            if (pcVar10 != (char *)0x0) {
              *pcVar10 = cVar2;
              pcVar10[1] = cVar3;
            }
            *(char **)(pcVar5 + 0x3c) = pcVar10 + 2;
          }
          else {
            iVar8 = *(int *)(pcVar5 + 0x48);
            if (iVar8 == *(int *)(pcVar5 + 0x4c)) {
              pcVar7 = (char *)(iVar8 - *(int *)(pcVar5 + 0x44));
              iVar8 = ((int)pcVar7 >> 2) * -0x55555555;
              uVar13 = iVar8 + 1;
              if (0x15555555 < uVar13) goto LAB_0c37a60e;
              uVar9 = 0x15555555;
              if ((pcVar7 < (char *)0x7fffffed) &&
                 (uVar9 = ((int)pcVar7 >> 2) * 0x55555556, uVar9 < uVar13)) {
                uVar9 = uVar13;
              }
              func_0x0c187e34(&uStack_60,uVar9,iVar8,pcVar5 + 0x4c);
              if (pcStack_58 != (char *)0x0) {
                func_0x0c07813e(pcStack_58,abStack_84);
              }
              pcStack_58 = pcStack_58 + 0xc;
              func_0x0c187908(pcVar5 + 0x44,&uStack_60);
              func_0x0c1878e0(&uStack_60);
            }
            else {
              if (iVar8 != 0) {
                func_0x0c07813e(iVar8,abStack_84);
              }
              *(int *)(pcVar5 + 0x48) = iVar8 + 0xc;
            }
          }
LAB_0c37a7f6:
          func_0x0c0761d8(abStack_84);
          pcVar12 = pcVar12 + 2;
          func_0x0c0761d8(&bStack_90);
        }
        else {
          if (cVar2 != ':') {
            if (cVar2 == '.') {
              pcVar7 = (char *)func_0x0c37ec6c(param_1,pcVar16 + 2,param_3,&uStack_d8);
            }
            goto LAB_0c37ab06;
          }
          uStack_dc = 0x5d3a;
          pcVar7 = (char *)func_0x0c425bfc(&uStack_60,pcVar16 + 2,param_3,&uStack_dc,auStack_da);
          pcVar12 = uStack_60;
          if (param_3 == uStack_60) goto LAB_0c37a60e;
          uVar1 = *(ushort *)(param_1 + 0xc);
          FUN_0c375574(&uStack_60,pcVar16 + 2,uStack_60);
          pcVar7 = pcStack_58;
          uVar13 = uStack_5c;
          if (-1 < (int)uStack_60 << 0x1f) {
            pcVar7 = (char *)((int)&uStack_60 + 1);
            uVar13 = (uint)uStack_60 >> 1 & 0x7f;
          }
          (**(code **)(**(int **)(param_1 + 4) + 0x18))
                    (*(int **)(param_1 + 4),pcVar7,pcVar7 + uVar13);
          pcVar7 = pcStack_58;
          if (-1 < (int)uStack_60 << 0x1f) {
            pcVar7 = (char *)((int)&uStack_60 + 1);
          }
          uVar13 = func_0x0c07c3e8(pcVar7,uVar1 & 1);
          pcVar7 = (char *)func_0x0c0761d8(&uStack_60);
          if (uVar13 == 0) goto LAB_0c37a60e;
          pcVar12 = pcVar12 + 2;
          *(uint *)(pcVar5 + 0x50) = *(uint *)(pcVar5 + 0x50) | uVar13;
        }
      }
LAB_0c37a80a:
      pcVar7 = (char *)func_0x0c0761d8(&uStack_d8);
    } while (pcVar12 != pcVar16);
    if (param_3 == pcVar16) goto LAB_0c37a60e;
    if (*pcVar16 == '-') {
      if (pcVar5[0x59] == '\0') {
        pcVar12 = *(char **)(pcVar5 + 0x18);
        pcVar7 = *(char **)(pcVar5 + 0x1c);
        if (pcVar5[0x5a] == '\0') {
          if (pcVar7 == pcVar12) {
            uVar13 = (int)pcVar7 - *(int *)(pcVar5 + 0x14);
            pcVar7 = (char *)(uVar13 + 1);
            if (-1 < (int)pcVar7) {
              if (0x3ffffffe < uVar13) goto LAB_0c37b19e;
              pcVar12 = (char *)(uVar13 * 2);
              if ((char *)(uVar13 * 2) < pcVar7) {
                pcVar12 = pcVar7;
              }
              goto LAB_0c37b164;
            }
            goto LAB_0c37a60e;
          }
        }
        else if (pcVar7 <= pcVar12) {
          uVar13 = (int)pcVar12 - *(int *)(pcVar5 + 0x14);
          pcVar6 = (char *)(uVar13 + 1);
          if (-1 < (int)pcVar6) {
            uVar9 = (int)pcVar7 - *(int *)(pcVar5 + 0x14);
            if (uVar9 < 0x3fffffff) {
              pcVar12 = (char *)(uVar9 * 2);
              if (pcVar12 < pcVar6) {
                pcVar12 = pcVar6;
              }
            }
            else {
LAB_0c37b19e:
              pcVar12 = (char *)0x7fffffff;
            }
LAB_0c37b164:
            func_0x0c474b38(&uStack_60,pcVar12,uVar13,pcVar5 + 0x1c);
            if (pcStack_58 != (char *)0x0) {
              *pcStack_58 = '-';
            }
            goto LAB_0c37b106;
          }
          goto LAB_0c37a60e;
        }
        pcVar6 = pcVar12 + 1;
        if (pcVar12 != (char *)0x0) {
          *pcVar12 = '-';
        }
LAB_0c37a84c:
        *(char **)(pcVar5 + 0x18) = pcVar6;
      }
      else {
        pcVar7 = (char *)func_0x0c37d7ac(pcVar5 + 8);
        pcVar12 = *(char **)(pcVar5 + 0x18);
        cVar2 = (char)pcVar7;
        if (pcVar12 < *(char **)(pcVar5 + 0x1c)) {
          pcVar6 = pcVar12 + 1;
          if (pcVar12 != (char *)0x0) {
            *pcVar12 = cVar2;
          }
          goto LAB_0c37a84c;
        }
        pcVar7 = *(char **)(pcVar5 + 0x14);
        uVar13 = ((int)pcVar12 - (int)pcVar7) + 1;
        if ((int)uVar13 < 0) goto LAB_0c37a60e;
        uVar9 = (int)*(char **)(pcVar5 + 0x1c) - (int)pcVar7;
        if (uVar9 < 0x3fffffff) {
          uVar9 = uVar9 * 2;
          if (uVar9 < uVar13) {
            uVar9 = uVar13;
          }
        }
        else {
          uVar9 = 0x7fffffff;
        }
        func_0x0c474b38(&uStack_60,uVar9,(int)pcVar12 - (int)pcVar7,pcVar5 + 0x1c);
        if (pcStack_58 != (char *)0x0) {
          *pcStack_58 = cVar2;
        }
LAB_0c37b106:
        pcStack_58 = pcStack_58 + 1;
        func_0x0c187582(pcVar5 + 0x14,&uStack_60);
        pcVar7 = (char *)func_0x0c474b16(&uStack_60);
      }
      pcVar16 = pcVar16 + 1;
      if (param_3 == pcVar16) goto LAB_0c37a60e;
    }
    if (*pcVar16 != ']') goto LAB_0c37a60e;
    pcVar7 = pcVar16 + 1;
  }
  return pcVar7;
}


