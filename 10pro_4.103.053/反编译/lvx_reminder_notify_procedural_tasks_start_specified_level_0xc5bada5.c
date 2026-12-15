// lvx_reminder_notify_procedural_tasks_start_specified_level @ 0xc5bada5  (thumb)

/* WARNING: Possible PIC construction at 0x0c5bae2a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5bae2e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lvx_reminder_notify_procedural_tasks_start_specified_level(int param_1,char *param_2)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int *piVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int unaff_r4;
  int *piVar15;
  int iVar16;
  undefined4 unaff_r5;
  uint uVar17;
  undefined4 *unaff_r7;
  undefined4 unaff_lr;
  undefined4 auStack_38 [2];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar5 = _DAT_0c5bafcc;
  uVar4 = _DAT_0c5ba850;
  uVar3 = _DAT_0c5ba84c;
  if (*param_2 == '\a') {
    cVar1 = param_2[8];
    if (cVar1 != '\v') {
      if (cVar1 == '\f') {
        pbVar7 = (byte *)(param_1 + 0x24);
        bVar2 = *(byte *)(_DAT_0c5bafd8 + 0x26);
        if (*pbVar7 < bVar2) {
          if (*(char *)(param_1 + 0x25) != '\0') {
            if (*(code **)(param_1 + 0x28) == (code *)0x0) {
              func_0x0ca4ef40(3,0,_DAT_0c5bada0,_DAT_0c5bad98);
            }
            else {
              (**(code **)(param_1 + 0x28))(5,0,*pbVar7,*(undefined4 *)(param_1 + 0x30));
            }
            *(undefined1 *)(param_1 + 0x25) = 0;
          }
          func_0x0ca4ef40(6,0,_DAT_0c5bad9c,_DAT_0c5bad98);
          *pbVar7 = bVar2;
        }
        else {
          func_0x0ca4ef40(6,0,_DAT_0c5bad9c,_DAT_0c5bad98);
          *pbVar7 = bVar2;
          if ((bVar2 == 0) && (*(char *)(param_1 + 0x25) != '\0')) {
            if (*(code **)(param_1 + 0x28) == (code *)0x0) {
              func_0x0ca4ef40(3,0,_DAT_0c5bada0,_DAT_0c5bad98);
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
      if (cVar1 != '\n') {
        return;
      }
      unaff_lr = 0xc5bae2f;
      unaff_r4 = param_1;
      unaff_r7 = &uStack_30;
      register0x00000054 = (BADSPACEBASE *)auStack_38;
    }
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    uVar11 = (uint)*(byte *)(_DAT_0c5ba848 + 0x25);
    uVar17 = uVar11;
    if (uVar11 == 0) {
      uVar17 = 0xffffffff;
    }
    *(uint *)((int)register0x00000054 + -0x18) = uVar11;
    *(uint *)(param_1 + 8) = uVar17;
    func_0x0ca4ef40(6,0,uVar4,uVar3);
    uVar3 = _DAT_0c5ba854;
    if (*(int *)(param_1 + 8) < 1) {
      if (*(int *)(param_1 + 0xc) == 1) {
        *(undefined4 *)(param_1 + 0xc) = 0;
        func_0x0c5b4824(*(undefined4 *)(param_1 + 0x18),uVar3);
        if (*(int *)(param_1 + 0x10) != 0) {
          func_0x0c5613e4();
        }
        *(undefined4 *)((int)register0x00000054 + -0x18) = 4;
        func_0x0ca4ef40(6,0,_DAT_0c5ba858,_DAT_0c5ba84c);
        if (0 < *(int *)(param_1 + 8)) {
          return;
        }
      }
      if (*(char *)(param_1 + 0x25) != '\0') {
        if (*(code **)(param_1 + 0x28) == (code *)0x0) {
          func_0x0ca4ef40(3,0,_DAT_0c5ba85c,_DAT_0c5ba84c);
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
    uVar17 = *puVar5;
    if (uVar17 == 0) {
      uVar17 = func_0x0c9c1e5c(0x98);
      if (uVar17 != 0) {
        func_0x0c55d7f8(uVar17,_DAT_0c5bafdc);
      }
      piVar6 = _DAT_0c5bafe0;
      *puVar5 = uVar17;
      if ((int *)piVar6[1] != (int *)0x0) {
        piVar9 = piVar6 + 1;
        piVar10 = (int *)piVar6[1];
        do {
          if (uVar17 < (uint)piVar10[4]) {
            piVar14 = (int *)*piVar10;
            piVar9 = piVar10;
            if (piVar14 == (int *)0x0) goto LAB_0c5bae90;
          }
          else {
            if (uVar17 == piVar10[4]) goto LAB_0c5bae90;
            piVar14 = (int *)piVar10[1];
            piVar9 = piVar10 + 1;
            if (piVar14 == (int *)0x0) {
              piVar9 = piVar10 + 1;
              goto LAB_0c5bae90;
            }
          }
          piVar10 = piVar14;
        } while( true );
      }
      piVar10 = piVar6 + 1;
      piVar9 = piVar10;
LAB_0c5bae90:
      if (*piVar9 == 0) {
        puVar8 = (undefined4 *)func_0x0c9c1e5c(0x14);
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[4] = uVar17;
        puVar8[2] = piVar10;
        *piVar9 = (int)puVar8;
        if (*(int *)*piVar6 != 0) {
          *piVar6 = *(int *)*piVar6;
        }
        piVar9 = (int *)*piVar9;
        piVar10 = (int *)piVar6[1];
        *(bool *)(piVar9 + 3) = piVar10 == piVar9;
        if (piVar10 != piVar9) {
          while (piVar14 = (int *)piVar9[2], (char)piVar14[3] == '\0') {
            piVar12 = (int *)piVar14[2];
            piVar15 = (int *)*piVar12;
            if (piVar14 == piVar15) {
              piVar15 = (int *)piVar12[1];
              if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
                piVar10 = (int *)*piVar14;
                if (piVar9 != (int *)*piVar14) {
                  piVar9 = (int *)piVar14[1];
                  iVar16 = *piVar9;
                  piVar14[1] = iVar16;
                  if (iVar16 != 0) {
                    *(int **)(iVar16 + 8) = piVar14;
                    piVar12 = (int *)piVar14[2];
                  }
                  piVar9[2] = (int)piVar12;
                  if (piVar14 == (int *)*piVar12) {
                    *piVar12 = (int)piVar9;
                  }
                  else {
                    piVar12[1] = (int)piVar9;
                  }
                  *piVar9 = (int)piVar14;
                  piVar14[2] = (int)piVar9;
                  piVar10 = piVar14;
                }
                piVar9 = *(int **)(piVar10[2] + 8);
                *(undefined1 *)(piVar10[2] + 0xc) = 1;
                iVar13 = *piVar9;
                *(undefined1 *)(piVar9 + 3) = 0;
                iVar16 = *(int *)(iVar13 + 4);
                *piVar9 = iVar16;
                if (iVar16 != 0) {
                  *(int **)(iVar16 + 8) = piVar9;
                }
                piVar10 = (int *)piVar9[2];
                *(int **)(iVar13 + 8) = piVar10;
                if (piVar9 == (int *)*piVar10) {
                  *piVar10 = iVar13;
                }
                else {
                  piVar10[1] = iVar13;
                }
                *(int **)(iVar13 + 4) = piVar9;
                piVar9[2] = iVar13;
                break;
              }
            }
            else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
              piVar10 = (int *)*piVar14;
              if (piVar9 == piVar10) {
                iVar16 = piVar10[1];
                *piVar14 = iVar16;
                if (iVar16 != 0) {
                  *(int **)(iVar16 + 8) = piVar14;
                  piVar12 = (int *)piVar14[2];
                }
                piVar10[2] = (int)piVar12;
                if (piVar14 == (int *)*piVar12) {
                  *piVar12 = (int)piVar10;
                }
                else {
                  piVar12[1] = (int)piVar10;
                }
                piVar10[1] = (int)piVar14;
                piVar14[2] = (int)piVar10;
                piVar9 = piVar14;
              }
              iVar13 = *(int *)(piVar9[2] + 8);
              *(undefined1 *)(piVar9[2] + 0xc) = 1;
              piVar9 = *(int **)(iVar13 + 4);
              *(undefined1 *)(iVar13 + 0xc) = 0;
              iVar16 = *piVar9;
              *(int *)(iVar13 + 4) = iVar16;
              if (iVar16 != 0) {
                *(int *)(iVar16 + 8) = iVar13;
              }
              piVar10 = *(int **)(iVar13 + 8);
              piVar9[2] = (int)piVar10;
              if (iVar13 == *piVar10) {
                *piVar10 = (int)piVar9;
              }
              else {
                piVar10[1] = (int)piVar9;
              }
              *piVar9 = iVar13;
              *(int **)(iVar13 + 8) = piVar9;
              break;
            }
            *(undefined1 *)(piVar14 + 3) = 1;
            *(bool *)(piVar12 + 3) = piVar10 == piVar12;
            *(undefined1 *)(piVar15 + 3) = 1;
            if (piVar10 == piVar12) break;
            piVar9 = piVar12;
          }
        }
        uVar17 = *puVar5;
        piVar6[2] = piVar6[2] + 1;
      }
    }
    func_0x0c55ead4(uVar17,0x14,1);
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    func_0x0ca61a5c(1,&uStack_30);
    func_0x0c55ead4(uVar17,0x15,uStack_30);
    auStack_38[0] = 1;
    func_0x0ca4ef40(6,0,_DAT_0c5bafd4,_DAT_0c5bafd0);
  }
  return;
}


