// FUN_0c716bba @ 0xc716bba  (thumb)

int FUN_0c716bba(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined1 uVar6;
  int iVar7;
  ushort uVar8;
  int iVar9;
  code *pcVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined4 unaff_r4;
  int iVar14;
  int iVar15;
  
  iVar12 = *(int *)(param_1 + 0x170);
  *(int *)(param_1 + 0x170) = iVar12 + -1;
  if (iVar12 < 1) {
    return param_1;
  }
  if (*(int *)(param_1 + 0x16c) != 0) {
    FUN_0c641e00(*(int *)(param_1 + 0x16c),5000,param_1);
  }
  uVar5 = FUN_0c714708(0x2cc22c84);
  if (uVar5 < 4) {
    uVar5 = FUN_0c717fd0();
  }
  else {
    FUN_0c6427d0(0x2cc22cbc,*(undefined4 *)(param_1 + 0x170));
    uVar5 = FUN_0c717fd0();
  }
  iVar3 = *(int *)(iRam200e16bc + 4);
  iVar11 = iRam200e16bc;
  while( true ) {
    iVar9 = iVar3;
    if (iVar11 == 0x200e16b8) {
      return -1;
    }
    piVar13 = *(int **)(iVar11 + 0xc);
    if (*(ushort *)((int)piVar13 + 6) == uVar5) break;
    iVar3 = *(int *)(iVar9 + 4);
    iVar11 = iVar9;
  }
  piVar4 = (int *)FUN_0c714ad8(2,1,iVar9,(uint)*(ushort *)((int)piVar13 + 6),iVar12,unaff_r4);
  if (piVar4 == (int *)0x0) {
    return -1;
  }
  *(undefined1 *)(piVar4[4] + 8) = 5;
  *(undefined2 *)(piVar4[4] + 6) = *(undefined2 *)((uint)*(byte *)(piVar4[4] + 8) * 2 + 0x2cd9e2a0);
  if (*piVar13 != 0) {
    FUN_0c642828();
  }
  iVar11 = piVar13[10];
  iVar12 = *(int *)(iVar11 + 4);
  *piVar4 = iVar11;
  piVar4[1] = iVar12;
  **(int **)(iVar11 + 4) = (int)piVar4;
  *(int **)(iVar11 + 4) = piVar4;
  if (*piVar13 != 0) {
    FUN_0c642850();
  }
  if (*(char *)((int)piVar13 + 0x31) == '\x01') {
    return -1;
  }
  iVar11 = piVar13[10];
  iVar12 = *(int *)(iVar11 + 4);
  if (iVar11 == iVar12) {
    return -1;
  }
  if (*piVar13 == 0) {
    iVar9 = *(int *)(iVar12 + 4);
    iVar3 = 0;
LAB_0c714fe8:
    iVar14 = 0;
    do {
      iVar15 = iVar9;
      if ((*(byte *)(*(int *)(iVar12 + 0x10) + 2) & 0xf) == 3) {
        iVar14 = iVar14 + (uint)*(ushort *)(*(int *)(iVar12 + 0x10) + 4);
      }
      iVar9 = *(int *)(iVar15 + 4);
      iVar12 = iVar15;
    } while (iVar15 != iVar11);
    if (iVar3 != 0) {
      FUN_0c642850();
    }
    if (0xfff < iVar14) goto LAB_0c715012;
  }
  else {
    FUN_0c642828();
    iVar11 = piVar13[10];
    iVar3 = *piVar13;
    iVar12 = *(int *)(iVar11 + 4);
    iVar9 = *(int *)(iVar12 + 4);
    if (iVar12 != iVar11) goto LAB_0c714fe8;
    if (iVar3 != 0) {
      FUN_0c642850();
    }
  }
  pcVar10 = (code *)piVar13[4];
  if ((pcVar10 != (code *)0x0) && ((char)piVar13[1] != '\0')) {
    *(undefined1 *)(piVar13 + 1) = 0;
    piVar13[0x11] = 0;
    if (piVar13[0x10] == 0) {
      uVar6 = 0;
    }
    else {
      FUN_0c641e9c();
      pcVar10 = (code *)piVar13[4];
      uVar6 = (undefined1)piVar13[1];
    }
    (*pcVar10)(*(undefined2 *)((int)piVar13 + 6),uVar6);
  }
LAB_0c715012:
  *(undefined1 *)((int)piVar13 + 0x31) = 1;
LAB_0c715018:
  if (*piVar13 == 0) {
    iVar12 = *(int *)(piVar13[10] + 4);
    if (iVar12 != piVar13[10]) goto LAB_0c715032;
  }
  else {
    FUN_0c642828();
    iVar11 = *piVar13;
    iVar12 = *(int *)(piVar13[10] + 4);
    if (piVar13[10] != iVar12) {
LAB_0c71502c:
      if (iVar11 != 0) {
        FUN_0c642850();
      }
LAB_0c715032:
      do {
        if (iVar12 == 0) goto LAB_0c715136;
        iVar11 = *(int *)(iVar12 + 0x10);
        if ((*(byte *)(iVar11 + 2) & 0xf) != 3) goto LAB_0c715042;
        if ((*(char *)(iVar11 + 8) == '\a') || (*(char *)(iVar11 + 8) == '\n')) goto LAB_0c71516e;
        if (*(char *)(iVar12 + 0x39) == '\0') {
          if (0x1f < (byte)(*(char *)((int)piVar13 + 0x32) - (char)piVar13[0xc])) {
            uVar5 = FUN_0c714708(0x2cc222ec);
            if (3 < uVar5) {
              FUN_0c6427d0(0x2cc2244c);
            }
            goto LAB_0c715136;
          }
          if (*piVar13 == 0) {
            iVar14 = piVar13[10];
            iVar9 = *(int *)(iVar14 + 4);
            iVar3 = *(int *)(iVar9 + 4);
            iVar11 = 0;
            if (iVar14 == iVar9) goto LAB_0c715148;
          }
          else {
            FUN_0c642828();
            iVar14 = piVar13[10];
            iVar11 = *piVar13;
            iVar9 = *(int *)(iVar14 + 4);
            iVar3 = *(int *)(iVar9 + 4);
            if (iVar9 == iVar14) {
              if (iVar11 == 0) goto LAB_0c715148;
              FUN_0c642850();
              goto LAB_0c715276;
            }
          }
          iVar15 = 0;
          do {
            iVar7 = iVar3;
            if (((*(byte *)(*(int *)(iVar9 + 0x10) + 2) & 0xf) == 3) &&
               (*(char *)(iVar9 + 0x39) != '\0')) {
              iVar15 = iVar15 + (uint)*(ushort *)(*(int *)(iVar9 + 0x10) + 4);
            }
            iVar3 = *(int *)(iVar7 + 4);
            iVar9 = iVar7;
          } while (iVar7 != iVar14);
          if (iVar11 != 0) {
            FUN_0c642850();
          }
          if (0x6000 < iVar15) {
            uVar5 = FUN_0c714708(0x2cc222ec);
            if (3 < uVar5) {
              FUN_0c6427d0(0x2cc22464);
            }
            goto LAB_0c715136;
          }
LAB_0c715276:
          if (*piVar13 == 0) {
            iVar14 = piVar13[10];
            iVar9 = *(int *)(iVar14 + 4);
            iVar11 = 0;
            iVar3 = *(int *)(iVar9 + 4);
            if (iVar14 != iVar9) goto LAB_0c715296;
          }
          else {
            FUN_0c642828();
            iVar14 = piVar13[10];
            iVar11 = *piVar13;
            iVar9 = *(int *)(iVar14 + 4);
            iVar3 = *(int *)(iVar9 + 4);
            if (iVar9 != iVar14) {
LAB_0c715296:
              do {
                iVar15 = iVar3;
                if (*(int *)(iVar9 + 0x3c) != 0) {
                  if (iVar11 != 0) {
                    FUN_0c642850();
                  }
                  uVar5 = FUN_0c714708(0x2cc222ec);
                  if (2 < uVar5) {
                    FUN_0c6427d0(0x2cc2247c);
                  }
                  goto LAB_0c715136;
                }
                iVar3 = *(int *)(iVar15 + 4);
                iVar9 = iVar15;
              } while (iVar15 != iVar14);
            }
            if (iVar11 != 0) {
              FUN_0c642850();
            }
          }
LAB_0c715148:
          if (*(char *)((int)piVar13 + 0x35) == '\0') {
            cVar2 = *(char *)((int)piVar13 + 0x32);
            *(char *)((int)piVar13 + 0x32) = cVar2 + '\x01';
            *(char *)(*(int *)(iVar12 + 0x10) + 3) = cVar2;
LAB_0c715160:
            iVar11 = *(int *)(iVar12 + 0x10);
            bVar1 = *(byte *)(iVar11 + 2);
          }
          else {
            uVar5 = FUN_0c714708(0x2cc222ec);
            if (2 < uVar5) {
              FUN_0c6427d0(0x2cc22498,*(undefined1 *)((int)piVar13 + 0x32));
            }
            *(undefined1 *)(*(int *)(iVar12 + 0x10) + 3) = *(undefined1 *)((int)piVar13 + 0x32);
            *(byte *)(*(int *)(iVar12 + 0x10) + 2) = *(byte *)(*(int *)(iVar12 + 0x10) + 2) | 0x10;
            iVar11 = *(int *)(iVar12 + 0x10);
            bVar1 = *(byte *)(iVar11 + 2);
          }
          if ((bVar1 & 0xf) == 3) {
LAB_0c71516e:
            if (*(char *)(iVar11 + 8) == '\a') {
              uVar5 = FUN_0c714708(0x2cc222ec);
              if (3 < uVar5) {
                FUN_0c6427d0(0x2cc224b0,*(undefined2 *)((int)piVar13 + 6),
                             *(undefined2 *)(*(int *)(iVar12 + 0x10) + 4));
              }
            }
            else {
              uVar5 = FUN_0c714708(0x2cc222ec);
              if (3 < uVar5) {
                FUN_0c6427d0(0x2cc224e4,*(undefined2 *)((int)piVar13 + 6),(char)piVar13[0xc],
                             *(undefined1 *)((int)piVar13 + 0x32),
                             *(undefined2 *)(*(int *)(iVar12 + 0x10) + 4),
                             *(undefined1 *)(*(int *)(iVar12 + 0x10) + 3));
              }
            }
          }
          else {
LAB_0c715042:
            uVar5 = FUN_0c714708(0x2cc222ec);
            if (3 < uVar5) {
              FUN_0c6427d0(0x2cc2252c,*(undefined2 *)((int)piVar13 + 6));
              iVar11 = *(int *)(iVar12 + 0x10);
              bVar1 = *(byte *)(iVar11 + 2);
              goto joined_r0x0c7150e6;
            }
          }
          iVar11 = *(int *)(iVar12 + 0x10);
          bVar1 = *(byte *)(iVar11 + 2);
joined_r0x0c7150e6:
          if ((bVar1 & 0xf) == 3) {
            bVar1 = *(byte *)(iVar11 + 8);
            uVar8 = (ushort)bVar1;
            if (bVar1 != 7) {
              if (bVar1 != 10) {
                uVar8 = 1;
              }
              if (bVar1 != 10) {
                *(ushort *)(iVar12 + 0x39) = uVar8;
              }
            }
          }
          if (*(char *)((int)piVar13 + 0x35) != '\0') {
            *(undefined2 *)(iVar12 + 0x39) = 0;
          }
          *(undefined1 *)(iVar12 + 0x38) = 1;
          piVar13[7] = 0;
          piVar13[8] = *(int *)(iVar12 + 0x10);
          piVar13[9] = iVar12;
          *(undefined1 *)(piVar13 + 6) = 0;
          FUN_0c7154fc(piVar13);
          return 0;
        }
        if (*(char *)(iVar12 + 0x3a) != '\0') {
          uVar5 = FUN_0c714708(0x2cc222ec);
          if (2 < uVar5) {
            FUN_0c6427d0(0x2cc22404,*(undefined2 *)((int)piVar13 + 6),
                         *(undefined1 *)(*(int *)(iVar12 + 0x10) + 3));
          }
          iVar11 = *(int *)(iVar12 + 0x3c);
          *(int *)(iVar12 + 0x3c) = iVar11 + 1;
          if (iVar11 < 3) goto LAB_0c715160;
          uVar5 = FUN_0c714708(0x2cc222ec);
          if (2 < uVar5) {
            FUN_0c6427d0(0x2cc22430);
          }
          if (*(code **)(iVar12 + 0x24) != (code *)0x0) {
            (**(code **)(iVar12 + 0x24))
                      (*(undefined2 *)((int)piVar13 + 6),0xffffffff,*(undefined4 *)(iVar12 + 0x28));
          }
          *(char *)(piVar13 + 0xc) = *(char *)(*(int *)(iVar12 + 0x10) + 3) + '\x01';
          *(undefined1 *)((int)piVar13 + 0x35) = 1;
          FUN_0c714b44(piVar13,iVar12);
          goto LAB_0c715018;
        }
        if (*piVar13 != 0) goto FUN_0c715120;
        iVar12 = *(int *)(iVar12 + 4);
        if (piVar13[10] == iVar12) goto LAB_0c715136;
      } while( true );
    }
LAB_0c715130:
    if (iVar11 != 0) {
      FUN_0c642850();
    }
  }
LAB_0c715136:
  *(undefined1 *)((int)piVar13 + 0x31) = 0;
  return -1;
FUN_0c715120:
  FUN_0c642828();
  iVar12 = *(int *)(iVar12 + 4);
  iVar11 = *piVar13;
  if (iVar12 == piVar13[10]) goto LAB_0c715130;
  goto LAB_0c71502c;
}


