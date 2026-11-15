// render_view @ 0xc71564c  (FUN_0c3a2658)

int render_view(int param_1)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ushort uVar11;
  code *pcVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  
  piVar13 = *(int **)(param_1 + 8);
  if ((piVar13 == (int *)0x0) || (*(char *)(*(int *)(param_1 + 0x10) + 3) != (char)piVar13[0xc])) {
    return param_1;
  }
  if (*piVar13 == 0) {
    iVar6 = piVar13[10];
    iVar10 = *(int *)(iVar6 + 4);
    iVar4 = *(int *)(iVar10 + 4);
    if (iVar6 != iVar10) goto LAB_0c715688;
  }
  else {
    func_0x0c642828();
    iVar6 = piVar13[10];
    iVar10 = *(int *)(iVar6 + 4);
    iVar4 = *(int *)(iVar10 + 4);
    if (iVar6 != iVar10) {
LAB_0c715688:
      do {
        if (*(char *)(iVar10 + 0x39) == '\0') {
          iVar8 = *(int *)(iVar4 + 4);
        }
        else {
          *(undefined1 *)(iVar10 + 0x3a) = 1;
          iVar6 = piVar13[10];
          iVar8 = *(int *)(iVar4 + 4);
        }
        bVar3 = iVar6 != iVar4;
        iVar10 = iVar4;
        iVar4 = iVar8;
      } while (bVar3);
    }
    if (*piVar13 != 0) {
      func_0x0c642850();
    }
  }
  if (*(char *)((int)piVar13 + 0x31) == '\x01') {
    return -1;
  }
  iVar10 = piVar13[10];
  iVar6 = *(int *)(iVar10 + 4);
  if (iVar10 == iVar6) {
    return -1;
  }
  if (*piVar13 == 0) {
    iVar8 = *(int *)(iVar6 + 4);
    iVar4 = 0;
LAB_0c714fe8:
    iVar14 = 0;
    do {
      iVar15 = iVar8;
      if ((*(byte *)(*(int *)(iVar6 + 0x10) + 2) & 0xf) == 3) {
        iVar14 = iVar14 + (uint)*(ushort *)(*(int *)(iVar6 + 0x10) + 4);
      }
      iVar8 = *(int *)(iVar15 + 4);
      iVar6 = iVar15;
    } while (iVar15 != iVar10);
    if (iVar4 != 0) {
      func_0x0c642850();
    }
    if (0xfff < iVar14) goto LAB_0c715012;
  }
  else {
    func_0x0c642828();
    iVar10 = piVar13[10];
    iVar4 = *piVar13;
    iVar6 = *(int *)(iVar10 + 4);
    iVar8 = *(int *)(iVar6 + 4);
    if (iVar6 != iVar10) goto LAB_0c714fe8;
    if (iVar4 != 0) {
      func_0x0c642850();
    }
  }
  pcVar12 = (code *)piVar13[4];
  if ((pcVar12 != (code *)0x0) && ((char)piVar13[1] != '\0')) {
    *(undefined1 *)(piVar13 + 1) = 0;
    piVar13[0x11] = 0;
    if (piVar13[0x10] == 0) {
      uVar7 = 0;
    }
    else {
      func_0x0c641e9c();
      pcVar12 = (code *)piVar13[4];
      uVar7 = (undefined1)piVar13[1];
    }
    (*pcVar12)(*(undefined2 *)((int)piVar13 + 6),uVar7);
  }
LAB_0c715012:
  *(undefined1 *)((int)piVar13 + 0x31) = 1;
LAB_0c715018:
  if (*piVar13 == 0) {
    iVar6 = *(int *)(piVar13[10] + 4);
    if (iVar6 != piVar13[10]) goto LAB_0c715032;
  }
  else {
    func_0x0c642828();
    iVar10 = *piVar13;
    iVar6 = *(int *)(piVar13[10] + 4);
    if (piVar13[10] != iVar6) {
LAB_0c71502c:
      if (iVar10 != 0) {
        func_0x0c642850();
      }
LAB_0c715032:
      do {
        if (iVar6 == 0) goto LAB_0c715136;
        iVar10 = *(int *)(iVar6 + 0x10);
        if ((*(byte *)(iVar10 + 2) & 0xf) != 3) goto LAB_0c715042;
        if ((*(char *)(iVar10 + 8) == '\a') || (*(char *)(iVar10 + 8) == '\n')) goto LAB_0c71516e;
        if (*(char *)(iVar6 + 0x39) == '\0') {
          if (0x1f < (byte)(*(char *)((int)piVar13 + 0x32) - (char)piVar13[0xc])) {
            uVar5 = func_0x0c714708(0x2cc222ec);
            if (3 < uVar5) {
              func_0x0c6427d0(0x2cc2244c);
            }
            goto LAB_0c715136;
          }
          if (*piVar13 == 0) {
            iVar14 = piVar13[10];
            iVar8 = *(int *)(iVar14 + 4);
            iVar4 = *(int *)(iVar8 + 4);
            iVar10 = 0;
            if (iVar14 == iVar8) goto LAB_0c715148;
          }
          else {
            func_0x0c642828();
            iVar14 = piVar13[10];
            iVar10 = *piVar13;
            iVar8 = *(int *)(iVar14 + 4);
            iVar4 = *(int *)(iVar8 + 4);
            if (iVar8 == iVar14) {
              if (iVar10 == 0) goto LAB_0c715148;
              func_0x0c642850();
              goto LAB_0c715276;
            }
          }
          iVar15 = 0;
          do {
            iVar9 = iVar4;
            if (((*(byte *)(*(int *)(iVar8 + 0x10) + 2) & 0xf) == 3) &&
               (*(char *)(iVar8 + 0x39) != '\0')) {
              iVar15 = iVar15 + (uint)*(ushort *)(*(int *)(iVar8 + 0x10) + 4);
            }
            iVar4 = *(int *)(iVar9 + 4);
            iVar8 = iVar9;
          } while (iVar9 != iVar14);
          if (iVar10 != 0) {
            func_0x0c642850();
          }
          if (0x6000 < iVar15) {
            uVar5 = func_0x0c714708(0x2cc222ec);
            if (3 < uVar5) {
              func_0x0c6427d0(0x2cc22464);
            }
            goto LAB_0c715136;
          }
LAB_0c715276:
          if (*piVar13 == 0) {
            iVar14 = piVar13[10];
            iVar8 = *(int *)(iVar14 + 4);
            iVar10 = 0;
            iVar4 = *(int *)(iVar8 + 4);
            if (iVar14 != iVar8) goto LAB_0c715296;
          }
          else {
            func_0x0c642828();
            iVar14 = piVar13[10];
            iVar10 = *piVar13;
            iVar8 = *(int *)(iVar14 + 4);
            iVar4 = *(int *)(iVar8 + 4);
            if (iVar8 != iVar14) {
LAB_0c715296:
              do {
                iVar15 = iVar4;
                if (*(int *)(iVar8 + 0x3c) != 0) {
                  if (iVar10 != 0) {
                    func_0x0c642850();
                  }
                  uVar5 = func_0x0c714708(0x2cc222ec);
                  if (2 < uVar5) {
                    func_0x0c6427d0(0x2cc2247c);
                  }
                  goto LAB_0c715136;
                }
                iVar4 = *(int *)(iVar15 + 4);
                iVar8 = iVar15;
              } while (iVar15 != iVar14);
            }
            if (iVar10 != 0) {
              func_0x0c642850();
            }
          }
LAB_0c715148:
          if (*(char *)((int)piVar13 + 0x35) == '\0') {
            cVar2 = *(char *)((int)piVar13 + 0x32);
            *(char *)((int)piVar13 + 0x32) = cVar2 + '\x01';
            *(char *)(*(int *)(iVar6 + 0x10) + 3) = cVar2;
LAB_0c715160:
            iVar10 = *(int *)(iVar6 + 0x10);
            bVar1 = *(byte *)(iVar10 + 2);
          }
          else {
            uVar5 = func_0x0c714708(0x2cc222ec);
            if (2 < uVar5) {
              func_0x0c6427d0(0x2cc22498,*(undefined1 *)((int)piVar13 + 0x32));
            }
            *(undefined1 *)(*(int *)(iVar6 + 0x10) + 3) = *(undefined1 *)((int)piVar13 + 0x32);
            *(byte *)(*(int *)(iVar6 + 0x10) + 2) = *(byte *)(*(int *)(iVar6 + 0x10) + 2) | 0x10;
            iVar10 = *(int *)(iVar6 + 0x10);
            bVar1 = *(byte *)(iVar10 + 2);
          }
          if ((bVar1 & 0xf) == 3) {
LAB_0c71516e:
            if (*(char *)(iVar10 + 8) == '\a') {
              uVar5 = func_0x0c714708(0x2cc222ec);
              if (3 < uVar5) {
                func_0x0c6427d0(0x2cc224b0,*(undefined2 *)((int)piVar13 + 6),
                                *(undefined2 *)(*(int *)(iVar6 + 0x10) + 4));
              }
            }
            else {
              uVar5 = func_0x0c714708(0x2cc222ec);
              if (3 < uVar5) {
                func_0x0c6427d0(0x2cc224e4,*(undefined2 *)((int)piVar13 + 6),(char)piVar13[0xc],
                                *(undefined1 *)((int)piVar13 + 0x32),
                                *(undefined2 *)(*(int *)(iVar6 + 0x10) + 4),
                                *(undefined1 *)(*(int *)(iVar6 + 0x10) + 3));
              }
            }
          }
          else {
LAB_0c715042:
            uVar5 = func_0x0c714708(0x2cc222ec);
            if (3 < uVar5) {
              func_0x0c6427d0(0x2cc2252c,*(undefined2 *)((int)piVar13 + 6));
              iVar10 = *(int *)(iVar6 + 0x10);
              bVar1 = *(byte *)(iVar10 + 2);
              goto joined_r0x0c7150e6;
            }
          }
          iVar10 = *(int *)(iVar6 + 0x10);
          bVar1 = *(byte *)(iVar10 + 2);
joined_r0x0c7150e6:
          if ((bVar1 & 0xf) == 3) {
            bVar1 = *(byte *)(iVar10 + 8);
            uVar11 = (ushort)bVar1;
            if (bVar1 != 7) {
              if (bVar1 != 10) {
                uVar11 = 1;
              }
              if (bVar1 != 10) {
                *(ushort *)(iVar6 + 0x39) = uVar11;
              }
            }
          }
          if (*(char *)((int)piVar13 + 0x35) != '\0') {
            *(undefined2 *)(iVar6 + 0x39) = 0;
          }
          *(undefined1 *)(iVar6 + 0x38) = 1;
          piVar13[7] = 0;
          piVar13[8] = *(int *)(iVar6 + 0x10);
          piVar13[9] = iVar6;
          *(undefined1 *)(piVar13 + 6) = 0;
          func_0x0c7154fc(piVar13);
          return 0;
        }
        if (*(char *)(iVar6 + 0x3a) != '\0') {
          uVar5 = func_0x0c714708(0x2cc222ec);
          if (2 < uVar5) {
            func_0x0c6427d0(0x2cc22404,*(undefined2 *)((int)piVar13 + 6),
                            *(undefined1 *)(*(int *)(iVar6 + 0x10) + 3));
          }
          iVar10 = *(int *)(iVar6 + 0x3c);
          *(int *)(iVar6 + 0x3c) = iVar10 + 1;
          if (iVar10 < 3) goto LAB_0c715160;
          uVar5 = func_0x0c714708(0x2cc222ec);
          if (2 < uVar5) {
            func_0x0c6427d0(0x2cc22430);
          }
          if (*(code **)(iVar6 + 0x24) != (code *)0x0) {
            (**(code **)(iVar6 + 0x24))
                      (*(undefined2 *)((int)piVar13 + 6),0xffffffff,*(undefined4 *)(iVar6 + 0x28));
          }
          *(char *)(piVar13 + 0xc) = *(char *)(*(int *)(iVar6 + 0x10) + 3) + '\x01';
          *(undefined1 *)((int)piVar13 + 0x35) = 1;
          func_0x0c714b44(piVar13,iVar6);
          goto LAB_0c715018;
        }
        if (*piVar13 != 0) goto code_r0x0c715120;
        iVar6 = *(int *)(iVar6 + 4);
        if (piVar13[10] == iVar6) goto LAB_0c715136;
      } while( true );
    }
LAB_0c715130:
    if (iVar10 != 0) {
      func_0x0c642850();
    }
  }
LAB_0c715136:
  *(undefined1 *)((int)piVar13 + 0x31) = 0;
  return -1;
code_r0x0c715120:
  func_0x0c642828();
  iVar6 = *(int *)(iVar6 + 4);
  iVar10 = *piVar13;
  if (iVar6 == piVar13[10]) goto LAB_0c715130;
  goto LAB_0c71502c;
}


