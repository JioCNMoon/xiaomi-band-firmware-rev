// lvx_reminder_notify_procedural_tasks_start_specified_level @ 0xc5b96f1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lvx_reminder_notify_procedural_tasks_start_specified_level(int param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  byte bVar13;
  uint uVar14;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar3 = _DAT_0c5b98e4;
  iVar7 = _DAT_0c5b96cc;
  if (*param_2 != '\a') {
    if ((((*param_2 != '\x02') || (-1 < *(int *)(param_2 + 200) << 0x13)) ||
        (*(short *)(param_2 + 8) != 0x204)) || (*(short *)(param_2 + 0xc) != 6)) {
      return;
    }
    uVar14 = *_DAT_0c5b98e4;
    *(undefined1 *)(param_1 + 0x4c) = 1;
    if (uVar14 == 0) {
      uVar14 = func_0x0c9c1e5c(0x98);
      if (uVar14 != 0) {
        func_0x0c55d7f8(uVar14,_DAT_0c5b98f0);
      }
      piVar4 = _DAT_0c5b98f4;
      *puVar3 = uVar14;
      if ((int *)piVar4[1] != (int *)0x0) {
        piVar6 = piVar4 + 1;
        piVar8 = (int *)piVar4[1];
        do {
          if (uVar14 < (uint)piVar8[4]) {
            piVar11 = (int *)*piVar8;
            piVar6 = piVar8;
            if (piVar11 == (int *)0x0) goto LAB_0c5b97a6;
          }
          else {
            if (uVar14 == piVar8[4]) goto LAB_0c5b97a6;
            piVar11 = (int *)piVar8[1];
            piVar6 = piVar8 + 1;
            if (piVar11 == (int *)0x0) {
              piVar6 = piVar8 + 1;
              goto LAB_0c5b97a6;
            }
          }
          piVar8 = piVar11;
        } while( true );
      }
      piVar8 = piVar4 + 1;
      piVar6 = piVar8;
LAB_0c5b97a6:
      if (*piVar6 == 0) {
        puVar5 = (undefined4 *)func_0x0c9c1e5c(0x14);
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[4] = uVar14;
        puVar5[2] = piVar8;
        *piVar6 = (int)puVar5;
        if (*(int *)*piVar4 != 0) {
          *piVar4 = *(int *)*piVar4;
        }
        piVar6 = (int *)*piVar6;
        piVar8 = (int *)piVar4[1];
        *(bool *)(piVar6 + 3) = piVar8 == piVar6;
        if (piVar8 != piVar6) {
          while (piVar11 = (int *)piVar6[2], (char)piVar11[3] == '\0') {
            piVar9 = (int *)piVar11[2];
            piVar12 = (int *)*piVar9;
            if (piVar11 == piVar12) {
              piVar12 = (int *)piVar9[1];
              if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
                if ((int *)*piVar11 != piVar6) {
                  piVar6 = (int *)piVar11[1];
                  iVar7 = *piVar6;
                  piVar11[1] = iVar7;
                  if (iVar7 != 0) {
                    *(int **)(iVar7 + 8) = piVar11;
                    piVar9 = (int *)piVar11[2];
                  }
                  piVar6[2] = (int)piVar9;
                  if (piVar11 == (int *)*piVar9) {
                    *piVar9 = (int)piVar6;
                  }
                  else {
                    piVar9[1] = (int)piVar6;
                  }
                  *piVar6 = (int)piVar11;
                  piVar11[2] = (int)piVar6;
                  piVar6 = piVar11;
                }
                piVar8 = *(int **)(piVar6[2] + 8);
                *(undefined1 *)(piVar6[2] + 0xc) = 1;
                iVar10 = *piVar8;
                *(undefined1 *)(piVar8 + 3) = 0;
                iVar7 = *(int *)(iVar10 + 4);
                *piVar8 = iVar7;
                if (iVar7 != 0) {
                  *(int **)(iVar7 + 8) = piVar8;
                }
                piVar6 = (int *)piVar8[2];
                *(int **)(iVar10 + 8) = piVar6;
                if (piVar8 == (int *)*piVar6) {
                  *piVar6 = iVar10;
                }
                else {
                  piVar6[1] = iVar10;
                }
                *(int **)(iVar10 + 4) = piVar8;
                piVar8[2] = iVar10;
                break;
              }
            }
            else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
              piVar8 = (int *)*piVar11;
              if (piVar6 == piVar8) {
                iVar7 = piVar8[1];
                *piVar11 = iVar7;
                if (iVar7 != 0) {
                  *(int **)(iVar7 + 8) = piVar11;
                  piVar9 = (int *)piVar11[2];
                }
                piVar8[2] = (int)piVar9;
                if (piVar11 == (int *)*piVar9) {
                  *piVar9 = (int)piVar8;
                }
                else {
                  piVar9[1] = (int)piVar8;
                }
                piVar8[1] = (int)piVar11;
                piVar11[2] = (int)piVar8;
                piVar6 = piVar11;
              }
              iVar10 = *(int *)(piVar6[2] + 8);
              *(undefined1 *)(piVar6[2] + 0xc) = 1;
              piVar6 = *(int **)(iVar10 + 4);
              *(undefined1 *)(iVar10 + 0xc) = 0;
              iVar7 = *piVar6;
              *(int *)(iVar10 + 4) = iVar7;
              if (iVar7 != 0) {
                *(int *)(iVar7 + 8) = iVar10;
              }
              piVar8 = *(int **)(iVar10 + 8);
              piVar6[2] = (int)piVar8;
              if (iVar10 == *piVar8) {
                *piVar8 = (int)piVar6;
              }
              else {
                piVar8[1] = (int)piVar6;
              }
              *piVar6 = iVar10;
              *(int **)(iVar10 + 8) = piVar6;
              break;
            }
            *(undefined1 *)(piVar11 + 3) = 1;
            *(bool *)(piVar9 + 3) = piVar8 == piVar9;
            *(undefined1 *)(piVar12 + 3) = 1;
            if (piVar8 == piVar9) break;
            piVar6 = piVar9;
          }
        }
        uVar14 = *puVar3;
        piVar4[2] = piVar4[2] + 1;
      }
    }
    func_0x0c55ead4(uVar14,0x12,1);
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    func_0x0ca61a5c(1,&uStack_30);
    func_0x0c55ead4(uVar14,0x13,uStack_30);
    func_0x0ca4ef40(6,0,_DAT_0c5b98ec,_DAT_0c5b98e8,1);
    return;
  }
  if (2 < (byte)param_2[8] - 7) {
    return;
  }
  func_0x0ca4ef40(6,0,_DAT_0c5b96d4,_DAT_0c5b96d0);
  uVar2 = _DAT_0c5b96d0;
  *(int *)(param_1 + 8) = (int)*(char *)(iVar7 + 0x23);
  func_0x0ca4ef40(6,0,_DAT_0c5b96d8,uVar2);
  if (*(int *)(param_1 + 8) < 1) {
    if (*(int *)(param_1 + 0x10) == 1) {
      func_0x0ca4ef40(6,0,_DAT_0c5b96e4,_DAT_0c5b96d0);
      uVar2 = _DAT_0c5b96e0;
      *(char *)(param_1 + 0xc) = *(char *)(param_1 + 0xc) + '\x01';
      *(undefined4 *)(param_1 + 0x10) = 0;
      func_0x0c5b4824(*(undefined4 *)(param_1 + 0x20),uVar2);
      if (*(int *)(param_1 + 0x18) == 0) {
        func_0x0ca4ef40(3,0,_DAT_0c5b96ec,_DAT_0c5b96d0);
      }
      else {
        func_0x0c5613e4();
      }
      *(bool *)(param_1 + 0x24) = 0 < *(int *)(param_1 + 8);
      if (0 < *(int *)(param_1 + 8)) {
        bVar13 = *(byte *)(iVar7 + 0x24);
        if (bVar13 < *(byte *)(param_1 + 0x25)) goto LAB_0c5b956e;
        goto LAB_0c5b9650;
      }
      cVar1 = *(char *)(param_1 + 0x27);
    }
    else {
      cVar1 = *(char *)(param_1 + 0x27);
      *(undefined1 *)(param_1 + 0x24) = 0;
    }
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1 + 0x25) = *(undefined1 *)(iVar7 + 0x24);
      return;
    }
    func_0x0ca4ef40(6,0,_DAT_0c5b96dc,_DAT_0c5b96d0);
    func_0x0c5b4824(*(undefined4 *)(param_1 + 0x3c),_DAT_0c5b96e0,2);
    if (*(code **)(param_1 + 0x40) == (code *)0x0) {
      func_0x0ca4ef40(3,0,_DAT_0c5b96e8,_DAT_0c5b96d0);
    }
    else {
      (**(code **)(param_1 + 0x40))(3,5,0,0);
    }
    cVar1 = *(char *)(param_1 + 0x24);
    bVar13 = *(byte *)(iVar7 + 0x24);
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
    bVar13 = *(byte *)(iVar7 + 0x24);
    if (bVar13 < *(byte *)(param_1 + 0x25)) {
LAB_0c5b956e:
      if (*(char *)(param_1 + 0x27) != '\0') {
        func_0x0ca4ef40(6,0,_DAT_0c5b96dc,_DAT_0c5b96d0);
        func_0x0c5b4824(*(undefined4 *)(param_1 + 0x3c),_DAT_0c5b96e0,2);
        if (*(code **)(param_1 + 0x40) == (code *)0x0) {
          func_0x0ca4ef40(3,0,_DAT_0c5b96e8,_DAT_0c5b96d0);
        }
        else {
          (**(code **)(param_1 + 0x40))(3,5,0,0);
        }
        cVar1 = *(char *)(param_1 + 0x24);
        goto LAB_0c5b95a8;
      }
    }
LAB_0c5b9650:
    *(byte *)(param_1 + 0x25) = bVar13;
  }
  if (bVar13 != 0) {
    return;
  }
LAB_0c5b95c2:
  if (*(char *)(param_1 + 0x27) == '\0') {
    return;
  }
  func_0x0ca4ef40(6,0,_DAT_0c5b96dc,_DAT_0c5b96d0);
  func_0x0c5b4824(*(undefined4 *)(param_1 + 0x3c),_DAT_0c5b96e0,2);
  if (*(code **)(param_1 + 0x40) == (code *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c5b96e8,_DAT_0c5b96d0);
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


