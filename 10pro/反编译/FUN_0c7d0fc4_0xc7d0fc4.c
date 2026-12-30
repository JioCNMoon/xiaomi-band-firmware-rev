// FUN_0c7d0fc4 @ 0xc7d0fc4  (thumb)

undefined4 FUN_0c7d0fc4(byte *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined1 uVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  bool bVar15;
  
  puVar1 = (undefined4 *)report_screen_on_count_power_event(0x10);
  iVar5 = iRam2013ce60;
  piVar6 = piRam2013ce5c;
  iVar9 = iRam2013ce48;
  puVar14 = puVar1 + 2;
  iRam2013ce48 = iRam2013ce48 + 1;
  *puVar1 = param_2;
  puVar1[1] = iVar9;
  puVar1[2] = puVar14;
  puVar1[3] = puVar14;
  if (iVar5 == 0) {
    if (piVar6 == (int *)0x0) goto LAB_0c7d106e;
    piVar4 = (int *)0x2013ce5c;
  }
  else {
    if (piVar6 == (int *)0x0) {
LAB_0c7d106e:
      piVar12 = (int *)0x2013ce5c;
      piVar4 = piVar12;
      goto LAB_0c7d1074;
    }
    piVar4 = (int *)0x2013ce5c;
    piVar12 = piVar6;
    do {
      if (piVar12[4] < iVar9) {
        piVar8 = (int *)piVar12[1];
      }
      else {
        piVar8 = (int *)*piVar12;
        piVar4 = piVar12;
      }
      piVar12 = piVar8;
    } while (piVar8 != (int *)0x0);
    if (piVar4 != (int *)0x2013ce5c) {
      if (piVar4[4] <= iVar9) {
        FUN_0c7ceee0(3,0x2cc94c58,0x2cc94c40,0x2e,iVar9);
        iVar9 = puVar1[2];
        *(int *)puVar1[3] = iVar9;
        *(undefined4 *)(iVar9 + 4) = puVar1[3];
        aod_alarm_cb(puVar1);
        return 0xffffffff;
      }
      piVar4 = (int *)0x2013ce5c;
    }
  }
  do {
    while (piVar12 = piVar6, piVar12[4] <= iVar9) {
      if (iVar9 <= piVar12[4]) {
        if (*piVar4 != 0) {
          piVar6 = (int *)(*piVar4 + 0x10);
          goto LAB_0c7d1164;
        }
        goto LAB_0c7d1074;
      }
      piVar4 = piVar12 + 1;
      piVar6 = (int *)piVar12[1];
      if ((int *)piVar12[1] == (int *)0x0) {
        piVar4 = piVar12 + 1;
        goto LAB_0c7d1074;
      }
    }
    piVar6 = (int *)*piVar12;
    piVar4 = piVar12;
  } while ((int *)*piVar12 != (int *)0x0);
LAB_0c7d1074:
  piVar8 = (int *)FUN_0c689664(0x18);
  piVar6 = piVar8 + 4;
  if (piVar6 != (int *)0x0) {
    piVar8[4] = puVar1[1];
    piVar8[5] = 0;
  }
  piVar8[2] = (int)piVar12;
  *piVar8 = 0;
  piVar8[1] = 0;
  *piVar4 = (int)piVar8;
  piVar12 = piRam2013ce5c;
  piVar10 = (int *)*piRam2013ce58;
  if (piVar10 != (int *)0x0) {
    piVar8 = (int *)*piVar4;
    piRam2013ce58 = piVar10;
  }
  bVar15 = piRam2013ce5c == piVar8;
  if (bVar15) {
    piVar10 = (int *)0x1;
  }
  uVar7 = SUB41(piVar10,0);
  if (!bVar15) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar7;
  if (!bVar15) {
    do {
      piVar4 = (int *)piVar8[2];
      if ((char)piVar4[3] != '\0') break;
      piVar11 = (int *)piVar4[2];
      piVar10 = (int *)*piVar11;
      if (piVar4 == piVar10) {
        piVar10 = (int *)piVar11[1];
        if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar4 != piVar8) {
            piVar12 = (int *)piVar4[1];
            iVar9 = *piVar12;
            piVar4[1] = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar4;
              piVar11 = (int *)piVar4[2];
            }
            piVar12[2] = (int)piVar11;
            piVar8 = (int *)*piVar11;
            if (piVar4 == piVar8) {
              *piVar11 = (int)piVar12;
            }
            if (piVar4 != piVar8) {
              piVar11[1] = (int)piVar12;
            }
            *piVar12 = (int)piVar4;
            piVar4[2] = (int)piVar12;
            piVar11 = (int *)piVar12[2];
            piVar4 = piVar12;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          iVar9 = *piVar11;
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar5 = *(int *)(iVar9 + 4);
          *piVar11 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar11;
          }
          piVar12 = (int *)piVar11[2];
          *(int **)(iVar9 + 8) = piVar12;
          piVar4 = (int *)*piVar12;
          if (piVar4 == piVar11) {
            *piVar12 = iVar9;
          }
          if (piVar4 != piVar11) {
            piVar12[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar11;
          piVar11[2] = iVar9;
          break;
        }
      }
      else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
        if ((int *)*piVar4 == piVar8) {
          iVar9 = piVar8[1];
          *piVar4 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar4;
            piVar11 = (int *)piVar4[2];
          }
          piVar8[2] = (int)piVar11;
          piVar12 = (int *)*piVar11;
          if (piVar4 == piVar12) {
            *piVar11 = (int)piVar8;
          }
          if (piVar4 != piVar12) {
            piVar11[1] = (int)piVar8;
          }
          piVar8[1] = (int)piVar4;
          piVar4[2] = (int)piVar8;
          piVar11 = (int *)piVar8[2];
          piVar4 = piVar8;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        piVar4 = (int *)piVar11[1];
        *(undefined1 *)(piVar11 + 3) = 0;
        iVar9 = *piVar4;
        piVar11[1] = iVar9;
        if (iVar9 != 0) {
          *(int **)(iVar9 + 8) = piVar11;
        }
        puVar13 = (undefined4 *)piVar11[2];
        piVar4[2] = (int)puVar13;
        piVar12 = (int *)*puVar13;
        if (piVar12 == piVar11) {
          *puVar13 = piVar4;
        }
        if (piVar12 != piVar11) {
          puVar13[1] = piVar4;
        }
        *piVar4 = (int)piVar11;
        piVar11[2] = (int)piVar4;
        break;
      }
      *(undefined1 *)(piVar4 + 3) = 1;
      *(bool *)(piVar11 + 3) = piVar12 == piVar11;
      *(undefined1 *)(piVar10 + 3) = 1;
      piVar8 = piVar11;
    } while (piVar12 != piVar11);
  }
  iRam2013ce60 = iRam2013ce60 + 1;
LAB_0c7d1164:
  piVar6[1] = (int)puVar1;
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    pbVar2 = *(byte **)(param_1 + 8);
  }
  else {
    pbVar2 = param_1 + 1;
  }
  FUN_0c7cf7fc(pbVar2);
  iVar9 = *(int *)(param_1 + 0x10);
  puVar1[2] = iVar9;
  puVar1[3] = param_1 + 0x10;
  *(undefined4 **)(iVar9 + 4) = puVar14;
  uVar3 = puVar1[1];
  *(undefined4 **)(param_1 + 0x10) = puVar14;
  return uVar3;
}


