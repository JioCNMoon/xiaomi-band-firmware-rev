// lvx_reminder_notify_procedural_tasks_start_specified_level_6 @ 0xc5b96f0  (thumb)

void lvx_reminder_notify_procedural_tasks_start_specified_level_6(int param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined1 uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  byte bVar13;
  bool bVar14;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar2 = uRam20104198;
  if (*param_2 != '\a') {
    if ((((*param_2 != '\x02') || (-1 < *(int *)(param_2 + 200) << 0x13)) ||
        (*(short *)(param_2 + 8) != 0x204)) || (*(short *)(param_2 + 0xc) != 6)) {
      return;
    }
    *(undefined1 *)(param_1 + 0x4c) = 1;
    if (uVar2 == 0) {
      uVar2 = FUN_0c9c1e5c(0x98);
      if (uVar2 != 0) {
        FUN_0c55d7f8(uVar2,0x2cc2f334);
      }
      if (piRam20104224 == (int *)0x0) {
        piVar11 = (int *)0x20104224;
        piVar4 = piVar11;
      }
      else {
        piVar6 = piRam20104224;
        piVar4 = (int *)0x20104224;
        do {
          while( true ) {
            piVar11 = piVar6;
            uVar10 = piVar11[4];
            if (uVar10 <= uVar2) break;
            piVar6 = (int *)*piVar11;
            piVar4 = piVar11;
            if ((int *)*piVar11 == (int *)0x0) goto LAB_0c5b97a6;
          }
          if (uVar10 > uVar2 || uVar2 == uVar10) goto LAB_0c5b97a6;
          piVar4 = piVar11 + 1;
          piVar6 = (int *)piVar11[1];
        } while ((int *)piVar11[1] != (int *)0x0);
        piVar4 = piVar11 + 1;
      }
LAB_0c5b97a6:
      uRam20104198 = uVar2;
      if (*piVar4 == 0) {
        puVar3 = (undefined4 *)FUN_0c9c1e5c(0x14);
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[4] = uVar2;
        puVar3[2] = piVar11;
        *piVar4 = (int)puVar3;
        piVar6 = piRam20104224;
        piVar11 = (int *)*piRam20104220;
        if (piVar11 != (int *)0x0) {
          piRam20104220 = piVar11;
        }
        piVar4 = (int *)*piVar4;
        bVar14 = piRam20104224 == piVar4;
        if (bVar14) {
          piVar11 = (int *)0x1;
        }
        uVar9 = SUB41(piVar11,0);
        if (!bVar14) {
          uVar9 = 0;
        }
        *(undefined1 *)(piVar4 + 3) = uVar9;
        if (!bVar14) {
          do {
            piVar11 = (int *)piVar4[2];
            if ((char)piVar11[3] != '\0') break;
            piVar7 = (int *)piVar11[2];
            piVar12 = (int *)*piVar7;
            if (piVar11 == piVar12) {
              piVar12 = (int *)piVar7[1];
              if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
                if ((int *)*piVar11 != piVar4) {
                  piVar4 = (int *)piVar11[1];
                  iVar5 = *piVar4;
                  piVar11[1] = iVar5;
                  if (iVar5 != 0) {
                    *(int **)(iVar5 + 8) = piVar11;
                    piVar7 = (int *)piVar11[2];
                  }
                  piVar4[2] = (int)piVar7;
                  piVar6 = (int *)*piVar7;
                  if (piVar11 == piVar6) {
                    *piVar7 = (int)piVar4;
                  }
                  if (piVar11 != piVar6) {
                    piVar7[1] = (int)piVar4;
                  }
                  *piVar4 = (int)piVar11;
                  piVar11[2] = (int)piVar4;
                  piVar4 = piVar11;
                }
                piVar6 = *(int **)(piVar4[2] + 8);
                *(undefined1 *)(piVar4[2] + 0xc) = 1;
                iVar8 = *piVar6;
                *(undefined1 *)(piVar6 + 3) = 0;
                iVar5 = *(int *)(iVar8 + 4);
                *piVar6 = iVar5;
                if (iVar5 != 0) {
                  *(int **)(iVar5 + 8) = piVar6;
                }
                piVar4 = (int *)piVar6[2];
                *(int **)(iVar8 + 8) = piVar4;
                piVar11 = (int *)*piVar4;
                if (piVar6 == piVar11) {
                  *piVar4 = iVar8;
                }
                if (piVar6 != piVar11) {
                  piVar4[1] = iVar8;
                }
                *(int **)(iVar8 + 4) = piVar6;
                piVar6[2] = iVar8;
                break;
              }
            }
            else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
              piVar6 = (int *)*piVar11;
              if (piVar4 == piVar6) {
                iVar5 = piVar6[1];
                *piVar11 = iVar5;
                if (iVar5 != 0) {
                  *(int **)(iVar5 + 8) = piVar11;
                  piVar7 = (int *)piVar11[2];
                }
                piVar6[2] = (int)piVar7;
                piVar4 = (int *)*piVar7;
                if (piVar11 == piVar4) {
                  *piVar7 = (int)piVar6;
                }
                if (piVar11 != piVar4) {
                  piVar7[1] = (int)piVar6;
                }
                piVar6[1] = (int)piVar11;
                piVar11[2] = (int)piVar6;
                piVar4 = piVar11;
              }
              iVar8 = *(int *)(piVar4[2] + 8);
              *(undefined1 *)(piVar4[2] + 0xc) = 1;
              piVar4 = *(int **)(iVar8 + 4);
              *(undefined1 *)(iVar8 + 0xc) = 0;
              iVar5 = *piVar4;
              *(int *)(iVar8 + 4) = iVar5;
              if (iVar5 != 0) {
                *(int *)(iVar5 + 8) = iVar8;
              }
              piVar6 = *(int **)(iVar8 + 8);
              piVar4[2] = (int)piVar6;
              iVar5 = *piVar6;
              if (iVar8 == iVar5) {
                *piVar6 = (int)piVar4;
              }
              if (iVar8 != iVar5) {
                piVar6[1] = (int)piVar4;
              }
              *piVar4 = iVar8;
              *(int **)(iVar8 + 8) = piVar4;
              break;
            }
            *(undefined1 *)(piVar11 + 3) = 1;
            *(bool *)(piVar7 + 3) = piVar6 == piVar7;
            *(undefined1 *)(piVar12 + 3) = 1;
            piVar4 = piVar7;
          } while (piVar6 != piVar7);
        }
        iRam20104228 = iRam20104228 + 1;
        uVar2 = uRam20104198;
      }
    }
    FUN_0c55ead4(uVar2,0x12,1);
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    FUN_0ca61a5c(1,&uStack_30);
    FUN_0c55ead4(uVar2,0x13,uStack_30);
    FUN_0ca4ef40(6,0,0x2cc38ad4,0x2cc3898c,1);
    return;
  }
  if (2 < (byte)param_2[8] - 7) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc38aa8,0x2cc3898c);
  *(int *)(param_1 + 8) = (int)cRam201041c7;
  FUN_0ca4ef40(6,0,0x2cc38ac0,0x2cc3898c);
  if (*(int *)(param_1 + 8) < 1) {
    if (*(int *)(param_1 + 0x10) == 1) {
      FUN_0ca4ef40(6,0,0x2cc38a44,0x2cc3898c);
      *(char *)(param_1 + 0xc) = *(char *)(param_1 + 0xc) + '\x01';
      *(undefined4 *)(param_1 + 0x10) = 0;
      FUN_0c5b4824(*(undefined4 *)(param_1 + 0x20),0x2ce0a750);
      if (*(int *)(param_1 + 0x18) == 0) {
        FUN_0ca4ef40(3,0,0x2cc38a58,0x2cc3898c);
      }
      else {
        FUN_0c5613e4();
      }
      iVar8 = *(int *)(param_1 + 8);
      iVar5 = iVar8;
      if (0 < iVar8) {
        iVar5 = 1;
      }
      uVar9 = (undefined1)iVar5;
      if (iVar8 < 1) {
        uVar9 = 0;
      }
      *(undefined1 *)(param_1 + 0x24) = uVar9;
      if (0 < iVar8) {
        if (bRam201041c8 < *(byte *)(param_1 + 0x25)) goto LAB_0c5b956e;
        goto LAB_0c5b9650;
      }
      cVar1 = *(char *)(param_1 + 0x27);
    }
    else {
      cVar1 = *(char *)(param_1 + 0x27);
      *(undefined1 *)(param_1 + 0x24) = 0;
    }
    if (cVar1 == '\0') {
      *(byte *)(param_1 + 0x25) = bRam201041c8;
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc38a6c,0x2cc3898c);
    FUN_0c5b4824(*(undefined4 *)(param_1 + 0x3c),0x2ce0a750,2);
    if (*(code **)(param_1 + 0x40) == (code *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc38a80,0x2cc3898c);
    }
    else {
      (**(code **)(param_1 + 0x40))(3,5,0,0);
    }
    cVar1 = *(char *)(param_1 + 0x24);
    bVar13 = bRam201041c8;
LAB_0c5b95a8:
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(undefined1 *)(param_1 + 0x28) = 0;
    *(byte *)(param_1 + 0x25) = bVar13;
    if (cVar1 == '\0') goto LAB_0c5b95c2;
  }
  else {
    *(undefined1 *)(param_1 + 0x24) = 1;
    if (bRam201041c8 < *(byte *)(param_1 + 0x25)) {
LAB_0c5b956e:
      bVar13 = bRam201041c8;
      if (*(char *)(param_1 + 0x27) != '\0') {
        FUN_0ca4ef40(6,0,0x2cc38a6c,0x2cc3898c);
        FUN_0c5b4824(*(undefined4 *)(param_1 + 0x3c),0x2ce0a750,2);
        if (*(code **)(param_1 + 0x40) == (code *)0x0) {
          FUN_0ca4ef40(3,0,0x2cc38a80,0x2cc3898c);
        }
        else {
          (**(code **)(param_1 + 0x40))(3,5,0,0);
        }
        cVar1 = *(char *)(param_1 + 0x24);
        goto LAB_0c5b95a8;
      }
    }
LAB_0c5b9650:
    bVar13 = bRam201041c8;
    *(byte *)(param_1 + 0x25) = bRam201041c8;
  }
  if (bVar13 != 0) {
    return;
  }
LAB_0c5b95c2:
  if (*(char *)(param_1 + 0x27) == '\0') {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc38a6c,0x2cc3898c);
  FUN_0c5b4824(*(undefined4 *)(param_1 + 0x3c),0x2ce0a750,2);
  if (*(code **)(param_1 + 0x40) == (code *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc38a80,0x2cc3898c);
  }
  else {
    (**(code **)(param_1 + 0x40))(3,5,0,0);
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  return;
}


