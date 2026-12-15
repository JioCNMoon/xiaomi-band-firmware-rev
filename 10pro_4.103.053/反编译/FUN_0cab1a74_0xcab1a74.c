// FUN_0cab1a74 @ 0xcab1a74  (thumb)

int FUN_0cab1a74(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined1 uVar5;
  int iVar6;
  byte bVar7;
  ushort uVar8;
  int iVar9;
  code *pcVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined4 unaff_r4;
  int iVar14;
  int iVar15;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar12 = *(int *)(param_1 + 0x170);
  *(int *)(param_1 + 0x170) = iVar12 + -1;
  if (iVar12 < 1) {
    return param_1;
  }
  if (*(int *)(param_1 + 0x16c) != 0) {
    FUN_0c1e73e0(*(int *)(param_1 + 0x16c),5000,param_1);
  }
  uVar4 = FUN_0caaf2b4(0x2cd07f80);
  if (uVar4 < 4) {
    uVar4 = FUN_0cab2e68();
  }
  else {
    FUN_0c1e805c(0x2cd07fb8,*(undefined4 *)(param_1 + 0x170));
    uVar4 = FUN_0cab2e68();
  }
  iVar2 = *(int *)(iRam200ef12c + 4);
  iVar11 = iRam200ef12c;
  while( true ) {
    iVar9 = iVar2;
    if (iVar11 == 0x200ef128) {
      return -1;
    }
    piVar13 = *(int **)(iVar11 + 0xc);
    if (*(ushort *)((int)piVar13 + 6) == uVar4) break;
    iVar2 = *(int *)(iVar9 + 4);
    iVar11 = iVar9;
  }
  piVar3 = (int *)FUN_0caaf8c4(2,1,iVar9,(uint)*(ushort *)((int)piVar13 + 6),iVar12,unaff_r4);
  if (piVar3 == (int *)0x0) {
    return -1;
  }
  *(undefined1 *)(piVar3[4] + 8) = 5;
  *(undefined2 *)(piVar3[4] + 6) = *(undefined2 *)((uint)*(byte *)(piVar3[4] + 8) * 2 + 0x2ce466f0);
  if (*piVar13 != 0) {
    FUN_0c1e80b8();
  }
  iVar11 = piVar13[10];
  iVar12 = *(int *)(iVar11 + 4);
  *piVar3 = iVar11;
  piVar3[1] = iVar12;
  **(int **)(iVar11 + 4) = (int)piVar3;
  *(int **)(iVar11 + 4) = piVar3;
  if (*piVar13 != 0) {
    FUN_0c1e80ec();
  }
  if ((char)piVar13[0x13] == '\x01') {
    return -1;
  }
  iVar11 = piVar13[10];
  iVar12 = *(int *)(iVar11 + 4);
  if (iVar11 == iVar12) {
    return -1;
  }
  if (*piVar13 == 0) {
    iVar9 = *(int *)(iVar12 + 4);
    iVar2 = 0;
LAB_0caafdd4:
    iVar14 = 0;
    do {
      iVar15 = iVar9;
      if ((*(byte *)(*(int *)(iVar12 + 0x10) + 2) & 0xf) == 3) {
        iVar14 = iVar14 + (uint)*(ushort *)(*(int *)(iVar12 + 0x10) + 4);
      }
      iVar9 = *(int *)(iVar15 + 4);
      iVar12 = iVar15;
    } while (iVar15 != iVar11);
    if (iVar2 != 0) {
      FUN_0c1e80ec();
    }
    if (0xfff < iVar14) goto LAB_0caafdfe;
  }
  else {
    FUN_0c1e80b8();
    iVar11 = piVar13[10];
    iVar2 = *piVar13;
    iVar12 = *(int *)(iVar11 + 4);
    iVar9 = *(int *)(iVar12 + 4);
    if (iVar11 != iVar12) goto LAB_0caafdd4;
    if (iVar2 != 0) {
      FUN_0c1e80ec();
    }
  }
  pcVar10 = (code *)piVar13[4];
  if ((pcVar10 != (code *)0x0) && ((char)piVar13[1] != '\0')) {
    *(undefined1 *)(piVar13 + 1) = 0;
    piVar13[0x18] = 0;
    if (piVar13[0x17] == 0) {
      uVar5 = 0;
    }
    else {
      FUN_0c1e7488();
      pcVar10 = (code *)piVar13[4];
      uVar5 = (undefined1)piVar13[1];
    }
    (*pcVar10)(*(undefined2 *)((int)piVar13 + 6),uVar5);
  }
LAB_0caafdfe:
  *(undefined1 *)(piVar13 + 0x13) = 1;
LAB_0caafe04:
  if (*piVar13 == 0) {
    iVar12 = *(int *)(piVar13[10] + 4);
    if (iVar12 != piVar13[10]) goto LAB_0caafe1e;
  }
  else {
    FUN_0c1e80b8();
    iVar11 = *piVar13;
    iVar12 = *(int *)(piVar13[10] + 4);
    if (piVar13[10] != iVar12) {
LAB_0caafe18:
      if (iVar11 != 0) {
        FUN_0c1e80ec();
      }
LAB_0caafe1e:
      do {
        if (iVar12 == 0) goto LAB_0caafebe;
        iVar11 = *(int *)(iVar12 + 0x10);
        bVar7 = *(byte *)(iVar11 + 2) & 0xf;
        if (*(char *)(iVar12 + 0x41) != '\0') goto LAB_0caaff60;
        if (bVar7 != 3) goto LAB_0caafe38;
        if ((*(char *)(iVar11 + 8) == '\a') || (*(char *)(iVar11 + 8) == '\n')) goto LAB_0caaff66;
        if (*(char *)(iVar12 + 0x39) == '\0') {
          if (0x1f < (byte)(*(char *)((int)piVar13 + 0x4d) - *(char *)((int)piVar13 + 0x4b))) {
            uVar4 = FUN_0caaf2b4(0x2cd075e0);
            if (3 < uVar4) {
              FUN_0c1e805c(0x2cd07740);
            }
            goto LAB_0caafebe;
          }
          if (*piVar13 == 0) {
            iVar14 = piVar13[10];
            iVar9 = *(int *)(iVar14 + 4);
            iVar2 = *(int *)(iVar9 + 4);
            iVar11 = 0;
            if (iVar9 == iVar14) goto LAB_0caaff40;
          }
          else {
            FUN_0c1e80b8();
            iVar14 = piVar13[10];
            iVar11 = *piVar13;
            iVar9 = *(int *)(iVar14 + 4);
            iVar2 = *(int *)(iVar9 + 4);
            if (iVar14 == iVar9) {
              if (iVar11 == 0) goto LAB_0caaff40;
              FUN_0c1e80ec();
              goto LAB_0cab0076;
            }
          }
          iVar15 = 0;
          do {
            iVar6 = iVar2;
            if (((*(byte *)(*(int *)(iVar9 + 0x10) + 2) & 0xf) == 3) &&
               (*(char *)(iVar9 + 0x39) != '\0')) {
              iVar15 = iVar15 + (uint)*(ushort *)(*(int *)(iVar9 + 0x10) + 4);
            }
            iVar2 = *(int *)(iVar6 + 4);
            iVar9 = iVar6;
          } while (iVar6 != iVar14);
          if (iVar11 != 0) {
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
            iVar9 = *(int *)(iVar14 + 4);
            iVar11 = 0;
            iVar2 = *(int *)(iVar9 + 4);
            if (iVar9 != iVar14) goto LAB_0cab0098;
          }
          else {
            FUN_0c1e80b8();
            iVar14 = piVar13[10];
            iVar11 = *piVar13;
            iVar9 = *(int *)(iVar14 + 4);
            iVar2 = *(int *)(iVar9 + 4);
            if (iVar9 != iVar14) {
LAB_0cab0098:
              do {
                iVar15 = iVar2;
                if (*(int *)(iVar9 + 0x3c) != 0) {
                  if (iVar11 != 0) {
                    FUN_0c1e80ec();
                  }
                  uVar4 = FUN_0caaf2b4(0x2cd075e0);
                  if (2 < uVar4) {
                    FUN_0c1e805c(0x2cd07770);
                  }
                  goto LAB_0caafebe;
                }
                iVar2 = *(int *)(iVar15 + 4);
                iVar9 = iVar15;
              } while (iVar15 != iVar14);
            }
            if (iVar11 != 0) {
              FUN_0c1e80ec();
            }
          }
LAB_0caaff40:
          if ((char)piVar13[0x14] == '\0') {
            cVar1 = *(char *)((int)piVar13 + 0x4d);
            *(char *)((int)piVar13 + 0x4d) = cVar1 + '\x01';
            *(char *)(*(int *)(iVar12 + 0x10) + 3) = cVar1;
LAB_0caaff58:
            iVar11 = *(int *)(iVar12 + 0x10);
            bVar7 = *(byte *)(iVar11 + 2) & 0xf;
          }
          else {
            uVar4 = FUN_0caaf2b4(0x2cd075e0);
            if (2 < uVar4) {
              FUN_0c1e805c(0x2cd0778c,*(undefined1 *)((int)piVar13 + 0x4d));
            }
            *(undefined1 *)(*(int *)(iVar12 + 0x10) + 3) = *(undefined1 *)((int)piVar13 + 0x4d);
            *(byte *)(*(int *)(iVar12 + 0x10) + 2) = *(byte *)(*(int *)(iVar12 + 0x10) + 2) | 0x10;
            iVar11 = *(int *)(iVar12 + 0x10);
            bVar7 = *(byte *)(iVar11 + 2) & 0xf;
          }
LAB_0caaff60:
          if (bVar7 == 3) {
LAB_0caaff66:
            if (*(char *)(iVar11 + 8) == '\a') {
              uVar4 = FUN_0caaf2b4(0x2cd075e0);
              if (3 < uVar4) {
                FUN_0c1e805c(0x2cd077a4,*(undefined2 *)((int)piVar13 + 6),
                             *(undefined2 *)(*(int *)(iVar12 + 0x10) + 4));
              }
            }
            else {
              uVar4 = FUN_0caaf2b4(0x2cd075e0);
              if (3 < uVar4) {
                iVar11 = *(int *)(iVar12 + 0x10);
                FUN_0c1e805c(0x2cd077d8,*(undefined2 *)((int)piVar13 + 6),
                             *(undefined1 *)((int)piVar13 + 0x4b),
                             *(undefined1 *)((int)piVar13 + 0x4d),*(undefined2 *)(iVar11 + 6),
                             *(undefined2 *)(iVar11 + 4),*(undefined1 *)(iVar11 + 3));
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
          if ((*(char *)(iVar12 + 0x41) == '\0') &&
             ((*(byte *)(*(int *)(iVar12 + 0x10) + 2) & 0xf) == 3)) {
            bVar7 = *(byte *)(*(int *)(iVar12 + 0x10) + 8);
            uVar8 = (ushort)bVar7;
            if (bVar7 != 7) {
              if (bVar7 != 10) {
                uVar8 = 1;
              }
              if (bVar7 != 10) {
                *(ushort *)(iVar12 + 0x39) = uVar8;
              }
              cVar1 = (char)piVar13[0x14];
              goto joined_r0x0caafe5a;
            }
          }
          cVar1 = (char)piVar13[0x14];
joined_r0x0caafe5a:
          if (cVar1 != '\0') {
            *(undefined2 *)(iVar12 + 0x39) = 0;
          }
          *(undefined1 *)(iVar12 + 0x38) = 1;
          piVar13[7] = 0;
          piVar13[8] = *(int *)(iVar12 + 0x10);
          piVar13[9] = iVar12;
          *(undefined1 *)(piVar13 + 6) = 0;
          FUN_0cab0300(piVar13);
          return 0;
        }
        if (*(char *)(iVar12 + 0x3a) != '\0') {
          uVar4 = FUN_0caaf2b4(0x2cd075e0);
          if (2 < uVar4) {
            FUN_0c1e805c(0x2cd076f8,*(undefined2 *)((int)piVar13 + 6),
                         *(undefined1 *)(*(int *)(iVar12 + 0x10) + 3));
          }
          iVar11 = *(int *)(iVar12 + 0x3c);
          *(int *)(iVar12 + 0x3c) = iVar11 + 1;
          if (iVar11 < 3) goto LAB_0caaff58;
          uVar4 = FUN_0caaf2b4(0x2cd075e0);
          if (2 < uVar4) {
            FUN_0c1e805c(0x2cd07724);
          }
          if (*(code **)(iVar12 + 0x24) != (code *)0x0) {
            (**(code **)(iVar12 + 0x24))
                      (*(undefined2 *)((int)piVar13 + 6),0xffffffff,*(undefined4 *)(iVar12 + 0x28));
          }
          *(char *)((int)piVar13 + 0x4b) = *(char *)(*(int *)(iVar12 + 0x10) + 3) + '\x01';
          *(undefined1 *)(piVar13 + 0x14) = 1;
          FUN_0caaf930(piVar13,iVar12);
          goto LAB_0caafe04;
        }
        if (*piVar13 != 0) goto code_r0x0caafeaa;
        iVar12 = *(int *)(iVar12 + 4);
        if (iVar12 == piVar13[10]) goto LAB_0caafebe;
      } while( true );
    }
LAB_0caafeb8:
    if (iVar11 != 0) {
      FUN_0c1e80ec();
    }
  }
LAB_0caafebe:
  *(undefined1 *)(piVar13 + 0x13) = 0;
  return -1;
code_r0x0caafeaa:
  FUN_0c1e80b8();
  iVar12 = *(int *)(iVar12 + 4);
  iVar11 = *piVar13;
  if (iVar12 == piVar13[10]) goto LAB_0caafeb8;
  goto LAB_0caafe18;
}


