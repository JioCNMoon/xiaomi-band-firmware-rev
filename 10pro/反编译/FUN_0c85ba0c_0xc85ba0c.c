// FUN_0c85ba0c @ 0xc85ba0c  (thumb)

int * FUN_0c85ba0c(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 extraout_r1;
  int extraout_r1_00;
  undefined4 *puVar10;
  code *pcVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined8 uVar14;
  undefined4 *in_stack_00000000;
  char *pcStack_b4;
  int iStack_b0;
  int iStack_ac;
  undefined4 *puStack_a8;
  char **ppcStack_a4;
  int *piStack_a0;
  int iStack_94;
  int iStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  int iStack_74;
  uint uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int *piStack_30;
  
  if (in_stack_00000000 != (undefined4 *)0x0) {
    uVar3 = app_weather_get_local_icon();
    uVar14 = FUN_0c85b5b4(param_1,*in_stack_00000000);
    iVar9 = (int)uVar14;
    if ((iVar9 == 0) || (4 < *(byte *)(iVar9 + 0x30))) {
      piVar6 = (int *)FUN_0c9089b4(2,0x2cca5708,0x2cca565c);
      return piVar6;
    }
    puVar10 = (undefined4 *)in_stack_00000000[1];
    if (puVar10 != (undefined4 *)0x0) {
      uVar14 = FUN_0c7a0f64(uVar3,(int)((ulonglong)uVar14 >> 0x20),*puVar10,puVar10[1]);
      if ((int)uVar14 != 0) {
        uVar14 = FUN_0c7a0f64(uVar3,(int)((ulonglong)uVar14 >> 0x20),*(undefined4 *)in_stack_00000000[1],
                       ((undefined4 *)in_stack_00000000[1])[1]);
        if ((int *)uVar14 != (int *)0x4) {
          return (int *)uVar14;
        }
        puVar10 = (undefined4 *)
                  BLE_PROFILE_DISABLED
                            (uVar3,(int)((ulonglong)uVar14 >> 0x20),
                             *(undefined4 *)in_stack_00000000[1],
                             ((undefined4 *)in_stack_00000000[1])[1]);
        if (puVar10 == (undefined4 *)0x0) {
          return (int *)0x0;
        }
        puVar12 = (undefined4 *)0x0;
        piStack_6c = param_1;
        do {
          puStack_80 = puVar12;
          BLE_ENABLE_TIMEOUT(&uStack_68,uVar3,*(undefined4 *)in_stack_00000000[1],
                             ((undefined4 *)in_stack_00000000[1])[1]);
          uVar2 = uStack_64;
          uVar4 = uStack_68;
          uVar14 = FUN_0c7a0f64(uVar3,extraout_r1,uStack_68,uStack_64);
          piVar6 = (int *)uVar14;
          if (piVar6 == (int *)0x3) {
            uVar4 = ALA_DeInit(uVar3,(int)((ulonglong)uVar14 >> 0x20),uVar4,uVar2);
            uVar5 = func_0x0c4c85b0();
            if (uVar5 < 0xb) {
              uStack_5c = CONCAT31(uStack_5c._1_3_,(char)(uVar5 << 1));
              iVar7 = (int)&uStack_5c + 1;
              if (uVar5 != 0) goto LAB_0c85bbc4;
            }
            else {
              uStack_70 = uVar5 + 0x10 & 0xfffffff0;
              iVar7 = FUN_0c689664(uStack_70);
              uStack_5c = uStack_70 | 1;
              uStack_58 = uVar5;
              iStack_54 = iVar7;
LAB_0c85bbc4:
              iVar7 = func_0x0c4c7d80(iVar7,uVar4,uVar5);
            }
            *(undefined1 *)(iVar7 + uVar5) = 0;
            FUN_0c7a10dc(uVar3,uVar4);
            uVar13 = uStack_58;
            uVar5 = uStack_5c & 1;
            iStack_50 = iVar9;
            if ((uStack_5c & 1) == 0) {
              uStack_4c = uStack_5c;
              uStack_48 = uStack_58;
              iStack_44 = iStack_54;
            }
            else {
              if (uStack_58 < 0xb) {
                uStack_4c = CONCAT31(uStack_4c._1_3_,(char)(uStack_58 << 1));
                iVar8 = (int)&uStack_4c + 1;
                iVar7 = iStack_54;
              }
              else {
                if (0xffffffef < uStack_58) {
                  uVar3 = 0xc85bc31;
                  heapcheck();
                  puVar10 = puStack_80;
                  iStack_94 = (int)*(char *)(iVar7 + extraout_r1_00);
                  cVar1 = *(char *)(extraout_r1_00 + iStack_94);
                  uStack_88 = uStack_60;
                  if ((puStack_80 == (undefined4 *)0x0) || (puStack_80[1] == 0)) {
                    return (int *)0x0;
                  }
                  iStack_90 = iVar9;
                  uStack_84 = uVar3;
                  iVar9 = FUN_0c85b5b4((int)cVar1,*puStack_80);
                  if ((iVar9 == 0) || (4 < *(byte *)(iVar9 + 0x30))) {
                    FUN_0c9089b4(2,0x2cca5724,0x2cca565c);
                    return (int *)0x0;
                  }
                  pcStack_b4 = (char *)FUN_0c689664(0x10);
                  if (pcStack_b4 != (char *)0x0) {
                    pcStack_b4[0] = '\0';
                    pcStack_b4[1] = '\0';
                    pcStack_b4[2] = '\0';
                    pcStack_b4[3] = '\0';
                    pcStack_b4[4] = '\0';
                    pcStack_b4[5] = '\0';
                    pcStack_b4[6] = '\0';
                    pcStack_b4[7] = '\0';
                    pcStack_b4[8] = '\0';
                    pcStack_b4[9] = '\0';
                    pcStack_b4[10] = '\0';
                    pcStack_b4[0xb] = '\0';
                    pcStack_b4[0xc] = '\0';
                    pcStack_b4[0xd] = '\0';
                    pcStack_b4[0xe] = '\0';
                    pcStack_b4[0xf] = '\0';
                  }
                  piVar6 = (int *)FUN_0c7a1f1c((int)cVar1,0x2cb99b74);
                  ppcStack_a4 = &pcStack_b4;
                  iStack_b0 = 0x2cda9f2c;
                  puStack_a8 = puVar10;
                  iStack_ac = iVar9;
                  piStack_a0 = &iStack_b0;
                  (**(code **)(*piVar6 + 0x58))(piVar6,&iStack_b0);
                  if (piStack_a0 == &iStack_b0) {
                    pcVar11 = *(code **)(iStack_b0 + 0x10);
                    if (pcVar11 == (code *)&UNK_0c91aa09) goto LAB_0c85bcbe;
                  }
                  else {
                    if (piStack_a0 == (int *)0x0) goto LAB_0c85bcbe;
                    pcVar11 = *(code **)(*piStack_a0 + 0x14);
                    if (pcVar11 == (code *)&UNK_0c91aa15) {
                      FUN_0c688864(piStack_a0,0x10);
                      goto LAB_0c85bcbe;
                    }
                  }
                  (*pcVar11)();
LAB_0c85bcbe:
                  piVar6 = (int *)FUN_0c85a97c();
                  iVar9 = charger_chg_proc_plot(0x14,0x36);
                  if (*pcStack_b4 == '\0') {
                    uVar14 = FUN_0c67ddfc(*(undefined4 *)(pcStack_b4 + 4));
                    FUN_0c12a83c(iVar9,0x2cb79178,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
                  }
                  else if (*pcStack_b4 == '\x01') {
                    FUN_0c12a83c(iVar9,0x2cca5740,pcStack_b4[6],pcStack_b4[5],pcStack_b4[4],pcStack_b4[7]);
                  }
                  *piVar6 = iVar9;
                  *(bool *)(piVar6 + 1) = pcStack_b4[0xc] == '\0' || pcStack_b4[0xc] == '\x05';
                  FUN_0c688864(pcStack_b4,0x10);
                  return piVar6;
                }
                uStack_70 = uStack_58 + 0x10 & 0xfffffff0;
                iStack_74 = iStack_54;
                iVar8 = FUN_0c689664(uStack_70);
                uStack_4c = uStack_70 | 1;
                iVar7 = iStack_74;
                uStack_48 = uVar13;
                iStack_44 = iVar8;
              }
              func_0x0c4c7d80(iVar8,iVar7,uVar13 + 1);
            }
            piStack_30 = (int *)FUN_0c689664(0x14);
            if (piStack_30 == (int *)0x0) {
              uVar13 = uStack_4c & 1;
              FUN_0c85b344(piStack_6c,&iStack_40);
              piVar6 = piStack_30;
              if (piStack_30 != (int *)0x0) {
                piVar6 = (int *)(**(code **)(*piStack_30 + 0x14))();
              }
              if (uVar13 != 0) {
                piVar6 = (int *)FUN_0c688864(iStack_44,uStack_4c & 0xfffffffe);
              }
            }
            else {
              *piStack_30 = 0x2cda9f08;
              piStack_30[1] = iStack_50;
              piStack_30[2] = uStack_4c;
              piStack_30[3] = uStack_48;
              piStack_30[4] = iStack_44;
              uStack_4c = 0;
              uStack_48 = 0;
              iStack_44 = 0;
              FUN_0c85b344(piStack_6c,&iStack_40);
              piVar6 = piStack_30;
              if (piStack_30 != (int *)0x0) {
                piVar6 = (int *)(**(code **)(*piStack_30 + 0x14))();
              }
            }
            if (uVar5 != 0) {
              piVar6 = (int *)FUN_0c688864(iStack_54,uStack_5c & 0xfffffffe);
            }
          }
          puVar12 = (undefined4 *)((int)puVar12 + 1);
          if (puVar10 == puVar12) {
            return piVar6;
          }
        } while( true );
      }
    }
    iStack_40 = 0x2cda9ee4;
    iStack_3c = iVar9;
    piStack_30 = &iStack_40;
    FUN_0c85b344(param_1,&iStack_40);
    if (piStack_30 == &iStack_40) {
      param_1 = (int *)(**(code **)(iStack_40 + 0x10))();
    }
    else {
      param_1 = piStack_30;
      if (piStack_30 != (int *)0x0) {
        param_1 = (int *)(**(code **)(*piStack_30 + 0x14))();
      }
    }
  }
  return param_1;
}


