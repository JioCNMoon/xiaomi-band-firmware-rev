// FUN_0c7156b8 @ 0xc7156b8  (thumb)

undefined4 FUN_0c7156b8(int *param_1,undefined1 param_2,undefined4 param_3)

{
  byte bVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  int iVar9;
  code *pcVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  
  piVar3 = (int *)FUN_0c714ad8(param_3,0);
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  *(undefined1 *)(piVar3[4] + 3) = param_2;
  iVar7 = param_1[10];
  iVar11 = *(int *)(iVar7 + 4);
  iVar12 = *(int *)(iVar11 + 4);
  if (iVar7 != iVar11) {
    do {
      while ((((*(byte *)(*(int *)(iVar11 + 0x10) + 2) & 0xe) != 0 ||
              (*(byte *)(piVar3[4] + 3) <= *(byte *)(*(int *)(iVar11 + 0x10) + 3))) ||
             (*(char *)(iVar11 + 0x38) != '\0'))) {
        bVar15 = iVar12 == iVar7;
        iVar11 = iVar12;
        iVar12 = *(int *)(iVar12 + 4);
        if (bVar15) goto LAB_0c715722;
      }
      uVar4 = FUN_0c714708(0x2cc222ec);
      if (3 < uVar4) {
        FUN_0c6427d0(0x2cc226b4,*(undefined1 *)(*(int *)(iVar11 + 0x10) + 3));
      }
      FUN_0c714b44(param_1,iVar11);
      iVar7 = param_1[10];
      bVar15 = iVar12 != iVar7;
      iVar11 = iVar12;
      iVar12 = *(int *)(iVar12 + 4);
    } while (bVar15);
  }
LAB_0c715722:
  if (*param_1 != 0) {
    FUN_0c642828();
    iVar7 = param_1[10];
  }
  iVar11 = *(int *)(iVar7 + 4);
  *piVar3 = iVar7;
  piVar3[1] = iVar11;
  **(int **)(iVar7 + 4) = (int)piVar3;
  *(int **)(iVar7 + 4) = piVar3;
  if (*param_1 != 0) {
    FUN_0c642850();
  }
  if (*(char *)((int)param_1 + 0x31) == '\x01') {
    return 0xffffffff;
  }
  iVar12 = param_1[10];
  iVar11 = *(int *)(iVar12 + 4);
  if (iVar12 == iVar11) {
    return 0xffffffff;
  }
  if (*param_1 == 0) {
    iVar9 = *(int *)(iVar11 + 4);
    iVar7 = 0;
LAB_0c714fe8:
    iVar13 = 0;
    do {
      iVar14 = iVar9;
      if ((*(byte *)(*(int *)(iVar11 + 0x10) + 2) & 0xf) == 3) {
        iVar13 = iVar13 + (uint)*(ushort *)(*(int *)(iVar11 + 0x10) + 4);
      }
      iVar9 = *(int *)(iVar14 + 4);
      iVar11 = iVar14;
    } while (iVar14 != iVar12);
    if (iVar7 != 0) {
      FUN_0c642850();
    }
    if (0xfff < iVar13) goto LAB_0c715012;
  }
  else {
    FUN_0c642828();
    iVar12 = param_1[10];
    iVar7 = *param_1;
    iVar11 = *(int *)(iVar12 + 4);
    iVar9 = *(int *)(iVar11 + 4);
    if (iVar11 != iVar12) goto LAB_0c714fe8;
    if (iVar7 != 0) {
      FUN_0c642850();
    }
  }
  pcVar10 = (code *)param_1[4];
  if ((pcVar10 != (code *)0x0) && ((char)param_1[1] != '\0')) {
    *(undefined1 *)(param_1 + 1) = 0;
    param_1[0x11] = 0;
    if (param_1[0x10] == 0) {
      uVar5 = 0;
    }
    else {
      FUN_0c641e9c();
      pcVar10 = (code *)param_1[4];
      uVar5 = (undefined1)param_1[1];
    }
    (*pcVar10)(*(undefined2 *)((int)param_1 + 6),uVar5);
  }
LAB_0c715012:
  *(undefined1 *)((int)param_1 + 0x31) = 1;
LAB_0c715018:
  if (*param_1 == 0) {
    iVar11 = *(int *)(param_1[10] + 4);
    if (iVar11 != param_1[10]) goto LAB_0c715032;
  }
  else {
    FUN_0c642828();
    iVar12 = *param_1;
    iVar11 = *(int *)(param_1[10] + 4);
    if (param_1[10] != iVar11) {
LAB_0c71502c:
      if (iVar12 != 0) {
        FUN_0c642850();
      }
LAB_0c715032:
      do {
        if (iVar11 == 0) goto LAB_0c715136;
        iVar12 = *(int *)(iVar11 + 0x10);
        if ((*(byte *)(iVar12 + 2) & 0xf) != 3) goto LAB_0c715042;
        if ((*(char *)(iVar12 + 8) == '\a') || (*(char *)(iVar12 + 8) == '\n')) goto LAB_0c71516e;
        if (*(char *)(iVar11 + 0x39) == '\0') {
          if (0x1f < (byte)(*(char *)((int)param_1 + 0x32) - (char)param_1[0xc])) {
            uVar4 = FUN_0c714708(0x2cc222ec);
            if (3 < uVar4) {
              FUN_0c6427d0(0x2cc2244c);
            }
            goto LAB_0c715136;
          }
          if (*param_1 == 0) {
            iVar13 = param_1[10];
            iVar9 = *(int *)(iVar13 + 4);
            iVar7 = *(int *)(iVar9 + 4);
            iVar12 = 0;
            if (iVar13 == iVar9) goto LAB_0c715148;
          }
          else {
            FUN_0c642828();
            iVar13 = param_1[10];
            iVar12 = *param_1;
            iVar9 = *(int *)(iVar13 + 4);
            iVar7 = *(int *)(iVar9 + 4);
            if (iVar9 == iVar13) {
              if (iVar12 == 0) goto LAB_0c715148;
              FUN_0c642850();
              goto LAB_0c715276;
            }
          }
          iVar14 = 0;
          do {
            iVar6 = iVar7;
            if (((*(byte *)(*(int *)(iVar9 + 0x10) + 2) & 0xf) == 3) &&
               (*(char *)(iVar9 + 0x39) != '\0')) {
              iVar14 = iVar14 + (uint)*(ushort *)(*(int *)(iVar9 + 0x10) + 4);
            }
            iVar7 = *(int *)(iVar6 + 4);
            iVar9 = iVar6;
          } while (iVar6 != iVar13);
          if (iVar12 != 0) {
            FUN_0c642850();
          }
          if (0x6000 < iVar14) {
            uVar4 = FUN_0c714708(0x2cc222ec);
            if (3 < uVar4) {
              FUN_0c6427d0(0x2cc22464);
            }
            goto LAB_0c715136;
          }
LAB_0c715276:
          if (*param_1 == 0) {
            iVar13 = param_1[10];
            iVar9 = *(int *)(iVar13 + 4);
            iVar12 = 0;
            iVar7 = *(int *)(iVar9 + 4);
            if (iVar13 != iVar9) goto LAB_0c715296;
          }
          else {
            FUN_0c642828();
            iVar13 = param_1[10];
            iVar12 = *param_1;
            iVar9 = *(int *)(iVar13 + 4);
            iVar7 = *(int *)(iVar9 + 4);
            if (iVar9 != iVar13) {
LAB_0c715296:
              do {
                iVar14 = iVar7;
                if (*(int *)(iVar9 + 0x3c) != 0) {
                  if (iVar12 != 0) {
                    FUN_0c642850();
                  }
                  uVar4 = FUN_0c714708(0x2cc222ec);
                  if (2 < uVar4) {
                    FUN_0c6427d0(0x2cc2247c);
                  }
                  goto LAB_0c715136;
                }
                iVar7 = *(int *)(iVar14 + 4);
                iVar9 = iVar14;
              } while (iVar14 != iVar13);
            }
            if (iVar12 != 0) {
              FUN_0c642850();
            }
          }
LAB_0c715148:
          if (*(char *)((int)param_1 + 0x35) == '\0') {
            cVar2 = *(char *)((int)param_1 + 0x32);
            *(char *)((int)param_1 + 0x32) = cVar2 + '\x01';
            *(char *)(*(int *)(iVar11 + 0x10) + 3) = cVar2;
LAB_0c715160:
            iVar12 = *(int *)(iVar11 + 0x10);
            bVar1 = *(byte *)(iVar12 + 2);
          }
          else {
            uVar4 = FUN_0c714708(0x2cc222ec);
            if (2 < uVar4) {
              FUN_0c6427d0(0x2cc22498,*(undefined1 *)((int)param_1 + 0x32));
            }
            *(undefined1 *)(*(int *)(iVar11 + 0x10) + 3) = *(undefined1 *)((int)param_1 + 0x32);
            *(byte *)(*(int *)(iVar11 + 0x10) + 2) = *(byte *)(*(int *)(iVar11 + 0x10) + 2) | 0x10;
            iVar12 = *(int *)(iVar11 + 0x10);
            bVar1 = *(byte *)(iVar12 + 2);
          }
          if ((bVar1 & 0xf) == 3) {
LAB_0c71516e:
            if (*(char *)(iVar12 + 8) == '\a') {
              uVar4 = FUN_0c714708(0x2cc222ec);
              if (3 < uVar4) {
                FUN_0c6427d0(0x2cc224b0,*(undefined2 *)((int)param_1 + 6),
                             *(undefined2 *)(*(int *)(iVar11 + 0x10) + 4));
              }
            }
            else {
              uVar4 = FUN_0c714708(0x2cc222ec);
              if (3 < uVar4) {
                FUN_0c6427d0(0x2cc224e4,*(undefined2 *)((int)param_1 + 6),(char)param_1[0xc],
                             *(undefined1 *)((int)param_1 + 0x32),
                             *(undefined2 *)(*(int *)(iVar11 + 0x10) + 4),
                             *(undefined1 *)(*(int *)(iVar11 + 0x10) + 3));
              }
            }
          }
          else {
LAB_0c715042:
            uVar4 = FUN_0c714708(0x2cc222ec);
            if (3 < uVar4) {
              FUN_0c6427d0(0x2cc2252c,*(undefined2 *)((int)param_1 + 6));
              iVar12 = *(int *)(iVar11 + 0x10);
              bVar1 = *(byte *)(iVar12 + 2);
              goto joined_r0x0c7150e6;
            }
          }
          iVar12 = *(int *)(iVar11 + 0x10);
          bVar1 = *(byte *)(iVar12 + 2);
joined_r0x0c7150e6:
          if ((bVar1 & 0xf) == 3) {
            bVar1 = *(byte *)(iVar12 + 8);
            uVar8 = (ushort)bVar1;
            if (bVar1 != 7) {
              if (bVar1 != 10) {
                uVar8 = 1;
              }
              if (bVar1 != 10) {
                *(ushort *)(iVar11 + 0x39) = uVar8;
              }
            }
          }
          if (*(char *)((int)param_1 + 0x35) != '\0') {
            *(undefined2 *)(iVar11 + 0x39) = 0;
          }
          *(undefined1 *)(iVar11 + 0x38) = 1;
          param_1[7] = 0;
          param_1[8] = *(int *)(iVar11 + 0x10);
          param_1[9] = iVar11;
          *(undefined1 *)(param_1 + 6) = 0;
          FUN_0c7154fc(param_1);
          return 0;
        }
        if (*(char *)(iVar11 + 0x3a) != '\0') {
          uVar4 = FUN_0c714708(0x2cc222ec);
          if (2 < uVar4) {
            FUN_0c6427d0(0x2cc22404,*(undefined2 *)((int)param_1 + 6),
                         *(undefined1 *)(*(int *)(iVar11 + 0x10) + 3));
          }
          iVar12 = *(int *)(iVar11 + 0x3c);
          *(int *)(iVar11 + 0x3c) = iVar12 + 1;
          if (iVar12 < 3) goto LAB_0c715160;
          uVar4 = FUN_0c714708(0x2cc222ec);
          if (2 < uVar4) {
            FUN_0c6427d0(0x2cc22430);
          }
          if (*(code **)(iVar11 + 0x24) != (code *)0x0) {
            (**(code **)(iVar11 + 0x24))
                      (*(undefined2 *)((int)param_1 + 6),0xffffffff,*(undefined4 *)(iVar11 + 0x28));
          }
          *(char *)(param_1 + 0xc) = *(char *)(*(int *)(iVar11 + 0x10) + 3) + '\x01';
          *(undefined1 *)((int)param_1 + 0x35) = 1;
          FUN_0c714b44(param_1,iVar11);
          goto LAB_0c715018;
        }
        if (*param_1 != 0) goto FUN_0c715120;
        iVar11 = *(int *)(iVar11 + 4);
        if (param_1[10] == iVar11) goto LAB_0c715136;
      } while( true );
    }
LAB_0c715130:
    if (iVar12 != 0) {
      FUN_0c642850();
    }
  }
LAB_0c715136:
  *(undefined1 *)((int)param_1 + 0x31) = 0;
  return 0xffffffff;
FUN_0c715120:
  FUN_0c642828();
  iVar11 = *(int *)(iVar11 + 4);
  iVar12 = *param_1;
  if (iVar11 == param_1[10]) goto LAB_0c715130;
  goto LAB_0c71502c;
}


