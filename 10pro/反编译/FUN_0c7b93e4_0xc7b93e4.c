// FUN_0c7b93e4 @ 0xc7b93e4  (thumb)

undefined4 FUN_0c7b93e4(uint *param_1,uint *param_2)

{
  ushort uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  undefined2 uVar5;
  uint uVar6;
  uint *extraout_r1;
  uint *extraout_r1_00;
  uint extraout_r1_01;
  uint uVar7;
  undefined4 *puVar8;
  uint *puVar9;
  uint uVar10;
  uint *unaff_r6;
  uint *unaff_r8;
  uint *unaff_r9;
  uint uVar11;
  
  uVar6 = (uint)*(ushort *)((int)param_1 + 0xe);
  puVar9 = (uint *)(uVar6 & 7);
  switch(puVar9) {
  case (uint *)0x0:
    unaff_r6 = (uint *)param_2[9];
    puVar3 = (uint *)param_2[10];
    puVar4 = unaff_r6 + 4;
    if (puVar4 <= puVar3) {
code_r0x0c7b9480:
      param_2[9] = (uint)puVar4;
      if (unaff_r6 == (uint *)0x0) {
        return 1;
      }
      *unaff_r6 = 0;
      unaff_r6[1] = 0;
      unaff_r6[2] = 0;
      unaff_r6[3] = 0;
      return 1;
    }
    uVar6 = param_2[8];
    if (uVar6 == 0) {
      if (param_2[6] == 0) {
        uVar6 = FUN_0c689664(1);
        unaff_r6 = (uint *)param_2[9];
        param_2[6] = uVar6;
        param_2[7] = uVar6;
        uVar6 = param_2[8];
      }
      puVar3 = (uint *)param_2[0xb];
    }
    else {
      puVar3 = (uint *)((int)puVar3 + (((int)puVar3 + (1 - uVar6) >> 1) - uVar6));
    }
    unaff_r6 = (uint *)((int)unaff_r6 - uVar6);
    param_1 = unaff_r6 + 4;
    if (unaff_r6 + 4 < puVar3) {
      param_1 = puVar3;
    }
    if (param_1 == (uint *)0x0) goto code_r0x0c7b9ae6;
    uVar6 = power_event_report_callback(uVar6,param_1);
    unaff_r6 = (uint *)((int)unaff_r6 + uVar6);
    param_1 = (uint *)((int)param_1 + uVar6);
    puVar4 = unaff_r6 + 4;
    param_2[8] = uVar6;
    param_2[9] = (uint)unaff_r6;
    param_2[10] = (uint)param_1;
    if (puVar4 <= param_1) goto code_r0x0c7b9480;
    goto LAB_0c7b96f0;
  case (uint *)0x1:
    unaff_r6 = (uint *)param_2[9];
    puVar3 = (uint *)param_2[10];
    puVar4 = unaff_r6 + 4;
    if (puVar3 < puVar4) {
code_r0x0c7b982e:
      uVar6 = param_2[8];
      if (uVar6 == 0) {
        if (param_2[6] == 0) {
          uVar6 = FUN_0c689664(1);
          unaff_r6 = (uint *)param_2[9];
          param_2[6] = uVar6;
          param_2[7] = uVar6;
          uVar6 = param_2[8];
        }
        puVar3 = (uint *)param_2[0xb];
      }
      else {
        puVar3 = (uint *)((int)puVar3 + (((int)puVar3 + (1 - uVar6) >> 1) - uVar6));
      }
      unaff_r6 = (uint *)((int)unaff_r6 - uVar6);
      param_1 = unaff_r6 + 4;
      if (unaff_r6 + 4 < puVar3) {
        param_1 = puVar3;
      }
      if (param_1 == (uint *)0x0) goto code_r0x0c7b9ae6;
      uVar6 = power_event_report_callback(uVar6,param_1);
      unaff_r6 = (uint *)((int)unaff_r6 + uVar6);
      param_1 = (uint *)((int)param_1 + uVar6);
      puVar4 = unaff_r6 + 4;
      param_2[8] = uVar6;
      param_2[9] = (uint)unaff_r6;
      param_2[10] = (uint)param_1;
      if (param_1 < puVar4) {
LAB_0c7b96f0:
        do {
          puVar3 = (uint *)FUN_0c124180(0x2cc8eb6c,0x81,0);
          while( true ) {
            uVar6 = param_2[8];
            if (uVar6 == 0) {
              if (param_2[6] == 0) {
                uVar7 = FUN_0c689664(1);
                uVar6 = param_2[8];
                puVar9 = (uint *)param_2[9];
                param_2[6] = uVar7;
                param_2[7] = uVar7;
              }
              uVar7 = param_2[0xb];
            }
            else {
              uVar7 = (int)puVar3 + (((int)puVar3 + (1 - uVar6) >> 1) - uVar6);
            }
            uVar11 = (int)puVar9 - uVar6;
            uVar10 = uVar11 + 0x10;
            if (uVar11 + 0x10 < uVar7) {
              uVar10 = uVar7;
            }
            if (uVar10 == 0) break;
            uVar6 = power_event_report_callback(uVar6,uVar10);
            puVar9 = (uint *)(uVar6 + uVar11);
            puVar4 = puVar9 + 4;
            param_2[8] = uVar6;
            param_2[9] = (uint)puVar9;
            param_2[10] = uVar6 + uVar10;
            if ((uint *)(uVar6 + uVar10) < puVar4) goto LAB_0c7b96f0;
            do {
              param_2[9] = (uint)puVar4;
              if (puVar9 != (uint *)0x0) {
                puVar3 = (uint *)param_2[4];
                if (puVar3 == (uint *)0x0) goto LAB_0c7b98ce;
                *puVar9 = 0;
                puVar9[1] = 0;
                puVar9[2] = 0;
                puVar9[3] = 0;
                if (unaff_r9 == (uint *)0x0) goto LAB_0c7b98aa;
                if (unaff_r8 < (uint *)0xe) {
                  *(undefined2 *)((int)puVar9 + 0xe) = 0x1c05;
                  *(char *)((int)puVar9 + 0xd) = '\r' - (char)unaff_r8;
                  puVar4 = puVar9;
                }
                else {
                  *puVar9 = (uint)unaff_r8;
                  *(undefined2 *)((int)puVar9 + 0xe) = 0xc05;
                  if (unaff_r8 == (uint *)0xffffffff) {
LAB_0c7b9c82:
                    puVar4 = (uint *)0x0;
                  }
                  else {
                    puVar4 = (uint *)*puVar3;
                    uVar6 = (uint)(unaff_r8 + 1) & 0xfffffffc;
                    if (puVar4 == (uint *)0x0) {
LAB_0c7b996e:
                      uVar7 = puVar3[1];
                      if (puVar3[1] < uVar6) {
                        uVar7 = uVar6;
                      }
                      if (puVar3[3] == 0) {
                        uVar10 = FUN_0c689664(1);
                        puVar3[3] = uVar10;
                        puVar3[4] = uVar10;
                      }
                      if ((uVar7 == 0xfffffff4) ||
                         (puVar4 = (uint *)report_screen_on_count_power_event(),
                         puVar4 == (uint *)0x0)) goto LAB_0c7b9c82;
                      puVar4[1] = 0;
                      *puVar4 = uVar7;
                      puVar4[2] = *puVar3;
                      *puVar3 = (uint)puVar4;
                      uVar7 = puVar4[1];
                      uVar10 = uVar6 + uVar7;
                    }
                    else {
                      uVar7 = puVar4[1];
                      uVar10 = uVar6 + uVar7;
                      if (*puVar4 < uVar10) goto LAB_0c7b996e;
                    }
                    puVar4[1] = uVar10;
                    puVar4 = (uint *)((int)puVar4 + uVar7 + 0xc);
                  }
                  puVar9[2] = (uint)puVar4;
                }
                func_0x0c4c8db0(puVar4,unaff_r9,unaff_r8);
                *(undefined1 *)((int)puVar4 + (int)unaff_r8) = 0;
              }
LAB_0c7b9692:
              iVar2 = FUN_0c7b93e4(unaff_r6 + 4,param_2);
              if (iVar2 == 0) {
                return 0;
              }
              puVar9 = (uint *)(uint)*(ushort *)((int)param_1 + 0xe);
              if (puVar9 != (uint *)0x3) goto LAB_0c7b9750;
              puVar9 = (uint *)param_1[2];
              unaff_r6 = unaff_r6 + 8;
LAB_0c7b9502:
              unaff_r8 = (uint *)*param_1;
              puVar9 = puVar9 + (int)unaff_r8 * 8;
              uVar6 = (int)unaff_r8 * 0x20;
              if (unaff_r6 == puVar9) {
                unaff_r9 = (uint *)param_2[9];
                if ((int)unaff_r9 - param_2[8] < uVar6) goto LAB_0c7b9c6a;
                unaff_r6 = unaff_r9 + (int)unaff_r8 * -8;
                param_2[9] = (uint)unaff_r6;
                puVar9 = param_1;
                if ((int)unaff_r6 - param_2[8] < 0x10) goto LAB_0c7b9c74;
                param_2 = (uint *)param_2[4];
                if (param_2 == (uint *)0x0) goto LAB_0c7b98ce;
                *(undefined2 *)((int)unaff_r6 + -2) = 3;
                if (unaff_r8 == (uint *)0x0) goto LAB_0c7b962a;
                puVar3 = unaff_r6;
                if (uVar6 == 0) {
                  unaff_r6[-2] = 0;
                  if (unaff_r9 == unaff_r6) goto LAB_0c7b962e;
LAB_0c7b9d76:
                  puVar4 = (uint *)0x0;
                  goto LAB_0c7b9a68;
                }
                param_1 = (uint *)*param_2;
                if ((param_1 == (uint *)0x0) || (*param_1 < param_1[1] + uVar6)) {
                  uVar7 = param_2[1];
                  if (param_2[1] < uVar6) {
                    uVar7 = uVar6;
                  }
                  if (param_2[3] == 0) {
                    uVar10 = FUN_0c689664(1);
                    param_2[3] = uVar10;
                    param_2[4] = uVar10;
                  }
                  param_1 = (uint *)(uVar7 + 0xc);
                  if ((param_1 == (uint *)0x0) ||
                     (param_1 = (uint *)report_screen_on_count_power_event(), param_1 == (uint *)0x0
                     )) {
                    unaff_r6[-2] = (uint)param_1;
                    if (unaff_r9 != unaff_r6) goto LAB_0c7b9d76;
                    goto LAB_0c7b962e;
                  }
                  *param_1 = uVar7;
                  param_1[1] = 0;
                  param_1[2] = *param_2;
                  *param_2 = (uint)param_1;
                }
                puVar9 = (uint *)(param_1[1] + 0xc);
                param_1[1] = uVar6 + param_1[1];
                param_1 = (uint *)((int)param_1 + (int)puVar9);
                unaff_r6[-2] = (uint)param_1;
                if (unaff_r9 == unaff_r6) goto LAB_0c7b962e;
                puVar4 = param_1;
                if (unaff_r6 == param_1) goto LAB_0c7b9a98;
                goto LAB_0c7b9a68;
              }
              uVar1 = *(ushort *)((int)unaff_r6 + 0xe);
              unaff_r9 = unaff_r6;
              if ((uVar1 & 0x400) == 0) goto LAB_0c7b975c;
              if ((int)((uint)uVar1 << 0x13) < 0) {
                unaff_r8 = (uint *)(0xd - (uint)*(byte *)((int)unaff_r6 + 0xd));
              }
              else {
                unaff_r8 = (uint *)*unaff_r6;
                unaff_r9 = (uint *)unaff_r6[2];
              }
              puVar9 = (uint *)param_2[9];
              puVar3 = (uint *)param_2[10];
              puVar4 = puVar9 + 4;
              if (-1 < (int)((uint)uVar1 << 0x14)) {
                if (puVar3 < puVar4) {
                  uVar6 = param_2[8];
                  if (uVar6 == 0) {
                    if (param_2[6] == 0) {
                      uVar7 = FUN_0c689664(1);
                      uVar6 = param_2[8];
                      puVar9 = (uint *)param_2[9];
                      param_2[6] = uVar7;
                      param_2[7] = uVar7;
                    }
                    uVar7 = param_2[0xb];
                  }
                  else {
                    uVar7 = (int)puVar3 + (((int)puVar3 + (1 - uVar6) >> 1) - uVar6);
                  }
                  uVar11 = (int)puVar9 - uVar6;
                  uVar10 = uVar11 + 0x10;
                  if (uVar11 + 0x10 < uVar7) {
                    uVar10 = uVar7;
                  }
                  if (uVar10 == 0) goto LAB_0c7b9c96;
                  uVar6 = power_event_report_callback(uVar6,uVar10);
                  puVar9 = (uint *)(uVar6 + uVar11);
                  puVar4 = puVar9 + 4;
                  param_2[8] = uVar6;
                  param_2[9] = (uint)puVar9;
                  param_2[10] = uVar6 + uVar10;
                  if ((uint *)(uVar6 + uVar10) < puVar4) goto LAB_0c7b96f0;
                }
                param_2[9] = (uint)puVar4;
                if (puVar9 != (uint *)0x0) {
                  *puVar9 = 0;
                  puVar9[1] = 0;
                  puVar9[2] = 0;
                  puVar9[3] = 0;
                  if (unaff_r9 == (uint *)0x0) goto LAB_0c7b98aa;
                  puVar9[2] = (uint)unaff_r9;
                  *puVar9 = (uint)unaff_r8;
                  *(undefined2 *)((int)puVar9 + 0xe) = 0x405;
                }
                goto LAB_0c7b9692;
              }
            } while (puVar4 <= puVar3);
          }
LAB_0c7b9c96:
          aod_alarm_cb(uVar6);
          param_2[8] = uVar10;
          param_2[9] = uVar11;
          param_2[10] = uVar10;
        } while( true );
      }
    }
    param_2[9] = (uint)puVar4;
    if (unaff_r6 == (uint *)0x0) {
      return 1;
    }
    uVar5 = 9;
code_r0x0c7b94b0:
    unaff_r6[3] = 0;
    *unaff_r6 = 0;
    unaff_r6[1] = 0;
    unaff_r6[2] = 0;
    *(undefined2 *)((int)unaff_r6 + 0xe) = uVar5;
    return 1;
  case (uint *)0x2:
    unaff_r6 = (uint *)param_2[9];
    puVar3 = (uint *)param_2[10];
    puVar4 = unaff_r6 + 4;
    if (puVar3 < puVar4) {
      uVar6 = param_2[8];
      if (uVar6 == 0) {
        if (param_2[6] == 0) {
          uVar6 = FUN_0c689664(1);
          unaff_r6 = (uint *)param_2[9];
          param_2[6] = uVar6;
          param_2[7] = uVar6;
          uVar6 = param_2[8];
        }
        puVar3 = (uint *)param_2[0xb];
      }
      else {
        puVar3 = (uint *)((int)puVar3 + (((int)puVar3 + (1 - uVar6) >> 1) - uVar6));
      }
      unaff_r6 = (uint *)((int)unaff_r6 - uVar6);
      param_1 = unaff_r6 + 4;
      if (unaff_r6 + 4 < puVar3) {
        param_1 = puVar3;
      }
      if (param_1 == (uint *)0x0) goto code_r0x0c7b9ae6;
      uVar6 = power_event_report_callback(uVar6,param_1);
      unaff_r6 = (uint *)((int)unaff_r6 + uVar6);
      param_1 = (uint *)((int)param_1 + uVar6);
      puVar4 = unaff_r6 + 4;
      param_2[8] = uVar6;
      param_2[9] = (uint)unaff_r6;
      param_2[10] = (uint)param_1;
      if (param_1 < puVar4) goto LAB_0c7b96f0;
    }
    param_2[9] = (uint)puVar4;
    if (unaff_r6 == (uint *)0x0) {
      return 1;
    }
    uVar5 = 10;
    goto code_r0x0c7b94b0;
  case (uint *)0x3:
    puVar9 = (uint *)param_2[9];
    puVar3 = (uint *)param_2[10];
    puVar4 = puVar9 + 4;
    if (puVar3 < puVar4) {
      uVar6 = param_2[8];
      if (uVar6 == 0) {
        if (param_2[6] == 0) {
          uVar6 = FUN_0c689664(1);
          puVar9 = (uint *)param_2[9];
          param_2[6] = uVar6;
          param_2[7] = uVar6;
          uVar6 = param_2[8];
        }
        puVar3 = (uint *)param_2[0xb];
      }
      else {
        puVar3 = (uint *)((int)puVar3 + (((int)puVar3 + (1 - uVar6) >> 1) - uVar6));
      }
      unaff_r8 = (uint *)((int)puVar9 - uVar6);
      unaff_r6 = unaff_r8 + 4;
      if (unaff_r8 + 4 < puVar3) {
        unaff_r6 = puVar3;
      }
      if (unaff_r6 == (uint *)0x0) goto LAB_0c7b9c2c;
      uVar6 = power_event_report_callback(uVar6,unaff_r6);
      puVar9 = (uint *)(uVar6 + (int)unaff_r8);
      unaff_r6 = (uint *)((int)unaff_r6 + uVar6);
      puVar4 = puVar9 + 4;
      param_2[8] = uVar6;
      param_2[9] = (uint)puVar9;
      param_2[10] = (uint)unaff_r6;
      if (unaff_r6 < puVar4) goto LAB_0c7b96f0;
    }
    param_2[9] = (uint)puVar4;
    if (puVar9 != (uint *)0x0) {
      *puVar9 = 0;
      puVar9[1] = 0;
      puVar9[3] = 0;
      puVar9[2] = 0;
      *(undefined2 *)((int)puVar9 + 0xe) = 3;
    }
    if (*(short *)((int)param_1 + 0xe) == 3) {
      puVar9 = (uint *)param_1[2];
      unaff_r6 = puVar9;
      goto LAB_0c7b9502;
    }
code_r0x0c7b98b6:
    FUN_0c124180(0x2cc8ead4,0x434,0);
LAB_0c7b98c2:
    FUN_0c124180(0x2cc8ead4,0x5e2,0);
LAB_0c7b98ce:
    FUN_0c124180(0x2cc8ead4,0x906,0);
    puVar9 = param_1;
    break;
  case (uint *)0x4:
    puVar9 = (uint *)param_2[9];
    puVar3 = (uint *)param_2[10];
    puVar4 = puVar9 + 4;
    if (puVar3 < puVar4) goto code_r0x0c7b9766;
    goto LAB_0c7b95a0;
  case (uint *)0x5:
    if ((*(ushort *)((int)param_1 + 0xe) & 0x400) == 0) {
      FUN_0c124180(0x2cc8ead4,0x692);
      puVar3 = extraout_r1_00;
      goto code_r0x0c7b982e;
    }
    if ((int)(uVar6 << 0x13) < 0) {
      unaff_r6 = (uint *)(0xd - (uint)*(byte *)((int)param_1 + 0xd));
      unaff_r8 = param_1;
    }
    else {
      unaff_r8 = (uint *)param_1[2];
      unaff_r6 = (uint *)*param_1;
    }
    param_1 = (uint *)param_2[9];
    puVar3 = (uint *)param_2[10];
    puVar9 = param_1 + 4;
    if (-1 < (int)(uVar6 << 0x14)) {
      if (puVar3 < puVar9) {
        uVar6 = param_2[8];
        if (uVar6 == 0) {
          puVar9 = (uint *)param_2[6];
          if (puVar9 == (uint *)0x0) {
            puVar9 = (uint *)FUN_0c689664(1);
            param_1 = (uint *)param_2[9];
            param_2[6] = (uint)puVar9;
            param_2[7] = (uint)puVar9;
            uVar6 = param_2[8];
          }
          puVar3 = (uint *)param_2[0xb];
        }
        else {
          puVar9 = (uint *)((int)puVar3 + (1 - uVar6));
          puVar3 = (uint *)((int)puVar3 + (((uint)puVar9 >> 1) - uVar6));
        }
        param_1 = (uint *)((int)param_1 - uVar6);
        unaff_r9 = param_1 + 4;
        if (param_1 + 4 < puVar3) {
          unaff_r9 = puVar3;
        }
        if (unaff_r9 == (uint *)0x0) goto code_r0x0c7b9c88;
        uVar6 = power_event_report_callback(uVar6,unaff_r9);
        param_1 = (uint *)((int)param_1 + uVar6);
        puVar9 = param_1 + 4;
        param_2[9] = (uint)param_1;
        param_2[10] = uVar6 + (int)unaff_r9;
        param_2[8] = uVar6;
        if ((uint *)(uVar6 + (int)unaff_r9) < puVar9) goto LAB_0c7b96f0;
      }
      param_2[9] = (uint)puVar9;
      if (param_1 == (uint *)0x0) {
        return 1;
      }
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      if (unaff_r8 != (uint *)0x0) {
        param_1[2] = (uint)unaff_r8;
        *param_1 = (uint)unaff_r6;
        *(undefined2 *)((int)param_1 + 0xe) = 0x405;
        return 1;
      }
LAB_0c7b98aa:
      FUN_0c124180(0x2cc8ead4,0x13c,0);
      goto code_r0x0c7b98b6;
    }
    if (puVar3 < puVar9) {
      uVar6 = param_2[8];
      if (uVar6 == 0) {
        puVar9 = (uint *)param_2[6];
        if (puVar9 == (uint *)0x0) {
          puVar9 = (uint *)FUN_0c689664(1);
          param_1 = (uint *)param_2[9];
          param_2[6] = (uint)puVar9;
          param_2[7] = (uint)puVar9;
          uVar6 = param_2[8];
        }
        puVar3 = (uint *)param_2[0xb];
      }
      else {
        puVar9 = (uint *)((int)puVar3 + (1 - uVar6));
        puVar3 = (uint *)((int)puVar3 + (((uint)puVar9 >> 1) - uVar6));
      }
      param_1 = (uint *)((int)param_1 - uVar6);
      unaff_r9 = param_1 + 4;
      if (param_1 + 4 < puVar3) {
        unaff_r9 = puVar3;
      }
      if (unaff_r9 == (uint *)0x0) {
code_r0x0c7b9c88:
        aod_alarm_cb();
        param_2[8] = (uint)unaff_r9;
        param_2[9] = (uint)param_1;
        param_2[10] = (uint)unaff_r9;
        goto LAB_0c7b96f0;
      }
      uVar6 = power_event_report_callback(uVar6,unaff_r9);
      param_1 = (uint *)((int)param_1 + uVar6);
      puVar9 = param_1 + 4;
      param_2[9] = (uint)param_1;
      param_2[10] = uVar6 + (int)unaff_r9;
      param_2[8] = uVar6;
      if ((uint *)(uVar6 + (int)unaff_r9) < puVar9) goto LAB_0c7b96f0;
    }
    param_2[9] = (uint)puVar9;
    if (param_1 == (uint *)0x0) {
      return 1;
    }
    param_2 = (uint *)param_2[4];
    if (param_2 == (uint *)0x0) goto LAB_0c7b98ce;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    if (unaff_r8 == (uint *)0x0) goto LAB_0c7b98aa;
    puVar9 = param_1;
    if (unaff_r6 < (uint *)0xe) {
      *(char *)((int)param_1 + 0xd) = '\r' - (char)unaff_r6;
      *(undefined2 *)((int)param_1 + 0xe) = 0x1c05;
      goto LAB_0c7b9462;
    }
    break;
  default:
    goto LAB_0c7b9aa4;
  }
  *(undefined2 *)((int)puVar9 + 0xe) = 0xc05;
  *puVar9 = (uint)unaff_r6;
  if (unaff_r6 == (uint *)0xffffffff) {
LAB_0c7b9c7e:
    param_1 = (uint *)0x0;
  }
  else {
    puVar3 = (uint *)*param_2;
    uVar6 = (uint)(unaff_r6 + 1) & 0xfffffffc;
    if (puVar3 == (uint *)0x0) {
LAB_0c7b9900:
      uVar7 = param_2[1];
      if (param_2[1] < uVar6) {
        uVar7 = uVar6;
      }
      if (param_2[3] == 0) {
        uVar10 = FUN_0c689664(1);
        param_2[3] = uVar10;
        param_2[4] = uVar10;
      }
      if ((uVar7 == 0xfffffff4) ||
         (puVar3 = (uint *)report_screen_on_count_power_event(), puVar3 == (uint *)0x0))
      goto LAB_0c7b9c7e;
      *puVar3 = uVar7;
      puVar3[1] = 0;
      puVar3[2] = *param_2;
      *param_2 = (uint)puVar3;
      uVar10 = puVar3[1];
      uVar7 = uVar6 + uVar10;
    }
    else {
      uVar10 = puVar3[1];
      uVar7 = uVar6 + uVar10;
      if (*puVar3 < uVar7) goto LAB_0c7b9900;
    }
    param_1 = (uint *)((int)puVar3 + uVar10 + 0xc);
    puVar3[1] = uVar7;
  }
  puVar9[2] = (uint)param_1;
LAB_0c7b9462:
  func_0x0c4c8db0(param_1,unaff_r8,unaff_r6);
  *(undefined1 *)((int)param_1 + (int)unaff_r6) = 0;
  return 1;
LAB_0c7b975c:
  FUN_0c124180(0x2cc8ead4,0x6f3);
  puVar3 = extraout_r1;
code_r0x0c7b9766:
  uVar6 = param_2[8];
  if (uVar6 == 0) {
    if (param_2[6] == 0) {
      uVar6 = FUN_0c689664(1);
      puVar9 = (uint *)param_2[9];
      param_2[6] = uVar6;
      param_2[7] = uVar6;
      uVar6 = param_2[8];
    }
    puVar3 = (uint *)param_2[0xb];
  }
  else {
    puVar3 = (uint *)((int)puVar3 + (((int)puVar3 + (1 - uVar6) >> 1) - uVar6));
  }
  unaff_r8 = (uint *)((int)puVar9 - uVar6);
  unaff_r6 = unaff_r8 + 4;
  if (unaff_r8 + 4 < puVar3) {
    unaff_r6 = puVar3;
  }
  if (unaff_r6 == (uint *)0x0) goto LAB_0c7b9c2c;
  uVar6 = power_event_report_callback(uVar6,unaff_r6);
  puVar9 = (uint *)(uVar6 + (int)unaff_r8);
  unaff_r6 = (uint *)((int)unaff_r6 + uVar6);
  puVar4 = puVar9 + 4;
  param_2[8] = uVar6;
  param_2[9] = (uint)puVar9;
  param_2[10] = (uint)unaff_r6;
  if (unaff_r6 < puVar4) goto LAB_0c7b96f0;
LAB_0c7b95a0:
  param_2[9] = (uint)puVar4;
  if (puVar9 != (uint *)0x0) {
    *puVar9 = 0;
    puVar9[1] = 0;
    puVar9[3] = 0;
    puVar9[2] = 0;
    *(undefined2 *)((int)puVar9 + 0xe) = 4;
  }
  if (*(short *)((int)param_1 + 0xe) != 4) goto LAB_0c7b98c2;
  unaff_r6 = (uint *)param_1[2];
  unaff_r8 = (uint *)*param_1;
  if (unaff_r6 == unaff_r6 + (int)unaff_r8 * 4) goto LAB_0c7b95f8;
  while( true ) {
    iVar2 = FUN_0c7b93e4(unaff_r6,param_2);
    if (iVar2 == 0) {
      return 0;
    }
    puVar9 = (uint *)(uint)*(ushort *)((int)param_1 + 0xe);
    unaff_r6 = unaff_r6 + 4;
    if (puVar9 != (uint *)0x4) break;
    unaff_r8 = (uint *)*param_1;
    if (unaff_r6 == (uint *)(param_1[2] + (int)unaff_r8 * 0x10)) goto LAB_0c7b95f8;
  }
  FUN_0c124180(0x2cc8ead4,0x5e5,0);
LAB_0c7b9750:
  FUN_0c124180(0x2cc8ead4,0x437,0);
  goto LAB_0c7b975c;
LAB_0c7b95f8:
  uVar6 = (int)unaff_r8 * 0x10;
  unaff_r9 = (uint *)param_2[9];
  if ((int)unaff_r9 - param_2[8] < uVar6) {
LAB_0c7b9c6a:
    FUN_0c124180(0x2cc8eb6c,0x89,0);
    puVar9 = param_1;
LAB_0c7b9c74:
    FUN_0c124180(0x2cc8eb6c,0x90,0);
    goto LAB_0c7b9c7e;
  }
  unaff_r6 = unaff_r9 + (int)unaff_r8 * -4;
  param_2[9] = (uint)unaff_r6;
  puVar9 = param_1;
  if ((int)unaff_r6 - param_2[8] < 0x10) goto LAB_0c7b9c74;
  param_2 = (uint *)param_2[4];
  if (param_2 == (uint *)0x0) goto LAB_0c7b98ce;
  *(undefined2 *)((int)unaff_r6 + -2) = 4;
  if (unaff_r8 == (uint *)0x0) {
LAB_0c7b962a:
    unaff_r6[-2] = (uint)unaff_r8;
    goto LAB_0c7b962e;
  }
  puVar3 = unaff_r6;
  if (uVar6 == 0) {
    unaff_r6[-2] = 0;
joined_r0x0c7b9cd4:
    if (unaff_r9 == unaff_r6) {
LAB_0c7b962e:
      unaff_r6[-4] = (uint)unaff_r8;
      unaff_r6[-3] = (uint)unaff_r8;
      return 1;
    }
    param_1 = (uint *)0x0;
  }
  else {
    puVar4 = (uint *)*param_2;
    if (puVar4 == (uint *)0x0) {
LAB_0c7b9b08:
      uVar7 = param_2[1];
      if (param_2[1] < uVar6) {
        uVar7 = uVar6;
      }
      if (param_2[3] == 0) {
        uVar10 = FUN_0c689664(1);
        param_2[3] = uVar10;
        param_2[4] = uVar10;
      }
      puVar4 = (uint *)(uVar7 + 0xc);
      if ((puVar4 == (uint *)0x0) ||
         (puVar4 = (uint *)report_screen_on_count_power_event(), puVar4 == (uint *)0x0)) {
        unaff_r6[-2] = (uint)puVar4;
        goto joined_r0x0c7b9cd4;
      }
      *puVar4 = uVar7;
      puVar4[1] = 0;
      puVar4[2] = *param_2;
      *param_2 = (uint)puVar4;
      uVar10 = puVar4[1];
      uVar7 = uVar10 + uVar6;
    }
    else {
      uVar10 = puVar4[1];
      uVar7 = uVar6 + uVar10;
      if (*puVar4 < uVar7) goto LAB_0c7b9b08;
    }
    puVar9 = (uint *)(uVar10 + 0xc);
    param_1 = (uint *)((int)puVar4 + (int)puVar9);
    puVar4[1] = uVar7;
    unaff_r6[-2] = (uint)param_1;
    if (unaff_r9 == unaff_r6) goto LAB_0c7b962e;
    if (unaff_r6 == param_1) goto LAB_0c7b9a98;
  }
  do {
    uVar6 = puVar3[1];
    uVar7 = puVar3[2];
    puVar9 = (uint *)puVar3[3];
    param_2 = puVar3 + 4;
    *param_1 = *puVar3;
    param_1[1] = uVar6;
    param_1[2] = uVar7;
    param_1[3] = (uint)puVar9;
    *(undefined2 *)((int)puVar3 + 0xe) = 0;
    param_1 = param_1 + 4;
    if (unaff_r9 == param_2) goto LAB_0c7b962e;
    puVar3 = param_2;
  } while (param_2 != param_1);
  goto LAB_0c7b9a98;
  while (puVar3 = param_2, puVar4 = param_1, param_2 != param_1) {
LAB_0c7b9a68:
    uVar6 = puVar3[1];
    uVar7 = puVar3[2];
    uVar10 = puVar3[3];
    *puVar4 = *puVar3;
    puVar4[1] = uVar6;
    puVar4[2] = uVar7;
    puVar4[3] = uVar10;
    *(undefined2 *)((int)puVar3 + 0xe) = 0;
    param_2 = puVar3 + 8;
    uVar6 = puVar3[5];
    uVar7 = puVar3[6];
    puVar9 = (uint *)puVar3[7];
    param_1 = puVar4 + 8;
    puVar4[4] = puVar3[4];
    puVar4[5] = uVar6;
    puVar4[6] = uVar7;
    puVar4[7] = (uint)puVar9;
    *(undefined2 *)((int)puVar3 + 0x1e) = 0;
    if (unaff_r9 == param_2) goto LAB_0c7b962e;
  }
LAB_0c7b9a98:
  FUN_0c124180(0x2cc8ead4,0x2f5,0);
  uVar6 = extraout_r1_01;
LAB_0c7b9aa4:
  if (puVar9 == (uint *)0x6) {
    puVar8 = (undefined4 *)param_2[9];
    puVar9 = (uint *)param_2[10];
    puVar3 = puVar8 + 4;
    if (-1 < (int)(uVar6 << 0x16)) {
      if ((int)(uVar6 << 0x1a) < 0) {
        unaff_r6 = (uint *)*param_1;
        if (puVar3 <= puVar9) goto LAB_0c7b9e34;
        uVar6 = param_2[8];
        if (uVar6 == 0) {
          if (param_2[6] == 0) {
            uVar6 = FUN_0c689664(1);
            puVar8 = (undefined4 *)param_2[9];
            param_2[6] = uVar6;
            param_2[7] = uVar6;
            uVar6 = param_2[8];
          }
          puVar9 = (uint *)param_2[0xb];
        }
        else {
          puVar9 = (uint *)((int)puVar9 + (((int)puVar9 + (1 - uVar6) >> 1) - uVar6));
        }
        unaff_r8 = (uint *)((int)puVar8 - uVar6);
        param_1 = unaff_r8 + 4;
        if (unaff_r8 + 4 < puVar9) {
          param_1 = puVar9;
        }
        if (param_1 == (uint *)0x0) {
          aod_alarm_cb();
          param_2[8] = 0;
          param_2[9] = (uint)unaff_r8;
          param_2[10] = 0;
          param_1 = (uint *)0x0;
        }
        else {
          puVar9 = (uint *)power_event_report_callback(uVar6,param_1);
          puVar8 = (undefined4 *)((int)puVar9 + (int)unaff_r8);
          param_1 = (uint *)((int)param_1 + (int)puVar9);
          puVar3 = puVar8 + 4;
          param_2[8] = (uint)puVar9;
          param_2[9] = (uint)puVar8;
          param_2[10] = (uint)param_1;
          if (puVar3 <= param_1) {
LAB_0c7b9e34:
            param_2[9] = (uint)puVar3;
            if (puVar8 == (undefined4 *)0x0) {
              return 1;
            }
            if ((int)unaff_r6 < 0) {
              uVar5 = 0xb6;
            }
            else {
              uVar5 = 0x1f6;
            }
            puVar8[2] = 0;
            puVar8[3] = 0;
            *puVar8 = unaff_r6;
            puVar8[1] = (int)unaff_r6 >> 0x1f;
            *(undefined2 *)((int)puVar8 + 0xe) = uVar5;
            return 1;
          }
        }
        goto LAB_0c7b96f0;
      }
      if ((int)(uVar6 << 0x19) < 0) {
        param_1 = (uint *)*param_1;
        if (puVar9 < puVar3) {
          uVar6 = param_2[8];
          if (uVar6 == 0) {
            if (param_2[6] == 0) {
              uVar6 = FUN_0c689664(1);
              puVar8 = (undefined4 *)param_2[9];
              param_2[6] = uVar6;
              param_2[7] = uVar6;
              uVar6 = param_2[8];
            }
            puVar9 = (uint *)param_2[0xb];
          }
          else {
            puVar9 = (uint *)((int)puVar9 + (((int)puVar9 + (1 - uVar6) >> 1) - uVar6));
          }
          unaff_r8 = (uint *)((int)puVar8 - uVar6);
          unaff_r6 = unaff_r8 + 4;
          if (unaff_r8 + 4 < puVar9) {
            unaff_r6 = puVar9;
          }
          if (unaff_r6 == (uint *)0x0) {
LAB_0c7b9c2c:
            aod_alarm_cb();
            param_2[8] = (uint)unaff_r6;
            param_2[9] = (uint)unaff_r8;
            param_2[10] = (uint)unaff_r6;
            goto LAB_0c7b96f0;
          }
          puVar9 = (uint *)power_event_report_callback(uVar6,unaff_r6);
          puVar8 = (undefined4 *)((int)puVar9 + (int)unaff_r8);
          unaff_r6 = (uint *)((int)unaff_r6 + (int)puVar9);
          puVar3 = puVar8 + 4;
          param_2[8] = (uint)puVar9;
          param_2[9] = (uint)puVar8;
          param_2[10] = (uint)unaff_r6;
          if (unaff_r6 < puVar3) goto LAB_0c7b96f0;
        }
        param_2[9] = (uint)puVar3;
        if (puVar8 == (undefined4 *)0x0) {
          return 1;
        }
        if ((int)param_1 < 0) {
          uVar5 = 0x1d6;
        }
        else {
          uVar5 = 0x1f6;
        }
        puVar8[3] = 0;
        puVar8[1] = 0;
        puVar8[2] = 0;
        *puVar8 = param_1;
        *(undefined2 *)((int)puVar8 + 0xe) = uVar5;
        return 1;
      }
      unaff_r6 = (uint *)*param_1;
      param_1 = (uint *)param_1[1];
      if ((int)(uVar6 << 0x18) < 0) {
        if (puVar9 < puVar3) {
          uVar6 = param_2[8];
          if (uVar6 == 0) {
            if (param_2[6] == 0) {
              uVar6 = FUN_0c689664(1);
              puVar8 = (undefined4 *)param_2[9];
              param_2[6] = uVar6;
              param_2[7] = uVar6;
              uVar6 = param_2[8];
            }
            puVar9 = (uint *)param_2[0xb];
          }
          else {
            puVar9 = (uint *)((int)puVar9 + (((int)puVar9 + (1 - uVar6) >> 1) - uVar6));
          }
          unaff_r9 = (uint *)((int)puVar8 - uVar6);
          unaff_r8 = unaff_r9 + 4;
          if (unaff_r9 + 4 < puVar9) {
            unaff_r8 = puVar9;
          }
          if (unaff_r8 == (uint *)0x0) {
LAB_0c7b9f40:
            aod_alarm_cb();
            param_2[8] = (uint)unaff_r8;
            param_2[9] = (uint)unaff_r9;
            param_2[10] = (uint)unaff_r8;
            goto LAB_0c7b96f0;
          }
          uVar6 = power_event_report_callback(uVar6,unaff_r8);
          puVar8 = (undefined4 *)(uVar6 + (int)unaff_r9);
          puVar9 = (uint *)(uVar6 + (int)unaff_r8);
          param_2[8] = uVar6;
          puVar3 = puVar8 + 4;
          param_2[9] = (uint)puVar8;
          param_2[10] = (uint)puVar9;
          if (puVar9 < puVar3) goto LAB_0c7b96f0;
        }
        param_2[9] = (uint)puVar3;
        if (puVar8 == (undefined4 *)0x0) {
          return 1;
        }
        *puVar8 = unaff_r6;
        puVar8[1] = param_1;
        puVar8[2] = 0;
        puVar8[3] = 0;
        if ((int)param_1 < 0) {
          if ((int)((int)param_1 + (uint)(unaff_r6 >= (uint *)0x80000000)) < 0 ==
              (SBORROW4((int)param_1,-1) !=
              SBORROW4((int)param_1 + 1,(uint)(unaff_r6 < (uint *)0x80000000)))) {
            uVar5 = 0xb6;
          }
          else {
            uVar5 = 0x96;
          }
          *(undefined2 *)((int)puVar8 + 0xe) = uVar5;
          return 1;
        }
      }
      else {
        if (puVar9 < puVar3) {
          uVar6 = param_2[8];
          if (uVar6 == 0) {
            if (param_2[6] == 0) {
              uVar6 = FUN_0c689664(1);
              puVar8 = (undefined4 *)param_2[9];
              param_2[6] = uVar6;
              param_2[7] = uVar6;
              uVar6 = param_2[8];
            }
            puVar9 = (uint *)param_2[0xb];
          }
          else {
            puVar9 = (uint *)((int)puVar9 + (((int)puVar9 + (1 - uVar6) >> 1) - uVar6));
          }
          unaff_r9 = (uint *)((int)puVar8 - uVar6);
          unaff_r8 = unaff_r9 + 4;
          if (unaff_r9 + 4 < puVar9) {
            unaff_r8 = puVar9;
          }
          if (unaff_r8 == (uint *)0x0) goto LAB_0c7b9f40;
          uVar6 = power_event_report_callback(uVar6,unaff_r8);
          puVar8 = (undefined4 *)(uVar6 + (int)unaff_r9);
          puVar9 = (uint *)(uVar6 + (int)unaff_r8);
          param_2[8] = uVar6;
          puVar3 = puVar8 + 4;
          param_2[9] = (uint)puVar8;
          param_2[10] = (uint)puVar9;
          if (puVar9 < puVar3) goto LAB_0c7b96f0;
        }
        param_2[9] = (uint)puVar3;
        if (puVar8 == (undefined4 *)0x0) {
          return 1;
        }
        *puVar8 = unaff_r6;
        puVar8[1] = param_1;
        puVar8[2] = 0;
        puVar8[3] = 0;
        if ((int)param_1 < 0) {
          *(undefined2 *)((int)puVar8 + 0xe) = 0x116;
          return 1;
        }
      }
      if (param_1 == (uint *)0x0) {
        if (unaff_r6 < (uint *)0x80000000) {
          uVar5 = 0x1f6;
        }
        else {
          uVar5 = 0x1d6;
        }
        *(undefined2 *)((int)puVar8 + 0xe) = uVar5;
        return 1;
      }
      *(undefined2 *)((int)puVar8 + 0xe) = 0x196;
      return 1;
    }
    unaff_r8 = (uint *)*param_1;
    unaff_r9 = (uint *)param_1[1];
    if (puVar3 <= puVar9) goto LAB_0c7b9e04;
    uVar6 = param_2[8];
    if (uVar6 == 0) {
      if (param_2[6] == 0) {
        uVar6 = FUN_0c689664(1);
        puVar8 = (undefined4 *)param_2[9];
        param_2[6] = uVar6;
        param_2[7] = uVar6;
        uVar6 = param_2[8];
      }
      puVar9 = (uint *)param_2[0xb];
    }
    else {
      puVar9 = (uint *)((int)puVar9 + (((int)puVar9 + (1 - uVar6) >> 1) - uVar6));
    }
    unaff_r6 = (uint *)((int)puVar8 - uVar6);
    param_1 = unaff_r6 + 4;
    if (unaff_r6 + 4 < puVar9) {
      param_1 = puVar9;
    }
    if (param_1 == (uint *)0x0) {
code_r0x0c7b9ae6:
      aod_alarm_cb();
      param_2[8] = (uint)param_1;
      param_2[9] = (uint)unaff_r6;
      param_2[10] = (uint)param_1;
      goto LAB_0c7b96f0;
    }
  }
  else {
    uVar6 = FUN_0c124180(0x2cc8ead4,0x707,0);
  }
  uVar6 = power_event_report_callback(uVar6,param_1);
  puVar8 = (undefined4 *)(uVar6 + (int)unaff_r6);
  param_1 = (uint *)((int)param_1 + uVar6);
  param_2[8] = uVar6;
  puVar3 = puVar8 + 4;
  param_2[9] = (uint)puVar8;
  param_2[10] = (uint)param_1;
  if (param_1 < puVar3) goto LAB_0c7b96f0;
LAB_0c7b9e04:
  param_2[9] = (uint)puVar3;
  if (puVar8 == (undefined4 *)0x0) {
    return 1;
  }
  puVar8[2] = 0;
  puVar8[3] = 0;
  *puVar8 = unaff_r8;
  puVar8[1] = unaff_r9;
  *(undefined2 *)((int)puVar8 + 0xe) = 0x216;
  return 1;
}


