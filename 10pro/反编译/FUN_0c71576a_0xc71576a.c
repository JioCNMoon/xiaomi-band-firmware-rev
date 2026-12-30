// FUN_0c71576a @ 0xc71576a  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c71576a(int *param_1)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  ushort uVar9;
  int iVar10;
  code *pcVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  
  uVar3 = _FUN_0c71579c;
  *(undefined1 *)((int)param_1 + 0x4e) = 0;
  uVar5 = FUN_0c714708(uVar3);
  if (3 < uVar5) {
    FUN_0c6427d0(0x2cc226d4,*(undefined1 *)((int)param_1 + 0x4d));
  }
  uVar6 = *(undefined1 *)((int)param_1 + 0x4d);
  piVar4 = (int *)FUN_0c714ad8(1,0);
  if (piVar4 == (int *)0x0) {
    return 0;
  }
  *(undefined1 *)(piVar4[4] + 3) = uVar6;
  iVar8 = param_1[10];
  iVar12 = *(int *)(iVar8 + 4);
  iVar13 = *(int *)(iVar12 + 4);
  if (iVar8 != iVar12) {
    do {
      while ((((*(byte *)(*(int *)(iVar12 + 0x10) + 2) & 0xe) != 0 ||
              (*(byte *)(piVar4[4] + 3) <= *(byte *)(*(int *)(iVar12 + 0x10) + 3))) ||
             (*(char *)(iVar12 + 0x38) != '\0'))) {
        bVar16 = iVar13 == iVar8;
        iVar12 = iVar13;
        iVar13 = *(int *)(iVar13 + 4);
        if (bVar16) goto LAB_0c715722;
      }
      uVar5 = FUN_0c714708(0x2cc222ec);
      if (3 < uVar5) {
        FUN_0c6427d0(0x2cc226b4,*(undefined1 *)(*(int *)(iVar12 + 0x10) + 3));
      }
      FUN_0c714b44(param_1,iVar12);
      iVar8 = param_1[10];
      bVar16 = iVar13 != iVar8;
      iVar12 = iVar13;
      iVar13 = *(int *)(iVar13 + 4);
    } while (bVar16);
  }
LAB_0c715722:
  if (*param_1 != 0) {
    FUN_0c642828();
    iVar8 = param_1[10];
  }
  iVar12 = *(int *)(iVar8 + 4);
  *piVar4 = iVar8;
  piVar4[1] = iVar12;
  **(int **)(iVar8 + 4) = (int)piVar4;
  *(int **)(iVar8 + 4) = piVar4;
  if (*param_1 != 0) {
    FUN_0c642850();
  }
  if (*(char *)((int)param_1 + 0x31) == '\x01') {
    return 0xffffffff;
  }
  iVar13 = param_1[10];
  iVar12 = *(int *)(iVar13 + 4);
  if (iVar13 == iVar12) {
    return 0xffffffff;
  }
  if (*param_1 == 0) {
    iVar10 = *(int *)(iVar12 + 4);
    iVar8 = 0;
LAB_0c714fe8:
    iVar14 = 0;
    do {
      iVar15 = iVar10;
      if ((*(byte *)(*(int *)(iVar12 + 0x10) + 2) & 0xf) == 3) {
        iVar14 = iVar14 + (uint)*(ushort *)(*(int *)(iVar12 + 0x10) + 4);
      }
      iVar10 = *(int *)(iVar15 + 4);
      iVar12 = iVar15;
    } while (iVar15 != iVar13);
    if (iVar8 != 0) {
      FUN_0c642850();
    }
    if (0xfff < iVar14) goto LAB_0c715012;
  }
  else {
    FUN_0c642828();
    iVar13 = param_1[10];
    iVar8 = *param_1;
    iVar12 = *(int *)(iVar13 + 4);
    iVar10 = *(int *)(iVar12 + 4);
    if (iVar12 != iVar13) goto LAB_0c714fe8;
    if (iVar8 != 0) {
      FUN_0c642850();
    }
  }
  pcVar11 = (code *)param_1[4];
  if ((pcVar11 != (code *)0x0) && ((char)param_1[1] != '\0')) {
    *(undefined1 *)(param_1 + 1) = 0;
    param_1[0x11] = 0;
    if (param_1[0x10] == 0) {
      uVar6 = 0;
    }
    else {
      FUN_0c641e9c();
      pcVar11 = (code *)param_1[4];
      uVar6 = (undefined1)param_1[1];
    }
    (*pcVar11)(*(undefined2 *)((int)param_1 + 6),uVar6);
  }
LAB_0c715012:
  *(undefined1 *)((int)param_1 + 0x31) = 1;
LAB_0c715018:
  if (*param_1 == 0) {
    iVar12 = *(int *)(param_1[10] + 4);
    if (iVar12 != param_1[10]) goto LAB_0c715032;
  }
  else {
    FUN_0c642828();
    iVar13 = *param_1;
    iVar12 = *(int *)(param_1[10] + 4);
    if (param_1[10] != iVar12) {
LAB_0c71502c:
      if (iVar13 != 0) {
        FUN_0c642850();
      }
LAB_0c715032:
      do {
        if (iVar12 == 0) goto LAB_0c715136;
        iVar13 = *(int *)(iVar12 + 0x10);
        if ((*(byte *)(iVar13 + 2) & 0xf) != 3) goto LAB_0c715042;
        if ((*(char *)(iVar13 + 8) == '\a') || (*(char *)(iVar13 + 8) == '\n')) goto LAB_0c71516e;
        if (*(char *)(iVar12 + 0x39) == '\0') {
          if (0x1f < (byte)(*(char *)((int)param_1 + 0x32) - (char)param_1[0xc])) {
            uVar5 = FUN_0c714708(0x2cc222ec);
            if (3 < uVar5) {
              FUN_0c6427d0(0x2cc2244c);
            }
            goto LAB_0c715136;
          }
          if (*param_1 == 0) {
            iVar14 = param_1[10];
            iVar10 = *(int *)(iVar14 + 4);
            iVar8 = *(int *)(iVar10 + 4);
            iVar13 = 0;
            if (iVar14 == iVar10) goto LAB_0c715148;
          }
          else {
            FUN_0c642828();
            iVar14 = param_1[10];
            iVar13 = *param_1;
            iVar10 = *(int *)(iVar14 + 4);
            iVar8 = *(int *)(iVar10 + 4);
            if (iVar10 == iVar14) {
              if (iVar13 == 0) goto LAB_0c715148;
              FUN_0c642850();
              goto LAB_0c715276;
            }
          }
          iVar15 = 0;
          do {
            iVar7 = iVar8;
            if (((*(byte *)(*(int *)(iVar10 + 0x10) + 2) & 0xf) == 3) &&
               (*(char *)(iVar10 + 0x39) != '\0')) {
              iVar15 = iVar15 + (uint)*(ushort *)(*(int *)(iVar10 + 0x10) + 4);
            }
            iVar8 = *(int *)(iVar7 + 4);
            iVar10 = iVar7;
          } while (iVar7 != iVar14);
          if (iVar13 != 0) {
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
          if (*param_1 == 0) {
            iVar14 = param_1[10];
            iVar10 = *(int *)(iVar14 + 4);
            iVar13 = 0;
            iVar8 = *(int *)(iVar10 + 4);
            if (iVar14 != iVar10) goto LAB_0c715296;
          }
          else {
            FUN_0c642828();
            iVar14 = param_1[10];
            iVar13 = *param_1;
            iVar10 = *(int *)(iVar14 + 4);
            iVar8 = *(int *)(iVar10 + 4);
            if (iVar10 != iVar14) {
LAB_0c715296:
              do {
                iVar15 = iVar8;
                if (*(int *)(iVar10 + 0x3c) != 0) {
                  if (iVar13 != 0) {
                    FUN_0c642850();
                  }
                  uVar5 = FUN_0c714708(0x2cc222ec);
                  if (2 < uVar5) {
                    FUN_0c6427d0(0x2cc2247c);
                  }
                  goto LAB_0c715136;
                }
                iVar8 = *(int *)(iVar15 + 4);
                iVar10 = iVar15;
              } while (iVar15 != iVar14);
            }
            if (iVar13 != 0) {
              FUN_0c642850();
            }
          }
LAB_0c715148:
          if (*(char *)((int)param_1 + 0x35) == '\0') {
            cVar2 = *(char *)((int)param_1 + 0x32);
            *(char *)((int)param_1 + 0x32) = cVar2 + '\x01';
            *(char *)(*(int *)(iVar12 + 0x10) + 3) = cVar2;
LAB_0c715160:
            iVar13 = *(int *)(iVar12 + 0x10);
            bVar1 = *(byte *)(iVar13 + 2);
          }
          else {
            uVar5 = FUN_0c714708(0x2cc222ec);
            if (2 < uVar5) {
              FUN_0c6427d0(0x2cc22498,*(undefined1 *)((int)param_1 + 0x32));
            }
            *(undefined1 *)(*(int *)(iVar12 + 0x10) + 3) = *(undefined1 *)((int)param_1 + 0x32);
            *(byte *)(*(int *)(iVar12 + 0x10) + 2) = *(byte *)(*(int *)(iVar12 + 0x10) + 2) | 0x10;
            iVar13 = *(int *)(iVar12 + 0x10);
            bVar1 = *(byte *)(iVar13 + 2);
          }
          if ((bVar1 & 0xf) == 3) {
LAB_0c71516e:
            if (*(char *)(iVar13 + 8) == '\a') {
              uVar5 = FUN_0c714708(0x2cc222ec);
              if (3 < uVar5) {
                FUN_0c6427d0(0x2cc224b0,*(undefined2 *)((int)param_1 + 6),
                             *(undefined2 *)(*(int *)(iVar12 + 0x10) + 4));
              }
            }
            else {
              uVar5 = FUN_0c714708(0x2cc222ec);
              if (3 < uVar5) {
                FUN_0c6427d0(0x2cc224e4,*(undefined2 *)((int)param_1 + 6),(char)param_1[0xc],
                             *(undefined1 *)((int)param_1 + 0x32),
                             *(undefined2 *)(*(int *)(iVar12 + 0x10) + 4),
                             *(undefined1 *)(*(int *)(iVar12 + 0x10) + 3));
              }
            }
          }
          else {
LAB_0c715042:
            uVar5 = FUN_0c714708(0x2cc222ec);
            if (3 < uVar5) {
              FUN_0c6427d0(0x2cc2252c,*(undefined2 *)((int)param_1 + 6));
              iVar13 = *(int *)(iVar12 + 0x10);
              bVar1 = *(byte *)(iVar13 + 2);
              goto joined_r0x0c7150e6;
            }
          }
          iVar13 = *(int *)(iVar12 + 0x10);
          bVar1 = *(byte *)(iVar13 + 2);
joined_r0x0c7150e6:
          if ((bVar1 & 0xf) == 3) {
            bVar1 = *(byte *)(iVar13 + 8);
            uVar9 = (ushort)bVar1;
            if (bVar1 != 7) {
              if (bVar1 != 10) {
                uVar9 = 1;
              }
              if (bVar1 != 10) {
                *(ushort *)(iVar12 + 0x39) = uVar9;
              }
            }
          }
          if (*(char *)((int)param_1 + 0x35) != '\0') {
            *(undefined2 *)(iVar12 + 0x39) = 0;
          }
          *(undefined1 *)(iVar12 + 0x38) = 1;
          param_1[7] = 0;
          param_1[8] = *(int *)(iVar12 + 0x10);
          param_1[9] = iVar12;
          *(undefined1 *)(param_1 + 6) = 0;
          FUN_0c7154fc(param_1);
          return 0;
        }
        if (*(char *)(iVar12 + 0x3a) != '\0') {
          uVar5 = FUN_0c714708(0x2cc222ec);
          if (2 < uVar5) {
            FUN_0c6427d0(0x2cc22404,*(undefined2 *)((int)param_1 + 6),
                         *(undefined1 *)(*(int *)(iVar12 + 0x10) + 3));
          }
          iVar13 = *(int *)(iVar12 + 0x3c);
          *(int *)(iVar12 + 0x3c) = iVar13 + 1;
          if (iVar13 < 3) goto LAB_0c715160;
          uVar5 = FUN_0c714708(0x2cc222ec);
          if (2 < uVar5) {
            FUN_0c6427d0(0x2cc22430);
          }
          if (*(code **)(iVar12 + 0x24) != (code *)0x0) {
            (**(code **)(iVar12 + 0x24))
                      (*(undefined2 *)((int)param_1 + 6),0xffffffff,*(undefined4 *)(iVar12 + 0x28));
          }
          *(char *)(param_1 + 0xc) = *(char *)(*(int *)(iVar12 + 0x10) + 3) + '\x01';
          *(undefined1 *)((int)param_1 + 0x35) = 1;
          FUN_0c714b44(param_1,iVar12);
          goto LAB_0c715018;
        }
        if (*param_1 != 0) goto FUN_0c715120;
        iVar12 = *(int *)(iVar12 + 4);
        if (param_1[10] == iVar12) goto LAB_0c715136;
      } while( true );
    }
LAB_0c715130:
    if (iVar13 != 0) {
      FUN_0c642850();
    }
  }
LAB_0c715136:
  *(undefined1 *)((int)param_1 + 0x31) = 0;
  return 0xffffffff;
FUN_0c715120:
  FUN_0c642828();
  iVar12 = *(int *)(iVar12 + 4);
  iVar13 = *param_1;
  if (iVar12 == param_1[10]) goto LAB_0c715130;
  goto LAB_0c71502c;
}


