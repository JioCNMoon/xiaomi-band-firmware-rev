// FUN_0c716708 @ 0xc716708  (thumb)

undefined4 FUN_0c716708(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  ushort uVar9;
  int iVar10;
  code *pcVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  
  iVar8 = *(int *)(iRam200e16bc + 4);
  iVar12 = iRam200e16bc;
  if (iRam200e16bc != 0x200e16b8) {
    do {
      iVar3 = iVar8;
      piVar13 = *(int **)(iVar12 + 0xc);
      if (*(ushort *)((int)piVar13 + 6) == param_1) {
        piVar5 = (int *)FUN_0c714ad8(2,1,iVar3,(uint)*(ushort *)((int)piVar13 + 6),param_4);
        if (piVar5 == (int *)0x0) {
          return 0xffffffff;
        }
        *(undefined1 *)(piVar5[4] + 8) = 5;
        *(undefined2 *)(piVar5[4] + 6) =
             *(undefined2 *)((uint)*(byte *)(piVar5[4] + 8) * 2 + 0x2cd9e2a0);
        if (*piVar13 != 0) {
          FUN_0c642828();
        }
        iVar12 = piVar13[10];
        iVar8 = *(int *)(iVar12 + 4);
        *piVar5 = iVar12;
        piVar5[1] = iVar8;
        **(int **)(iVar12 + 4) = (int)piVar5;
        *(int **)(iVar12 + 4) = piVar5;
        if (*piVar13 != 0) {
          FUN_0c642850();
        }
        if (*(char *)((int)piVar13 + 0x31) == '\x01') {
          return 0xffffffff;
        }
        iVar12 = piVar13[10];
        iVar8 = *(int *)(iVar12 + 4);
        if (iVar12 == iVar8) {
          return 0xffffffff;
        }
        if (*piVar13 == 0) {
          iVar10 = *(int *)(iVar8 + 4);
          iVar3 = 0;
        }
        else {
          FUN_0c642828();
          iVar12 = piVar13[10];
          iVar3 = *piVar13;
          iVar8 = *(int *)(iVar12 + 4);
          iVar10 = *(int *)(iVar8 + 4);
          if (iVar8 == iVar12) {
            if (iVar3 != 0) {
              FUN_0c642850();
            }
            goto LAB_0c715096;
          }
        }
        iVar14 = 0;
        do {
          iVar15 = iVar10;
          if ((*(byte *)(*(int *)(iVar8 + 0x10) + 2) & 0xf) == 3) {
            iVar14 = iVar14 + (uint)*(ushort *)(*(int *)(iVar8 + 0x10) + 4);
          }
          iVar10 = *(int *)(iVar15 + 4);
          iVar8 = iVar15;
        } while (iVar15 != iVar12);
        if (iVar3 != 0) {
          FUN_0c642850();
        }
        if (iVar14 < 0x1000) {
LAB_0c715096:
          pcVar11 = (code *)piVar13[4];
          if ((pcVar11 != (code *)0x0) && ((char)piVar13[1] != '\0')) {
            *(undefined1 *)(piVar13 + 1) = 0;
            piVar13[0x11] = 0;
            if (piVar13[0x10] == 0) {
              uVar6 = 0;
            }
            else {
              FUN_0c641e9c();
              pcVar11 = (code *)piVar13[4];
              uVar6 = (undefined1)piVar13[1];
            }
            (*pcVar11)(*(undefined2 *)((int)piVar13 + 6),uVar6);
          }
        }
        *(undefined1 *)((int)piVar13 + 0x31) = 1;
LAB_0c715018:
        if (*piVar13 == 0) {
          iVar8 = *(int *)(piVar13[10] + 4);
          if (iVar8 != piVar13[10]) goto LAB_0c715032;
        }
        else {
          FUN_0c642828();
          iVar12 = *piVar13;
          iVar8 = *(int *)(piVar13[10] + 4);
          if (piVar13[10] != iVar8) {
LAB_0c71502c:
            if (iVar12 != 0) {
              FUN_0c642850();
            }
LAB_0c715032:
            do {
              if (iVar8 == 0) goto LAB_0c715136;
              iVar12 = *(int *)(iVar8 + 0x10);
              if ((*(byte *)(iVar12 + 2) & 0xf) != 3) goto LAB_0c715042;
              if ((*(char *)(iVar12 + 8) == '\a') || (*(char *)(iVar12 + 8) == '\n'))
              goto LAB_0c71516e;
              if (*(char *)(iVar8 + 0x39) == '\0') {
                if (0x1f < (byte)(*(char *)((int)piVar13 + 0x32) - (char)piVar13[0xc])) {
                  uVar4 = FUN_0c714708(0x2cc222ec);
                  if (3 < uVar4) {
                    FUN_0c6427d0(0x2cc2244c);
                  }
                  goto LAB_0c715136;
                }
                if (*piVar13 == 0) {
                  iVar14 = piVar13[10];
                  iVar10 = *(int *)(iVar14 + 4);
                  iVar3 = *(int *)(iVar10 + 4);
                  iVar12 = 0;
                  if (iVar14 == iVar10) goto LAB_0c715148;
                }
                else {
                  FUN_0c642828();
                  iVar14 = piVar13[10];
                  iVar12 = *piVar13;
                  iVar10 = *(int *)(iVar14 + 4);
                  iVar3 = *(int *)(iVar10 + 4);
                  if (iVar10 == iVar14) {
                    if (iVar12 == 0) goto LAB_0c715148;
                    FUN_0c642850();
                    goto LAB_0c715276;
                  }
                }
                iVar15 = 0;
                do {
                  iVar7 = iVar3;
                  if (((*(byte *)(*(int *)(iVar10 + 0x10) + 2) & 0xf) == 3) &&
                     (*(char *)(iVar10 + 0x39) != '\0')) {
                    iVar15 = iVar15 + (uint)*(ushort *)(*(int *)(iVar10 + 0x10) + 4);
                  }
                  iVar3 = *(int *)(iVar7 + 4);
                  iVar10 = iVar7;
                } while (iVar7 != iVar14);
                if (iVar12 != 0) {
                  FUN_0c642850();
                }
                if (0x6000 < iVar15) {
                  uVar4 = FUN_0c714708(0x2cc222ec);
                  if (3 < uVar4) {
                    FUN_0c6427d0(0x2cc22464);
                  }
                  goto LAB_0c715136;
                }
LAB_0c715276:
                if (*piVar13 == 0) {
                  iVar14 = piVar13[10];
                  iVar10 = *(int *)(iVar14 + 4);
                  iVar12 = 0;
                  iVar3 = *(int *)(iVar10 + 4);
                  if (iVar14 != iVar10) goto LAB_0c715296;
                }
                else {
                  FUN_0c642828();
                  iVar14 = piVar13[10];
                  iVar12 = *piVar13;
                  iVar10 = *(int *)(iVar14 + 4);
                  iVar3 = *(int *)(iVar10 + 4);
                  if (iVar10 != iVar14) {
LAB_0c715296:
                    do {
                      iVar15 = iVar3;
                      if (*(int *)(iVar10 + 0x3c) != 0) {
                        if (iVar12 != 0) {
                          FUN_0c642850();
                        }
                        uVar4 = FUN_0c714708(0x2cc222ec);
                        if (2 < uVar4) {
                          FUN_0c6427d0(0x2cc2247c);
                        }
                        goto LAB_0c715136;
                      }
                      iVar3 = *(int *)(iVar15 + 4);
                      iVar10 = iVar15;
                    } while (iVar15 != iVar14);
                  }
                  if (iVar12 != 0) {
                    FUN_0c642850();
                  }
                }
LAB_0c715148:
                if (*(char *)((int)piVar13 + 0x35) == '\0') {
                  cVar2 = *(char *)((int)piVar13 + 0x32);
                  *(char *)((int)piVar13 + 0x32) = cVar2 + '\x01';
                  *(char *)(*(int *)(iVar8 + 0x10) + 3) = cVar2;
LAB_0c715160:
                  iVar12 = *(int *)(iVar8 + 0x10);
                  bVar1 = *(byte *)(iVar12 + 2);
                }
                else {
                  uVar4 = FUN_0c714708(0x2cc222ec);
                  if (2 < uVar4) {
                    FUN_0c6427d0(0x2cc22498,*(undefined1 *)((int)piVar13 + 0x32));
                  }
                  *(undefined1 *)(*(int *)(iVar8 + 0x10) + 3) = *(undefined1 *)((int)piVar13 + 0x32)
                  ;
                  *(byte *)(*(int *)(iVar8 + 0x10) + 2) =
                       *(byte *)(*(int *)(iVar8 + 0x10) + 2) | 0x10;
                  iVar12 = *(int *)(iVar8 + 0x10);
                  bVar1 = *(byte *)(iVar12 + 2);
                }
                if ((bVar1 & 0xf) == 3) {
LAB_0c71516e:
                  if (*(char *)(iVar12 + 8) == '\a') {
                    uVar4 = FUN_0c714708(0x2cc222ec);
                    if (3 < uVar4) {
                      FUN_0c6427d0(0x2cc224b0,*(undefined2 *)((int)piVar13 + 6),
                                   *(undefined2 *)(*(int *)(iVar8 + 0x10) + 4));
                    }
                  }
                  else {
                    uVar4 = FUN_0c714708(0x2cc222ec);
                    if (3 < uVar4) {
                      FUN_0c6427d0(0x2cc224e4,*(undefined2 *)((int)piVar13 + 6),(char)piVar13[0xc],
                                   *(undefined1 *)((int)piVar13 + 0x32),
                                   *(undefined2 *)(*(int *)(iVar8 + 0x10) + 4),
                                   *(undefined1 *)(*(int *)(iVar8 + 0x10) + 3));
                    }
                  }
                }
                else {
LAB_0c715042:
                  uVar4 = FUN_0c714708(0x2cc222ec);
                  if (3 < uVar4) {
                    FUN_0c6427d0(0x2cc2252c,*(undefined2 *)((int)piVar13 + 6));
                    iVar12 = *(int *)(iVar8 + 0x10);
                    bVar1 = *(byte *)(iVar12 + 2);
                    goto joined_r0x0c7150e6;
                  }
                }
                iVar12 = *(int *)(iVar8 + 0x10);
                bVar1 = *(byte *)(iVar12 + 2);
joined_r0x0c7150e6:
                if ((bVar1 & 0xf) == 3) {
                  bVar1 = *(byte *)(iVar12 + 8);
                  uVar9 = (ushort)bVar1;
                  if (bVar1 != 7) {
                    if (bVar1 != 10) {
                      uVar9 = 1;
                    }
                    if (bVar1 != 10) {
                      *(ushort *)(iVar8 + 0x39) = uVar9;
                    }
                  }
                }
                if (*(char *)((int)piVar13 + 0x35) != '\0') {
                  *(undefined2 *)(iVar8 + 0x39) = 0;
                }
                *(undefined1 *)(iVar8 + 0x38) = 1;
                piVar13[7] = 0;
                piVar13[8] = *(int *)(iVar8 + 0x10);
                piVar13[9] = iVar8;
                *(undefined1 *)(piVar13 + 6) = 0;
                FUN_0c7154fc(piVar13);
                return 0;
              }
              if (*(char *)(iVar8 + 0x3a) != '\0') {
                uVar4 = FUN_0c714708(0x2cc222ec);
                if (2 < uVar4) {
                  FUN_0c6427d0(0x2cc22404,*(undefined2 *)((int)piVar13 + 6),
                               *(undefined1 *)(*(int *)(iVar8 + 0x10) + 3));
                }
                iVar12 = *(int *)(iVar8 + 0x3c);
                *(int *)(iVar8 + 0x3c) = iVar12 + 1;
                if (iVar12 < 3) goto LAB_0c715160;
                uVar4 = FUN_0c714708(0x2cc222ec);
                if (2 < uVar4) {
                  FUN_0c6427d0(0x2cc22430);
                }
                if (*(code **)(iVar8 + 0x24) != (code *)0x0) {
                  (**(code **)(iVar8 + 0x24))
                            (*(undefined2 *)((int)piVar13 + 6),0xffffffff,
                             *(undefined4 *)(iVar8 + 0x28));
                }
                *(char *)(piVar13 + 0xc) = *(char *)(*(int *)(iVar8 + 0x10) + 3) + '\x01';
                *(undefined1 *)((int)piVar13 + 0x35) = 1;
                FUN_0c714b44(piVar13,iVar8);
                goto LAB_0c715018;
              }
              if (*piVar13 != 0) goto FUN_0c715120;
              iVar8 = *(int *)(iVar8 + 4);
              if (piVar13[10] == iVar8) goto LAB_0c715136;
            } while( true );
          }
LAB_0c715130:
          if (iVar12 != 0) {
            FUN_0c642850();
          }
        }
LAB_0c715136:
        *(undefined1 *)((int)piVar13 + 0x31) = 0;
        return 0xffffffff;
      }
      iVar8 = *(int *)(iVar3 + 4);
      iVar12 = iVar3;
    } while (iVar3 != 0x200e16b8);
  }
  return 0xffffffff;
FUN_0c715120:
  FUN_0c642828();
  iVar8 = *(int *)(iVar8 + 4);
  iVar12 = *piVar13;
  if (iVar8 == piVar13[10]) goto LAB_0c715130;
  goto LAB_0c71502c;
}


