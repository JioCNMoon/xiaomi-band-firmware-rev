// FUN_0c7c51cc @ 0xc7c51cc  (thumb)

int FUN_0c7c51cc(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  undefined1 uVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  bool bVar17;
  int *in_stack_00000000;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uStack_2c;
  
  uVar1 = enable_charger();
  charger_chg_proc(param_1);
  iVar2 = charger_abnormal_publish();
  if (iVar2 == 0) {
    FUN_0c7c3440(3,0x2cc91c54,0x2cc91da0,0x334,0x2cc916b4,0x2cc91da0);
    return -1;
  }
  iVar3 = get_supply_voltage(param_1,in_stack_00000000[3]);
  if (iVar3 == 0) {
    uVar18 = 0x2cc916b4;
    uVar19 = 0x2cc91da0;
    FUN_0c7c3440(3,0x2cc91dc0,0x2cc91da0,0x33b,0x2cc916b4,0x2cc91da0);
    uVar10 = 200;
    uVar1 = 0x2cc91eb0;
  }
  else {
    iVar3 = *in_stack_00000000;
    if (((((iVar3 != 0) && (iVar3 != 1)) && (iVar3 != 2)) && ((iVar3 != 3 && (iVar3 != 4)))) &&
       ((iVar3 != 5 && ((iVar3 != 6 && (iVar3 != 7)))))) {
      if (iVar3 == 0xc) {
        iVar3 = 8;
      }
      else {
        if (iVar3 != 0x16) {
          FUN_0c7c3440(3,0x2cc91788,0x2cc91774,0x265,iVar3);
          uVar18 = 0x2cc916b4;
          uVar19 = 0x2cc91da0;
          FUN_0c7c3440(3,0x2cc91df4,0x2cc91da0,0x343,0x2cc916b4,0x2cc91da0);
          uVar10 = 0xcb;
          uVar1 = 0x2cc91d20;
          goto LAB_0c7c525a;
        }
        iVar3 = 9;
      }
    }
    iVar2 = iVar2 + iVar3 * 4;
    piVar16 = *(int **)(iVar2 + 0x28);
    if ((piVar16 == (int *)0x0) && (piVar16 = (int *)FUN_0c689664(0xc), piVar16 != (int *)0x0)) {
      *piVar16 = (int)(piVar16 + 1);
      piVar16[1] = 0;
      piVar16[2] = 0;
    }
    iVar14 = in_stack_00000000[2];
    iVar4 = func_0x0c4c9518(iVar14,0x2cbe19d0);
    if (iVar4 == 0) {
      uStack_2c = 200000;
    }
    else {
      iVar4 = func_0x0c4c9518(iVar14,0x2cc91e30);
      if (iVar4 == 0) {
        uStack_2c = 50000;
      }
      else {
        iVar4 = func_0x0c4c9518(iVar14,0x2cc91e34);
        if (iVar4 != 0) {
          uVar19 = 0x2cc91da0;
          uVar18 = 0x2cc916b4;
          FUN_0c7c3440(3,0x2cc91888,0x2cc91da0,0x354,0x2cc916b4,0x2cc91da0,iVar14);
          uVar10 = 200;
          uVar1 = 0x2cc91d40;
          goto LAB_0c7c525a;
        }
        uStack_2c = 20000;
      }
    }
    iVar4 = screen_init(0xcc);
    if (iVar4 == 0) {
      uVar18 = 0x2cc916b4;
      uVar19 = 0x2cc91da0;
      FUN_0c7c3440(3,0x2cc91e3c,0x2cc91da0,0x35d,0x2cc916b4,0x2cc91da0);
      uVar10 = 200;
      uVar1 = 0x2cc91d5c;
    }
    else {
      iVar14 = in_stack_00000000[1];
      iVar7 = in_stack_00000000[3];
      iVar11 = in_stack_00000000[4];
      uVar10 = app_weather_get_local_icon(param_1);
      *(undefined4 *)(iVar4 + 0xc0) = uVar10;
      *(int *)(iVar4 + 0xc4) = *in_stack_00000000;
      *(char *)(iVar4 + 0xac) = (char)iVar14;
      *(int *)(iVar4 + 0xb0) = iVar7;
      *(int *)(iVar4 + 0xb4) = iVar11;
      *(undefined1 *)(iVar4 + 200) = 0;
      *(undefined4 *)(iVar4 + 0xa8) = param_1;
      uVar1 = get_adapter_type_by_charger(uVar1);
      iVar3 = FUN_0c2265f8(uVar1,iVar4,*(undefined4 *)(iVar3 * 0x10 + 0x2cda37f8),&UNK_0c883b91);
      iVar14 = *(int *)(iVar4 + 0x88);
      if (iVar3 < 0) {
        uVar19 = 0x2cc91da0;
        uVar18 = 0x2cc916b4;
        FUN_0c7c3440(3,0x2cc91e6c,0x2cc91da0,0x372,0x2cc916b4,0x2cc91da0,iVar3);
        aod_alarm_cb(iVar4);
        uVar10 = 200;
        uVar1 = 0x2cc91d70;
      }
      else {
        iVar3 = FUN_0c226750(iVar4,uStack_2c);
        if (-1 < iVar3) {
          piVar5 = (int *)FUN_0c689664(0x18);
          piVar15 = piVar5 + 4;
          if (piVar15 != (int *)0x0) {
            piVar5[4] = iVar14;
          }
          if (piVar15 != (int *)0x0) {
            piVar5[5] = iVar4;
          }
          piVar12 = (int *)piVar16[1];
          if (piVar12 != (int *)0x0) {
            iVar3 = piVar12[4];
            do {
              if (*piVar15 < iVar3) {
                piVar8 = (int *)*piVar12;
                piVar13 = piVar12;
                if (piVar8 == (int *)0x0) goto LAB_0c7c537e;
              }
              else {
                piVar8 = (int *)piVar12[1];
                if (piVar8 == (int *)0x0) {
                  piVar13 = piVar12 + 1;
                  goto LAB_0c7c537e;
                }
              }
              iVar3 = piVar8[4];
              piVar12 = piVar8;
            } while( true );
          }
          piVar12 = piVar16 + 1;
          piVar13 = piVar12;
LAB_0c7c537e:
          piVar5[2] = (int)piVar12;
          *piVar5 = 0;
          piVar5[1] = 0;
          *piVar13 = (int)piVar5;
          iVar3 = *(int *)*piVar16;
          if (iVar3 != 0) {
            *piVar16 = iVar3;
            piVar5 = (int *)*piVar13;
          }
          piVar15 = (int *)piVar16[1];
          bVar17 = piVar5 == piVar15;
          if (bVar17) {
            iVar3 = 1;
          }
          uVar9 = (undefined1)iVar3;
          if (!bVar17) {
            uVar9 = 0;
          }
          *(undefined1 *)(piVar5 + 3) = uVar9;
          if (!bVar17) {
            do {
              piVar12 = (int *)piVar5[2];
              if ((char)piVar12[3] != '\0') break;
              piVar13 = (int *)piVar12[2];
              piVar8 = (int *)*piVar13;
              if (piVar12 == piVar8) {
                piVar8 = (int *)piVar13[1];
                if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
                  if (piVar5 != (int *)*piVar12) {
                    piVar5 = (int *)piVar12[1];
                    iVar3 = *piVar5;
                    piVar12[1] = iVar3;
                    if (iVar3 != 0) {
                      *(int **)(iVar3 + 8) = piVar12;
                      piVar13 = (int *)piVar12[2];
                    }
                    piVar5[2] = (int)piVar13;
                    piVar15 = (int *)*piVar13;
                    if (piVar12 == piVar15) {
                      *piVar13 = (int)piVar5;
                    }
                    if (piVar12 != piVar15) {
                      piVar13[1] = (int)piVar5;
                    }
                    *piVar5 = (int)piVar12;
                    piVar12[2] = (int)piVar5;
                    piVar13 = (int *)piVar5[2];
                    piVar12 = piVar5;
                  }
                  *(undefined1 *)(piVar12 + 3) = 1;
                  iVar4 = *piVar13;
                  *(undefined1 *)(piVar13 + 3) = 0;
                  iVar3 = *(int *)(iVar4 + 4);
                  *piVar13 = iVar3;
                  if (iVar3 != 0) {
                    *(int **)(iVar3 + 8) = piVar13;
                  }
                  piVar15 = (int *)piVar13[2];
                  *(int **)(iVar4 + 8) = piVar15;
                  piVar5 = (int *)*piVar15;
                  if (piVar5 == piVar13) {
                    *piVar15 = iVar4;
                  }
                  if (piVar5 != piVar13) {
                    piVar15[1] = iVar4;
                  }
                  *(int **)(iVar4 + 4) = piVar13;
                  piVar13[2] = iVar4;
                  break;
                }
              }
              else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
                piVar15 = (int *)*piVar12;
                if (piVar5 == piVar15) {
                  iVar3 = piVar15[1];
                  *piVar12 = iVar3;
                  if (iVar3 != 0) {
                    *(int **)(iVar3 + 8) = piVar12;
                    piVar13 = (int *)piVar12[2];
                  }
                  piVar15[2] = (int)piVar13;
                  piVar5 = (int *)*piVar13;
                  if (piVar12 == piVar5) {
                    *piVar13 = (int)piVar15;
                  }
                  if (piVar12 != piVar5) {
                    piVar13[1] = (int)piVar15;
                  }
                  piVar15[1] = (int)piVar12;
                  piVar12[2] = (int)piVar15;
                  piVar13 = (int *)piVar15[2];
                  piVar12 = piVar15;
                }
                *(undefined1 *)(piVar12 + 3) = 1;
                piVar5 = (int *)piVar13[1];
                *(undefined1 *)(piVar13 + 3) = 0;
                iVar3 = *piVar5;
                piVar13[1] = iVar3;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = piVar13;
                }
                puVar6 = (undefined4 *)piVar13[2];
                piVar5[2] = (int)puVar6;
                piVar15 = (int *)*puVar6;
                if (piVar15 == piVar13) {
                  *puVar6 = piVar5;
                }
                if (piVar15 != piVar13) {
                  puVar6[1] = piVar5;
                }
                *piVar5 = (int)piVar13;
                piVar13[2] = (int)piVar5;
                break;
              }
              *(undefined1 *)(piVar12 + 3) = 1;
              *(bool *)(piVar13 + 3) = piVar15 == piVar13;
              *(undefined1 *)(piVar8 + 3) = 1;
              piVar5 = piVar13;
            } while (piVar15 != piVar13);
          }
          piVar16[2] = piVar16[2] + 1;
          *(int **)(iVar2 + 0x28) = piVar16;
          return iVar14;
        }
        uVar19 = 0x2cc91da0;
        uVar18 = 0x2cc916b4;
        FUN_0c7c3440(3,0x2cc918c4,0x2cc91da0,0x37b,0x2cc916b4,0x2cc91da0,iVar3);
        aod_alarm_cb(iVar4);
        uVar10 = 200;
        uVar1 = 0x2cc91d8c;
      }
    }
  }
LAB_0c7c525a:
  iVar2 = FUN_0c7a20a0(param_1,in_stack_00000000[4],uVar1,uVar10);
  if (iVar2 == 0) {
    FUN_0c7c3440(3,0x2cc8d594,0x2cc91da0,0x385,uVar18,uVar19);
  }
  charger_chg_proc_algostop(param_1,in_stack_00000000[3]);
  charger_chg_proc_algostop(param_1,in_stack_00000000[4]);
  return -1;
}


