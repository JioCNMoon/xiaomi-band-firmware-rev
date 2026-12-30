// FUN_0c783d70 @ 0xc783d70  (thumb)

undefined4 FUN_0c783d70(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  char *pcVar9;
  byte bVar10;
  int iStack_2c;
  
  if (param_2 == (char *)0x0) {
    return 0xffffffff;
  }
  if (*param_2 == '\x01') {
    iVar4 = iRam2013c49c;
    if ((iRam2013c49c == 0) && (iVar4 = FUN_0c783a10(), iVar4 == 0)) {
      return 0xffffffff;
    }
    if (param_2[1] != '\0') {
      iVar4 = iVar4 + 0x1008;
      fusion_center_page_control_next(iVar4);
      bVar10 = 0;
      pcVar9 = param_2 + 8;
      iVar2 = iRam2013c49c;
      if (iRam2013c49c == 0) goto LAB_0c783ef6;
      do {
        iVar1 = FUN_0c782728(pcVar9);
        for (piVar8 = *(int **)(iVar2 + ((uint)(iVar1 * 0x61c88647) >> 0x18) * 8);
            piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
          iVar2 = func_0x0c4c9518(piVar8[2],pcVar9);
          if (iVar2 == 0) {
            for (piVar5 = (int *)piVar8[3]; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
              if (param_1 == piVar5[1]) {
                FUN_0c130d20(6,0x2cc8545c,0x2cda0e04,0x73,param_1);
                goto LAB_0c783ece;
              }
            }
            puVar3 = (undefined4 *)async_complete_screen_state_change(1,8);
            if (puVar3 == (undefined4 *)0x0) goto LAB_0c783ece;
            puVar3[1] = param_1;
            *puVar3 = 0;
            if (piVar8[3] != 0) {
              *(undefined4 **)piVar8[4] = puVar3;
              piVar8[4] = (int)puVar3;
              goto LAB_0c783ece;
            }
            piVar8[3] = (int)puVar3;
            piVar8[4] = (int)puVar3;
            goto LAB_0c783ece;
          }
        }
        do {
          if (iRam2013c49c == 0) {
            iStack_2c = FUN_0c783a10();
            if (iStack_2c != 0) {
              iVar2 = iRam2013c49c;
              if ((iRam2013c49c != 0) || (iVar2 = FUN_0c783a10(), iVar2 != 0)) goto LAB_0c783f0a;
              goto LAB_0c783f8e;
            }
          }
          else {
            iStack_2c = iRam2013c49c;
            iVar2 = iRam2013c49c;
LAB_0c783f0a:
            iVar1 = FUN_0c782728(pcVar9);
            for (piVar8 = *(int **)(iVar2 + ((uint)(iVar1 * 0x61c88647) >> 0x18) * 8);
                piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
              iVar2 = func_0x0c4c9518(piVar8[2],pcVar9);
              if (iVar2 == 0) goto LAB_0c783f32;
            }
LAB_0c783f8e:
            piVar8 = (int *)async_complete_screen_state_change(1,0x14);
            if (piVar8 != (int *)0x0) {
              iVar2 = FUN_0c1306b4(pcVar9);
              piVar8[2] = iVar2;
              if (iVar2 == 0) {
                aod_alarm_cb(piVar8);
              }
              else {
                piVar8[3] = 0;
                piVar8[4] = 0;
                iVar2 = FUN_0c782728(pcVar9);
                piVar8[1] = 0;
                uVar7 = (uint)(iVar2 * 0x61c88647) >> 0x18;
                iVar2 = *(int *)(iStack_2c + uVar7 * 8);
                *piVar8 = iVar2;
                if (iVar2 == 0) {
                  *(int **)(iStack_2c + uVar7 * 8) = piVar8;
                  *(int **)(iStack_2c + uVar7 * 8 + 4) = piVar8;
                }
                else {
                  *(int **)(iVar2 + 4) = piVar8;
                  *(int **)(iStack_2c + uVar7 * 8) = piVar8;
                }
LAB_0c783f32:
                puVar3 = (undefined4 *)async_complete_screen_state_change(1,8);
                if (puVar3 != (undefined4 *)0x0) {
                  puVar3[1] = param_1;
                  *puVar3 = 0;
                  if (piVar8[3] == 0) {
                    piVar8[3] = (int)puVar3;
                  }
                  else {
                    *(undefined4 **)piVar8[4] = puVar3;
                  }
                  piVar8[4] = (int)puVar3;
                }
              }
            }
          }
LAB_0c783ece:
          FUN_0c21cdc4(iVar4);
          bVar10 = bVar10 + 1;
          pcVar9 = pcVar9 + 4;
          if ((byte)param_2[1] <= bVar10) {
            return 0;
          }
          fusion_center_page_control_next(iVar4);
          iVar2 = iRam2013c49c;
          if (iRam2013c49c != 0) break;
LAB_0c783ef6:
          iVar2 = FUN_0c783a10();
        } while (iVar2 == 0);
      } while( true );
    }
  }
  else if (*param_2 == '\x02') {
    iVar4 = iRam2013c49c;
    if ((iRam2013c49c == 0) && (iVar4 = FUN_0c783a10(), iVar4 == 0)) {
      return 0xffffffff;
    }
    if (param_2[1] != '\0') {
      bVar10 = 0;
      pcVar9 = param_2 + 8;
      do {
        fusion_center_page_control_next(iVar4 + 0x1008);
        iVar2 = iRam2013c49c;
        if ((iRam2013c49c != 0) || (iVar2 = FUN_0c783a10(), iVar2 != 0)) {
          iVar1 = FUN_0c782728(pcVar9);
          for (piVar8 = *(int **)(iVar2 + ((uint)(iVar1 * 0x61c88647) >> 0x18) * 8);
              piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
            iVar2 = func_0x0c4c9518(piVar8[2],pcVar9);
            if (iVar2 == 0) {
              FUN_0c783964(param_1,piVar8);
              if ((piVar8[3] == 0) &&
                 ((iVar2 = iRam2013c49c, iRam2013c49c != 0 || (iVar2 = FUN_0c783a10(), iVar2 != 0)))
                 ) {
                iVar1 = FUN_0c782728(piVar8[2]);
                iVar6 = *piVar8;
                piVar5 = (int *)piVar8[1];
                if (piVar5 == (int *)0x0) {
                  *(int *)(iVar2 + ((uint)(iVar1 * 0x61c88647) >> 0x18) * 8) = iVar6;
                  if (iVar6 == 0) goto LAB_0c784000;
LAB_0c783e44:
                  *(int **)(iVar6 + 4) = piVar5;
                }
                else {
                  *piVar5 = iVar6;
                  if (iVar6 != 0) goto LAB_0c783e44;
LAB_0c784000:
                  *(int **)(iVar2 + ((uint)(iVar1 * 0x61c88647) >> 0x18) * 8 + 4) = piVar5;
                }
                aod_alarm_cb(piVar8[2]);
                aod_alarm_cb(piVar8);
              }
              break;
            }
          }
        }
        FUN_0c21cdc4(iVar4 + 0x1008);
        bVar10 = bVar10 + 1;
        pcVar9 = pcVar9 + 4;
      } while (bVar10 < (byte)param_2[1]);
    }
  }
  return 0;
}


