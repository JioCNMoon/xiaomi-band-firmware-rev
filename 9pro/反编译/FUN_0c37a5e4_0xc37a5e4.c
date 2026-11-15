//  @ 0xc37a5e4  (thumb)

char * FUN_0c37a5e4(int param_1,char *param_2,char *param_3)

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
  undefined2 uStack_c8;
  undefined1 auStack_c6 [2];
  undefined2 uStack_c4;
  undefined1 auStack_c2 [2];
  undefined4 uStack_c0;
  uint uStack_bc;
  char *pcStack_b8;
  char *pcStack_b4;
  uint uStack_b0;
  undefined1 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  uint uStack_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  uint uStack_80;
  char *pcStack_7c;
  byte bStack_78;
  char acStack_77 [3];
  uint uStack_74;
  char *pcStack_70;
  byte abStack_6c [4];
  uint uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  char *pcStack_40;
  char *pcStack_3c;
  uint uStack_38;
  undefined1 *puStack_34;
  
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
            func_0x0c474b38(&uStack_48,pcVar11,uVar12,pcVar5 + 0x1c);
            if (pcStack_40 != (char *)0x0) {
              *pcStack_40 = ']';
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
        func_0x0c474b38(&uStack_48,uVar8,(int)pcVar9 - (int)param_2,pcVar5 + 0x1c);
        if (pcStack_40 != (char *)0x0) {
          *pcStack_40 = (char)pcVar6;
        }
LAB_0c37a720:
        pcStack_40 = pcStack_40 + 1;
        func_0x0c187582(pcVar5 + 0x14,&uStack_48);
        param_2 = (char *)func_0x0c474b16(&uStack_48);
      }
      pcVar15 = pcVar15 + 1;
      pcVar11 = pcVar15;
      if (param_3 == pcVar15) goto LAB_0c37a60e;
    }
    do {
      pcVar15 = pcVar11;
      if (param_3 == pcVar15) goto LAB_0c37a60e;
      if (*pcVar15 == ']') break;
      uStack_c0 = (char *)0x0;
      uStack_bc = 0;
      pcStack_b8 = (char *)0x0;
      pcVar6 = pcVar15;
      if ((param_3 == pcVar15 + 1) || (*pcVar15 != '[')) {
LAB_0c37ab06:
        uVar1 = *(ushort *)(param_1 + 0xc);
        uVar12 = uStack_bc;
        if (-1 < (int)(((uint)uStack_c0 & 0xff) << 0x1f)) {
          uVar12 = ((uint)uStack_c0 & 0xff) >> 1;
        }
        pcVar11 = pcVar6;
        if (uVar12 == 0) {
          pcVar11 = pcVar6 + 1;
          if (((uVar1 & 0x1b0) == 0) && (*pcVar6 == '\\')) {
            if ((uVar1 & 0x1f0) == 0) {
              pcVar11 = (char *)func_0x0c37f6f0(param_1,pcVar11,param_3,&uStack_c0,pcVar5);
            }
            else {
              pcVar11 = (char *)func_0x0c37e918(param_1,pcVar11,param_3,&uStack_c0);
            }
          }
          else {
            func_0x0c477e16(&uStack_c0);
          }
        }
        if ((((param_3 == pcVar11) || (*pcVar11 == ']')) || (param_3 == pcVar11 + 1)) ||
           ((*pcVar11 != '-' || (pcVar11[1] == ']')))) {
          uVar12 = uStack_bc;
          if (((uint)uStack_c0 & 1) == 0) {
            uVar12 = (uint)uStack_c0 >> 1 & 0x7f;
          }
          if (uVar12 != 0) {
            if (uVar12 == 1) {
              pcVar6 = pcStack_b8;
              if (((uint)uStack_c0 & 1) == 0) {
                pcVar6 = (char *)((int)&uStack_c0 + 1);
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
                    func_0x0c474b38(&uStack_48,pcVar6,uVar8,pcVar5 + 0x1c);
                    if (pcStack_40 != (char *)0x0) {
                      *pcStack_40 = cVar2;
                    }
                    pcStack_40 = pcStack_40 + 1;
                    func_0x0c187582(pcVar5 + 0x14,&uStack_48);
                    func_0x0c474b16(&uStack_48);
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
              pcVar6 = pcStack_b8;
              if (((uint)uStack_c0 & 1) == 0) {
                pcVar6 = (char *)((int)&uStack_c0 + 1);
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
                    func_0x0c470f12(&uStack_48,uVar12,iVar7,pcVar5 + 0x40);
                    if (pcStack_40 != (char *)0x0) {
                      *pcStack_40 = cVar3;
                      pcStack_40[1] = cVar2;
                    }
                    pcStack_40 = pcStack_40 + 2;
                    func_0x0c187582(pcVar5 + 0x38,&uStack_48);
                    func_0x0c469220(&uStack_48);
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
          pcStack_b4 = (char *)0x0;
          uStack_b0 = 0;
          pcVar6 = pcVar11 + 2;
          puStack_ac = (undefined1 *)0x0;
          if (((param_3 == pcVar6) || (pcVar11[1] != '[')) || (pcVar11[2] != '.')) {
            if (((uVar1 & 0x1b0) == 0) && (pcVar11[1] == '\\')) {
              if ((uVar1 & 0x1f0) == 0) {
                pcVar11 = (char *)func_0x0c37f6f0(param_1,pcVar6,param_3,&pcStack_b4,pcVar5);
              }
              else {
                pcVar11 = (char *)func_0x0c37e918(param_1,pcVar6,param_3,&pcStack_b4);
              }
            }
            else {
              func_0x0c477e16(&pcStack_b4);
              pcVar11 = pcVar6;
            }
          }
          else {
            pcVar11 = (char *)func_0x0c37ec6c(param_1,pcVar11 + 3,param_3,&pcStack_b4);
          }
          uVar8 = uStack_b0;
          param_2 = pcStack_b4;
          pcVar9 = pcStack_b8;
          uVar12 = uStack_bc;
          pcVar6 = uStack_c0;
          uVar13 = 0;
          uStack_84 = uStack_c0;
          uStack_80 = uStack_bc;
          pcStack_7c = pcStack_b8;
          uStack_90 = pcStack_b4;
          uStack_8c = uStack_b0;
          puStack_88 = puStack_ac;
          uStack_c0 = (char *)0x0;
          uStack_bc = 0;
          pcStack_b4 = (char *)0x0;
          uStack_b0 = 0;
          pcStack_b8 = (char *)0x0;
          puStack_ac = (undefined1 *)0x0;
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
                pcVar9 = (char *)((int)&uStack_84 + 1);
              }
              cVar2 = func_0x0c37d7ac(pcVar5 + 8,*pcVar9);
              pcVar6 = pcStack_7c;
              if (-1 < (int)uStack_84 << 0x1f) {
                pcVar6 = (char *)((int)&uStack_84 + 1);
              }
              *pcVar6 = cVar2;
              puVar10 = puStack_88;
              if (-1 < (int)uStack_90 << 0x1f) {
                puVar10 = (undefined1 *)((int)&uStack_90 + 1);
              }
              uVar4 = func_0x0c37d7ac(pcVar5 + 8,*puVar10);
              puVar10 = puStack_88;
              if (-1 < (int)uStack_90 << 0x1f) {
                puVar10 = (undefined1 *)((int)&uStack_90 + 1);
              }
              *puVar10 = uVar4;
            }
            uStack_48 = uStack_84;
            uStack_44 = uStack_80;
            pcStack_40 = pcStack_7c;
            pcStack_3c = uStack_90;
            uStack_38 = uStack_8c;
            puStack_34 = puStack_88;
            uStack_84 = (char *)0x0;
            uStack_80 = 0;
            uStack_90 = (char *)0x0;
            uStack_8c = 0;
            pcStack_7c = (char *)0x0;
            puStack_88 = (undefined1 *)0x0;
            param_2 = *(char **)(pcVar5 + 0x30);
            if (param_2 < *(char **)(pcVar5 + 0x34)) {
              if (param_2 != (char *)0x0) {
                func_0x0c4691f6(param_2,&uStack_48);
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
              iVar7 = iStack_58;
              if (iStack_58 != 0) {
                func_0x0c4691f6(iStack_58,&uStack_48);
              }
              iStack_58 = iVar7 + 0x18;
              func_0x0c37d964(pcVar5 + 0x2c,&uStack_60);
              func_0x0c4698c6(&uStack_60);
            }
            func_0x0c4698b2(&uStack_48);
          }
          else {
            pcVar6 = pcVar5 + 8;
            if (pcVar5[0x59] != '\0') {
              while( true ) {
                uVar12 = uStack_80;
                if (((uint)uStack_84 & 1) == 0) {
                  uVar12 = ((uint)uStack_84 & 0xff) >> 1;
                }
                if (uVar12 <= uVar13) break;
                pcVar9 = pcStack_7c;
                if (((uint)uStack_84 & 1) == 0) {
                  pcVar9 = (char *)((int)&uStack_84 + 1);
                }
                cVar2 = func_0x0c37d7ac(pcVar6,pcVar9[uVar13]);
                pcVar9 = pcStack_7c;
                if (-1 < (int)uStack_84 << 0x1f) {
                  pcVar9 = (char *)((int)&uStack_84 + 1);
                }
                pcVar9[uVar13] = cVar2;
                uVar13 = uVar13 + 1;
              }
              uVar12 = 0;
              do {
                if ((int)uStack_90 << 0x1f < 0) {
                  puVar10 = puStack_88;
                  if (uStack_8c <= uVar12) break;
                }
                else {
                  if (((uint)uStack_90 >> 1 & 0x7f) <= uVar12) break;
                  puVar10 = (undefined1 *)((int)&uStack_90 + 1);
                }
                uVar4 = func_0x0c37d7ac(pcVar6,puVar10[uVar12]);
                puVar10 = puStack_88;
                if (-1 < (int)uStack_90 << 0x1f) {
                  puVar10 = (undefined1 *)((int)&uStack_90 + 1);
                }
                puVar10[uVar12] = uVar4;
                uVar12 = uVar12 + 1;
              } while( true );
            }
            pcVar9 = pcStack_7c;
            uVar12 = uStack_80;
            if (-1 < (int)uStack_84 << 0x1f) {
              pcVar9 = (char *)((int)&uStack_84 + 1);
              uVar12 = (uint)uStack_84 >> 1 & 0x7f;
            }
            func_0x0c37fd2e(&uStack_a8,pcVar6,pcVar9,pcVar9 + uVar12);
            func_0x0c37fd2e(&uStack_9c,pcVar6);
            uStack_60 = uStack_a8;
            uStack_5c = uStack_a4;
            iStack_58 = iStack_a0;
            uStack_54 = uStack_9c;
            uStack_50 = uStack_98;
            uStack_4c = uStack_94;
            param_2 = *(char **)(pcVar5 + 0x30);
            uStack_a8 = 0;
            uStack_a4 = 0;
            uStack_9c = 0;
            uStack_98 = 0;
            iStack_a0 = 0;
            uStack_94 = 0;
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
              func_0x0c471064(&uStack_48,uVar8,iVar7,pcVar5 + 0x34);
              pcVar6 = pcStack_40;
              if (pcStack_40 != (char *)0x0) {
                func_0x0c4691f6(pcStack_40,&uStack_60);
              }
              pcStack_40 = pcVar6 + 0x18;
              func_0x0c37d964(pcVar5 + 0x2c,&uStack_48);
              func_0x0c4698c6(&uStack_48);
            }
            func_0x0c4698b2(&uStack_60);
            func_0x0c0761d8(&uStack_9c);
            func_0x0c0761d8(&uStack_a8);
          }
          func_0x0c0761d8(&uStack_90);
          func_0x0c0761d8(&uStack_84);
          func_0x0c0761d8(&pcStack_b4);
        }
      }
      else {
        cVar2 = pcVar15[1];
        if (cVar2 == '=') {
          uStack_c8 = 0x5d3d;
          param_2 = (char *)func_0x0c425bfc(&uStack_48,pcVar15 + 2,param_3,&uStack_c8,auStack_c6);
          pcVar11 = uStack_48;
          if (param_3 == uStack_48) goto LAB_0c37a60e;
          func_0x0c42763e(&bStack_78,param_1,pcVar15 + 2,uStack_48);
          param_2 = (char *)((uint)bStack_78 << 0x1f);
          if ((int)param_2 < 0) {
            pcVar6 = pcStack_70;
            uVar12 = uStack_74;
            if (uStack_74 == 0) goto LAB_0c37a60e;
          }
          else {
            if (bStack_78 >> 1 == 0) goto LAB_0c37a60e;
            pcVar6 = acStack_77;
            uVar12 = (uint)(bStack_78 >> 1);
          }
          param_2 = (char *)func_0x0c4275d0(abStack_6c,param_1,pcVar6,pcVar6 + uVar12);
          uVar12 = uStack_68;
          if (-1 < (int)((uint)abStack_6c[0] << 0x1f)) {
            uVar12 = (uint)(abStack_6c[0] >> 1);
          }
          if (uVar12 == 0) {
            if ((int)((uint)bStack_78 << 0x1f) < 0) {
              pcVar6 = pcStack_70;
              if (uStack_74 == 1) {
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
                      func_0x0c474b38(&uStack_48,pcVar6,uVar8,pcVar5 + 0x1c);
                      if (pcStack_40 != (char *)0x0) {
                        *pcStack_40 = cVar2;
                      }
                      pcStack_40 = pcStack_40 + 1;
                      func_0x0c187582(pcVar5 + 0x14,&uStack_48);
                      func_0x0c474b16(&uStack_48);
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
              if (uStack_74 != 2) goto LAB_0c37a60e;
            }
            else {
              if (bStack_78 >> 1 == 1) {
                pcVar6 = acStack_77;
                goto LAB_0c37a93a;
              }
              if (bStack_78 >> 1 != 2) goto LAB_0c37a60e;
              pcVar6 = acStack_77;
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
                  func_0x0c470f12(&uStack_48,uVar8,iVar7,pcVar5 + 0x40);
                  if (pcStack_40 != (char *)0x0) {
                    *pcStack_40 = cVar2;
                    pcStack_40[1] = cVar3;
                  }
                  pcStack_40 = pcStack_40 + 2;
                  func_0x0c187582(pcVar5 + 0x38,&uStack_48);
                  func_0x0c469220(&uStack_48);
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
              func_0x0c187e34(&uStack_48,uVar8,iVar7,pcVar5 + 0x4c);
              if (pcStack_40 != (char *)0x0) {
                func_0x0c07813e(pcStack_40,abStack_6c);
              }
              pcStack_40 = pcStack_40 + 0xc;
              func_0x0c187908(pcVar5 + 0x44,&uStack_48);
              func_0x0c1878e0(&uStack_48);
            }
            else {
              if (iVar7 != 0) {
                func_0x0c07813e(iVar7,abStack_6c);
              }
              *(int *)(pcVar5 + 0x48) = iVar7 + 0xc;
            }
          }
LAB_0c37a7f6:
          func_0x0c0761d8(abStack_6c);
          pcVar11 = pcVar11 + 2;
          func_0x0c0761d8(&bStack_78);
        }
        else {
          if (cVar2 != ':') {
            if (cVar2 == '.') {
              pcVar6 = (char *)func_0x0c37ec6c(param_1,pcVar15 + 2,param_3,&uStack_c0);
            }
            goto LAB_0c37ab06;
          }
          uStack_c4 = 0x5d3a;
          param_2 = (char *)func_0x0c425bfc(&uStack_48,pcVar15 + 2,param_3,&uStack_c4,auStack_c2);
          pcVar11 = uStack_48;
          if (param_3 == uStack_48) goto LAB_0c37a60e;
          uVar1 = *(ushort *)(param_1 + 0xc);
          FUN_0c375574(&uStack_48,pcVar15 + 2,uStack_48);
          pcVar6 = pcStack_40;
          uVar12 = uStack_44;
          if (-1 < (int)uStack_48 << 0x1f) {
            pcVar6 = (char *)((int)&uStack_48 + 1);
            uVar12 = (uint)uStack_48 >> 1 & 0x7f;
          }
          (**(code **)(**(int **)(param_1 + 4) + 0x18))
                    (*(int **)(param_1 + 4),pcVar6,pcVar6 + uVar12);
          pcVar6 = pcStack_40;
          if (-1 < (int)uStack_48 << 0x1f) {
            pcVar6 = (char *)((int)&uStack_48 + 1);
          }
          uVar12 = func_0x0c07c3e8(pcVar6,uVar1 & 1);
          param_2 = (char *)func_0x0c0761d8(&uStack_48);
          if (uVar12 == 0) goto LAB_0c37a60e;
          pcVar11 = pcVar11 + 2;
          *(uint *)(pcVar5 + 0x50) = *(uint *)(pcVar5 + 0x50) | uVar12;
        }
      }
LAB_0c37a80a:
      param_2 = (char *)func_0x0c0761d8(&uStack_c0);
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
            func_0x0c474b38(&uStack_48,pcVar11,uVar12,pcVar5 + 0x1c);
            if (pcStack_40 != (char *)0x0) {
              *pcStack_40 = '-';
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
        func_0x0c474b38(&uStack_48,uVar8,(int)pcVar11 - (int)param_2,pcVar5 + 0x1c);
        if (pcStack_40 != (char *)0x0) {
          *pcStack_40 = cVar2;
        }
LAB_0c37b106:
        pcStack_40 = pcStack_40 + 1;
        func_0x0c187582(pcVar5 + 0x14,&uStack_48);
        param_2 = (char *)func_0x0c474b16(&uStack_48);
      }
      pcVar15 = pcVar15 + 1;
      if (param_3 == pcVar15) goto LAB_0c37a60e;
    }
    if (*pcVar15 != ']') goto LAB_0c37a60e;
    param_2 = pcVar15 + 1;
  }
  return param_2;
}


