// FUN_0cab1570 @ 0xcab1570  (thumb)

undefined4 FUN_0cab1570(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  ushort uVar9;
  int iVar10;
  code *pcVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  
  iVar7 = *(int *)(iRam200ef12c + 4);
  iVar12 = iRam200ef12c;
  if (iRam200ef12c != 0x200ef128) {
    do {
      iVar2 = iVar7;
      piVar13 = *(int **)(iVar12 + 0xc);
      if (*(ushort *)((int)piVar13 + 6) == param_1) {
        piVar4 = (int *)FUN_0caaf8c4(2,1,iVar2,(uint)*(ushort *)((int)piVar13 + 6),param_4);
        if (piVar4 == (int *)0x0) {
          return 0xffffffff;
        }
        *(undefined1 *)(piVar4[4] + 8) = 5;
        *(undefined2 *)(piVar4[4] + 6) =
             *(undefined2 *)((uint)*(byte *)(piVar4[4] + 8) * 2 + 0x2ce466f0);
        if (*piVar13 != 0) {
          FUN_0c1e80b8();
        }
        iVar12 = piVar13[10];
        iVar7 = *(int *)(iVar12 + 4);
        *piVar4 = iVar12;
        piVar4[1] = iVar7;
        **(int **)(iVar12 + 4) = (int)piVar4;
        *(int **)(iVar12 + 4) = piVar4;
        if (*piVar13 != 0) {
          FUN_0c1e80ec();
        }
        if ((char)piVar13[0x13] == '\x01') {
          return 0xffffffff;
        }
        iVar12 = piVar13[10];
        iVar7 = *(int *)(iVar12 + 4);
        if (iVar12 == iVar7) {
          return 0xffffffff;
        }
        if (*piVar13 == 0) {
          iVar10 = *(int *)(iVar7 + 4);
          iVar2 = 0;
        }
        else {
          FUN_0c1e80b8();
          iVar12 = piVar13[10];
          iVar2 = *piVar13;
          iVar7 = *(int *)(iVar12 + 4);
          iVar10 = *(int *)(iVar7 + 4);
          if (iVar12 == iVar7) {
            if (iVar2 != 0) {
              FUN_0c1e80ec();
            }
            goto LAB_0caafed8;
          }
        }
        iVar14 = 0;
        do {
          iVar15 = iVar10;
          if ((*(byte *)(*(int *)(iVar7 + 0x10) + 2) & 0xf) == 3) {
            iVar14 = iVar14 + (uint)*(ushort *)(*(int *)(iVar7 + 0x10) + 4);
          }
          iVar10 = *(int *)(iVar15 + 4);
          iVar7 = iVar15;
        } while (iVar15 != iVar12);
        if (iVar2 != 0) {
          FUN_0c1e80ec();
        }
        if (iVar14 < 0x1000) {
LAB_0caafed8:
          pcVar11 = (code *)piVar13[4];
          if ((pcVar11 != (code *)0x0) && ((char)piVar13[1] != '\0')) {
            *(undefined1 *)(piVar13 + 1) = 0;
            piVar13[0x18] = 0;
            if (piVar13[0x17] == 0) {
              uVar5 = 0;
            }
            else {
              FUN_0c1e7488();
              pcVar11 = (code *)piVar13[4];
              uVar5 = (undefined1)piVar13[1];
            }
            (*pcVar11)(*(undefined2 *)((int)piVar13 + 6),uVar5);
          }
        }
        *(undefined1 *)(piVar13 + 0x13) = 1;
LAB_0caafe04:
        if (*piVar13 == 0) {
          iVar7 = *(int *)(piVar13[10] + 4);
          if (iVar7 != piVar13[10]) goto LAB_0caafe1e;
        }
        else {
          FUN_0c1e80b8();
          iVar12 = *piVar13;
          iVar7 = *(int *)(piVar13[10] + 4);
          if (piVar13[10] != iVar7) {
LAB_0caafe18:
            if (iVar12 != 0) {
              FUN_0c1e80ec();
            }
LAB_0caafe1e:
            do {
              if (iVar7 == 0) goto LAB_0caafebe;
              iVar12 = *(int *)(iVar7 + 0x10);
              bVar8 = *(byte *)(iVar12 + 2) & 0xf;
              if (*(char *)(iVar7 + 0x41) != '\0') goto LAB_0caaff60;
              if (bVar8 != 3) goto LAB_0caafe38;
              if ((*(char *)(iVar12 + 8) == '\a') || (*(char *)(iVar12 + 8) == '\n'))
              goto LAB_0caaff66;
              if (*(char *)(iVar7 + 0x39) == '\0') {
                if (0x1f < (byte)(*(char *)((int)piVar13 + 0x4d) - *(char *)((int)piVar13 + 0x4b)))
                {
                  uVar3 = FUN_0caaf2b4(0x2cd075e0);
                  if (3 < uVar3) {
                    FUN_0c1e805c(0x2cd07740);
                  }
                  goto LAB_0caafebe;
                }
                if (*piVar13 == 0) {
                  iVar14 = piVar13[10];
                  iVar10 = *(int *)(iVar14 + 4);
                  iVar2 = *(int *)(iVar10 + 4);
                  iVar12 = 0;
                  if (iVar10 == iVar14) goto LAB_0caaff40;
                }
                else {
                  FUN_0c1e80b8();
                  iVar14 = piVar13[10];
                  iVar12 = *piVar13;
                  iVar10 = *(int *)(iVar14 + 4);
                  iVar2 = *(int *)(iVar10 + 4);
                  if (iVar14 == iVar10) {
                    if (iVar12 == 0) goto LAB_0caaff40;
                    FUN_0c1e80ec();
                    goto LAB_0cab0076;
                  }
                }
                iVar15 = 0;
                do {
                  iVar6 = iVar2;
                  if (((*(byte *)(*(int *)(iVar10 + 0x10) + 2) & 0xf) == 3) &&
                     (*(char *)(iVar10 + 0x39) != '\0')) {
                    iVar15 = iVar15 + (uint)*(ushort *)(*(int *)(iVar10 + 0x10) + 4);
                  }
                  iVar2 = *(int *)(iVar6 + 4);
                  iVar10 = iVar6;
                } while (iVar6 != iVar14);
                if (iVar12 != 0) {
                  FUN_0c1e80ec();
                }
                if (0x6000 < iVar15) {
                  uVar3 = FUN_0caaf2b4(0x2cd075e0);
                  if (3 < uVar3) {
                    FUN_0c1e805c(0x2cd07758);
                  }
                  goto LAB_0caafebe;
                }
LAB_0cab0076:
                if (*piVar13 == 0) {
                  iVar14 = piVar13[10];
                  iVar10 = *(int *)(iVar14 + 4);
                  iVar12 = 0;
                  iVar2 = *(int *)(iVar10 + 4);
                  if (iVar10 != iVar14) goto LAB_0cab0098;
                }
                else {
                  FUN_0c1e80b8();
                  iVar14 = piVar13[10];
                  iVar12 = *piVar13;
                  iVar10 = *(int *)(iVar14 + 4);
                  iVar2 = *(int *)(iVar10 + 4);
                  if (iVar10 != iVar14) {
LAB_0cab0098:
                    do {
                      iVar15 = iVar2;
                      if (*(int *)(iVar10 + 0x3c) != 0) {
                        if (iVar12 != 0) {
                          FUN_0c1e80ec();
                        }
                        uVar3 = FUN_0caaf2b4(0x2cd075e0);
                        if (2 < uVar3) {
                          FUN_0c1e805c(0x2cd07770);
                        }
                        goto LAB_0caafebe;
                      }
                      iVar2 = *(int *)(iVar15 + 4);
                      iVar10 = iVar15;
                    } while (iVar15 != iVar14);
                  }
                  if (iVar12 != 0) {
                    FUN_0c1e80ec();
                  }
                }
LAB_0caaff40:
                if ((char)piVar13[0x14] == '\0') {
                  cVar1 = *(char *)((int)piVar13 + 0x4d);
                  *(char *)((int)piVar13 + 0x4d) = cVar1 + '\x01';
                  *(char *)(*(int *)(iVar7 + 0x10) + 3) = cVar1;
LAB_0caaff58:
                  iVar12 = *(int *)(iVar7 + 0x10);
                  bVar8 = *(byte *)(iVar12 + 2) & 0xf;
                }
                else {
                  uVar3 = FUN_0caaf2b4(0x2cd075e0);
                  if (2 < uVar3) {
                    FUN_0c1e805c(0x2cd0778c,*(undefined1 *)((int)piVar13 + 0x4d));
                  }
                  *(undefined1 *)(*(int *)(iVar7 + 0x10) + 3) = *(undefined1 *)((int)piVar13 + 0x4d)
                  ;
                  *(byte *)(*(int *)(iVar7 + 0x10) + 2) =
                       *(byte *)(*(int *)(iVar7 + 0x10) + 2) | 0x10;
                  iVar12 = *(int *)(iVar7 + 0x10);
                  bVar8 = *(byte *)(iVar12 + 2) & 0xf;
                }
LAB_0caaff60:
                if (bVar8 == 3) {
LAB_0caaff66:
                  if (*(char *)(iVar12 + 8) == '\a') {
                    uVar3 = FUN_0caaf2b4(0x2cd075e0);
                    if (3 < uVar3) {
                      FUN_0c1e805c(0x2cd077a4,*(undefined2 *)((int)piVar13 + 6),
                                   *(undefined2 *)(*(int *)(iVar7 + 0x10) + 4));
                    }
                  }
                  else {
                    uVar3 = FUN_0caaf2b4(0x2cd075e0);
                    if (3 < uVar3) {
                      iVar12 = *(int *)(iVar7 + 0x10);
                      FUN_0c1e805c(0x2cd077d8,*(undefined2 *)((int)piVar13 + 6),
                                   *(undefined1 *)((int)piVar13 + 0x4b),
                                   *(undefined1 *)((int)piVar13 + 0x4d),*(undefined2 *)(iVar12 + 6),
                                   *(undefined2 *)(iVar12 + 4),*(undefined1 *)(iVar12 + 3));
                    }
                  }
                }
                else {
LAB_0caafe38:
                  uVar3 = FUN_0caaf2b4(0x2cd075e0);
                  if (3 < uVar3) {
                    FUN_0c1e805c(0x2cd07828,*(undefined2 *)((int)piVar13 + 6));
                  }
                }
                if ((*(char *)(iVar7 + 0x41) == '\0') &&
                   ((*(byte *)(*(int *)(iVar7 + 0x10) + 2) & 0xf) == 3)) {
                  bVar8 = *(byte *)(*(int *)(iVar7 + 0x10) + 8);
                  uVar9 = (ushort)bVar8;
                  if (bVar8 != 7) {
                    if (bVar8 != 10) {
                      uVar9 = 1;
                    }
                    if (bVar8 != 10) {
                      *(ushort *)(iVar7 + 0x39) = uVar9;
                    }
                    cVar1 = (char)piVar13[0x14];
                    goto joined_r0x0caafe5a;
                  }
                }
                cVar1 = (char)piVar13[0x14];
joined_r0x0caafe5a:
                if (cVar1 != '\0') {
                  *(undefined2 *)(iVar7 + 0x39) = 0;
                }
                *(undefined1 *)(iVar7 + 0x38) = 1;
                piVar13[7] = 0;
                piVar13[8] = *(int *)(iVar7 + 0x10);
                piVar13[9] = iVar7;
                *(undefined1 *)(piVar13 + 6) = 0;
                FUN_0cab0300(piVar13);
                return 0;
              }
              if (*(char *)(iVar7 + 0x3a) != '\0') {
                uVar3 = FUN_0caaf2b4(0x2cd075e0);
                if (2 < uVar3) {
                  FUN_0c1e805c(0x2cd076f8,*(undefined2 *)((int)piVar13 + 6),
                               *(undefined1 *)(*(int *)(iVar7 + 0x10) + 3));
                }
                iVar12 = *(int *)(iVar7 + 0x3c);
                *(int *)(iVar7 + 0x3c) = iVar12 + 1;
                if (iVar12 < 3) goto LAB_0caaff58;
                uVar3 = FUN_0caaf2b4(0x2cd075e0);
                if (2 < uVar3) {
                  FUN_0c1e805c(0x2cd07724);
                }
                if (*(code **)(iVar7 + 0x24) != (code *)0x0) {
                  (**(code **)(iVar7 + 0x24))
                            (*(undefined2 *)((int)piVar13 + 6),0xffffffff,
                             *(undefined4 *)(iVar7 + 0x28));
                }
                *(char *)((int)piVar13 + 0x4b) = *(char *)(*(int *)(iVar7 + 0x10) + 3) + '\x01';
                *(undefined1 *)(piVar13 + 0x14) = 1;
                FUN_0caaf930(piVar13,iVar7);
                goto LAB_0caafe04;
              }
              if (*piVar13 != 0) goto code_r0x0caafeaa;
              iVar7 = *(int *)(iVar7 + 4);
              if (iVar7 == piVar13[10]) goto LAB_0caafebe;
            } while( true );
          }
LAB_0caafeb8:
          if (iVar12 != 0) {
            FUN_0c1e80ec();
          }
        }
LAB_0caafebe:
        *(undefined1 *)(piVar13 + 0x13) = 0;
        return 0xffffffff;
      }
      iVar7 = *(int *)(iVar2 + 4);
      iVar12 = iVar2;
    } while (iVar2 != 0x200ef128);
  }
  return 0xffffffff;
code_r0x0caafeaa:
  FUN_0c1e80b8();
  iVar7 = *(int *)(iVar7 + 4);
  iVar12 = *piVar13;
  if (iVar7 == piVar13[10]) goto LAB_0caafeb8;
  goto LAB_0caafe18;
}


