//  @ 0xc2fb0b8  (thumb)

uint FUN_0c2fb0b8(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  char cVar7;
  byte bVar8;
  uint uVar9;
  int in_r3;
  int unaff_r4;
  int *piVar10;
  int iVar11;
  uint unaff_r5;
  undefined4 *puVar12;
  uint unaff_r6;
  int unaff_r7;
  uint uVar13;
  int unaff_r8;
  int unaff_r9;
  bool bVar14;
  undefined8 uVar15;
  
code_r0x0c2fb0b8:
  if (*(uint *)(in_r3 + 8) < unaff_r5) {
    uVar5 = 0x446;
LAB_0c2fae12:
    do {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              uVar15 = func_0x0c064b8a(0x2c6ede42,uVar5,0);
              iVar6 = *(int *)((int)((ulonglong)uVar15 >> 0x20) + 0x90);
              if (iVar6 != 0) break;
              uVar5 = 0x1c2;
            }
            if (iVar6 != (int)uVar15) {
              return unaff_r6;
            }
            if ((unaff_r6 & 9) != 9) break;
            uVar5 = 0x1ce;
          }
          *(uint *)(unaff_r7 + 0x14) = unaff_r6 & 0x12c0;
          if (((unaff_r6 & 0x12c0) == 0) || (-1 < (int)(unaff_r6 << 0x1c))) break;
          uVar5 = 0x1d0;
        }
        if (-1 < (int)(unaff_r6 << 0x1f)) break;
        iVar6 = 0;
        iVar2 = func_0x0c1e828c(*(int *)(unaff_r9 + 0x30) +
                                (uint)*(byte *)(*(int *)(unaff_r9 + 0x30) + 5) + 0x28);
        piVar10 = *(int **)(unaff_r4 + 0xa0);
        *(uint *)(unaff_r7 + 0xc) = unaff_r6 & 2;
        while (piVar10 != (int *)0x0) {
          iVar11 = piVar10[1];
          *(int *)(unaff_r7 + 0x10) = *piVar10;
          if (iVar11 - iVar2 < 0) {
            uVar9 = iVar2 - iVar11;
            if ((int)(uVar9 - *(int *)(piVar10[3] + 8)) < 0) {
              uVar13 = (uint)*(ushort *)(piVar10 + 2);
              if (uVar9 <= *(ushort *)(piVar10 + 2)) {
                uVar13 = uVar9;
              }
              *(uint *)(unaff_r7 + 8) = uVar13;
              iVar11 = func_0x0c07223c();
              iVar4 = *(int *)(unaff_r7 + 8);
              piVar10[3] = iVar11;
              piVar10[1] = piVar10[1] + iVar4;
              *(short *)(piVar10 + 2) = (short)piVar10[2] - (short)iVar4;
            }
            else {
              piVar3 = *(int **)(unaff_r4 + 0xa0);
              if (piVar3 != (int *)0x0) {
                if (piVar10 == piVar3) {
                  *(undefined4 *)(unaff_r4 + 0xa0) = *(undefined4 *)(unaff_r7 + 0x10);
                  if (piVar10 == *(int **)(unaff_r4 + 0xa4)) {
                    *(undefined4 *)(unaff_r4 + 0xa4) = 0;
                  }
                }
                else {
                  iVar11 = unaff_r4 + 0xa0;
                  do {
                    if (piVar10 == (int *)*piVar3) {
                      *(int *)(unaff_r7 + 4) = iVar11;
                      *(int **)(unaff_r7 + 8) = piVar3;
                      func_0x0c478604();
                      iVar11 = *(int *)(unaff_r7 + 4);
                      piVar3 = *(int **)(unaff_r7 + 8);
                    }
                    piVar3 = (int *)*piVar3;
                  } while (piVar3 != (int *)0x0);
                }
              }
              FUN_0c2fadbc(piVar10);
            }
          }
          else if (iVar2 == iVar11) {
            if (*(int *)(unaff_r7 + 0xc) != 0) {
              *(undefined1 *)((int)piVar10 + 0xb) = 0;
            }
            cVar7 = *(char *)((int)piVar10 + 0xb) + '\x01';
            if (cVar7 == '\x03') {
              iVar6 = iVar11;
            }
            if (cVar7 == '\x03') {
              *(undefined1 *)((int)piVar10 + 0xb) = 0;
            }
            else {
              *(char *)((int)piVar10 + 0xb) = cVar7;
            }
          }
          piVar10 = *(int **)(unaff_r7 + 0x10);
        }
        iVar11 = *(int *)(unaff_r4 + 0x98);
        if (((iVar11 != 0) && (uVar9 = (uint)*(ushort *)(iVar11 + 8), uVar9 != 0)) &&
           (*(int *)(iVar11 + 4) - iVar2 < 0)) {
          uVar13 = iVar2 - *(int *)(iVar11 + 4);
          if (uVar9 <= uVar13) {
            uVar13 = uVar9;
          }
          uVar5 = func_0x0c07223c(*(undefined4 *)(iVar11 + 0xc),uVar13);
          *(undefined4 *)(iVar11 + 0xc) = uVar5;
          *(uint *)(iVar11 + 4) = *(int *)(iVar11 + 4) + uVar13;
          *(short *)(iVar11 + 8) = *(short *)(iVar11 + 8) - (short)uVar13;
        }
        if (*(int *)(unaff_r7 + 0x14) != 0) goto LAB_0c2faeb4;
        if (iVar6 == 0) goto LAB_0c2fafd6;
        puVar1 = *(undefined4 **)(unaff_r4 + 0xa0);
        do {
          puVar12 = puVar1;
          if (puVar12 == (undefined4 *)0x0) goto LAB_0c2fafd6;
          puVar1 = (undefined4 *)*puVar12;
        } while (puVar12[1] != iVar6);
        uVar9 = (uint)*(ushort *)(unaff_r4 + 0x62);
        if (*(uint *)(puVar12[3] + 8) <= (uint)*(ushort *)(unaff_r4 + 0x62)) {
          uVar9 = *(uint *)(puVar12[3] + 8);
        }
        if (iVar6 != -1) {
          _timeoutHandlers(unaff_r4 + 0x2c,iVar6,uVar9);
          FUN_0c2f7028();
          if (*(short *)(unaff_r9 + 0x3e) == 0) {
            return unaff_r6;
          }
          *(undefined1 *)(unaff_r4 + 0x59) = *(undefined1 *)(unaff_r4 + 0x33);
          FUN_0c2f71a4();
          return unaff_r6;
        }
        uVar5 = 0x2d9;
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
          iVar6 = *piVar10;
          FUN_0c2fadbc(piVar10);
          piVar10 = (int *)iVar6;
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
      if (-1 < (int)(unaff_r6 << 0x1c)) goto FUN_0c2fafdc;
      iVar6 = *(int *)(unaff_r4 + 0x98);
      if ((iVar6 == 0) || (uVar9 = (uint)*(ushort *)(iVar6 + 8), uVar9 == 0)) goto LAB_0c2fb18a;
      if (uVar9 < *(uint *)(unaff_r4 + 0x88)) {
        iVar2 = *(uint *)(unaff_r4 + 0x88) - uVar9;
      }
      else {
        iVar2 = 0;
      }
      *(int *)(unaff_r4 + 0x88) = iVar2;
      if (uVar9 < *(uint *)(unaff_r4 + 0xac)) {
        iVar2 = *(uint *)(unaff_r4 + 0xac) - uVar9;
      }
      else {
        iVar2 = 0;
      }
      *(int *)(unaff_r4 + 0xac) = iVar2;
      *(undefined2 *)(iVar6 + 8) = 0;
      bVar8 = *(char *)(iVar6 + 10) + 1;
      *(byte *)(iVar6 + 10) = bVar8;
      if (bVar8 < 8) goto LAB_0c2fb18a;
      iVar2 = func_0x0c064898(unaff_r4 + 0x98);
      if (iVar6 == iVar2) goto LAB_0c2fb17c;
      uVar5 = 0x386;
    } while( true );
  }
  if (unaff_r5 == *(uint *)(in_r3 + 8)) {
    iVar6 = func_0x0c064898(unaff_r4 + 0x98);
    if (unaff_r8 != iVar6) {
      uVar5 = 0x44e;
      goto LAB_0c2fae12;
    }
    FUN_0c2f65ec(iVar6,unaff_r4 + 0xa0);
  }
  return unaff_r6 & 0xffef;
LAB_0c2fb17c:
  FUN_0c2fadbc();
  *(short *)(unaff_r4 + 0xa8) = *(short *)(unaff_r4 + 0xa8) + 1;
LAB_0c2fb18a:
  while (iVar6 = func_0x0c06486a(unaff_r4 + 0xa0), iVar6 != 0) {
    uVar9 = (uint)*(ushort *)(iVar6 + 8);
    if (uVar9 < *(uint *)(unaff_r4 + 0x88)) {
      iVar2 = *(uint *)(unaff_r4 + 0x88) - uVar9;
    }
    else {
      iVar2 = 0;
    }
    *(int *)(unaff_r4 + 0x88) = iVar2;
    if (uVar9 < *(uint *)(unaff_r4 + 0xac)) {
      iVar2 = *(uint *)(unaff_r4 + 0xac) - uVar9;
    }
    else {
      iVar2 = 0;
    }
    *(int *)(unaff_r4 + 0xac) = iVar2;
    *(undefined2 *)(iVar6 + 8) = 0;
    bVar8 = *(char *)(iVar6 + 10) + 1;
    *(byte *)(iVar6 + 10) = bVar8;
    if (bVar8 < 8) {
      FUN_0c2f65ec(iVar6,unaff_r4 + 0x98);
    }
    else {
      FUN_0c2fadbc();
      *(short *)(unaff_r4 + 0xa8) = *(short *)(unaff_r4 + 0xa8) + 1;
    }
  }
FUN_0c2fafdc:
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
  unaff_r8 = *(int *)(unaff_r4 + 0x98);
  if (unaff_r8 == 0) {
    return unaff_r6;
  }
  if (*(short *)(unaff_r4 + 0x68) == 0) {
    return unaff_r6;
  }
  iVar6 = *(int *)(unaff_r8 + 4) + 1;
  bVar14 = iVar6 == 0;
  if (bVar14) {
    iVar6 = *(int *)(unaff_r4 + 0xb0) + *(int *)(unaff_r4 + 0xac);
  }
  if (bVar14) {
    *(int *)(unaff_r8 + 4) = iVar6;
  }
  iVar6 = *(int *)(unaff_r8 + 4) + (uint)*(ushort *)(unaff_r8 + 8);
  iVar2 = (uint)*(ushort *)(unaff_r4 + 0x68) + *(int *)(unaff_r4 + 0x70);
  if (-1 < iVar6 - iVar2) {
    return unaff_r6;
  }
  uVar13 = iVar2 - iVar6;
  uVar9 = *(int *)(*(int *)(unaff_r8 + 0xc) + 8) - (uint)*(ushort *)(unaff_r8 + 8);
  if (*(ushort *)(unaff_r4 + 0x62) <= uVar9) {
    uVar9 = (uint)*(ushort *)(unaff_r4 + 0x62);
  }
  if (uVar13 <= uVar9) {
    uVar9 = uVar13;
  }
  _timeoutHandlers(unaff_r4 + 0x2c);
  FUN_0c2f7028();
  if (*(short *)(unaff_r9 + 0x3e) == 0) {
    return unaff_r6;
  }
  *(uint *)(unaff_r4 + 0x88) = *(int *)(unaff_r4 + 0x88) + uVar9;
  *(uint *)(unaff_r4 + 0xac) = *(int *)(unaff_r4 + 0xac) + uVar9;
  iVar6 = func_0x0c1e828c(unaff_r4 + 0x2c);
  if ((int)(*(int *)(unaff_r4 + 0xb4) - (iVar6 + uVar9)) < 0) {
    *(uint *)(unaff_r4 + 0xb4) = iVar6 + uVar9;
  }
  uVar9 = uVar9 + *(ushort *)(unaff_r8 + 8);
  unaff_r5 = uVar9 & 0xffff;
  in_r3 = *(int *)(unaff_r8 + 0xc);
  *(short *)(unaff_r8 + 8) = (short)uVar9;
  goto code_r0x0c2fb0b8;
}


