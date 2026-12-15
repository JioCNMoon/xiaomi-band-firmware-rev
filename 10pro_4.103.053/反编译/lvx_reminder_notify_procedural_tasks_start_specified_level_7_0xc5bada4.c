// lvx_reminder_notify_procedural_tasks_start_specified_level_7 @ 0xc5bada4  (thumb)

void lvx_reminder_notify_procedural_tasks_start_specified_level_7(int param_1,char *param_2)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined1 uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  bool bVar15;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (*param_2 == '\a') {
    cVar1 = param_2[8];
    if (cVar1 != '\v') {
      if (cVar1 != '\f') {
        if (cVar1 != '\n') {
          return;
        }
        FUN_0c5ba7b8();
      }
      bVar2 = bRam201041ca;
      pbVar3 = (byte *)(param_1 + 0x24);
      if (*pbVar3 < bRam201041ca) {
        if (*(char *)(param_1 + 0x25) != '\0') {
          if (*(code **)(param_1 + 0x28) == (code *)0x0) {
            FUN_0ca4ef40(3,0,0x2cc38d14,0x2cc38c34);
          }
          else {
            (**(code **)(param_1 + 0x28))(5,0,*pbVar3,*(undefined4 *)(param_1 + 0x30));
          }
          *(undefined1 *)(param_1 + 0x25) = 0;
        }
        FUN_0ca4ef40(6,0,0x2cc38d38,0x2cc38c34);
        *pbVar3 = bVar2;
      }
      else {
        FUN_0ca4ef40(6,0,0x2cc38d38,0x2cc38c34);
        *pbVar3 = bVar2;
        if ((bVar2 == 0) && (*(char *)(param_1 + 0x25) != '\0')) {
          if (*(code **)(param_1 + 0x28) == (code *)0x0) {
            FUN_0ca4ef40(3,0,0x2cc38d14,0x2cc38c34);
          }
          else {
            (**(code **)(param_1 + 0x28))(5,0,0,*(undefined4 *)(param_1 + 0x30));
          }
          *(undefined1 *)(param_1 + 0x25) = 0;
          return;
        }
      }
      return;
    }
    uVar4 = (uint)bRam201041c9;
    if (uVar4 == 0) {
      uVar4 = 0xffffffff;
    }
    *(uint *)(param_1 + 8) = uVar4;
    FUN_0ca4ef40(6,0,0x2cc38ac0,0x2cc38c34);
    if (*(int *)(param_1 + 8) < 1) {
      if (*(int *)(param_1 + 0xc) == 1) {
        *(undefined4 *)(param_1 + 0xc) = 0;
        FUN_0c5b4824(*(undefined4 *)(param_1 + 0x18),0x2ce0a780);
        if (*(int *)(param_1 + 0x10) != 0) {
          FUN_0c5613e4();
        }
        FUN_0ca4ef40(6,0,0x2cc38ccc,0x2cc38c34);
        if (0 < *(int *)(param_1 + 8)) {
          return;
        }
      }
      if (*(char *)(param_1 + 0x25) != '\0') {
        if (*(code **)(param_1 + 0x28) == (code *)0x0) {
          FUN_0ca4ef40(3,0,0x2cc38d14,0x2cc38c34);
        }
        else {
          (**(code **)(param_1 + 0x28))
                    (5,0,*(undefined1 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x30));
        }
        *(undefined1 *)(param_1 + 0x25) = 0;
      }
    }
    return;
  }
  if ((((*param_2 == '\x02') && (*(int *)(param_2 + 200) << 0x13 < 0)) &&
      (*(short *)(param_2 + 8) == 0x204)) && (*(short *)(param_2 + 0xc) == 7)) {
    *(undefined1 *)(param_1 + 0x34) = 1;
    if (uRam20104198 == 0) {
      uVar4 = FUN_0c9c1e5c(0x98);
      if (uVar4 != 0) {
        FUN_0c55d7f8(uVar4,0x2cc2f334);
      }
      if (piRam20104224 == (int *)0x0) {
        piVar11 = (int *)0x20104224;
        piVar6 = piVar11;
      }
      else {
        piVar14 = piRam20104224;
        piVar6 = (int *)0x20104224;
        do {
          while( true ) {
            piVar11 = piVar14;
            uVar10 = piVar11[4];
            if (uVar10 <= uVar4) break;
            piVar14 = (int *)*piVar11;
            piVar6 = piVar11;
            if ((int *)*piVar11 == (int *)0x0) goto LAB_0c5bae90;
          }
          if (uVar10 > uVar4 || uVar4 == uVar10) goto LAB_0c5bae90;
          piVar6 = piVar11 + 1;
          piVar14 = (int *)piVar11[1];
        } while ((int *)piVar11[1] != (int *)0x0);
        piVar6 = piVar11 + 1;
      }
LAB_0c5bae90:
      uRam20104198 = uVar4;
      if (*piVar6 == 0) {
        puVar5 = (undefined4 *)FUN_0c9c1e5c(0x14);
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[4] = uVar4;
        puVar5[2] = piVar11;
        *piVar6 = (int)puVar5;
        piVar14 = piRam20104224;
        piVar11 = (int *)*piRam20104220;
        if (piVar11 != (int *)0x0) {
          piRam20104220 = piVar11;
        }
        piVar6 = (int *)*piVar6;
        bVar15 = piRam20104224 == piVar6;
        if (bVar15) {
          piVar11 = (int *)0x1;
        }
        uVar9 = SUB41(piVar11,0);
        if (!bVar15) {
          uVar9 = 0;
        }
        *(undefined1 *)(piVar6 + 3) = uVar9;
        if (!bVar15) {
          do {
            piVar11 = (int *)piVar6[2];
            if ((char)piVar11[3] != '\0') break;
            piVar7 = (int *)piVar11[2];
            piVar12 = (int *)*piVar7;
            if (piVar11 == piVar12) {
              piVar12 = (int *)piVar7[1];
              if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
                piVar14 = (int *)*piVar11;
                if (piVar6 != (int *)*piVar11) {
                  piVar6 = (int *)piVar11[1];
                  iVar13 = *piVar6;
                  piVar11[1] = iVar13;
                  if (iVar13 != 0) {
                    *(int **)(iVar13 + 8) = piVar11;
                    piVar7 = (int *)piVar11[2];
                  }
                  piVar6[2] = (int)piVar7;
                  piVar14 = (int *)*piVar7;
                  if (piVar11 == piVar14) {
                    *piVar7 = (int)piVar6;
                  }
                  if (piVar11 != piVar14) {
                    piVar7[1] = (int)piVar6;
                  }
                  *piVar6 = (int)piVar11;
                  piVar11[2] = (int)piVar6;
                  piVar14 = piVar11;
                }
                piVar6 = *(int **)(piVar14[2] + 8);
                *(undefined1 *)(piVar14[2] + 0xc) = 1;
                iVar8 = *piVar6;
                *(undefined1 *)(piVar6 + 3) = 0;
                iVar13 = *(int *)(iVar8 + 4);
                *piVar6 = iVar13;
                if (iVar13 != 0) {
                  *(int **)(iVar13 + 8) = piVar6;
                }
                piVar14 = (int *)piVar6[2];
                *(int **)(iVar8 + 8) = piVar14;
                piVar11 = (int *)*piVar14;
                if (piVar6 == piVar11) {
                  *piVar14 = iVar8;
                }
                if (piVar6 != piVar11) {
                  piVar14[1] = iVar8;
                }
                *(int **)(iVar8 + 4) = piVar6;
                piVar6[2] = iVar8;
                break;
              }
            }
            else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
              piVar14 = (int *)*piVar11;
              if (piVar6 == piVar14) {
                iVar13 = piVar14[1];
                *piVar11 = iVar13;
                if (iVar13 != 0) {
                  *(int **)(iVar13 + 8) = piVar11;
                  piVar7 = (int *)piVar11[2];
                }
                piVar14[2] = (int)piVar7;
                piVar6 = (int *)*piVar7;
                if (piVar11 == piVar6) {
                  *piVar7 = (int)piVar14;
                }
                if (piVar11 != piVar6) {
                  piVar7[1] = (int)piVar14;
                }
                piVar14[1] = (int)piVar11;
                piVar11[2] = (int)piVar14;
                piVar6 = piVar11;
              }
              iVar8 = *(int *)(piVar6[2] + 8);
              *(undefined1 *)(piVar6[2] + 0xc) = 1;
              piVar6 = *(int **)(iVar8 + 4);
              *(undefined1 *)(iVar8 + 0xc) = 0;
              iVar13 = *piVar6;
              *(int *)(iVar8 + 4) = iVar13;
              if (iVar13 != 0) {
                *(int *)(iVar13 + 8) = iVar8;
              }
              piVar14 = *(int **)(iVar8 + 8);
              piVar6[2] = (int)piVar14;
              iVar13 = *piVar14;
              if (iVar8 == iVar13) {
                *piVar14 = (int)piVar6;
              }
              if (iVar8 != iVar13) {
                piVar14[1] = (int)piVar6;
              }
              *piVar6 = iVar8;
              *(int **)(iVar8 + 8) = piVar6;
              break;
            }
            *(undefined1 *)(piVar11 + 3) = 1;
            *(bool *)(piVar7 + 3) = piVar14 == piVar7;
            *(undefined1 *)(piVar12 + 3) = 1;
            piVar6 = piVar7;
          } while (piVar14 != piVar7);
        }
        iRam20104228 = iRam20104228 + 1;
      }
    }
    uVar4 = uRam20104198;
    FUN_0c55ead4(uRam20104198,0x14,1);
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    FUN_0ca61a5c(1,&uStack_30);
    FUN_0c55ead4(uVar4,0x15,uStack_30);
    FUN_0ca4ef40(6,0,0x2cc38d50,0x2cc38c34,1);
  }
  return;
}


