//  @ 0xc2fafdc  (thumb)

uint FUN_0c2fafdc(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int unaff_r4;
  int *piVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint unaff_r6;
  int unaff_r7;
  int iVar13;
  int unaff_r9;
  bool bVar14;
  undefined8 uVar15;
  
code_r0x0c2fafdc:
  FUN_0c2fabc4();
  if ((((*(short *)(unaff_r9 + 0x3e) == 0) && ((int)((uint)*(byte *)(unaff_r4 + 0x34) << 0x1d) < 0))
      && (-1 < (int)(unaff_r6 << 0x1e))) &&
     ((((unaff_r6 & 0x19) != 0 && (iVar13 = *(int *)(unaff_r4 + 0x98), iVar13 != 0)) &&
      (*(short *)(unaff_r4 + 0x68) != 0)))) {
    iVar7 = *(int *)(iVar13 + 4) + 1;
    bVar14 = iVar7 == 0;
    if (bVar14) {
      iVar7 = *(int *)(unaff_r4 + 0xb0) + *(int *)(unaff_r4 + 0xac);
    }
    if (bVar14) {
      *(int *)(iVar13 + 4) = iVar7;
    }
    iVar7 = *(int *)(iVar13 + 4) + (uint)*(ushort *)(iVar13 + 8);
    iVar8 = (uint)*(ushort *)(unaff_r4 + 0x68) + *(int *)(unaff_r4 + 0x70);
    if (iVar7 - iVar8 < 0) {
      uVar9 = iVar8 - iVar7;
      uVar11 = *(int *)(*(int *)(iVar13 + 0xc) + 8) - (uint)*(ushort *)(iVar13 + 8);
      if (*(ushort *)(unaff_r4 + 0x62) <= uVar11) {
        uVar11 = (uint)*(ushort *)(unaff_r4 + 0x62);
      }
      if (uVar9 <= uVar11) {
        uVar11 = uVar9;
      }
      _timeoutHandlers(unaff_r4 + 0x2c);
      FUN_0c2f7028();
      if (*(short *)(unaff_r9 + 0x3e) != 0) {
        *(uint *)(unaff_r4 + 0x88) = *(int *)(unaff_r4 + 0x88) + uVar11;
        *(uint *)(unaff_r4 + 0xac) = *(int *)(unaff_r4 + 0xac) + uVar11;
        iVar7 = func_0x0c1e828c(unaff_r4 + 0x2c);
        if ((int)(*(int *)(unaff_r4 + 0xb4) - (iVar7 + uVar11)) < 0) {
          *(uint *)(unaff_r4 + 0xb4) = iVar7 + uVar11;
        }
        uVar11 = uVar11 + *(ushort *)(iVar13 + 8);
        uVar9 = uVar11 & 0xffff;
        *(short *)(iVar13 + 8) = (short)uVar11;
        uVar11 = *(uint *)(*(int *)(iVar13 + 0xc) + 8);
        if (uVar11 < uVar9) {
          uVar4 = 0x446;
LAB_0c2fae12:
          do {
            while( true ) {
              while( true ) {
                while( true ) {
                  while( true ) {
                    uVar15 = func_0x0c064b8a(0x2c6ede42,uVar4,0);
                    iVar13 = *(int *)((int)((ulonglong)uVar15 >> 0x20) + 0x90);
                    if (iVar13 != 0) break;
                    uVar4 = 0x1c2;
                  }
                  if (iVar13 != (int)uVar15) {
                    return unaff_r6;
                  }
                  if ((unaff_r6 & 9) != 9) break;
                  uVar4 = 0x1ce;
                }
                *(uint *)(unaff_r7 + 0x14) = unaff_r6 & 0x12c0;
                if (((unaff_r6 & 0x12c0) == 0) || (-1 < (int)(unaff_r6 << 0x1c))) break;
                uVar4 = 0x1d0;
              }
              if (-1 < (int)(unaff_r6 << 0x1f)) break;
              iVar13 = 0;
              iVar7 = func_0x0c1e828c(*(int *)(unaff_r9 + 0x30) +
                                      (uint)*(byte *)(*(int *)(unaff_r9 + 0x30) + 5) + 0x28);
              piVar10 = *(int **)(unaff_r4 + 0xa0);
              *(uint *)(unaff_r7 + 0xc) = unaff_r6 & 2;
              while (piVar10 != (int *)0x0) {
                iVar8 = piVar10[1];
                *(int *)(unaff_r7 + 0x10) = *piVar10;
                if (iVar8 - iVar7 < 0) {
                  uVar11 = iVar7 - iVar8;
                  if ((int)(uVar11 - *(int *)(piVar10[3] + 8)) < 0) {
                    uVar9 = (uint)*(ushort *)(piVar10 + 2);
                    if (uVar11 <= *(ushort *)(piVar10 + 2)) {
                      uVar9 = uVar11;
                    }
                    *(uint *)(unaff_r7 + 8) = uVar9;
                    iVar8 = func_0x0c07223c();
                    iVar3 = *(int *)(unaff_r7 + 8);
                    piVar10[3] = iVar8;
                    piVar10[1] = piVar10[1] + iVar3;
                    *(short *)(piVar10 + 2) = (short)piVar10[2] - (short)iVar3;
                  }
                  else {
                    piVar2 = *(int **)(unaff_r4 + 0xa0);
                    if (piVar2 != (int *)0x0) {
                      if (piVar10 == piVar2) {
                        *(undefined4 *)(unaff_r4 + 0xa0) = *(undefined4 *)(unaff_r7 + 0x10);
                        if (piVar10 == *(int **)(unaff_r4 + 0xa4)) {
                          *(undefined4 *)(unaff_r4 + 0xa4) = 0;
                        }
                      }
                      else {
                        iVar8 = unaff_r4 + 0xa0;
                        do {
                          if (piVar10 == (int *)*piVar2) {
                            *(int *)(unaff_r7 + 4) = iVar8;
                            *(int **)(unaff_r7 + 8) = piVar2;
                            func_0x0c478604();
                            iVar8 = *(int *)(unaff_r7 + 4);
                            piVar2 = *(int **)(unaff_r7 + 8);
                          }
                          piVar2 = (int *)*piVar2;
                        } while (piVar2 != (int *)0x0);
                      }
                    }
                    FUN_0c2fadbc(piVar10);
                  }
                }
                else if (iVar7 == iVar8) {
                  if (*(int *)(unaff_r7 + 0xc) != 0) {
                    *(undefined1 *)((int)piVar10 + 0xb) = 0;
                  }
                  cVar5 = *(char *)((int)piVar10 + 0xb) + '\x01';
                  if (cVar5 == '\x03') {
                    iVar13 = iVar8;
                  }
                  if (cVar5 == '\x03') {
                    *(undefined1 *)((int)piVar10 + 0xb) = 0;
                  }
                  else {
                    *(char *)((int)piVar10 + 0xb) = cVar5;
                  }
                }
                piVar10 = *(int **)(unaff_r7 + 0x10);
              }
              iVar8 = *(int *)(unaff_r4 + 0x98);
              if (((iVar8 != 0) && (uVar11 = (uint)*(ushort *)(iVar8 + 8), uVar11 != 0)) &&
                 (*(int *)(iVar8 + 4) - iVar7 < 0)) {
                uVar9 = iVar7 - *(int *)(iVar8 + 4);
                if (uVar11 <= uVar9) {
                  uVar9 = uVar11;
                }
                uVar4 = func_0x0c07223c(*(undefined4 *)(iVar8 + 0xc),uVar9);
                *(undefined4 *)(iVar8 + 0xc) = uVar4;
                *(uint *)(iVar8 + 4) = *(int *)(iVar8 + 4) + uVar9;
                *(short *)(iVar8 + 8) = *(short *)(iVar8 + 8) - (short)uVar9;
              }
              if (*(int *)(unaff_r7 + 0x14) != 0) goto LAB_0c2faeb4;
              if (iVar13 == 0) goto LAB_0c2fafd6;
              puVar1 = *(undefined4 **)(unaff_r4 + 0xa0);
              do {
                puVar12 = puVar1;
                if (puVar12 == (undefined4 *)0x0) goto LAB_0c2fafd6;
                puVar1 = (undefined4 *)*puVar12;
              } while (puVar12[1] != iVar13);
              uVar11 = (uint)*(ushort *)(unaff_r4 + 0x62);
              if (*(uint *)(puVar12[3] + 8) <= (uint)*(ushort *)(unaff_r4 + 0x62)) {
                uVar11 = *(uint *)(puVar12[3] + 8);
              }
              if (iVar13 != -1) {
                _timeoutHandlers(unaff_r4 + 0x2c,iVar13,uVar11);
                FUN_0c2f7028();
                if (*(short *)(unaff_r9 + 0x3e) == 0) {
                  return unaff_r6;
                }
                *(undefined1 *)(unaff_r4 + 0x59) = *(undefined1 *)(unaff_r4 + 0x33);
                FUN_0c2f71a4();
                return unaff_r6;
              }
              uVar4 = 0x2d9;
            }
            if (*(int *)(unaff_r7 + 0x14) != 0) {
LAB_0c2faeb4:
              if ((int)((uint)*(byte *)(unaff_r4 + 0x1d) << 0x19) < 0) {
                FUN_0c2f94f4();
              }
              if (*(int *)(unaff_r4 + 0xf0) != 0) {
                *(undefined2 *)(*(int *)(unaff_r4 + 0xf0) + 0x14) = 0;
                *(undefined4 *)(*(int *)(unaff_r4 + 0xf0) + 0xc) = 0;
              }
              piVar10 = *(int **)(unaff_r4 + 0xa0);
              while (piVar10 != (int *)0x0) {
                piVar10 = (int *)*piVar10;
                FUN_0c2fadbc();
              }
              piVar10 = (int *)*(int *)(unaff_r4 + 0x98);
              while (piVar10 != (int *)0x0) {
                iVar13 = *piVar10;
                FUN_0c2fadbc(piVar10);
                piVar10 = (int *)iVar13;
              }
              FUN_0c2fabc4();
              *(undefined4 *)(unaff_r4 + 0xa0) = 0;
              *(undefined4 *)(unaff_r4 + 0xa4) = 0;
              *(undefined4 *)(unaff_r4 + 0x98) = 0;
              *(undefined4 *)(unaff_r4 + 0x9c) = 0;
              *(undefined4 *)(unaff_r4 + 0xac) = 0;
              *(undefined4 *)(unaff_r4 + 0xb4) = 0;
              if ((unaff_r6 & 0x1000) == 0) {
                return unaff_r6;
              }
              *(undefined4 *)(unaff_r4 + 0x88) = 0;
              *(undefined1 *)(unaff_r4 + 0x34) = 0;
              return unaff_r6;
            }
LAB_0c2fafd6:
            if (-1 < (int)(unaff_r6 << 0x1c)) goto code_r0x0c2fafdc;
            iVar13 = *(int *)(unaff_r4 + 0x98);
            if ((iVar13 == 0) || (uVar11 = (uint)*(ushort *)(iVar13 + 8), uVar11 == 0))
            goto LAB_0c2fb18a;
            if (uVar11 < *(uint *)(unaff_r4 + 0x88)) {
              iVar7 = *(uint *)(unaff_r4 + 0x88) - uVar11;
            }
            else {
              iVar7 = 0;
            }
            *(int *)(unaff_r4 + 0x88) = iVar7;
            if (uVar11 < *(uint *)(unaff_r4 + 0xac)) {
              iVar7 = *(uint *)(unaff_r4 + 0xac) - uVar11;
            }
            else {
              iVar7 = 0;
            }
            *(int *)(unaff_r4 + 0xac) = iVar7;
            *(undefined2 *)(iVar13 + 8) = 0;
            bVar6 = *(char *)(iVar13 + 10) + 1;
            *(byte *)(iVar13 + 10) = bVar6;
            if (bVar6 < 8) goto LAB_0c2fb18a;
            iVar7 = func_0x0c064898(unaff_r4 + 0x98);
            if (iVar13 == iVar7) goto LAB_0c2fb17c;
            uVar4 = 0x386;
          } while( true );
        }
        if (uVar9 == uVar11) {
          iVar7 = func_0x0c064898(unaff_r4 + 0x98);
          if (iVar13 != iVar7) {
            uVar4 = 0x44e;
            goto LAB_0c2fae12;
          }
          FUN_0c2f65ec(iVar7,unaff_r4 + 0xa0);
        }
        unaff_r6 = unaff_r6 & 0xffef;
      }
    }
  }
  return unaff_r6;
LAB_0c2fb17c:
  FUN_0c2fadbc();
  *(short *)(unaff_r4 + 0xa8) = *(short *)(unaff_r4 + 0xa8) + 1;
LAB_0c2fb18a:
  while (iVar13 = func_0x0c06486a(unaff_r4 + 0xa0), iVar13 != 0) {
    uVar11 = (uint)*(ushort *)(iVar13 + 8);
    if (uVar11 < *(uint *)(unaff_r4 + 0x88)) {
      iVar7 = *(uint *)(unaff_r4 + 0x88) - uVar11;
    }
    else {
      iVar7 = 0;
    }
    *(int *)(unaff_r4 + 0x88) = iVar7;
    if (uVar11 < *(uint *)(unaff_r4 + 0xac)) {
      iVar7 = *(uint *)(unaff_r4 + 0xac) - uVar11;
    }
    else {
      iVar7 = 0;
    }
    *(int *)(unaff_r4 + 0xac) = iVar7;
    *(undefined2 *)(iVar13 + 8) = 0;
    bVar6 = *(char *)(iVar13 + 10) + 1;
    *(byte *)(iVar13 + 10) = bVar6;
    if (bVar6 < 8) {
      FUN_0c2f65ec(iVar13,unaff_r4 + 0x98);
    }
    else {
      FUN_0c2fadbc();
      *(short *)(unaff_r4 + 0xa8) = *(short *)(unaff_r4 + 0xa8) + 1;
    }
  }
  goto code_r0x0c2fafdc;
}


