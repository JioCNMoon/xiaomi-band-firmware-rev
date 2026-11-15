//  @ 0xc2fb1a8  (thumb)

uint FUN_0c2fb1a8(int param_1,undefined4 param_2,uint param_3,uint param_4)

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
  int iVar10;
  int unaff_r4;
  int *piVar11;
  uint uVar12;
  undefined4 *puVar13;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined2 unaff_r8;
  int unaff_r9;
  int unaff_r10;
  bool bVar14;
  undefined8 uVar15;
  
  do {
    if (param_3 < param_4) {
      iVar10 = param_4 - param_3;
    }
    else {
      iVar10 = 0;
    }
    *(int *)(unaff_r4 + 0x88) = iVar10;
    if (param_3 < *(uint *)(unaff_r4 + 0xac)) {
      iVar10 = *(uint *)(unaff_r4 + 0xac) - param_3;
    }
    else {
      iVar10 = 0;
    }
    *(int *)(unaff_r4 + 0xac) = iVar10;
    *(undefined2 *)(param_1 + 8) = unaff_r8;
    bVar6 = *(char *)(param_1 + 10) + 1;
    *(byte *)(param_1 + 10) = bVar6;
    if (bVar6 < 8) {
      FUN_0c2f65ec(param_1,unaff_r10);
    }
    else {
      FUN_0c2fadbc();
      *(short *)(unaff_r4 + 0xa8) = *(short *)(unaff_r4 + 0xa8) + 1;
    }
LAB_0c2fb196:
    param_1 = func_0x0c06486a(unaff_r5);
    if (param_1 == 0) {
      do {
        FUN_0c2fabc4();
        if (*(short *)(unaff_r9 + 0x3e) != 0) {
          return unaff_r6;
        }
        if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x34) << 0x1d)) {
          return unaff_r6;
        }
        if ((int)(unaff_r6 << 0x1e) < 0) {
          return unaff_r6;
        }
        if ((unaff_r6 & 0x19) == 0) {
          return unaff_r6;
        }
        iVar10 = *(int *)(unaff_r4 + 0x98);
        if (iVar10 == 0) {
          return unaff_r6;
        }
        if (*(short *)(unaff_r4 + 0x68) == 0) {
          return unaff_r6;
        }
        iVar7 = *(int *)(iVar10 + 4) + 1;
        bVar14 = iVar7 == 0;
        if (bVar14) {
          iVar7 = *(int *)(unaff_r4 + 0xb0) + *(int *)(unaff_r4 + 0xac);
        }
        if (bVar14) {
          *(int *)(iVar10 + 4) = iVar7;
        }
        iVar7 = *(int *)(iVar10 + 4) + (uint)*(ushort *)(iVar10 + 8);
        iVar8 = (uint)*(ushort *)(unaff_r4 + 0x68) + *(int *)(unaff_r4 + 0x70);
        if (-1 < iVar7 - iVar8) {
          return unaff_r6;
        }
        uVar9 = iVar8 - iVar7;
        uVar12 = *(int *)(*(int *)(iVar10 + 0xc) + 8) - (uint)*(ushort *)(iVar10 + 8);
        if (*(ushort *)(unaff_r4 + 0x62) <= uVar12) {
          uVar12 = (uint)*(ushort *)(unaff_r4 + 0x62);
        }
        if (uVar9 <= uVar12) {
          uVar12 = uVar9;
        }
        _timeoutHandlers(unaff_r4 + 0x2c);
        FUN_0c2f7028();
        if (*(short *)(unaff_r9 + 0x3e) == 0) {
          return unaff_r6;
        }
        *(uint *)(unaff_r4 + 0x88) = *(int *)(unaff_r4 + 0x88) + uVar12;
        *(uint *)(unaff_r4 + 0xac) = *(int *)(unaff_r4 + 0xac) + uVar12;
        iVar7 = func_0x0c1e828c(unaff_r4 + 0x2c);
        if ((int)(*(int *)(unaff_r4 + 0xb4) - (iVar7 + uVar12)) < 0) {
          *(uint *)(unaff_r4 + 0xb4) = iVar7 + uVar12;
        }
        uVar12 = uVar12 + *(ushort *)(iVar10 + 8);
        uVar9 = uVar12 & 0xffff;
        *(short *)(iVar10 + 8) = (short)uVar12;
        uVar12 = *(uint *)(*(int *)(iVar10 + 0xc) + 8);
        if (uVar12 < uVar9) {
          uVar4 = 0x446;
        }
        else {
          if (uVar9 != uVar12) {
LAB_0c2fb20a:
            return unaff_r6 & 0xffef;
          }
          iVar7 = func_0x0c064898(unaff_r4 + 0x98);
          if (iVar10 == iVar7) {
            FUN_0c2f65ec(iVar7,unaff_r4 + 0xa0);
            goto LAB_0c2fb20a;
          }
          uVar4 = 0x44e;
        }
LAB_0c2fae12:
        while( true ) {
          while( true ) {
            while( true ) {
              while( true ) {
                uVar15 = func_0x0c064b8a(0x2c6ede42,uVar4,0);
                iVar10 = *(int *)((int)((ulonglong)uVar15 >> 0x20) + 0x90);
                if (iVar10 != 0) break;
                uVar4 = 0x1c2;
              }
              if (iVar10 != (int)uVar15) {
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
          iVar10 = 0;
          iVar7 = func_0x0c1e828c(*(int *)(unaff_r9 + 0x30) +
                                  (uint)*(byte *)(*(int *)(unaff_r9 + 0x30) + 5) + 0x28);
          piVar11 = *(int **)(unaff_r4 + 0xa0);
          *(uint *)(unaff_r7 + 0xc) = unaff_r6 & 2;
          while (piVar11 != (int *)0x0) {
            iVar8 = piVar11[1];
            *(int *)(unaff_r7 + 0x10) = *piVar11;
            if (iVar8 - iVar7 < 0) {
              uVar12 = iVar7 - iVar8;
              if ((int)(uVar12 - *(int *)(piVar11[3] + 8)) < 0) {
                uVar9 = (uint)*(ushort *)(piVar11 + 2);
                if (uVar12 <= *(ushort *)(piVar11 + 2)) {
                  uVar9 = uVar12;
                }
                *(uint *)(unaff_r7 + 8) = uVar9;
                iVar8 = func_0x0c07223c();
                iVar3 = *(int *)(unaff_r7 + 8);
                piVar11[3] = iVar8;
                piVar11[1] = piVar11[1] + iVar3;
                *(short *)(piVar11 + 2) = (short)piVar11[2] - (short)iVar3;
              }
              else {
                piVar2 = *(int **)(unaff_r4 + 0xa0);
                if (piVar2 != (int *)0x0) {
                  if (piVar11 == piVar2) {
                    *(undefined4 *)(unaff_r4 + 0xa0) = *(undefined4 *)(unaff_r7 + 0x10);
                    if (piVar11 == *(int **)(unaff_r4 + 0xa4)) {
                      *(undefined4 *)(unaff_r4 + 0xa4) = 0;
                    }
                  }
                  else {
                    iVar8 = unaff_r4 + 0xa0;
                    do {
                      if (piVar11 == (int *)*piVar2) {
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
                FUN_0c2fadbc(piVar11);
              }
            }
            else if (iVar7 == iVar8) {
              if (*(int *)(unaff_r7 + 0xc) != 0) {
                *(undefined1 *)((int)piVar11 + 0xb) = 0;
              }
              cVar5 = *(char *)((int)piVar11 + 0xb) + '\x01';
              if (cVar5 == '\x03') {
                iVar10 = iVar8;
              }
              if (cVar5 == '\x03') {
                *(undefined1 *)((int)piVar11 + 0xb) = 0;
              }
              else {
                *(char *)((int)piVar11 + 0xb) = cVar5;
              }
            }
            piVar11 = *(int **)(unaff_r7 + 0x10);
          }
          iVar8 = *(int *)(unaff_r4 + 0x98);
          if (((iVar8 != 0) && (uVar12 = (uint)*(ushort *)(iVar8 + 8), uVar12 != 0)) &&
             (*(int *)(iVar8 + 4) - iVar7 < 0)) {
            uVar9 = iVar7 - *(int *)(iVar8 + 4);
            if (uVar12 <= uVar9) {
              uVar9 = uVar12;
            }
            uVar4 = func_0x0c07223c(*(undefined4 *)(iVar8 + 0xc),uVar9);
            *(undefined4 *)(iVar8 + 0xc) = uVar4;
            *(uint *)(iVar8 + 4) = *(int *)(iVar8 + 4) + uVar9;
            *(short *)(iVar8 + 8) = *(short *)(iVar8 + 8) - (short)uVar9;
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
            piVar11 = *(int **)(unaff_r4 + 0xa0);
            while (piVar11 != (int *)0x0) {
              piVar11 = (int *)*piVar11;
              FUN_0c2fadbc();
            }
            piVar11 = (int *)*(int *)(unaff_r4 + 0x98);
            while (piVar11 != (int *)0x0) {
              iVar10 = *piVar11;
              FUN_0c2fadbc(piVar11);
              piVar11 = (int *)iVar10;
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
          if (iVar10 == 0) goto LAB_0c2fafd6;
          puVar1 = *(undefined4 **)(unaff_r4 + 0xa0);
          do {
            puVar13 = puVar1;
            if (puVar13 == (undefined4 *)0x0) goto LAB_0c2fafd6;
            puVar1 = (undefined4 *)*puVar13;
          } while (puVar13[1] != iVar10);
          uVar12 = (uint)*(ushort *)(unaff_r4 + 0x62);
          if (*(uint *)(puVar13[3] + 8) <= (uint)*(ushort *)(unaff_r4 + 0x62)) {
            uVar12 = *(uint *)(puVar13[3] + 8);
          }
          if (iVar10 != -1) {
            _timeoutHandlers(unaff_r4 + 0x2c,iVar10,uVar12);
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
        if (*(int *)(unaff_r7 + 0x14) != 0) goto LAB_0c2faeb4;
LAB_0c2fafd6:
        if ((int)(unaff_r6 << 0x1c) < 0) {
          iVar10 = *(int *)(unaff_r4 + 0x98);
          if ((iVar10 != 0) && (uVar12 = (uint)*(ushort *)(iVar10 + 8), uVar12 != 0)) {
            if (uVar12 < *(uint *)(unaff_r4 + 0x88)) {
              iVar7 = *(uint *)(unaff_r4 + 0x88) - uVar12;
            }
            else {
              iVar7 = 0;
            }
            *(int *)(unaff_r4 + 0x88) = iVar7;
            if (uVar12 < *(uint *)(unaff_r4 + 0xac)) {
              iVar7 = *(uint *)(unaff_r4 + 0xac) - uVar12;
            }
            else {
              iVar7 = 0;
            }
            *(int *)(unaff_r4 + 0xac) = iVar7;
            *(undefined2 *)(iVar10 + 8) = 0;
            bVar6 = *(char *)(iVar10 + 10) + 1;
            *(byte *)(iVar10 + 10) = bVar6;
            if (7 < bVar6) {
              iVar7 = func_0x0c064898(unaff_r4 + 0x98);
              if (iVar10 != iVar7) {
                uVar4 = 0x386;
                goto LAB_0c2fae12;
              }
              FUN_0c2fadbc();
              *(short *)(unaff_r4 + 0xa8) = *(short *)(unaff_r4 + 0xa8) + 1;
            }
          }
          unaff_r8 = 0;
          unaff_r5 = unaff_r4 + 0xa0;
          unaff_r10 = unaff_r4 + 0x98;
          goto LAB_0c2fb196;
        }
      } while( true );
    }
    param_4 = *(uint *)(unaff_r4 + 0x88);
    param_3 = (uint)*(ushort *)(param_1 + 8);
  } while( true );
}


