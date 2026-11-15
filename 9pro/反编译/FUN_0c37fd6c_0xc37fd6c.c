//  @ 0xc37fd6c  (thumb)

char * FUN_0c37fd6c(int param_1,char *param_2,char *param_3)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char cVar10;
  undefined1 *puVar11;
  int iVar12;
  undefined1 *puVar13;
  uint uVar14;
  char *pcVar15;
  bool bVar16;
  undefined8 uVar17;
  undefined2 uStack_c8;
  undefined1 auStack_c6 [2];
  undefined2 uStack_c4;
  undefined1 auStack_c2 [2];
  undefined4 uStack_c0;
  uint uStack_bc;
  undefined1 *puStack_b8;
  uint uStack_b4;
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
  undefined1 *puStack_7c;
  byte bStack_78;
  undefined1 auStack_77 [3];
  uint uStack_74;
  undefined1 *puStack_70;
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
  undefined1 *puStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined1 *puStack_34;
  
  uVar17 = CONCAT44(param_2,param_1);
  pcVar15 = param_3;
  if ((param_2 != param_3) && (pcVar15 = param_2, *param_2 == '[')) {
    param_2 = param_2 + 1;
    if (param_3 != param_2) goto LAB_0c37fd98;
LAB_0c37fd94:
    do {
      do {
        uVar17 = func_0x0c064b80();
LAB_0c37fd98:
        iVar4 = (int)((ulonglong)uVar17 >> 0x20);
        bVar16 = *(char *)(iVar4 + 1) == '^';
        if (bVar16) {
          param_2 = (char *)(iVar4 + 2);
        }
        iVar4 = FUN_0c37fb54((int)uVar17,bVar16);
      } while (param_2 == param_3);
      pcVar15 = param_2;
      if (((*(ushort *)(param_1 + 0xc) & 0x1f0) != 0) && (*param_2 == ']')) {
        if (*(char *)(iVar4 + 0x59) == '\0') {
          puVar11 = *(undefined1 **)(iVar4 + 0x18);
          puVar13 = *(undefined1 **)(iVar4 + 0x1c);
          if (*(char *)(iVar4 + 0x5a) == '\0') {
            if (puVar11 == puVar13) {
              uVar8 = (int)puVar11 - *(int *)(iVar4 + 0x14);
              uVar14 = uVar8 + 1;
              if (-1 < (int)uVar14) {
                if (0x3ffffffe < uVar8) goto LAB_0c37ff30;
                uVar9 = uVar8 * 2;
                if (uVar8 * 2 < uVar14) {
                  uVar9 = uVar14;
                }
                goto LAB_0c37fef6;
              }
              goto LAB_0c37fd94;
            }
          }
          else if (puVar13 <= puVar11) {
            uVar8 = (int)puVar11 - *(int *)(iVar4 + 0x14);
            uVar14 = uVar8 + 1;
            if (-1 < (int)uVar14) {
              uVar9 = (int)puVar13 - *(int *)(iVar4 + 0x14);
              if (uVar9 < 0x3fffffff) {
                uVar9 = uVar9 * 2;
                if (uVar9 < uVar14) {
                  uVar9 = uVar14;
                }
              }
              else {
LAB_0c37ff30:
                uVar9 = 0x7fffffff;
              }
LAB_0c37fef6:
              func_0x0c474b38(&uStack_48,uVar9,uVar8,iVar4 + 0x1c);
              if (puStack_40 != (undefined1 *)0x0) {
                *puStack_40 = 0x5d;
              }
              goto LAB_0c37fe9e;
            }
            goto LAB_0c37fd94;
          }
          puVar13 = puVar11 + 1;
          if (puVar11 != (undefined1 *)0x0) {
            *puVar11 = 0x5d;
          }
LAB_0c37fde6:
          *(undefined1 **)(iVar4 + 0x18) = puVar13;
        }
        else {
          uVar2 = miwear_system_reset(iVar4 + 8);
          puVar11 = *(undefined1 **)(iVar4 + 0x18);
          if (puVar11 < *(undefined1 **)(iVar4 + 0x1c)) {
            puVar13 = puVar11 + 1;
            if (puVar11 != (undefined1 *)0x0) {
              *puVar11 = uVar2;
            }
            goto LAB_0c37fde6;
          }
          iVar5 = (int)puVar11 - *(int *)(iVar4 + 0x14);
          uVar14 = iVar5 + 1;
          if ((int)uVar14 < 0) goto LAB_0c37fd94;
          uVar8 = (int)*(undefined1 **)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x14);
          if (uVar8 < 0x3fffffff) {
            uVar8 = uVar8 * 2;
            if (uVar8 < uVar14) {
              uVar8 = uVar14;
            }
          }
          else {
            uVar8 = 0x7fffffff;
          }
          func_0x0c474b38(&uStack_48,uVar8,iVar5,iVar4 + 0x1c);
          if (puStack_40 != (undefined1 *)0x0) {
            *puStack_40 = uVar2;
          }
LAB_0c37fe9e:
          puStack_40 = puStack_40 + 1;
          func_0x0c187582(iVar4 + 0x14,&uStack_48);
          func_0x0c474b16(&uStack_48);
        }
        param_2 = param_2 + 1;
        pcVar15 = param_2;
        if (param_3 == param_2) goto LAB_0c37fd94;
      }
      do {
        param_2 = pcVar15;
        if (param_3 == param_2) goto LAB_0c37fd94;
        if (*param_2 == ']') goto LAB_0c38095c;
        uStack_c0 = (char *)0x0;
        uStack_bc = 0;
        puStack_b8 = (undefined1 *)0x0;
        pcVar6 = param_2;
        if ((param_3 == param_2 + 1) || (*param_2 != '[')) {
LAB_0c380234:
          uVar1 = *(ushort *)(param_1 + 0xc);
          uVar14 = uStack_bc;
          if (-1 < (int)(((uint)uStack_c0 & 0xff) << 0x1f)) {
            uVar14 = ((uint)uStack_c0 & 0xff) >> 1;
          }
          pcVar15 = pcVar6;
          if (uVar14 == 0) {
            pcVar15 = pcVar6 + 1;
            if (((uVar1 & 0x1b0) == 0) && (*pcVar6 == '\\')) {
              if ((uVar1 & 0x1f0) == 0) {
                pcVar15 = (char *)FUN_0c37f8c4(param_1,pcVar15,param_3,&uStack_c0,iVar4);
              }
              else {
                pcVar15 = (char *)FUN_0c37eb68(param_1,pcVar15,param_3,&uStack_c0);
              }
            }
            else {
              func_0x0c477e16(&uStack_c0);
            }
          }
          if ((param_3 == pcVar15) || (*pcVar15 == ']')) {
            pcVar6 = (char *)((uint)uStack_c0 & 0xff);
            uVar14 = uStack_bc;
            if (((uint)uStack_c0 & 1) == 0) {
              uVar14 = (uint)pcVar6 >> 1;
            }
            if (uVar14 != 0) {
              cVar10 = *(char *)(iVar4 + 0x59);
              if (uVar14 == 1) {
LAB_0c38064e:
                puVar13 = puStack_b8;
                if (((uint)pcVar6 & 1) == 0) {
                  puVar13 = (undefined1 *)((int)&uStack_c0 + 1);
                }
                uVar2 = *puVar13;
                if (cVar10 == '\0') {
                  puVar13 = *(undefined1 **)(iVar4 + 0x18);
                  puVar11 = *(undefined1 **)(iVar4 + 0x1c);
                  if (*(char *)(iVar4 + 0x5a) == '\0') {
                    if (puVar11 == puVar13) {
                      uVar14 = (int)puVar11 - *(int *)(iVar4 + 0x14);
                      uVar9 = uVar14 + 1;
                      uVar8 = uVar14;
                      if (-1 < (int)uVar9) goto joined_r0x0c380832;
                      goto LAB_0c37fd94;
                    }
                  }
                  else if (puVar11 <= puVar13) {
                    uVar8 = (int)puVar13 - *(int *)(iVar4 + 0x14);
                    uVar9 = uVar8 + 1;
                    if (-1 < (int)uVar9) {
                      uVar14 = (int)puVar11 - *(int *)(iVar4 + 0x14);
joined_r0x0c380832:
                      if (uVar14 < 0x3fffffff) {
                        uVar7 = uVar14 << 1;
                        if (uVar14 << 1 < uVar9) {
                          uVar7 = uVar9;
                        }
                      }
                      else {
                        uVar7 = 0x7fffffff;
                      }
                      func_0x0c474b38(&uStack_48,uVar7,uVar8,iVar4 + 0x1c);
                      if (puStack_40 != (undefined1 *)0x0) {
                        *puStack_40 = uVar2;
                      }
                      puStack_40 = puStack_40 + 1;
                      func_0x0c187582(iVar4 + 0x14,&uStack_48);
                      func_0x0c474b16(&uStack_48);
                      goto LAB_0c37ff8a;
                    }
                    goto LAB_0c37fd94;
                  }
                }
                else {
                  uVar2 = miwear_system_reset(iVar4 + 8,uVar2);
                  puVar13 = *(undefined1 **)(iVar4 + 0x18);
                  if (*(undefined1 **)(iVar4 + 0x1c) <= puVar13) {
                    uVar8 = (int)puVar13 - *(int *)(iVar4 + 0x14);
                    uVar9 = uVar8 + 1;
                    if (-1 < (int)uVar9) {
                      uVar14 = (int)*(undefined1 **)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x14);
                      goto joined_r0x0c380832;
                    }
                    goto LAB_0c37fd94;
                  }
                }
                if (puVar13 != (undefined1 *)0x0) {
                  *puVar13 = uVar2;
                }
                *(undefined1 **)(iVar4 + 0x18) = puVar13 + 1;
              }
              else {
                puVar13 = puStack_b8;
                if (((uint)uStack_c0 & 1) == 0) {
                  puVar13 = (undefined1 *)((int)&uStack_c0 + 1);
                }
                uVar3 = *puVar13;
                uVar2 = puVar13[1];
                if (cVar10 == '\0') {
                  puVar11 = *(undefined1 **)(iVar4 + 0x3c);
                  puVar13 = *(undefined1 **)(iVar4 + 0x40);
                  if (puVar11 < puVar13) goto LAB_0c380722;
LAB_0c380766:
                  iVar5 = (int)puVar11 - *(int *)(iVar4 + 0x38) >> 1;
                  uVar14 = iVar5 + 1;
                  if ((int)uVar14 < 0) goto LAB_0c37fd94;
                  uVar8 = (int)puVar13 - *(int *)(iVar4 + 0x38);
                  if (uVar8 < 0x7ffffffd) {
                    if (uVar14 < uVar8) {
                      uVar14 = uVar8;
                    }
                  }
                  else {
                    uVar14 = 0x7fffffff;
                  }
                }
                else {
LAB_0c380696:
                  uVar3 = miwear_system_reset(iVar4 + 8,uVar3);
                  uVar2 = miwear_system_reset(iVar4 + 8,uVar2);
                  puVar11 = *(undefined1 **)(iVar4 + 0x3c);
                  if (puVar11 < *(undefined1 **)(iVar4 + 0x40)) goto LAB_0c380722;
                  iVar5 = (int)puVar11 - *(int *)(iVar4 + 0x38) >> 1;
                  uVar14 = iVar5 + 1;
                  if ((int)uVar14 < 0) goto LAB_0c37fd94;
                  uVar8 = (int)*(undefined1 **)(iVar4 + 0x40) - *(int *)(iVar4 + 0x38);
                  if (uVar8 < 0x7ffffffd) {
                    if (uVar14 < uVar8) {
                      uVar14 = uVar8;
                    }
                  }
                  else {
                    uVar14 = 0x7fffffff;
                  }
                }
                func_0x0c470f12(&uStack_48,uVar14,iVar5,iVar4 + 0x40);
                if (puStack_40 != (undefined1 *)0x0) {
                  *puStack_40 = uVar3;
                  puStack_40[1] = uVar2;
                }
                puStack_40 = puStack_40 + 2;
                func_0x0c187582(iVar4 + 0x38,&uStack_48);
                func_0x0c469220(&uStack_48);
              }
            }
          }
          else if (((param_3 == pcVar15 + 1) || (*pcVar15 != '-')) || (pcVar15[1] == ']')) {
            uVar14 = uStack_bc;
            if (((uint)uStack_c0 & 1) == 0) {
              uVar14 = ((uint)uStack_c0 & 0xff) >> 1;
            }
            if (uVar14 != 0) {
              cVar10 = *(char *)(iVar4 + 0x59);
              pcVar6 = uStack_c0;
              if (uVar14 == 1) goto LAB_0c38064e;
              puVar13 = puStack_b8;
              if (((uint)uStack_c0 & 1) == 0) {
                puVar13 = (undefined1 *)((int)&uStack_c0 + 1);
              }
              uVar3 = *puVar13;
              uVar2 = puVar13[1];
              if (cVar10 != '\0') goto LAB_0c380696;
              puVar11 = *(undefined1 **)(iVar4 + 0x3c);
              puVar13 = *(undefined1 **)(iVar4 + 0x40);
              if (puVar13 <= puVar11) goto LAB_0c380766;
LAB_0c380722:
              if (puVar11 != (undefined1 *)0x0) {
                *puVar11 = uVar3;
                puVar11[1] = uVar2;
              }
              *(undefined1 **)(iVar4 + 0x3c) = puVar11 + 2;
            }
          }
          else {
            uStack_b4 = 0;
            uStack_b0 = 0;
            pcVar6 = pcVar15 + 2;
            puStack_ac = (undefined1 *)0x0;
            if (((param_3 == pcVar6) || (pcVar15[1] != '[')) || (pcVar15[2] != '.')) {
              if (((uVar1 & 0x1b0) == 0) && (pcVar15[1] == '\\')) {
                if ((uVar1 & 0x1f0) == 0) {
                  pcVar15 = (char *)FUN_0c37f8c4(param_1,pcVar6,param_3,&uStack_b4,iVar4);
                }
                else {
                  pcVar15 = (char *)FUN_0c37eb68(param_1,pcVar6,param_3,&uStack_b4);
                }
              }
              else {
                func_0x0c477e16(&uStack_b4);
                pcVar15 = pcVar6;
              }
            }
            else {
              pcVar15 = (char *)FUN_0c37ecd8(param_1,pcVar15 + 3,param_3,&uStack_b4);
            }
            uVar9 = uStack_b0;
            uVar8 = uStack_b4;
            puVar13 = puStack_b8;
            uVar14 = uStack_bc;
            pcVar6 = uStack_c0;
            uVar7 = 0;
            uStack_84 = uStack_c0;
            uStack_80 = uStack_bc;
            puStack_7c = puStack_b8;
            uStack_90 = uStack_b4;
            uStack_8c = uStack_b0;
            puStack_88 = puStack_ac;
            uStack_c0 = (char *)0x0;
            uStack_bc = 0;
            uStack_b4 = 0;
            uStack_b0 = 0;
            puStack_b8 = (undefined1 *)0x0;
            puStack_ac = (undefined1 *)0x0;
            if (*(char *)(iVar4 + 0x5a) == '\0') {
              if (((uint)pcVar6 & 1) == 0) {
                uVar14 = ((uint)pcVar6 & 0xff) >> 1;
              }
              if (uVar14 != 1) goto LAB_0c37fd94;
              if (-1 < (int)((uVar8 & 0xff) << 0x1f)) {
                uVar9 = (uVar8 & 0xff) >> 1;
              }
              if (uVar9 != 1) goto LAB_0c37fd94;
              if (*(char *)(iVar4 + 0x59) != '\0') {
                if (((uint)pcVar6 & 1) == 0) {
                  puVar13 = (undefined1 *)((int)&uStack_84 + 1);
                }
                uVar2 = miwear_system_reset(iVar4 + 8,*puVar13);
                puVar13 = puStack_7c;
                if (-1 < (int)uStack_84 << 0x1f) {
                  puVar13 = (undefined1 *)((int)&uStack_84 + 1);
                }
                *puVar13 = uVar2;
                puVar13 = puStack_88;
                if (-1 < (int)(uStack_90 << 0x1f)) {
                  puVar13 = (undefined1 *)((int)&uStack_90 + 1);
                }
                uVar2 = miwear_system_reset(iVar4 + 8,*puVar13);
                puVar13 = puStack_88;
                if (-1 < (int)(uStack_90 << 0x1f)) {
                  puVar13 = (undefined1 *)((int)&uStack_90 + 1);
                }
                *puVar13 = uVar2;
              }
              uStack_48 = uStack_84;
              uStack_44 = uStack_80;
              puStack_40 = puStack_7c;
              uStack_3c = uStack_90;
              uStack_38 = uStack_8c;
              puStack_34 = puStack_88;
              uStack_84 = (char *)0x0;
              uStack_80 = 0;
              uStack_90 = 0;
              uStack_8c = 0;
              puStack_7c = (undefined1 *)0x0;
              puStack_88 = (undefined1 *)0x0;
              uVar14 = *(uint *)(iVar4 + 0x30);
              if (uVar14 < *(uint *)(iVar4 + 0x34)) {
                if (uVar14 != 0) {
                  func_0x0c4691f6(uVar14,&uStack_48);
                }
                *(uint *)(iVar4 + 0x30) = uVar14 + 0x18;
              }
              else {
                iVar5 = ((int)(uVar14 - *(int *)(iVar4 + 0x2c)) >> 3) * -0x55555555;
                uVar14 = iVar5 + 1;
                if (0xaaaaaaa < uVar14) goto LAB_0c37fd94;
                uVar9 = *(uint *)(iVar4 + 0x34) - *(int *)(iVar4 + 0x2c);
                uVar8 = 0xaaaaaaa;
                if ((uVar9 < 0x7fffffe1) && (uVar8 = ((int)uVar9 >> 3) * 0x55555556, uVar8 < uVar14)
                   ) {
                  uVar8 = uVar14;
                }
                func_0x0c471064(&uStack_60,uVar8,iVar5,iVar4 + 0x34);
                iVar5 = iStack_58;
                if (iStack_58 != 0) {
                  func_0x0c4691f6(iStack_58,&uStack_48);
                }
                iStack_58 = iVar5 + 0x18;
                brightness_set_full_power(iVar4 + 0x2c,&uStack_60);
                func_0x0c4698c6(&uStack_60);
              }
              func_0x0c4698b2(&uStack_48);
            }
            else {
              iVar5 = iVar4 + 8;
              if (*(char *)(iVar4 + 0x59) != '\0') {
                while( true ) {
                  uVar14 = uStack_80;
                  if (((uint)uStack_84 & 1) == 0) {
                    uVar14 = ((uint)uStack_84 & 0xff) >> 1;
                  }
                  if (uVar14 <= uVar7) break;
                  puVar13 = puStack_7c;
                  if (((uint)uStack_84 & 1) == 0) {
                    puVar13 = (undefined1 *)((int)&uStack_84 + 1);
                  }
                  uVar2 = miwear_system_reset(iVar5,puVar13[uVar7]);
                  puVar13 = puStack_7c;
                  if (-1 < (int)uStack_84 << 0x1f) {
                    puVar13 = (undefined1 *)((int)&uStack_84 + 1);
                  }
                  puVar13[uVar7] = uVar2;
                  uVar7 = uVar7 + 1;
                }
                uVar14 = 0;
                do {
                  if ((int)(uStack_90 << 0x1f) < 0) {
                    puVar13 = puStack_88;
                    if (uStack_8c <= uVar14) break;
                  }
                  else {
                    if ((uStack_90 >> 1 & 0x7f) <= uVar14) break;
                    puVar13 = (undefined1 *)((int)&uStack_90 + 1);
                  }
                  uVar2 = miwear_system_reset(iVar5,puVar13[uVar14]);
                  puVar13 = puStack_88;
                  if (-1 < (int)(uStack_90 << 0x1f)) {
                    puVar13 = (undefined1 *)((int)&uStack_90 + 1);
                  }
                  puVar13[uVar14] = uVar2;
                  uVar14 = uVar14 + 1;
                } while( true );
              }
              puVar13 = puStack_7c;
              uVar14 = uStack_80;
              if (-1 < (int)uStack_84 << 0x1f) {
                puVar13 = (undefined1 *)((int)&uStack_84 + 1);
                uVar14 = (uint)uStack_84 >> 1 & 0x7f;
              }
              FUN_0c37fd2e(&uStack_a8,iVar5,puVar13,puVar13 + uVar14);
              FUN_0c37fd2e(&uStack_9c,iVar5);
              uStack_60 = uStack_a8;
              uStack_5c = uStack_a4;
              iStack_58 = iStack_a0;
              uStack_54 = uStack_9c;
              uStack_50 = uStack_98;
              uStack_4c = uStack_94;
              uVar14 = *(uint *)(iVar4 + 0x30);
              uStack_a8 = 0;
              uStack_a4 = 0;
              uStack_9c = 0;
              uStack_98 = 0;
              iStack_a0 = 0;
              uStack_94 = 0;
              if (uVar14 < *(uint *)(iVar4 + 0x34)) {
                if (uVar14 != 0) {
                  func_0x0c4691f6(uVar14,&uStack_60);
                }
                *(uint *)(iVar4 + 0x30) = uVar14 + 0x18;
              }
              else {
                iVar5 = ((int)(uVar14 - *(int *)(iVar4 + 0x2c)) >> 3) * -0x55555555;
                uVar14 = iVar5 + 1;
                if (0xaaaaaaa < uVar14) goto LAB_0c37fd94;
                uVar9 = *(uint *)(iVar4 + 0x34) - *(int *)(iVar4 + 0x2c);
                uVar8 = 0xaaaaaaa;
                if ((uVar9 < 0x7fffffe1) && (uVar8 = ((int)uVar9 >> 3) * 0x55555556, uVar8 < uVar14)
                   ) {
                  uVar8 = uVar14;
                }
                func_0x0c471064(&uStack_48,uVar8,iVar5,iVar4 + 0x34);
                puVar13 = puStack_40;
                if (puStack_40 != (undefined1 *)0x0) {
                  func_0x0c4691f6(puStack_40,&uStack_60);
                }
                puStack_40 = puVar13 + 0x18;
                brightness_set_full_power(iVar4 + 0x2c,&uStack_48);
                func_0x0c4698c6(&uStack_48);
              }
              func_0x0c4698b2(&uStack_60);
              func_0x0c0761d8(&uStack_9c);
              func_0x0c0761d8(&uStack_a8);
            }
            func_0x0c0761d8(&uStack_90);
            func_0x0c0761d8(&uStack_84);
            func_0x0c0761d8(&uStack_b4);
          }
        }
        else {
          cVar10 = param_2[1];
          if (cVar10 == '=') {
            uStack_c8 = 0x5d3d;
            func_0x0c425c5e(&uStack_48,param_2 + 2,param_3,&uStack_c8,auStack_c6);
            pcVar15 = uStack_48;
            if (param_3 == uStack_48) goto LAB_0c37fd94;
            func_0x0c425cba(&bStack_78,param_1,param_2 + 2,uStack_48);
            if ((int)((uint)bStack_78 << 0x1f) < 0) {
              puVar13 = puStack_70;
              uVar14 = uStack_74;
              if (uStack_74 == 0) goto LAB_0c37fd94;
            }
            else {
              if (bStack_78 >> 1 == 0) goto LAB_0c37fd94;
              puVar13 = auStack_77;
              uVar14 = (uint)(bStack_78 >> 1);
            }
            func_0x0c4275d0(abStack_6c,param_1,puVar13,puVar13 + uVar14);
            uVar14 = uStack_68;
            if (-1 < (int)((uint)abStack_6c[0] << 0x1f)) {
              uVar14 = (uint)(abStack_6c[0] >> 1);
            }
            if (uVar14 == 0) {
              if ((int)((uint)bStack_78 << 0x1f) < 0) {
                puVar13 = puStack_70;
                if (uStack_74 == 1) {
LAB_0c380060:
                  uVar2 = *puVar13;
                  if (*(char *)(iVar4 + 0x59) == '\0') {
                    puVar13 = *(undefined1 **)(iVar4 + 0x18);
                    puVar11 = *(undefined1 **)(iVar4 + 0x1c);
                    if (*(char *)(iVar4 + 0x5a) == '\0') {
                      if (puVar13 == puVar11) {
                        uVar14 = (int)puVar13 - *(int *)(iVar4 + 0x14);
                        uVar9 = uVar14 + 1;
                        uVar8 = uVar14;
                        if (-1 < (int)uVar9) goto joined_r0x0c38011a;
                        goto LAB_0c37fd94;
                      }
                    }
                    else if (puVar11 <= puVar13) {
                      uVar8 = (int)puVar13 - *(int *)(iVar4 + 0x14);
                      uVar9 = uVar8 + 1;
                      if (-1 < (int)uVar9) {
                        uVar14 = (int)puVar11 - *(int *)(iVar4 + 0x14);
joined_r0x0c38011a:
                        if (uVar14 < 0x3fffffff) {
                          uVar7 = uVar14 << 1;
                          if (uVar14 << 1 < uVar9) {
                            uVar7 = uVar9;
                          }
                        }
                        else {
                          uVar7 = 0x7fffffff;
                        }
                        func_0x0c474b38(&uStack_48,uVar7,uVar8,iVar4 + 0x1c);
                        if (puStack_40 != (undefined1 *)0x0) {
                          *puStack_40 = uVar2;
                        }
                        puStack_40 = puStack_40 + 1;
                        func_0x0c187582(iVar4 + 0x14,&uStack_48);
                        func_0x0c474b16(&uStack_48);
                        goto LAB_0c37ff76;
                      }
                      goto LAB_0c37fd94;
                    }
                  }
                  else {
                    uVar2 = miwear_system_reset(iVar4 + 8,uVar2);
                    puVar13 = *(undefined1 **)(iVar4 + 0x18);
                    if (*(undefined1 **)(iVar4 + 0x1c) <= puVar13) {
                      uVar8 = (int)puVar13 - *(int *)(iVar4 + 0x14);
                      uVar9 = uVar8 + 1;
                      if (-1 < (int)uVar9) {
                        uVar14 = (int)*(undefined1 **)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x14);
                        goto joined_r0x0c38011a;
                      }
                      goto LAB_0c37fd94;
                    }
                  }
                  if (puVar13 != (undefined1 *)0x0) {
                    *puVar13 = uVar2;
                  }
                  *(undefined1 **)(iVar4 + 0x18) = puVar13 + 1;
                  goto LAB_0c37ff76;
                }
                if (uStack_74 != 2) goto LAB_0c37fd94;
              }
              else {
                if (bStack_78 >> 1 == 1) {
                  puVar13 = auStack_77;
                  goto LAB_0c380060;
                }
                if (bStack_78 >> 1 != 2) goto LAB_0c37fd94;
                puVar13 = auStack_77;
              }
              uVar2 = *puVar13;
              uVar3 = puVar13[1];
              if (*(char *)(iVar4 + 0x59) != '\0') {
                uVar2 = miwear_system_reset(iVar4 + 8,uVar2);
                uVar3 = miwear_system_reset(iVar4 + 8,uVar3);
              }
              puVar13 = *(undefined1 **)(iVar4 + 0x3c);
              if (puVar13 < *(undefined1 **)(iVar4 + 0x40)) {
                if (puVar13 != (undefined1 *)0x0) {
                  *puVar13 = uVar2;
                  puVar13[1] = uVar3;
                }
                *(undefined1 **)(iVar4 + 0x3c) = puVar13 + 2;
              }
              else {
                iVar5 = (int)puVar13 - *(int *)(iVar4 + 0x38) >> 1;
                uVar14 = iVar5 + 1;
                if ((int)uVar14 < 0) goto LAB_0c37fd94;
                uVar8 = (int)*(undefined1 **)(iVar4 + 0x40) - *(int *)(iVar4 + 0x38);
                if (uVar8 < 0x7ffffffd) {
                  if (uVar8 < uVar14) {
                    uVar8 = uVar14;
                  }
                }
                else {
                  uVar8 = 0x7fffffff;
                }
                func_0x0c470f12(&uStack_48,uVar8,iVar5,iVar4 + 0x40);
                if (puStack_40 != (undefined1 *)0x0) {
                  *puStack_40 = uVar2;
                  puStack_40[1] = uVar3;
                }
                puStack_40 = puStack_40 + 2;
                func_0x0c187582(iVar4 + 0x38,&uStack_48);
                func_0x0c469220(&uStack_48);
              }
            }
            else {
              iVar5 = *(int *)(iVar4 + 0x48);
              if (iVar5 == *(int *)(iVar4 + 0x4c)) {
                uVar14 = iVar5 - *(int *)(iVar4 + 0x44);
                iVar5 = (int)uVar14 >> 2;
                iVar12 = iVar5 * -0x55555555;
                uVar8 = iVar12 + 1;
                if (0x15555555 < uVar8) goto LAB_0c37fd94;
                uVar9 = 0x15555555;
                if ((uVar14 < 0x7fffffed) && (uVar9 = iVar5 * 0x55555556, uVar9 < uVar8)) {
                  uVar9 = uVar8;
                }
                func_0x0c187e34(&uStack_48,uVar9,iVar12,iVar4 + 0x4c);
                if (puStack_40 != (undefined1 *)0x0) {
                  func_0x0c07813e(puStack_40,abStack_6c);
                }
                puStack_40 = puStack_40 + 0xc;
                func_0x0c187908(iVar4 + 0x44,&uStack_48);
                func_0x0c1878e0(&uStack_48);
              }
              else {
                if (iVar5 != 0) {
                  func_0x0c07813e(iVar5,abStack_6c);
                }
                *(int *)(iVar4 + 0x48) = iVar5 + 0xc;
              }
            }
LAB_0c37ff76:
            func_0x0c0761d8(abStack_6c);
            pcVar15 = pcVar15 + 2;
            func_0x0c0761d8(&bStack_78);
          }
          else {
            if (cVar10 != ':') {
              if (cVar10 == '.') {
                pcVar6 = (char *)FUN_0c37ecd8(param_1,param_2 + 2,param_3,&uStack_c0);
              }
              goto LAB_0c380234;
            }
            uStack_c4 = 0x5d3a;
            func_0x0c425c5e(&uStack_48,param_2 + 2,param_3,&uStack_c4,auStack_c2);
            pcVar15 = uStack_48;
            if (param_3 == uStack_48) goto LAB_0c37fd94;
            uVar1 = *(ushort *)(param_1 + 0xc);
            func_0x0c0774d0(&uStack_48,param_2 + 2,uStack_48);
            puVar13 = puStack_40;
            uVar14 = uStack_44;
            if (-1 < (int)uStack_48 << 0x1f) {
              puVar13 = (undefined1 *)((int)&uStack_48 + 1);
              uVar14 = (uint)uStack_48 >> 1 & 0x7f;
            }
            (**(code **)(**(int **)(param_1 + 4) + 0x18))
                      (*(int **)(param_1 + 4),puVar13,puVar13 + uVar14);
            puVar13 = puStack_40;
            if (-1 < (int)uStack_48 << 0x1f) {
              puVar13 = (undefined1 *)((int)&uStack_48 + 1);
            }
            uVar14 = func_0x0c07c3e8(puVar13,uVar1 & 1);
            func_0x0c0761d8(&uStack_48);
            if (uVar14 == 0) goto LAB_0c37fd94;
            pcVar15 = pcVar15 + 2;
            *(uint *)(iVar4 + 0x50) = *(uint *)(iVar4 + 0x50) | uVar14;
          }
        }
LAB_0c37ff8a:
        func_0x0c0761d8(&uStack_c0);
      } while (param_2 != pcVar15);
      if (*param_2 == '-') {
        if (*(char *)(iVar4 + 0x59) == '\0') {
          puVar11 = *(undefined1 **)(iVar4 + 0x18);
          puVar13 = *(undefined1 **)(iVar4 + 0x1c);
          if (*(char *)(iVar4 + 0x5a) == '\0') {
            if (puVar13 == puVar11) {
              uVar8 = (int)puVar13 - *(int *)(iVar4 + 0x14);
              uVar14 = uVar8 + 1;
              if (-1 < (int)uVar14) {
                if (0x3ffffffe < uVar8) goto LAB_0c380912;
                uVar9 = uVar8 * 2;
                if (uVar8 * 2 < uVar14) {
                  uVar9 = uVar14;
                }
                goto LAB_0c3808d8;
              }
              goto LAB_0c37fd94;
            }
          }
          else if (puVar13 <= puVar11) {
            uVar8 = (int)puVar11 - *(int *)(iVar4 + 0x14);
            uVar14 = uVar8 + 1;
            if (-1 < (int)uVar14) {
              uVar9 = (int)puVar13 - *(int *)(iVar4 + 0x14);
              if (uVar9 < 0x3fffffff) {
                uVar9 = uVar9 * 2;
                if (uVar9 < uVar14) {
                  uVar9 = uVar14;
                }
              }
              else {
LAB_0c380912:
                uVar9 = 0x7fffffff;
              }
LAB_0c3808d8:
              func_0x0c474b38(&uStack_48,uVar9,uVar8,iVar4 + 0x1c);
              if (puStack_40 != (undefined1 *)0x0) {
                *puStack_40 = 0x2d;
              }
              goto LAB_0c380880;
            }
            goto LAB_0c37fd94;
          }
          puVar13 = puVar11 + 1;
          if (puVar11 != (undefined1 *)0x0) {
            *puVar11 = 0x2d;
          }
LAB_0c380950:
          *(undefined1 **)(iVar4 + 0x18) = puVar13;
        }
        else {
          uVar2 = miwear_system_reset(iVar4 + 8);
          puVar11 = *(undefined1 **)(iVar4 + 0x18);
          if (puVar11 < *(undefined1 **)(iVar4 + 0x1c)) {
            puVar13 = puVar11 + 1;
            if (puVar11 != (undefined1 *)0x0) {
              *puVar11 = uVar2;
            }
            goto LAB_0c380950;
          }
          iVar5 = (int)puVar11 - *(int *)(iVar4 + 0x14);
          uVar14 = iVar5 + 1;
          if ((int)uVar14 < 0) goto LAB_0c37fd94;
          uVar8 = (int)*(undefined1 **)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x14);
          if (uVar8 < 0x3fffffff) {
            uVar8 = uVar8 * 2;
            if (uVar8 < uVar14) {
              uVar8 = uVar14;
            }
          }
          else {
            uVar8 = 0x7fffffff;
          }
          func_0x0c474b38(&uStack_48,uVar8,iVar5,iVar4 + 0x1c);
          if (puStack_40 != (undefined1 *)0x0) {
            *puStack_40 = uVar2;
          }
LAB_0c380880:
          puStack_40 = puStack_40 + 1;
          func_0x0c187582(iVar4 + 0x14,&uStack_48);
          func_0x0c474b16(&uStack_48);
        }
        param_2 = param_2 + 1;
        if (param_3 == param_2) goto LAB_0c37fd94;
      }
LAB_0c38095c:
    } while (*param_2 != ']');
    pcVar15 = param_2 + 1;
  }
  return pcVar15;
}


