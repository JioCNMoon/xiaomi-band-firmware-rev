// FUN_0c7b9e60 @ 0xc7b9e60  (thumb)

undefined4 FUN_0c7b9e60(uint *param_1,undefined4 param_2,undefined4 *param_3,uint *param_4)

{
  ushort uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  undefined2 uVar6;
  int *piVar7;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar8;
  uint uVar9;
  uint *unaff_r4;
  uint *puVar10;
  uint *unaff_r5;
  uint *unaff_r6;
  undefined4 *unaff_r7;
  uint *puVar11;
  undefined4 *unaff_r8;
  uint *puVar12;
  uint uVar13;
  char in_NG;
  
code_r0x0c7b9e60:
  if (in_NG == '\0') {
    if (param_4 < param_1) {
      uVar5 = unaff_r4[8];
      if (uVar5 == 0) {
        if (unaff_r4[6] == 0) {
          uVar5 = FUN_0c689664(1);
          unaff_r8 = (undefined4 *)unaff_r4[9];
          unaff_r4[6] = uVar5;
          unaff_r4[7] = uVar5;
          uVar5 = unaff_r4[8];
        }
        param_4 = (uint *)unaff_r4[0xb];
      }
      else {
        param_4 = (uint *)((int)param_4 + (((int)param_4 + (1 - uVar5) >> 1) - uVar5));
      }
      puVar12 = (uint *)((int)unaff_r8 - uVar5);
      puVar11 = puVar12 + 4;
      if (puVar12 + 4 < param_4) {
        puVar11 = param_4;
      }
      if (puVar11 == (uint *)0x0) goto LAB_0c7b9f40;
      uVar5 = power_event_report_callback(uVar5,puVar11);
      param_3 = (undefined4 *)(uVar5 + (int)puVar12);
      param_4 = (uint *)(uVar5 + (int)puVar11);
      unaff_r4[8] = uVar5;
      param_1 = param_3 + 4;
      unaff_r4[9] = (uint)param_3;
      unaff_r4[10] = (uint)param_4;
      if (param_4 < param_1) goto LAB_0c7b96f0;
    }
    unaff_r4[9] = (uint)param_1;
    if (param_3 == (undefined4 *)0x0) {
      return 1;
    }
    *param_3 = unaff_r6;
    param_3[1] = unaff_r5;
    param_3[2] = 0;
    param_3[3] = 0;
    if ((int)unaff_r5 < 0) {
      *(undefined2 *)((int)param_3 + 0xe) = 0x116;
      return 1;
    }
  }
  else {
    if (param_4 < param_1) {
      uVar5 = unaff_r4[8];
      if (uVar5 == 0) {
        if (unaff_r4[6] == 0) {
          uVar5 = FUN_0c689664(1);
          unaff_r8 = (undefined4 *)unaff_r4[9];
          unaff_r4[6] = uVar5;
          unaff_r4[7] = uVar5;
          uVar5 = unaff_r4[8];
        }
        param_4 = (uint *)unaff_r4[0xb];
      }
      else {
        param_4 = (uint *)((int)param_4 + (((int)param_4 + (1 - uVar5) >> 1) - uVar5));
      }
      puVar12 = (uint *)((int)unaff_r8 - uVar5);
      puVar11 = puVar12 + 4;
      if (puVar12 + 4 < param_4) {
        puVar11 = param_4;
      }
      if (puVar11 == (uint *)0x0) {
LAB_0c7b9f40:
        aod_alarm_cb();
        unaff_r4[8] = (uint)puVar11;
        unaff_r4[9] = (uint)puVar12;
        unaff_r4[10] = (uint)puVar11;
LAB_0c7b96f0:
        do {
          puVar3 = (uint *)FUN_0c124180(0x2cc8eb6c,0x81,0);
          while( true ) {
            uVar5 = unaff_r4[8];
            if (uVar5 == 0) {
              if (unaff_r4[6] == 0) {
                uVar8 = FUN_0c689664(1);
                uVar5 = unaff_r4[8];
                param_4 = (uint *)unaff_r4[9];
                unaff_r4[6] = uVar8;
                unaff_r4[7] = uVar8;
              }
              uVar8 = unaff_r4[0xb];
            }
            else {
              uVar8 = (int)puVar3 + (((int)puVar3 + (1 - uVar5) >> 1) - uVar5);
            }
            uVar13 = (int)param_4 - uVar5;
            uVar9 = uVar13 + 0x10;
            if (uVar13 + 0x10 < uVar8) {
              uVar9 = uVar8;
            }
            if (uVar9 == 0) break;
            uVar5 = power_event_report_callback(uVar5,uVar9);
            param_4 = (uint *)(uVar5 + uVar13);
            puVar10 = param_4 + 4;
            unaff_r4[8] = uVar5;
            unaff_r4[9] = (uint)param_4;
            unaff_r4[10] = uVar5 + uVar9;
            if ((uint *)(uVar5 + uVar9) < puVar10) goto LAB_0c7b96f0;
            do {
              unaff_r4[9] = (uint)puVar10;
              puVar3 = unaff_r6;
              if (param_4 != (uint *)0x0) {
                piVar7 = (int *)unaff_r4[4];
                if (piVar7 == (int *)0x0) goto LAB_0c7b98ce;
                *param_4 = 0;
                param_4[1] = 0;
                param_4[2] = 0;
                param_4[3] = 0;
                if (puVar12 == (uint *)0x0) {
LAB_0c7b98aa:
                  FUN_0c124180(0x2cc8ead4,0x13c,0);
                  FUN_0c124180(0x2cc8ead4,0x434,0);
                  goto LAB_0c7b98c2;
                }
                if (puVar11 < (uint *)0xe) {
                  *(undefined2 *)((int)param_4 + 0xe) = 0x1c05;
                  *(char *)((int)param_4 + 0xd) = '\r' - (char)puVar11;
                  puVar10 = param_4;
                }
                else {
                  *param_4 = (uint)puVar11;
                  *(undefined2 *)((int)param_4 + 0xe) = 0xc05;
                  if (puVar11 == (uint *)0xffffffff) {
LAB_0c7b9c82:
                    puVar10 = (uint *)0x0;
                  }
                  else {
                    puVar10 = (uint *)*piVar7;
                    uVar5 = (uint)(puVar11 + 1) & 0xfffffffc;
                    if (puVar10 == (uint *)0x0) {
LAB_0c7b996e:
                      uVar8 = piVar7[1];
                      if ((uint)piVar7[1] < uVar5) {
                        uVar8 = uVar5;
                      }
                      if (piVar7[3] == 0) {
                        *unaff_r7 = param_4;
                        unaff_r7[1] = piVar7;
                        iVar2 = FUN_0c689664(1);
                        piVar7 = (int *)unaff_r7[1];
                        param_4 = (uint *)*unaff_r7;
                        piVar7[3] = iVar2;
                        piVar7[4] = iVar2;
                      }
                      unaff_r7[1] = piVar7;
                      if (uVar8 != 0xfffffff4) {
                        *unaff_r7 = param_4;
                        puVar10 = (uint *)report_screen_on_count_power_event();
                        param_4 = (uint *)*unaff_r7;
                        if (puVar10 != (uint *)0x0) {
                          puVar4 = (uint *)unaff_r7[1];
                          puVar10[1] = 0;
                          *puVar10 = uVar8;
                          puVar10[2] = *puVar4;
                          *puVar4 = (uint)puVar10;
                          uVar8 = puVar10[1];
                          uVar9 = uVar5 + uVar8;
                          goto LAB_0c7b99b0;
                        }
                      }
                      goto LAB_0c7b9c82;
                    }
                    uVar8 = puVar10[1];
                    uVar9 = uVar5 + uVar8;
                    if (*puVar10 < uVar9) goto LAB_0c7b996e;
LAB_0c7b99b0:
                    puVar10[1] = uVar9;
                    puVar10 = (uint *)((int)puVar10 + uVar8 + 0xc);
                  }
                  param_4[2] = (uint)puVar10;
                }
                func_0x0c4c8db0(puVar10,puVar12,puVar11);
                *(undefined1 *)((int)puVar10 + (int)puVar11) = 0;
              }
LAB_0c7b9692:
              iVar2 = FUN_0c7b93e4(puVar3 + 4,unaff_r4);
              if (iVar2 == 0) {
                return 0;
              }
              param_4 = (uint *)(uint)*(ushort *)((int)unaff_r5 + 0xe);
              unaff_r6 = puVar3 + 8;
              if (param_4 != (uint *)0x3) goto LAB_0c7b9750;
              puVar11 = (uint *)*unaff_r5;
              param_4 = (uint *)(unaff_r5[2] + (int)puVar11 * 0x20);
              uVar5 = (int)puVar11 * 0x20;
              if (unaff_r6 == param_4) {
                puVar12 = (uint *)unaff_r4[9];
                if ((int)puVar12 - unaff_r4[8] < uVar5) goto LAB_0c7b9c6a;
                unaff_r6 = puVar12 + (int)puVar11 * -8;
                unaff_r4[9] = (uint)unaff_r6;
                if ((int)unaff_r6 - unaff_r4[8] < 0x10) goto LAB_0c7b9c74;
                unaff_r4 = (uint *)unaff_r4[4];
                if (unaff_r4 == (uint *)0x0) goto LAB_0c7b98ce;
                *(undefined2 *)((int)unaff_r6 + -2) = 3;
                if (puVar11 == (uint *)0x0) goto LAB_0c7b962a;
                puVar3 = unaff_r6;
                if (uVar5 == 0) {
                  unaff_r6[-2] = 0;
                  if (puVar12 == unaff_r6) goto LAB_0c7b962e;
LAB_0c7b9d76:
                  puVar4 = (uint *)0x0;
                  goto LAB_0c7b9a68;
                }
                puVar10 = (uint *)*unaff_r4;
                if ((puVar10 == (uint *)0x0) || (*puVar10 < puVar10[1] + uVar5)) {
                  uVar8 = unaff_r4[1];
                  if (unaff_r4[1] < uVar5) {
                    uVar8 = uVar5;
                  }
                  if (unaff_r4[3] == 0) {
                    uVar9 = FUN_0c689664(1);
                    unaff_r4[3] = uVar9;
                    unaff_r4[4] = uVar9;
                  }
                  puVar10 = (uint *)(uVar8 + 0xc);
                  if ((puVar10 == (uint *)0x0) ||
                     (puVar10 = (uint *)report_screen_on_count_power_event(), puVar10 == (uint *)0x0
                     )) {
                    unaff_r6[-2] = (uint)puVar10;
                    if (puVar12 != unaff_r6) goto LAB_0c7b9d76;
                    goto LAB_0c7b962e;
                  }
                  *puVar10 = uVar8;
                  puVar10[1] = 0;
                  puVar10[2] = *unaff_r4;
                  *unaff_r4 = (uint)puVar10;
                }
                param_4 = (uint *)(puVar10[1] + 0xc);
                puVar10[1] = uVar5 + puVar10[1];
                puVar10 = (uint *)((int)puVar10 + (int)param_4);
                unaff_r6[-2] = (uint)puVar10;
                if (puVar12 == unaff_r6) goto LAB_0c7b962e;
                puVar4 = puVar10;
                if (unaff_r6 == puVar10) goto LAB_0c7b9a98;
                goto LAB_0c7b9a68;
              }
              uVar1 = *(ushort *)((int)puVar3 + 0x2e);
              puVar12 = unaff_r6;
              if ((uVar1 & 0x400) == 0) goto LAB_0c7b975c;
              if ((int)((uint)uVar1 << 0x13) < 0) {
                puVar11 = (uint *)(0xd - (uint)*(byte *)((int)puVar3 + 0x2d));
              }
              else {
                puVar11 = (uint *)*unaff_r6;
                puVar12 = (uint *)puVar3[10];
              }
              param_4 = (uint *)unaff_r4[9];
              puVar3 = (uint *)unaff_r4[10];
              puVar10 = param_4 + 4;
              if (-1 < (int)((uint)uVar1 << 0x14)) {
                if (puVar3 < puVar10) {
                  uVar5 = unaff_r4[8];
                  if (uVar5 == 0) {
                    if (unaff_r4[6] == 0) {
                      uVar8 = FUN_0c689664(1);
                      uVar5 = unaff_r4[8];
                      param_4 = (uint *)unaff_r4[9];
                      unaff_r4[6] = uVar8;
                      unaff_r4[7] = uVar8;
                    }
                    uVar8 = unaff_r4[0xb];
                  }
                  else {
                    uVar8 = (int)puVar3 + (((int)puVar3 + (1 - uVar5) >> 1) - uVar5);
                  }
                  uVar13 = (int)param_4 - uVar5;
                  uVar9 = uVar13 + 0x10;
                  if (uVar13 + 0x10 < uVar8) {
                    uVar9 = uVar8;
                  }
                  if (uVar9 == 0) goto LAB_0c7b9c96;
                  uVar5 = power_event_report_callback(uVar5,uVar9);
                  param_4 = (uint *)(uVar5 + uVar13);
                  puVar10 = param_4 + 4;
                  unaff_r4[8] = uVar5;
                  unaff_r4[9] = (uint)param_4;
                  unaff_r4[10] = uVar5 + uVar9;
                  if ((uint *)(uVar5 + uVar9) < puVar10) goto LAB_0c7b96f0;
                }
                unaff_r4[9] = (uint)puVar10;
                puVar3 = unaff_r6;
                if (param_4 != (uint *)0x0) {
                  *param_4 = 0;
                  param_4[1] = 0;
                  param_4[2] = 0;
                  param_4[3] = 0;
                  if (puVar12 == (uint *)0x0) goto LAB_0c7b98aa;
                  param_4[2] = (uint)puVar12;
                  *param_4 = (uint)puVar11;
                  *(undefined2 *)((int)param_4 + 0xe) = 0x405;
                }
                goto LAB_0c7b9692;
              }
            } while (puVar10 <= puVar3);
          }
LAB_0c7b9c96:
          aod_alarm_cb(uVar5);
          unaff_r4[8] = uVar9;
          unaff_r4[9] = uVar13;
          unaff_r4[10] = uVar9;
        } while( true );
      }
      uVar5 = power_event_report_callback(uVar5,puVar11);
      param_3 = (undefined4 *)(uVar5 + (int)puVar12);
      param_4 = (uint *)(uVar5 + (int)puVar11);
      unaff_r4[8] = uVar5;
      param_1 = param_3 + 4;
      unaff_r4[9] = (uint)param_3;
      unaff_r4[10] = (uint)param_4;
      if (param_4 < param_1) goto LAB_0c7b96f0;
    }
    unaff_r4[9] = (uint)param_1;
    if (param_3 == (undefined4 *)0x0) {
      return 1;
    }
    *param_3 = unaff_r6;
    param_3[1] = unaff_r5;
    param_3[2] = 0;
    param_3[3] = 0;
    if ((int)unaff_r5 < 0) {
      if ((int)((int)unaff_r5 + (uint)(unaff_r6 >= (uint *)0x80000000)) < 0 ==
          (SBORROW4((int)unaff_r5,-1) !=
          SBORROW4((int)unaff_r5 + 1,(uint)(unaff_r6 < (uint *)0x80000000)))) {
        uVar6 = 0xb6;
      }
      else {
        uVar6 = 0x96;
      }
      *(undefined2 *)((int)param_3 + 0xe) = uVar6;
      return 1;
    }
  }
  if (unaff_r5 == (uint *)0x0) {
    if (unaff_r6 < (uint *)0x80000000) {
      uVar6 = 0x1f6;
    }
    else {
      uVar6 = 0x1d6;
    }
    *(undefined2 *)((int)param_3 + 0xe) = uVar6;
    return 1;
  }
  *(undefined2 *)((int)param_3 + 0xe) = 0x196;
  return 1;
LAB_0c7b975c:
  FUN_0c124180(0x2cc8ead4,0x6f3);
  uVar5 = unaff_r4[8];
  if (uVar5 == 0) {
    if (unaff_r4[6] == 0) {
      uVar5 = FUN_0c689664(1);
      param_4 = (uint *)unaff_r4[9];
      unaff_r4[6] = uVar5;
      unaff_r4[7] = uVar5;
      uVar5 = unaff_r4[8];
    }
    puVar3 = (uint *)unaff_r4[0xb];
  }
  else {
    puVar3 = (uint *)((extraout_r1 - uVar5) + ((extraout_r1 - uVar5) + 1 >> 1));
  }
  puVar11 = (uint *)((int)param_4 - uVar5);
  unaff_r6 = puVar11 + 4;
  if (puVar11 + 4 < puVar3) {
    unaff_r6 = puVar3;
  }
  if (unaff_r6 == (uint *)0x0) goto LAB_0c7b9c2c;
  uVar5 = power_event_report_callback(uVar5,unaff_r6);
  param_4 = (uint *)(uVar5 + (int)puVar11);
  unaff_r6 = (uint *)((int)unaff_r6 + uVar5);
  unaff_r4[8] = uVar5;
  unaff_r4[9] = (uint)param_4;
  unaff_r4[10] = (uint)unaff_r6;
  if (unaff_r6 < param_4 + 4) goto LAB_0c7b96f0;
  unaff_r4[9] = (uint)(param_4 + 4);
  if (param_4 != (uint *)0x0) {
    *param_4 = 0;
    param_4[1] = 0;
    param_4[3] = 0;
    param_4[2] = 0;
    *(undefined2 *)((int)param_4 + 0xe) = 4;
  }
  if (*(short *)((int)unaff_r5 + 0xe) != 4) goto LAB_0c7b98c2;
  unaff_r6 = (uint *)unaff_r5[2];
  puVar11 = (uint *)*unaff_r5;
  if (unaff_r6 == unaff_r6 + (int)puVar11 * 4) goto LAB_0c7b95f8;
  while( true ) {
    iVar2 = FUN_0c7b93e4(unaff_r6,unaff_r4);
    if (iVar2 == 0) {
      return 0;
    }
    param_4 = (uint *)(uint)*(ushort *)((int)unaff_r5 + 0xe);
    unaff_r6 = unaff_r6 + 4;
    if (param_4 != (uint *)0x4) break;
    puVar11 = (uint *)*unaff_r5;
    if (unaff_r6 == (uint *)(unaff_r5[2] + (int)puVar11 * 0x10)) goto LAB_0c7b95f8;
  }
  FUN_0c124180(0x2cc8ead4,0x5e5,0);
LAB_0c7b9750:
  FUN_0c124180(0x2cc8ead4,0x437,0);
  goto LAB_0c7b975c;
LAB_0c7b95f8:
  uVar5 = (int)puVar11 * 0x10;
  puVar12 = (uint *)unaff_r4[9];
  if ((int)puVar12 - unaff_r4[8] < uVar5) {
LAB_0c7b9c6a:
    FUN_0c124180(0x2cc8eb6c,0x89,0);
  }
  else {
    unaff_r6 = puVar12 + (int)puVar11 * -4;
    unaff_r4[9] = (uint)unaff_r6;
    if (0xf < (int)unaff_r6 - unaff_r4[8]) {
      unaff_r4 = (uint *)unaff_r4[4];
      if (unaff_r4 == (uint *)0x0) goto LAB_0c7b98ce;
      *(undefined2 *)((int)unaff_r6 + -2) = 4;
      if (puVar11 == (uint *)0x0) {
LAB_0c7b962a:
        unaff_r6[-2] = (uint)puVar11;
LAB_0c7b962e:
        unaff_r6[-4] = (uint)puVar11;
        unaff_r6[-3] = (uint)puVar11;
        return 1;
      }
      puVar3 = unaff_r6;
      if (uVar5 == 0) {
        unaff_r6[-2] = 0;
joined_r0x0c7b9cd4:
        if (puVar12 == unaff_r6) goto LAB_0c7b962e;
        puVar10 = (uint *)0x0;
      }
      else {
        puVar4 = (uint *)*unaff_r4;
        if (puVar4 == (uint *)0x0) {
LAB_0c7b9b08:
          uVar8 = unaff_r4[1];
          if (unaff_r4[1] < uVar5) {
            uVar8 = uVar5;
          }
          if (unaff_r4[3] == 0) {
            uVar9 = FUN_0c689664(1);
            unaff_r4[3] = uVar9;
            unaff_r4[4] = uVar9;
          }
          puVar4 = (uint *)(uVar8 + 0xc);
          if ((puVar4 == (uint *)0x0) ||
             (puVar4 = (uint *)report_screen_on_count_power_event(), puVar4 == (uint *)0x0)) {
            unaff_r6[-2] = (uint)puVar4;
            goto joined_r0x0c7b9cd4;
          }
          *puVar4 = uVar8;
          puVar4[1] = 0;
          puVar4[2] = *unaff_r4;
          *unaff_r4 = (uint)puVar4;
          uVar9 = puVar4[1];
          uVar8 = uVar9 + uVar5;
        }
        else {
          uVar9 = puVar4[1];
          uVar8 = uVar5 + uVar9;
          if (*puVar4 < uVar8) goto LAB_0c7b9b08;
        }
        param_4 = (uint *)(uVar9 + 0xc);
        puVar10 = (uint *)((int)puVar4 + (int)param_4);
        puVar4[1] = uVar8;
        unaff_r6[-2] = (uint)puVar10;
        if (puVar12 == unaff_r6) goto LAB_0c7b962e;
        if (unaff_r6 == puVar10) goto LAB_0c7b9a98;
      }
      do {
        uVar5 = puVar3[1];
        uVar8 = puVar3[2];
        param_4 = (uint *)puVar3[3];
        unaff_r4 = puVar3 + 4;
        *puVar10 = *puVar3;
        puVar10[1] = uVar5;
        puVar10[2] = uVar8;
        puVar10[3] = (uint)param_4;
        *(undefined2 *)((int)puVar3 + 0xe) = 0;
        puVar10 = puVar10 + 4;
        if (puVar12 == unaff_r4) goto LAB_0c7b962e;
        puVar3 = unaff_r4;
      } while (unaff_r4 != puVar10);
      goto LAB_0c7b9a98;
    }
  }
LAB_0c7b9c74:
  FUN_0c124180(0x2cc8eb6c,0x90,0);
  goto LAB_0c7b9c7e;
  while (puVar3 = unaff_r4, puVar4 = puVar10, unaff_r4 != puVar10) {
LAB_0c7b9a68:
    uVar5 = puVar3[1];
    uVar8 = puVar3[2];
    uVar9 = puVar3[3];
    *puVar4 = *puVar3;
    puVar4[1] = uVar5;
    puVar4[2] = uVar8;
    puVar4[3] = uVar9;
    *(undefined2 *)((int)puVar3 + 0xe) = 0;
    unaff_r4 = puVar3 + 8;
    uVar5 = puVar3[5];
    uVar8 = puVar3[6];
    param_4 = (uint *)puVar3[7];
    puVar10 = puVar4 + 8;
    puVar4[4] = puVar3[4];
    puVar4[5] = uVar5;
    puVar4[6] = uVar8;
    puVar4[7] = (uint)param_4;
    *(undefined2 *)((int)puVar3 + 0x1e) = 0;
    if (puVar12 == unaff_r4) goto LAB_0c7b962e;
  }
LAB_0c7b9a98:
  FUN_0c124180(0x2cc8ead4,0x2f5,0);
  if (param_4 == (uint *)0x6) {
    param_3 = (undefined4 *)unaff_r4[9];
    param_4 = (uint *)unaff_r4[10];
    param_1 = param_3 + 4;
    if (-1 < extraout_r1_00 << 0x16) {
      if (extraout_r1_00 << 0x1a < 0) {
        unaff_r6 = (uint *)*puVar10;
        if (param_4 < param_1) {
          uVar5 = unaff_r4[8];
          if (uVar5 == 0) {
            if (unaff_r4[6] == 0) {
              uVar5 = FUN_0c689664(1);
              param_3 = (undefined4 *)unaff_r4[9];
              unaff_r4[6] = uVar5;
              unaff_r4[7] = uVar5;
              uVar5 = unaff_r4[8];
            }
            param_4 = (uint *)unaff_r4[0xb];
          }
          else {
            param_4 = (uint *)((int)param_4 + (((int)param_4 + (1 - uVar5) >> 1) - uVar5));
          }
          puVar11 = (uint *)((int)param_3 - uVar5);
          puVar3 = puVar11 + 4;
          if (puVar11 + 4 < param_4) {
            puVar3 = param_4;
          }
          if (puVar3 == (uint *)0x0) {
            aod_alarm_cb();
            unaff_r4[8] = 0;
            unaff_r4[9] = (uint)puVar11;
            unaff_r4[10] = 0;
            unaff_r5 = (uint *)0x0;
            goto LAB_0c7b96f0;
          }
          param_4 = (uint *)power_event_report_callback(uVar5,puVar3);
          param_3 = (undefined4 *)((int)param_4 + (int)puVar11);
          unaff_r5 = (uint *)((int)puVar3 + (int)param_4);
          param_1 = param_3 + 4;
          unaff_r4[8] = (uint)param_4;
          unaff_r4[9] = (uint)param_3;
          unaff_r4[10] = (uint)unaff_r5;
          if (unaff_r5 < param_1) goto LAB_0c7b96f0;
        }
        unaff_r4[9] = (uint)param_1;
        if (param_3 == (undefined4 *)0x0) {
          return 1;
        }
        if ((int)unaff_r6 < 0) {
          uVar6 = 0xb6;
        }
        else {
          uVar6 = 0x1f6;
        }
        param_3[2] = 0;
        param_3[3] = 0;
        *param_3 = unaff_r6;
        param_3[1] = (int)unaff_r6 >> 0x1f;
        *(undefined2 *)((int)param_3 + 0xe) = uVar6;
        return 1;
      }
      if (extraout_r1_00 << 0x19 < 0) {
        unaff_r5 = (uint *)*puVar10;
        if (param_4 < param_1) {
          uVar5 = unaff_r4[8];
          if (uVar5 == 0) {
            if (unaff_r4[6] == 0) {
              uVar5 = FUN_0c689664(1);
              param_3 = (undefined4 *)unaff_r4[9];
              unaff_r4[6] = uVar5;
              unaff_r4[7] = uVar5;
              uVar5 = unaff_r4[8];
            }
            param_4 = (uint *)unaff_r4[0xb];
          }
          else {
            param_4 = (uint *)((int)param_4 + (((int)param_4 + (1 - uVar5) >> 1) - uVar5));
          }
          puVar11 = (uint *)((int)param_3 - uVar5);
          unaff_r6 = puVar11 + 4;
          if (puVar11 + 4 < param_4) {
            unaff_r6 = param_4;
          }
          if (unaff_r6 == (uint *)0x0) {
LAB_0c7b9c2c:
            aod_alarm_cb();
            unaff_r4[8] = (uint)unaff_r6;
            unaff_r4[9] = (uint)puVar11;
            unaff_r4[10] = (uint)unaff_r6;
            goto LAB_0c7b96f0;
          }
          param_4 = (uint *)power_event_report_callback(uVar5,unaff_r6);
          param_3 = (undefined4 *)((int)param_4 + (int)puVar11);
          unaff_r6 = (uint *)((int)unaff_r6 + (int)param_4);
          param_1 = param_3 + 4;
          unaff_r4[8] = (uint)param_4;
          unaff_r4[9] = (uint)param_3;
          unaff_r4[10] = (uint)unaff_r6;
          if (unaff_r6 < param_1) goto LAB_0c7b96f0;
        }
        unaff_r4[9] = (uint)param_1;
        if (param_3 == (undefined4 *)0x0) {
          return 1;
        }
        if ((int)unaff_r5 < 0) {
          uVar6 = 0x1d6;
        }
        else {
          uVar6 = 0x1f6;
        }
        param_3[3] = 0;
        param_3[1] = 0;
        param_3[2] = 0;
        *param_3 = unaff_r5;
        *(undefined2 *)((int)param_3 + 0xe) = uVar6;
        return 1;
      }
      in_NG = extraout_r1_00 << 0x18 < 0;
      unaff_r6 = (uint *)*puVar10;
      unaff_r5 = (uint *)puVar10[1];
      unaff_r8 = param_3;
      goto code_r0x0c7b9e60;
    }
    puVar11 = (uint *)*puVar10;
    puVar12 = (uint *)puVar10[1];
    if (param_1 <= param_4) goto LAB_0c7b9e04;
    uVar5 = unaff_r4[8];
    if (uVar5 == 0) {
      if (unaff_r4[6] == 0) {
        uVar5 = FUN_0c689664(1);
        param_3 = (undefined4 *)unaff_r4[9];
        unaff_r4[6] = uVar5;
        unaff_r4[7] = uVar5;
        uVar5 = unaff_r4[8];
      }
      param_4 = (uint *)unaff_r4[0xb];
    }
    else {
      param_4 = (uint *)((int)param_4 + (((int)param_4 + (1 - uVar5) >> 1) - uVar5));
    }
    unaff_r6 = (uint *)((int)param_3 - uVar5);
    puVar10 = unaff_r6 + 4;
    if (unaff_r6 + 4 < param_4) {
      puVar10 = param_4;
    }
    if (puVar10 == (uint *)0x0) {
      aod_alarm_cb();
      unaff_r4[8] = 0;
      unaff_r4[9] = (uint)unaff_r6;
      unaff_r4[10] = 0;
      unaff_r5 = (uint *)0x0;
      goto LAB_0c7b96f0;
    }
  }
  else {
    uVar5 = FUN_0c124180(0x2cc8ead4,0x707,0);
  }
  uVar5 = power_event_report_callback(uVar5,puVar10);
  param_3 = (undefined4 *)(uVar5 + (int)unaff_r6);
  unaff_r5 = (uint *)((int)puVar10 + uVar5);
  unaff_r4[8] = uVar5;
  param_1 = param_3 + 4;
  unaff_r4[9] = (uint)param_3;
  unaff_r4[10] = (uint)unaff_r5;
  if (unaff_r5 < param_1) goto LAB_0c7b96f0;
LAB_0c7b9e04:
  unaff_r4[9] = (uint)param_1;
  if (param_3 == (undefined4 *)0x0) {
    return 1;
  }
  param_3[2] = 0;
  param_3[3] = 0;
  *param_3 = puVar11;
  param_3[1] = puVar12;
  *(undefined2 *)((int)param_3 + 0xe) = 0x216;
  return 1;
LAB_0c7b98c2:
  FUN_0c124180(0x2cc8ead4,0x5e2,0);
LAB_0c7b98ce:
  FUN_0c124180(0x2cc8ead4,0x906,0);
  *(undefined2 *)((int)unaff_r5 + 0xe) = 0xc05;
  *unaff_r5 = (uint)unaff_r6;
  if (unaff_r6 != (uint *)0xffffffff) {
    puVar12 = (uint *)*unaff_r4;
    uVar5 = (uint)(unaff_r6 + 1) & 0xfffffffc;
    if (puVar12 == (uint *)0x0) {
LAB_0c7b9900:
      uVar8 = unaff_r4[1];
      if (unaff_r4[1] < uVar5) {
        uVar8 = uVar5;
      }
      if (unaff_r4[3] == 0) {
        uVar9 = FUN_0c689664(1);
        unaff_r4[3] = uVar9;
        unaff_r4[4] = uVar9;
      }
      if ((uVar8 == 0xfffffff4) ||
         (puVar12 = (uint *)report_screen_on_count_power_event(), puVar12 == (uint *)0x0))
      goto LAB_0c7b9c7e;
      *puVar12 = uVar8;
      puVar12[1] = 0;
      puVar12[2] = *unaff_r4;
      *unaff_r4 = (uint)puVar12;
      uVar9 = puVar12[1];
      uVar8 = uVar5 + uVar9;
    }
    else {
      uVar9 = puVar12[1];
      uVar8 = uVar5 + uVar9;
      if (*puVar12 < uVar8) goto LAB_0c7b9900;
    }
    uVar5 = (int)puVar12 + uVar9 + 0xc;
    puVar12[1] = uVar8;
    goto LAB_0c7b993e;
  }
LAB_0c7b9c7e:
  uVar5 = 0;
LAB_0c7b993e:
  unaff_r5[2] = uVar5;
  func_0x0c4c8db0(uVar5,puVar11,unaff_r6);
  *(undefined1 *)(uVar5 + (int)unaff_r6) = 0;
  return 1;
}


