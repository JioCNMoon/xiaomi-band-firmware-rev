//  @ 0xc37a5e0  (thumb)

char * FUN_0c37a5e0(int param_1,char *param_2,char *param_3)

{
  ushort uVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  char *extraout_r1;
  uint uVar8;
  char *pcVar9;
  undefined1 *puVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  undefined1 *puVar14;
  char *pcVar15;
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
  
  if ((param_3 != param_2) && (*param_2 == '[')) {
    pcVar15 = param_2 + 1;
    if (param_3 != pcVar15) goto LAB_0c37a612;
LAB_0c37a60e:
    do {
      func_0x0c064b80(param_2);
      param_2 = extraout_r1;
LAB_0c37a612:
      if (param_2[1] == '^') {
        pcVar15 = param_2 + 2;
      }
      pcVar5 = (char *)func_0x0c37fb54(param_1,param_2[1] == '^');
      param_2 = pcVar5;
    } while (param_3 == pcVar15);
    pcVar11 = pcVar15;
    if (((*(ushort *)(param_1 + 0xc) & 0x1f0) != 0) && (*pcVar15 == ']')) {
      if (pcVar5[0x59] == '\0') {
        puVar10 = *(undefined1 **)(pcVar5 + 0x18);
        puVar14 = *(undefined1 **)(pcVar5 + 0x1c);
        if (pcVar5[0x5a] == '\0') {
          if (puVar14 == puVar10) {
            uVar12 = (int)puVar14 - *(int *)(pcVar5 + 0x14);
            param_2 = (char *)(uVar12 + 1);
            if (-1 < (int)param_2) {
              uVar8 = uVar12;
              if (0x3ffffffe < uVar12) goto LAB_0c37a7ac;
LAB_0c37a772:
              pcVar11 = (char *)(uVar8 * 2);
              if ((char *)(uVar8 * 2) < param_2) {
                pcVar11 = param_2;
              }
              goto LAB_0c37a778;
            }
            goto LAB_0c37a60e;
          }
        }
        else if (puVar14 <= puVar10) {
          uVar12 = (int)puVar10 - *(int *)(pcVar5 + 0x14);
          param_2 = (char *)(uVar12 + 1);
          if (-1 < (int)param_2) {
            uVar8 = (int)puVar14 - *(int *)(pcVar5 + 0x14);
            if (uVar8 < 0x3fffffff) goto LAB_0c37a772;
LAB_0c37a7ac:
            pcVar11 = (char *)0x7fffffff;
LAB_0c37a778:
            func_0x0c474b38(&uStack_60,pcVar11,uVar12,pcVar5 + 0x1c);
            if (pcStack_58 != (char *)0x0) {
              *pcStack_58 = ']';
            }
            goto LAB_0c37a720;
          }
          goto LAB_0c37a60e;
        }
        pcVar11 = puVar10 + 1;
        if (puVar10 != (undefined1 *)0x0) {
          *puVar10 = 0x5d;
        }
LAB_0c37a664:
        *(char **)(pcVar5 + 0x18) = pcVar11;
      }
      else {
        pcVar6 = (char *)func_0x0c37d7ac(pcVar5 + 8);
        pcVar9 = *(char **)(pcVar5 + 0x18);
        if (pcVar9 < *(char **)(pcVar5 + 0x1c)) {
          pcVar11 = pcVar9 + 1;
          param_2 = pcVar6;
          if (pcVar9 != (char *)0x0) {
            *pcVar9 = (char)pcVar6;
          }
          goto LAB_0c37a664;
        }
        param_2 = *(char **)(pcVar5 + 0x14);
        uVar12 = ((int)pcVar9 - (int)param_2) + 1;
        if ((int)uVar12 < 0) goto LAB_0c37a60e;
        uVar8 = (int)*(char **)(pcVar5 + 0x1c) - (int)param_2;
        if (uVar8 < 0x3fffffff) {
          uVar8 = uVar8 * 2;
          if (uVar8 < uVar12) {
            uVar8 = uVar12;
          }
        }
        else {
          uVar8 = 0x7fffffff;
        }
        func_0x0c474b38(&uStack_60,uVar8,(int)pcVar9 - (int)param_2,pcVar5 + 0x1c);
        if (pcStack_58 != (char *)0x0) {
          *pcStack_58 = (char)pcVar6;
        }
LAB_0c37a720:
        pcStack_58 = pcStack_58 + 1;
        func_0x0c187582(pcVar5 + 0x14,&uStack_60);
        param_2 = (char *)func_0x0c474b16(&uStack_60);
      }
      pcVar15 = pcVar15 + 1;
      pcVar11 = pcVar15;
      if (param_3 == pcVar15) goto LAB_0c37a60e;
    }
    do {
      pcVar15 = pcVar11;
      if (param_3 == pcVar15) goto LAB_0c37a60e;
      if (*pcVar15 == ']') break;
      uStack_d8 = (char *)0x0;
      uStack_d4 = 0;
      pcStack_d0 = (char *)0x0;
      pcVar6 = pcVar15;
      if ((param_3 == pcVar15 + 1) || (*pcVar15 != '[')) {
LAB_0c37ab06:
        uVar1 = *(ushort *)(param_1 + 0xc);
        uVar12 = uStack_d4;
        if (-1 < (int)(((uint)uStack_d8 & 0xff) << 0x1f)) {
          uVar12 = ((uint)uStack_d8 & 0xff) >> 1;
        }
        pcVar11 = pcVar6;
        if (uVar12 == 0) {
          pcVar11 = pcVar6 + 1;
          if (((uVar1 & 0x1b0) == 0) && (*pcVar6 == '\\')) {
            if ((uVar1 & 0x1f0) == 0) {
              pcVar11 = (char *)func_0x0c37f6f0(param_1,pcVar11,param_3,&uStack_d8,pcVar5);
            }
            else {
              pcVar11 = (char *)func_0x0c37e918(param_1,pcVar11,param_3,&uStack_d8);
            }
          }
          else {
            func_0x0c477e16(&uStack_d8);
          }
        }
        if ((((param_3 == pcVar11) || (*pcVar11 == ']')) || (param_3 == pcVar11 + 1)) ||
           ((*pcVar11 != '-' || (pcVar11[1] == ']')))) {
          uVar12 = uStack_d4;
          if (((uint)uStack_d8 & 1) == 0) {
            uVar12 = (uint)uStack_d8 >> 1 & 0x7f;
          }
          if (uVar12 != 0) {
            if (uVar12 == 1) {
              pcVar6 = pcStack_d0;
              if (((uint)uStack_d8 & 1) == 0) {
                pcVar6 = (char *)((int)&uStack_d8 + 1);
              }
              cVar2 = *pcVar6;
              if (pcVar5[0x59] == '\0') {
                pcVar6 = *(char **)(pcVar5 + 0x18);
                pcVar9 = *(char **)(pcVar5 + 0x1c);
                if (pcVar5[0x5a] == '\0') {
                  if (pcVar9 == pcVar6) {
                    uVar12 = (int)pcVar9 - *(int *)(pcVar5 + 0x14);
                    param_2 = (char *)(uVar12 + 1);
                    uVar8 = uVar12;
                    if (-1 < (int)param_2) goto joined_r0x0c37afde;
                    goto LAB_0c37a60e;
                  }
                }
                else if (pcVar9 <= pcVar6) {
                  uVar8 = (int)pcVar6 - *(int *)(pcVar5 + 0x14);
                  param_2 = (char *)(uVar8 + 1);
                  if (-1 < (int)param_2) {
                    uVar12 = (int)pcVar9 - *(int *)(pcVar5 + 0x14);
joined_r0x0c37afde:
                    if (uVar12 < 0x3fffffff) {
                      pcVar6 = (char *)(uVar12 << 1);
                      if ((char *)(uVar12 << 1) < param_2) {
                        pcVar6 = param_2;
                      }
                    }
                    else {
                      pcVar6 = (char *)0x7fffffff;
                    }
                    func_0x0c474b38(&uStack_60,pcVar6,uVar8,pcVar5 + 0x1c);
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
                pcVar6 = *(char **)(pcVar5 + 0x18);
                if (*(char **)(pcVar5 + 0x1c) <= pcVar6) {
                  uVar8 = (int)pcVar6 - *(int *)(pcVar5 + 0x14);
                  param_2 = (char *)(uVar8 + 1);
                  if (-1 < (int)param_2) {
                    uVar12 = (int)*(char **)(pcVar5 + 0x1c) - *(int *)(pcVar5 + 0x14);
                    goto joined_r0x0c37afde;
                  }
                  goto LAB_0c37a60e;
                }
              }
              if (pcVar6 != (char *)0x0) {
                *pcVar6 = cVar2;
              }
              *(char **)(pcVar5 + 0x18) = pcVar6 + 1;
            }
            else {
              pcVar6 = pcStack_d0;
              if (((uint)uStack_d8 & 1) == 0) {
                pcVar6 = (char *)((int)&uStack_d8 + 1);
              }
              cVar3 = *pcVar6;
              cVar2 = pcVar6[1];
              if (pcVar5[0x59] == '\0') {
                pcVar6 = *(char **)(pcVar5 + 0x3c);
                if (*(char **)(pcVar5 + 0x40) <= pcVar6) {
                  param_2 = *(char **)(pcVar5 + 0x38);
                  iVar7 = (int)pcVar6 - (int)param_2 >> 1;
                  uVar12 = iVar7 + 1;
                  if (-1 < (int)uVar12) {
                    uVar8 = (int)*(char **)(pcVar5 + 0x40) - (int)param_2;
                    if (uVar8 < 0x7ffffffd) {
                      if (uVar12 < uVar8) {
                        uVar12 = uVar8;
                      }
                    }
                    else {
                      uVar12 = 0x7fffffff;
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
                param_2 = *(char **)(pcVar5 + 0x40);
                if (param_2 <= pcVar6) {
                  iVar7 = (int)pcVar6 - *(int *)(pcVar5 + 0x38) >> 1;
                  uVar12 = iVar7 + 1;
                  if (-1 < (int)uVar12) {
                    uVar8 = (int)param_2 - *(int *)(pcVar5 + 0x38);
                    if (uVar8 < 0x7ffffffd) {
                      if (uVar12 < uVar8) {
                        uVar12 = uVar8;
                      }
                    }
                    else {
                      uVar12 = 0x7fffffff;
                    }
LAB_0c37b06a:
                    func_0x0c470f12(&uStack_60,uVar12,iVar7,pcVar5 + 0x40);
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
          pcVar6 = pcVar11 + 2;
          puStack_c4 = (undefined1 *)0x0;
          if (((param_3 == pcVar6) || (pcVar11[1] != '[')) || (pcVar11[2] != '.')) {
            if (((uVar1 & 0x1b0) == 0) && (pcVar11[1] == '\\')) {
              if ((uVar1 & 0x1f0) == 0) {
                pcVar11 = (char *)func_0x0c37f6f0(param_1,pcVar6,param_3,&pcStack_cc,pcVar5);
              }
              else {
                pcVar11 = (char *)func_0x0c37e918(param_1,pcVar6,param_3,&pcStack_cc);
              }
            }
            else {
              func_0x0c477e16(&pcStack_cc);
              pcVar11 = pcVar6;
            }
          }
          else {
            pcVar11 = (char *)func_0x0c37ec6c(param_1,pcVar11 + 3,param_3,&pcStack_cc);
          }
          uVar8 = uStack_c8;
          param_2 = pcStack_cc;
          pcVar9 = pcStack_d0;
          uVar12 = uStack_d4;
          pcVar6 = uStack_d8;
          uVar13 = 0;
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
              uVar12 = ((uint)pcVar6 & 0xff) >> 1;
            }
            if (uVar12 != 1) goto LAB_0c37a60e;
            uVar12 = (uint)param_2 & 0xff;
            param_2 = (char *)(uVar12 << 0x1f);
            if (-1 < (int)param_2) {
              uVar8 = uVar12 >> 1;
            }
            if (uVar8 != 1) goto LAB_0c37a60e;
            if (pcVar5[0x59] != '\0') {
              if (((uint)pcVar6 & 1) == 0) {
                pcVar9 = (char *)((int)&uStack_9c + 1);
              }
              cVar2 = func_0x0c37d7ac(pcVar5 + 8,*pcVar9);
              pcVar6 = pcStack_94;
              if (-1 < (int)uStack_9c << 0x1f) {
                pcVar6 = (char *)((int)&uStack_9c + 1);
              }
              *pcVar6 = cVar2;
              puVar10 = puStack_a0;
              if (-1 < (int)uStack_a8 << 0x1f) {
                puVar10 = (undefined1 *)((int)&uStack_a8 + 1);
              }
              uVar4 = func_0x0c37d7ac(pcVar5 + 8,*puVar10);
              puVar10 = puStack_a0;
              if (-1 < (int)uStack_a8 << 0x1f) {
                puVar10 = (undefined1 *)((int)&uStack_a8 + 1);
              }
              *puVar10 = uVar4;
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
            param_2 = *(char **)(pcVar5 + 0x30);
            if (param_2 < *(char **)(pcVar5 + 0x34)) {
              if (param_2 != (char *)0x0) {
                func_0x0c4691f6(param_2,&uStack_60);
              }
              *(char **)(pcVar5 + 0x30) = param_2 + 0x18;
            }
            else {
              iVar7 = ((int)param_2 - *(int *)(pcVar5 + 0x2c) >> 3) * -0x55555555;
              uVar12 = iVar7 + 1;
              if (0xaaaaaaa < uVar12) goto LAB_0c37a60e;
              uVar13 = (int)*(char **)(pcVar5 + 0x34) - *(int *)(pcVar5 + 0x2c);
              uVar8 = 0xaaaaaaa;
              if ((uVar13 < 0x7fffffe1) && (uVar8 = ((int)uVar13 >> 3) * 0x55555556, uVar8 < uVar12)
                 ) {
                uVar8 = uVar12;
              }
              func_0x0c471064(&uStack_78,uVar8,iVar7,pcVar5 + 0x34);
              iVar7 = iStack_70;
              if (iStack_70 != 0) {
                func_0x0c4691f6(iStack_70,&uStack_60);
              }
              iStack_70 = iVar7 + 0x18;
              func_0x0c37d964(pcVar5 + 0x2c,&uStack_78);
              func_0x0c4698c6(&uStack_78);
            }
            func_0x0c4698b2(&uStack_60);
          }
          else {
            pcVar6 = pcVar5 + 8;
            if (pcVar5[0x59] != '\0') {
              while( true ) {
                uVar12 = uStack_98;
                if (((uint)uStack_9c & 1) == 0) {
                  uVar12 = ((uint)uStack_9c & 0xff) >> 1;
                }
                if (uVar12 <= uVar13) break;
                pcVar9 = pcStack_94;
                if (((uint)uStack_9c & 1) == 0) {
                  pcVar9 = (char *)((int)&uStack_9c + 1);
                }
                cVar2 = func_0x0c37d7ac(pcVar6,pcVar9[uVar13]);
                pcVar9 = pcStack_94;
                if (-1 < (int)uStack_9c << 0x1f) {
                  pcVar9 = (char *)((int)&uStack_9c + 1);
                }
                pcVar9[uVar13] = cVar2;
                uVar13 = uVar13 + 1;
              }
              uVar12 = 0;
              do {
                if ((int)uStack_a8 << 0x1f < 0) {
                  puVar10 = puStack_a0;
                  if (uStack_a4 <= uVar12) break;
                }
                else {
                  if (((uint)uStack_a8 >> 1 & 0x7f) <= uVar12) break;
                  puVar10 = (undefined1 *)((int)&uStack_a8 + 1);
                }
                uVar4 = func_0x0c37d7ac(pcVar6,puVar10[uVar12]);
                puVar10 = puStack_a0;
                if (-1 < (int)uStack_a8 << 0x1f) {
                  puVar10 = (undefined1 *)((int)&uStack_a8 + 1);
                }
                puVar10[uVar12] = uVar4;
                uVar12 = uVar12 + 1;
              } while( true );
            }
            pcVar9 = pcStack_94;
            uVar12 = uStack_98;
            if (-1 < (int)uStack_9c << 0x1f) {
              pcVar9 = (char *)((int)&uStack_9c + 1);
              uVar12 = (uint)uStack_9c >> 1 & 0x7f;
            }
            func_0x0c37fd2e(&uStack_c0,pcVar6,pcVar9,pcVar9 + uVar12);
            func_0x0c37fd2e(&uStack_b4,pcVar6);
            uStack_78 = uStack_c0;
            uStack_74 = uStack_bc;
            iStack_70 = iStack_b8;
            uStack_6c = uStack_b4;
            uStack_68 = uStack_b0;
            uStack_64 = uStack_ac;
            param_2 = *(char **)(pcVar5 + 0x30);
            uStack_c0 = 0;
            uStack_bc = 0;
            uStack_b4 = 0;
            uStack_b0 = 0;
            iStack_b8 = 0;
            uStack_ac = 0;
            if (param_2 < *(char **)(pcVar5 + 0x34)) {
              if (param_2 != (char *)0x0) {
                func_0x0c4691f6(param_2,&uStack_78);
              }
              *(char **)(pcVar5 + 0x30) = param_2 + 0x18;
            }
            else {
              iVar7 = ((int)param_2 - *(int *)(pcVar5 + 0x2c) >> 3) * -0x55555555;
              uVar12 = iVar7 + 1;
              if (0xaaaaaaa < uVar12) goto LAB_0c37a60e;
              uVar13 = (int)*(char **)(pcVar5 + 0x34) - *(int *)(pcVar5 + 0x2c);
              uVar8 = 0xaaaaaaa;
              if ((uVar13 < 0x7fffffe1) && (uVar8 = ((int)uVar13 >> 3) * 0x55555556, uVar8 < uVar12)
                 ) {
                uVar8 = uVar12;
              }
              func_0x0c471064(&uStack_60,uVar8,iVar7,pcVar5 + 0x34);
              pcVar6 = pcStack_58;
              if (pcStack_58 != (char *)0x0) {
                func_0x0c4691f6(pcStack_58,&uStack_78);
              }
              pcStack_58 = pcVar6 + 0x18;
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
        cVar2 = pcVar15[1];
        if (cVar2 == '=') {
          uStack_e0 = 0x5d3d;
          param_2 = (char *)func_0x0c425bfc(&uStack_60,pcVar15 + 2,param_3,&uStack_e0,auStack_de);
          pcVar11 = uStack_60;
          if (param_3 == uStack_60) goto LAB_0c37a60e;
          func_0x0c42763e(&bStack_90,param_1,pcVar15 + 2,uStack_60);
          param_2 = (char *)((uint)bStack_90 << 0x1f);
          if ((int)param_2 < 0) {
            pcVar6 = pcStack_88;
            uVar12 = uStack_8c;
            if (uStack_8c == 0) goto LAB_0c37a60e;
          }
          else {
            if (bStack_90 >> 1 == 0) goto LAB_0c37a60e;
            pcVar6 = acStack_8f;
            uVar12 = (uint)(bStack_90 >> 1);
          }
          param_2 = (char *)func_0x0c4275d0(abStack_84,param_1,pcVar6,pcVar6 + uVar12);
          uVar12 = uStack_80;
          if (-1 < (int)((uint)abStack_84[0] << 0x1f)) {
            uVar12 = (uint)(abStack_84[0] >> 1);
          }
          if (uVar12 == 0) {
            if ((int)((uint)bStack_90 << 0x1f) < 0) {
              pcVar6 = pcStack_88;
              if (uStack_8c == 1) {
LAB_0c37a93a:
                cVar2 = *pcVar6;
                if (pcVar5[0x59] == '\0') {
                  pcVar6 = *(char **)(pcVar5 + 0x18);
                  pcVar9 = *(char **)(pcVar5 + 0x1c);
                  if (pcVar5[0x5a] == '\0') {
                    if (pcVar9 == pcVar6) {
                      uVar12 = (int)pcVar9 - *(int *)(pcVar5 + 0x14);
                      param_2 = (char *)(uVar12 + 1);
                      uVar8 = uVar12;
                      if (-1 < (int)param_2) goto joined_r0x0c37a9f6;
                      goto LAB_0c37a60e;
                    }
                  }
                  else if (pcVar9 <= pcVar6) {
                    uVar8 = (int)pcVar6 - *(int *)(pcVar5 + 0x14);
                    param_2 = (char *)(uVar8 + 1);
                    if (-1 < (int)param_2) {
                      uVar12 = (int)pcVar9 - *(int *)(pcVar5 + 0x14);
joined_r0x0c37a9f6:
                      if (uVar12 < 0x3fffffff) {
                        pcVar6 = (char *)(uVar12 << 1);
                        if ((char *)(uVar12 << 1) < param_2) {
                          pcVar6 = param_2;
                        }
                      }
                      else {
                        pcVar6 = (char *)0x7fffffff;
                      }
                      func_0x0c474b38(&uStack_60,pcVar6,uVar8,pcVar5 + 0x1c);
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
                  pcVar6 = *(char **)(pcVar5 + 0x18);
                  if (*(char **)(pcVar5 + 0x1c) <= pcVar6) {
                    uVar8 = (int)pcVar6 - *(int *)(pcVar5 + 0x14);
                    param_2 = (char *)(uVar8 + 1);
                    if (-1 < (int)param_2) {
                      uVar12 = (int)*(char **)(pcVar5 + 0x1c) - *(int *)(pcVar5 + 0x14);
                      goto joined_r0x0c37a9f6;
                    }
                    goto LAB_0c37a60e;
                  }
                }
                if (pcVar6 != (char *)0x0) {
                  *pcVar6 = cVar2;
                }
                *(char **)(pcVar5 + 0x18) = pcVar6 + 1;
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
              pcVar9 = *(char **)(pcVar5 + 0x3c);
              pcVar6 = *(char **)(pcVar5 + 0x40);
              if (pcVar6 <= pcVar9) goto LAB_0c37aa0a;
            }
            else {
              cVar2 = func_0x0c37d7ac(pcVar5 + 8,cVar2);
              cVar3 = func_0x0c37d7ac(pcVar5 + 8,cVar3);
              pcVar9 = *(char **)(pcVar5 + 0x3c);
              pcVar6 = *(char **)(pcVar5 + 0x40);
              if (pcVar6 <= pcVar9) {
LAB_0c37aa0a:
                param_2 = *(char **)(pcVar5 + 0x38);
                iVar7 = (int)pcVar9 - (int)param_2 >> 1;
                uVar12 = iVar7 + 1;
                if (-1 < (int)uVar12) {
                  uVar8 = (int)pcVar6 - (int)param_2;
                  if (uVar8 < 0x7ffffffd) {
                    if (uVar8 < uVar12) {
                      uVar8 = uVar12;
                    }
                  }
                  else {
                    uVar8 = 0x7fffffff;
                  }
                  func_0x0c470f12(&uStack_60,uVar8,iVar7,pcVar5 + 0x40);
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
            if (pcVar9 != (char *)0x0) {
              *pcVar9 = cVar2;
              pcVar9[1] = cVar3;
            }
            *(char **)(pcVar5 + 0x3c) = pcVar9 + 2;
          }
          else {
            iVar7 = *(int *)(pcVar5 + 0x48);
            if (iVar7 == *(int *)(pcVar5 + 0x4c)) {
              param_2 = (char *)(iVar7 - *(int *)(pcVar5 + 0x44));
              iVar7 = ((int)param_2 >> 2) * -0x55555555;
              uVar12 = iVar7 + 1;
              if (0x15555555 < uVar12) goto LAB_0c37a60e;
              uVar8 = 0x15555555;
              if ((param_2 < (char *)0x7fffffed) &&
                 (uVar8 = ((int)param_2 >> 2) * 0x55555556, uVar8 < uVar12)) {
                uVar8 = uVar12;
              }
              func_0x0c187e34(&uStack_60,uVar8,iVar7,pcVar5 + 0x4c);
              if (pcStack_58 != (char *)0x0) {
                func_0x0c07813e(pcStack_58,abStack_84);
              }
              pcStack_58 = pcStack_58 + 0xc;
              func_0x0c187908(pcVar5 + 0x44,&uStack_60);
              func_0x0c1878e0(&uStack_60);
            }
            else {
              if (iVar7 != 0) {
                func_0x0c07813e(iVar7,abStack_84);
              }
              *(int *)(pcVar5 + 0x48) = iVar7 + 0xc;
            }
          }
LAB_0c37a7f6:
          func_0x0c0761d8(abStack_84);
          pcVar11 = pcVar11 + 2;
          func_0x0c0761d8(&bStack_90);
        }
        else {
          if (cVar2 != ':') {
            if (cVar2 == '.') {
              pcVar6 = (char *)func_0x0c37ec6c(param_1,pcVar15 + 2,param_3,&uStack_d8);
            }
            goto LAB_0c37ab06;
          }
          uStack_dc = 0x5d3a;
          param_2 = (char *)func_0x0c425bfc(&uStack_60,pcVar15 + 2,param_3,&uStack_dc,auStack_da);
          pcVar11 = uStack_60;
          if (param_3 == uStack_60) goto LAB_0c37a60e;
          uVar1 = *(ushort *)(param_1 + 0xc);
          FUN_0c375574(&uStack_60,pcVar15 + 2,uStack_60);
          pcVar6 = pcStack_58;
          uVar12 = uStack_5c;
          if (-1 < (int)uStack_60 << 0x1f) {
            pcVar6 = (char *)((int)&uStack_60 + 1);
            uVar12 = (uint)uStack_60 >> 1 & 0x7f;
          }
          (**(code **)(**(int **)(param_1 + 4) + 0x18))
                    (*(int **)(param_1 + 4),pcVar6,pcVar6 + uVar12);
          pcVar6 = pcStack_58;
          if (-1 < (int)uStack_60 << 0x1f) {
            pcVar6 = (char *)((int)&uStack_60 + 1);
          }
          uVar12 = func_0x0c07c3e8(pcVar6,uVar1 & 1);
          param_2 = (char *)func_0x0c0761d8(&uStack_60);
          if (uVar12 == 0) goto LAB_0c37a60e;
          pcVar11 = pcVar11 + 2;
          *(uint *)(pcVar5 + 0x50) = *(uint *)(pcVar5 + 0x50) | uVar12;
        }
      }
LAB_0c37a80a:
      param_2 = (char *)func_0x0c0761d8(&uStack_d8);
    } while (pcVar11 != pcVar15);
    if (param_3 == pcVar15) goto LAB_0c37a60e;
    if (*pcVar15 == '-') {
      if (pcVar5[0x59] == '\0') {
        pcVar11 = *(char **)(pcVar5 + 0x18);
        param_2 = *(char **)(pcVar5 + 0x1c);
        if (pcVar5[0x5a] == '\0') {
          if (param_2 == pcVar11) {
            uVar12 = (int)param_2 - *(int *)(pcVar5 + 0x14);
            param_2 = (char *)(uVar12 + 1);
            if (-1 < (int)param_2) {
              if (0x3ffffffe < uVar12) goto LAB_0c37b19e;
              pcVar11 = (char *)(uVar12 * 2);
              if ((char *)(uVar12 * 2) < param_2) {
                pcVar11 = param_2;
              }
              goto LAB_0c37b164;
            }
            goto LAB_0c37a60e;
          }
        }
        else if (param_2 <= pcVar11) {
          uVar12 = (int)pcVar11 - *(int *)(pcVar5 + 0x14);
          pcVar6 = (char *)(uVar12 + 1);
          if (-1 < (int)pcVar6) {
            uVar8 = (int)param_2 - *(int *)(pcVar5 + 0x14);
            if (uVar8 < 0x3fffffff) {
              pcVar11 = (char *)(uVar8 * 2);
              if (pcVar11 < pcVar6) {
                pcVar11 = pcVar6;
              }
            }
            else {
LAB_0c37b19e:
              pcVar11 = (char *)0x7fffffff;
            }
LAB_0c37b164:
            func_0x0c474b38(&uStack_60,pcVar11,uVar12,pcVar5 + 0x1c);
            if (pcStack_58 != (char *)0x0) {
              *pcStack_58 = '-';
            }
            goto LAB_0c37b106;
          }
          goto LAB_0c37a60e;
        }
        pcVar6 = pcVar11 + 1;
        if (pcVar11 != (char *)0x0) {
          *pcVar11 = '-';
        }
LAB_0c37a84c:
        *(char **)(pcVar5 + 0x18) = pcVar6;
      }
      else {
        param_2 = (char *)func_0x0c37d7ac(pcVar5 + 8);
        pcVar11 = *(char **)(pcVar5 + 0x18);
        cVar2 = (char)param_2;
        if (pcVar11 < *(char **)(pcVar5 + 0x1c)) {
          pcVar6 = pcVar11 + 1;
          if (pcVar11 != (char *)0x0) {
            *pcVar11 = cVar2;
          }
          goto LAB_0c37a84c;
        }
        param_2 = *(char **)(pcVar5 + 0x14);
        uVar12 = ((int)pcVar11 - (int)param_2) + 1;
        if ((int)uVar12 < 0) goto LAB_0c37a60e;
        uVar8 = (int)*(char **)(pcVar5 + 0x1c) - (int)param_2;
        if (uVar8 < 0x3fffffff) {
          uVar8 = uVar8 * 2;
          if (uVar8 < uVar12) {
            uVar8 = uVar12;
          }
        }
        else {
          uVar8 = 0x7fffffff;
        }
        func_0x0c474b38(&uStack_60,uVar8,(int)pcVar11 - (int)param_2,pcVar5 + 0x1c);
        if (pcStack_58 != (char *)0x0) {
          *pcStack_58 = cVar2;
        }
LAB_0c37b106:
        pcStack_58 = pcStack_58 + 1;
        func_0x0c187582(pcVar5 + 0x14,&uStack_60);
        param_2 = (char *)func_0x0c474b16(&uStack_60);
      }
      pcVar15 = pcVar15 + 1;
      if (param_3 == pcVar15) goto LAB_0c37a60e;
    }
    if (*pcVar15 != ']') goto LAB_0c37a60e;
    param_2 = pcVar15 + 1;
  }
  return param_2;
}


