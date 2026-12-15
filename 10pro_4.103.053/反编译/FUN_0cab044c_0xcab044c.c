// FUN_0cab044c @ 0xcab044c  (thumb)

int FUN_0cab044c(int param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  ushort uVar11;
  code *pcVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  
  if (param_1 == 0) {
    return 0;
  }
  piVar13 = *(int **)(param_1 + 8);
  if ((piVar13 == (int *)0x0) ||
     (*(char *)(*(int *)(param_1 + 0x10) + 3) != *(char *)((int)piVar13 + 0x4b))) {
    return param_1;
  }
  if (*piVar13 == 0) {
    iVar5 = piVar13[10];
    iVar9 = *(int *)(iVar5 + 4);
    iVar3 = *(int *)(iVar9 + 4);
    if (iVar5 != iVar9) goto LAB_0cab048c;
  }
  else {
    FUN_0c1e80b8();
    iVar5 = piVar13[10];
    iVar9 = *(int *)(iVar5 + 4);
    iVar3 = *(int *)(iVar9 + 4);
    if (iVar5 != iVar9) {
LAB_0cab048c:
      do {
        if (*(char *)(iVar9 + 0x39) == '\0') {
          iVar8 = *(int *)(iVar3 + 4);
        }
        else {
          *(undefined1 *)(iVar9 + 0x3a) = 1;
          iVar5 = piVar13[10];
          iVar8 = *(int *)(iVar3 + 4);
        }
        bVar2 = iVar5 != iVar3;
        iVar9 = iVar3;
        iVar3 = iVar8;
      } while (bVar2);
    }
    if (*piVar13 != 0) {
      FUN_0c1e80ec();
    }
  }
  if ((char)piVar13[0x13] == '\x01') {
    return -1;
  }
  iVar9 = piVar13[10];
  iVar5 = *(int *)(iVar9 + 4);
  if (iVar9 == iVar5) {
    return -1;
  }
  if (*piVar13 == 0) {
    iVar8 = *(int *)(iVar5 + 4);
    iVar3 = 0;
LAB_0caafdd4:
    iVar14 = 0;
    do {
      iVar15 = iVar8;
      if ((*(byte *)(*(int *)(iVar5 + 0x10) + 2) & 0xf) == 3) {
        iVar14 = iVar14 + (uint)*(ushort *)(*(int *)(iVar5 + 0x10) + 4);
      }
      iVar8 = *(int *)(iVar15 + 4);
      iVar5 = iVar15;
    } while (iVar15 != iVar9);
    if (iVar3 != 0) {
      FUN_0c1e80ec();
    }
    if (0xfff < iVar14) goto LAB_0caafdfe;
  }
  else {
    FUN_0c1e80b8();
    iVar9 = piVar13[10];
    iVar3 = *piVar13;
    iVar5 = *(int *)(iVar9 + 4);
    iVar8 = *(int *)(iVar5 + 4);
    if (iVar9 != iVar5) goto LAB_0caafdd4;
    if (iVar3 != 0) {
      FUN_0c1e80ec();
    }
  }
  pcVar12 = (code *)piVar13[4];
  if ((pcVar12 != (code *)0x0) && ((char)piVar13[1] != '\0')) {
    *(undefined1 *)(piVar13 + 1) = 0;
    piVar13[0x18] = 0;
    if (piVar13[0x17] == 0) {
      uVar6 = 0;
    }
    else {
      FUN_0c1e7488();
      pcVar12 = (code *)piVar13[4];
      uVar6 = (undefined1)piVar13[1];
    }
    (*pcVar12)(*(undefined2 *)((int)piVar13 + 6),uVar6);
  }
LAB_0caafdfe:
  *(undefined1 *)(piVar13 + 0x13) = 1;
LAB_0caafe04:
  if (*piVar13 == 0) {
    iVar5 = *(int *)(piVar13[10] + 4);
    if (iVar5 != piVar13[10]) goto LAB_0caafe1e;
  }
  else {
    FUN_0c1e80b8();
    iVar9 = *piVar13;
    iVar5 = *(int *)(piVar13[10] + 4);
    if (piVar13[10] != iVar5) {
LAB_0caafe18:
      if (iVar9 != 0) {
        FUN_0c1e80ec();
      }
LAB_0caafe1e:
      do {
        if (iVar5 == 0) goto LAB_0caafebe;
        iVar9 = *(int *)(iVar5 + 0x10);
        bVar10 = *(byte *)(iVar9 + 2) & 0xf;
        if (*(char *)(iVar5 + 0x41) != '\0') goto LAB_0caaff60;
        if (bVar10 != 3) goto LAB_0caafe38;
        if ((*(char *)(iVar9 + 8) == '\a') || (*(char *)(iVar9 + 8) == '\n')) goto LAB_0caaff66;
        if (*(char *)(iVar5 + 0x39) == '\0') {
          if (0x1f < (byte)(*(char *)((int)piVar13 + 0x4d) - *(char *)((int)piVar13 + 0x4b))) {
            uVar4 = FUN_0caaf2b4(0x2cd075e0);
            if (3 < uVar4) {
              FUN_0c1e805c(0x2cd07740);
            }
            goto LAB_0caafebe;
          }
          if (*piVar13 == 0) {
            iVar14 = piVar13[10];
            iVar8 = *(int *)(iVar14 + 4);
            iVar3 = *(int *)(iVar8 + 4);
            iVar9 = 0;
            if (iVar8 == iVar14) goto LAB_0caaff40;
          }
          else {
            FUN_0c1e80b8();
            iVar14 = piVar13[10];
            iVar9 = *piVar13;
            iVar8 = *(int *)(iVar14 + 4);
            iVar3 = *(int *)(iVar8 + 4);
            if (iVar14 == iVar8) {
              if (iVar9 == 0) goto LAB_0caaff40;
              FUN_0c1e80ec();
              goto LAB_0cab0076;
            }
          }
          iVar15 = 0;
          do {
            iVar7 = iVar3;
            if (((*(byte *)(*(int *)(iVar8 + 0x10) + 2) & 0xf) == 3) &&
               (*(char *)(iVar8 + 0x39) != '\0')) {
              iVar15 = iVar15 + (uint)*(ushort *)(*(int *)(iVar8 + 0x10) + 4);
            }
            iVar3 = *(int *)(iVar7 + 4);
            iVar8 = iVar7;
          } while (iVar7 != iVar14);
          if (iVar9 != 0) {
            FUN_0c1e80ec();
          }
          if (0x6000 < iVar15) {
            uVar4 = FUN_0caaf2b4(0x2cd075e0);
            if (3 < uVar4) {
              FUN_0c1e805c(0x2cd07758);
            }
            goto LAB_0caafebe;
          }
LAB_0cab0076:
          if (*piVar13 == 0) {
            iVar14 = piVar13[10];
            iVar8 = *(int *)(iVar14 + 4);
            iVar9 = 0;
            iVar3 = *(int *)(iVar8 + 4);
            if (iVar8 != iVar14) goto LAB_0cab0098;
          }
          else {
            FUN_0c1e80b8();
            iVar14 = piVar13[10];
            iVar9 = *piVar13;
            iVar8 = *(int *)(iVar14 + 4);
            iVar3 = *(int *)(iVar8 + 4);
            if (iVar8 != iVar14) {
LAB_0cab0098:
              do {
                iVar15 = iVar3;
                if (*(int *)(iVar8 + 0x3c) != 0) {
                  if (iVar9 != 0) {
                    FUN_0c1e80ec();
                  }
                  uVar4 = FUN_0caaf2b4(0x2cd075e0);
                  if (2 < uVar4) {
                    FUN_0c1e805c(0x2cd07770);
                  }
                  goto LAB_0caafebe;
                }
                iVar3 = *(int *)(iVar15 + 4);
                iVar8 = iVar15;
              } while (iVar15 != iVar14);
            }
            if (iVar9 != 0) {
              FUN_0c1e80ec();
            }
          }
LAB_0caaff40:
          if ((char)piVar13[0x14] == '\0') {
            cVar1 = *(char *)((int)piVar13 + 0x4d);
            *(char *)((int)piVar13 + 0x4d) = cVar1 + '\x01';
            *(char *)(*(int *)(iVar5 + 0x10) + 3) = cVar1;
LAB_0caaff58:
            iVar9 = *(int *)(iVar5 + 0x10);
            bVar10 = *(byte *)(iVar9 + 2) & 0xf;
          }
          else {
            uVar4 = FUN_0caaf2b4(0x2cd075e0);
            if (2 < uVar4) {
              FUN_0c1e805c(0x2cd0778c,*(undefined1 *)((int)piVar13 + 0x4d));
            }
            *(undefined1 *)(*(int *)(iVar5 + 0x10) + 3) = *(undefined1 *)((int)piVar13 + 0x4d);
            *(byte *)(*(int *)(iVar5 + 0x10) + 2) = *(byte *)(*(int *)(iVar5 + 0x10) + 2) | 0x10;
            iVar9 = *(int *)(iVar5 + 0x10);
            bVar10 = *(byte *)(iVar9 + 2) & 0xf;
          }
LAB_0caaff60:
          if (bVar10 == 3) {
LAB_0caaff66:
            if (*(char *)(iVar9 + 8) == '\a') {
              uVar4 = FUN_0caaf2b4(0x2cd075e0);
              if (3 < uVar4) {
                FUN_0c1e805c(0x2cd077a4,*(undefined2 *)((int)piVar13 + 6),
                             *(undefined2 *)(*(int *)(iVar5 + 0x10) + 4));
              }
            }
            else {
              uVar4 = FUN_0caaf2b4(0x2cd075e0);
              if (3 < uVar4) {
                iVar9 = *(int *)(iVar5 + 0x10);
                FUN_0c1e805c(0x2cd077d8,*(undefined2 *)((int)piVar13 + 6),
                             *(undefined1 *)((int)piVar13 + 0x4b),
                             *(undefined1 *)((int)piVar13 + 0x4d),*(undefined2 *)(iVar9 + 6),
                             *(undefined2 *)(iVar9 + 4),*(undefined1 *)(iVar9 + 3));
              }
            }
          }
          else {
LAB_0caafe38:
            uVar4 = FUN_0caaf2b4(0x2cd075e0);
            if (3 < uVar4) {
              FUN_0c1e805c(0x2cd07828,*(undefined2 *)((int)piVar13 + 6));
            }
          }
          if ((*(char *)(iVar5 + 0x41) == '\0') &&
             ((*(byte *)(*(int *)(iVar5 + 0x10) + 2) & 0xf) == 3)) {
            bVar10 = *(byte *)(*(int *)(iVar5 + 0x10) + 8);
            uVar11 = (ushort)bVar10;
            if (bVar10 != 7) {
              if (bVar10 != 10) {
                uVar11 = 1;
              }
              if (bVar10 != 10) {
                *(ushort *)(iVar5 + 0x39) = uVar11;
              }
              cVar1 = (char)piVar13[0x14];
              goto joined_r0x0caafe5a;
            }
          }
          cVar1 = (char)piVar13[0x14];
joined_r0x0caafe5a:
          if (cVar1 != '\0') {
            *(undefined2 *)(iVar5 + 0x39) = 0;
          }
          *(undefined1 *)(iVar5 + 0x38) = 1;
          piVar13[7] = 0;
          piVar13[8] = *(int *)(iVar5 + 0x10);
          piVar13[9] = iVar5;
          *(undefined1 *)(piVar13 + 6) = 0;
          FUN_0cab0300(piVar13);
          return 0;
        }
        if (*(char *)(iVar5 + 0x3a) != '\0') {
          uVar4 = FUN_0caaf2b4(0x2cd075e0);
          if (2 < uVar4) {
            FUN_0c1e805c(0x2cd076f8,*(undefined2 *)((int)piVar13 + 6),
                         *(undefined1 *)(*(int *)(iVar5 + 0x10) + 3));
          }
          iVar9 = *(int *)(iVar5 + 0x3c);
          *(int *)(iVar5 + 0x3c) = iVar9 + 1;
          if (iVar9 < 3) goto LAB_0caaff58;
          uVar4 = FUN_0caaf2b4(0x2cd075e0);
          if (2 < uVar4) {
            FUN_0c1e805c(0x2cd07724);
          }
          if (*(code **)(iVar5 + 0x24) != (code *)0x0) {
            (**(code **)(iVar5 + 0x24))
                      (*(undefined2 *)((int)piVar13 + 6),0xffffffff,*(undefined4 *)(iVar5 + 0x28));
          }
          *(char *)((int)piVar13 + 0x4b) = *(char *)(*(int *)(iVar5 + 0x10) + 3) + '\x01';
          *(undefined1 *)(piVar13 + 0x14) = 1;
          FUN_0caaf930(piVar13,iVar5);
          goto LAB_0caafe04;
        }
        if (*piVar13 != 0) goto code_r0x0caafeaa;
        iVar5 = *(int *)(iVar5 + 4);
        if (iVar5 == piVar13[10]) goto LAB_0caafebe;
      } while( true );
    }
LAB_0caafeb8:
    if (iVar9 != 0) {
      FUN_0c1e80ec();
    }
  }
LAB_0caafebe:
  *(undefined1 *)(piVar13 + 0x13) = 0;
  return -1;
code_r0x0caafeaa:
  FUN_0c1e80b8();
  iVar5 = *(int *)(iVar5 + 4);
  iVar9 = *piVar13;
  if (iVar5 == piVar13[10]) goto LAB_0caafeb8;
  goto LAB_0caafe18;
}


