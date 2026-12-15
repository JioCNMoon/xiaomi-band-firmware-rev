// reminder_password_close @ 0xc5b6bb9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 reminder_password_close(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  uint *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  bool bVar16;
  longlong lVar17;
  longlong lVar18;
  
  puVar1 = _DAT_0c5b6e80;
  if (param_2 == _DAT_0c5b6e6c) {
    if ((*(char *)(param_1 + 0xc) != '\0') && (*param_4 != 0 || param_4[1] != 0)) {
      if (*(char *)(param_1 + 0xd) == '\0') {
        iVar6 = param_4[2];
        *(undefined1 *)(param_1 + 0xd) = 1;
        *(int *)(param_1 + 0x10) = iVar6;
      }
      *(int *)(param_1 + 0x14) = param_4[2];
      return 0;
    }
  }
  else if (param_2 == _DAT_0c5b6e70) {
    if (((int)((uint)*(byte *)(param_4 + 3) << 0x1e) < 0) ||
       (*(char *)((int)param_4 + 0xd) == '\x01')) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined2 *)(param_1 + 0xc) = 0;
      lVar17 = func_0x0ca4fa14();
      func_0x0c56197c();
      lVar18 = func_0x0c561990();
      uVar15 = (uint)(lVar17 - lVar18);
      uVar7 = (uint)((ulonglong)(lVar17 - lVar18) >> 0x20);
      uVar10 = (uVar15 & 0xfffffff) + (uVar15 >> 0x1c | uVar7 * 0x10 & 0xfffffff) + (uVar7 >> 0x18)
               + ((int)uVar7 >> 0x1f & 0xdU);
      uVar11 = uVar10 + (uint)((ulonglong)_DAT_0c5b6e78 * (ulonglong)uVar10 >> 0x23) * -0xf +
               ((int)uVar7 >> 0x1f & 0xfffffff2U);
      lVar17 = (ulonglong)(uVar15 - uVar11) * (ulonglong)_DAT_0c5b6e7c;
      uVar10 = (uint)lVar17;
      iVar6 = _DAT_0c5b6e7c * ((uVar7 - ((int)uVar11 >> 0x1f)) - (uint)(uVar15 < uVar11)) +
              (uVar15 - uVar11) * -0x11111112 + (int)((ulonglong)lVar17 >> 0x20);
      if (iVar6 < 0) {
        bVar16 = 0xfffffffc < uVar10;
        uVar10 = uVar10 + 3;
        iVar6 = iVar6 + (uint)bVar16;
      }
      uVar7 = uVar10 >> 2 | iVar6 << 0x1e;
      uVar15 = iVar6 >> 2;
      uVar10 = (uVar10 >> 2 & 0xfffffff) + (uVar7 >> 0x1c | (uVar15 & 0xffffff) << 4) +
               (uVar15 >> 0x18) + (iVar6 >> 0x1f & 0xdU);
      uVar10 = uVar10 + (uint)((ulonglong)_DAT_0c5b6e78 * (ulonglong)uVar10 >> 0x23) * -0xf +
               (iVar6 >> 0x1f & 0xfffffff2U);
      lVar17 = (ulonglong)(uVar7 - uVar10) * (ulonglong)_DAT_0c5b6e7c;
      uVar11 = (uint)lVar17;
      if ((int)(_DAT_0c5b6e7c * ((uVar15 - ((int)uVar10 >> 0x1f)) - (uint)(uVar7 < uVar10)) +
                (uVar7 - uVar10) * -0x11111112 + (int)((ulonglong)lVar17 >> 0x20)) < 0) {
        uVar11 = uVar11 + 3;
      }
      func_0x0c5b6b2c(param_1,uVar7 + (uVar11 >> 2) * -0x3c & 0xffff);
      return 0;
    }
  }
  else if (param_2 == _DAT_0c5b6e74) {
    if ((char)param_4[2] == '\x02') {
      lVar17 = (ulonglong)_DAT_0c5b6e78 * (ulonglong)(uint)*(ushort *)((int)param_4 + 10);
      uVar15 = (uint)((ulonglong)lVar17 >> 0x25);
      func_0x0c5b6b2c(param_1,(uint)*(ushort *)((int)param_4 + 10) + uVar15 * -0x3c & 0xffff,
                      (int)lVar17,uVar15 * 0xf,param_4);
    }
    else if ((char)param_4[2] == '\x04') {
      uVar15 = *_DAT_0c5b6e80;
      if (uVar15 == 0) {
        uVar15 = func_0x0c9c1e5c(0x98);
        if (uVar15 != 0) {
          func_0x0c55d7f8(uVar15,_DAT_0c5b705c);
        }
        piVar2 = _DAT_0c5b7060;
        *puVar1 = uVar15;
        if ((int *)piVar2[1] != (int *)0x0) {
          piVar5 = piVar2 + 1;
          piVar14 = (int *)piVar2[1];
          do {
            if (uVar15 < (uint)piVar14[4]) {
              piVar12 = (int *)*piVar14;
              piVar5 = piVar14;
              if (piVar12 == (int *)0x0) goto LAB_0c5b6ec2;
            }
            else {
              if (uVar15 == piVar14[4]) {
                if (*piVar5 != 0) goto LAB_0c5b6d0e;
                goto LAB_0c5b6ec2;
              }
              piVar12 = (int *)piVar14[1];
              piVar5 = piVar14 + 1;
              if (piVar12 == (int *)0x0) {
                piVar5 = piVar14 + 1;
                goto LAB_0c5b6ec2;
              }
            }
            piVar14 = piVar12;
          } while( true );
        }
        piVar14 = piVar2 + 1;
        piVar5 = piVar14;
LAB_0c5b6ec2:
        puVar4 = (undefined4 *)func_0x0c9c1e5c(0x14);
        puVar4[2] = piVar14;
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[4] = uVar15;
        *piVar5 = (int)puVar4;
        if (*(int *)*piVar2 != 0) {
          *piVar2 = *(int *)*piVar2;
        }
        piVar5 = (int *)*piVar5;
        piVar14 = (int *)piVar2[1];
        *(bool *)(piVar5 + 3) = piVar14 == piVar5;
        if (piVar14 != piVar5) {
          while (piVar12 = (int *)piVar5[2], (char)piVar12[3] == '\0') {
            piVar13 = (int *)piVar12[2];
            piVar8 = (int *)*piVar13;
            if (piVar12 == piVar8) {
              piVar8 = (int *)piVar13[1];
              if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
                if ((int *)*piVar12 != piVar5) {
                  piVar5 = (int *)piVar12[1];
                  iVar6 = *piVar5;
                  piVar12[1] = iVar6;
                  if (iVar6 != 0) {
                    *(int **)(iVar6 + 8) = piVar12;
                    piVar13 = (int *)piVar12[2];
                  }
                  piVar5[2] = (int)piVar13;
                  if (piVar12 == (int *)*piVar13) {
                    *piVar13 = (int)piVar5;
                  }
                  else {
                    piVar13[1] = (int)piVar5;
                  }
                  *piVar5 = (int)piVar12;
                  piVar12[2] = (int)piVar5;
                  piVar5 = piVar12;
                }
                piVar14 = *(int **)(piVar5[2] + 8);
                *(undefined1 *)(piVar5[2] + 0xc) = 1;
                iVar9 = *piVar14;
                *(undefined1 *)(piVar14 + 3) = 0;
                iVar6 = *(int *)(iVar9 + 4);
                *piVar14 = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar14;
                }
                piVar5 = (int *)piVar14[2];
                *(int **)(iVar9 + 8) = piVar5;
                if (piVar14 == (int *)*piVar5) {
                  *piVar5 = iVar9;
                }
                else {
                  piVar5[1] = iVar9;
                }
                *(int **)(iVar9 + 4) = piVar14;
                piVar14[2] = iVar9;
                break;
              }
            }
            else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
              if ((int *)*piVar12 == piVar5) {
                iVar6 = piVar5[1];
                *piVar12 = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar12;
                  piVar13 = (int *)piVar12[2];
                }
                piVar5[2] = (int)piVar13;
                if (piVar12 == (int *)*piVar13) {
                  *piVar13 = (int)piVar5;
                }
                else {
                  piVar13[1] = (int)piVar5;
                }
                piVar5[1] = (int)piVar12;
                piVar12[2] = (int)piVar5;
                piVar5 = piVar12;
              }
              iVar9 = *(int *)(piVar5[2] + 8);
              *(undefined1 *)(piVar5[2] + 0xc) = 1;
              piVar5 = *(int **)(iVar9 + 4);
              *(undefined1 *)(iVar9 + 0xc) = 0;
              iVar6 = *piVar5;
              *(int *)(iVar9 + 4) = iVar6;
              if (iVar6 != 0) {
                *(int *)(iVar6 + 8) = iVar9;
              }
              piVar14 = *(int **)(iVar9 + 8);
              piVar5[2] = (int)piVar14;
              if (iVar9 == *piVar14) {
                *piVar14 = (int)piVar5;
              }
              else {
                piVar14[1] = (int)piVar5;
              }
              *piVar5 = iVar9;
              *(int **)(iVar9 + 8) = piVar5;
              break;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            *(bool *)(piVar13 + 3) = piVar14 == piVar13;
            *(undefined1 *)(piVar8 + 3) = 1;
            if (piVar14 == piVar13) break;
            piVar5 = piVar13;
          }
        }
        uVar15 = *puVar1;
        piVar2[2] = piVar2[2] + 1;
      }
LAB_0c5b6d0e:
      func_0x0c55ead4(uVar15,10,0);
      uVar15 = *puVar1;
      if (uVar15 == 0) {
        uVar15 = func_0x0c9c1e5c(0x98);
        if (uVar15 != 0) {
          func_0x0c55d7f8(uVar15,_DAT_0c5b6e84);
        }
        piVar2 = _DAT_0c5b6e88;
        *puVar1 = uVar15;
        if ((int *)piVar2[1] != (int *)0x0) {
          piVar5 = piVar2 + 1;
          piVar14 = (int *)piVar2[1];
          do {
            if (uVar15 < (uint)piVar14[4]) {
              piVar12 = (int *)*piVar14;
              piVar5 = piVar14;
              if (piVar12 == (int *)0x0) goto LAB_0c5b6d7e;
            }
            else {
              if (uVar15 == piVar14[4]) {
                if (*piVar5 != 0) goto LAB_0c5b6d1c;
                goto LAB_0c5b6d7e;
              }
              piVar12 = (int *)piVar14[1];
              piVar5 = piVar14 + 1;
              if (piVar12 == (int *)0x0) {
                piVar5 = piVar14 + 1;
                goto LAB_0c5b6d7e;
              }
            }
            piVar14 = piVar12;
          } while( true );
        }
        piVar14 = piVar2 + 1;
        piVar5 = piVar14;
LAB_0c5b6d7e:
        puVar4 = (undefined4 *)func_0x0c9c1e5c(0x14);
        puVar4[2] = piVar14;
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[4] = uVar15;
        *piVar5 = (int)puVar4;
        if (*(int *)*piVar2 != 0) {
          *piVar2 = *(int *)*piVar2;
        }
        piVar5 = (int *)*piVar5;
        piVar14 = (int *)piVar2[1];
        *(bool *)(piVar5 + 3) = piVar14 == piVar5;
        if (piVar14 != piVar5) {
          while (piVar12 = (int *)piVar5[2], (char)piVar12[3] == '\0') {
            piVar13 = (int *)piVar12[2];
            piVar8 = (int *)*piVar13;
            if (piVar12 == piVar8) {
              piVar8 = (int *)piVar13[1];
              if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
                if ((int *)*piVar12 != piVar5) {
                  piVar5 = (int *)piVar12[1];
                  iVar6 = *piVar5;
                  piVar12[1] = iVar6;
                  if (iVar6 != 0) {
                    *(int **)(iVar6 + 8) = piVar12;
                    piVar13 = (int *)piVar12[2];
                  }
                  piVar5[2] = (int)piVar13;
                  if (piVar12 == (int *)*piVar13) {
                    *piVar13 = (int)piVar5;
                  }
                  else {
                    piVar13[1] = (int)piVar5;
                  }
                  *piVar5 = (int)piVar12;
                  piVar12[2] = (int)piVar5;
                  piVar5 = piVar12;
                }
                piVar14 = *(int **)(piVar5[2] + 8);
                *(undefined1 *)(piVar5[2] + 0xc) = 1;
                iVar9 = *piVar14;
                *(undefined1 *)(piVar14 + 3) = 0;
                iVar6 = *(int *)(iVar9 + 4);
                *piVar14 = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar14;
                }
                piVar5 = (int *)piVar14[2];
                *(int **)(iVar9 + 8) = piVar5;
                if (piVar14 == (int *)*piVar5) {
                  *piVar5 = iVar9;
                }
                else {
                  piVar5[1] = iVar9;
                }
                *(int **)(iVar9 + 4) = piVar14;
                piVar14[2] = iVar9;
                break;
              }
            }
            else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
              if ((int *)*piVar12 == piVar5) {
                iVar6 = piVar5[1];
                *piVar12 = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar12;
                  piVar13 = (int *)piVar12[2];
                }
                piVar5[2] = (int)piVar13;
                if (piVar12 == (int *)*piVar13) {
                  *piVar13 = (int)piVar5;
                }
                else {
                  piVar13[1] = (int)piVar5;
                }
                piVar5[1] = (int)piVar12;
                piVar12[2] = (int)piVar5;
                piVar5 = piVar12;
              }
              iVar9 = *(int *)(piVar5[2] + 8);
              *(undefined1 *)(piVar5[2] + 0xc) = 1;
              piVar5 = *(int **)(iVar9 + 4);
              *(undefined1 *)(iVar9 + 0xc) = 0;
              iVar6 = *piVar5;
              *(int *)(iVar9 + 4) = iVar6;
              if (iVar6 != 0) {
                *(int *)(iVar6 + 8) = iVar9;
              }
              piVar14 = *(int **)(iVar9 + 8);
              piVar5[2] = (int)piVar14;
              if (iVar9 == *piVar14) {
                *piVar14 = (int)piVar5;
              }
              else {
                piVar14[1] = (int)piVar5;
              }
              *piVar5 = iVar9;
              *(int **)(iVar9 + 8) = piVar5;
              break;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            *(bool *)(piVar13 + 3) = piVar14 == piVar13;
            *(undefined1 *)(piVar8 + 3) = 1;
            if (piVar14 == piVar13) break;
            piVar5 = piVar13;
          }
        }
        uVar15 = *puVar1;
        piVar2[2] = piVar2[2] + 1;
      }
LAB_0c5b6d1c:
      uVar3 = func_0x0ca4fa14(0);
      func_0x0c55ead4(uVar15,0xb,uVar3);
    }
  }
  return 0;
}


