//  @ 0xc2fafd0  (thumb)

uint FUN_0c2fafd0(void)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int unaff_r4;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint unaff_r6;
  int unaff_r7;
  int iVar12;
  int unaff_r9;
  int unaff_r10;
  bool bVar13;
  undefined8 uVar14;
  
code_r0x0c2fafd0:
  if (unaff_r10 != 0) {
    puVar1 = *(undefined4 **)(unaff_r4 + 0xa0);
    while (puVar11 = puVar1, puVar11 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar11;
      if (puVar11[1] == unaff_r10) {
        uVar10 = (uint)*(ushort *)(unaff_r4 + 0x62);
        if (*(uint *)(puVar11[3] + 8) <= (uint)*(ushort *)(unaff_r4 + 0x62)) {
          uVar10 = *(uint *)(puVar11[3] + 8);
        }
        if (unaff_r10 != -1) {
          _timeoutHandlers(unaff_r4 + 0x2c,unaff_r10,uVar10);
          FUN_0c2f7028();
          if (*(short *)(unaff_r9 + 0x3e) == 0) {
            return unaff_r6;
          }
          *(undefined1 *)(unaff_r4 + 0x59) = *(undefined1 *)(unaff_r4 + 0x33);
          FUN_0c2f71a4();
          return unaff_r6;
        }
        uVar3 = 0x2d9;
        goto LAB_0c2fae12;
      }
    }
  }
  do {
    if ((int)(unaff_r6 << 0x1c) < 0) {
      iVar12 = *(int *)(unaff_r4 + 0x98);
      if ((iVar12 == 0) || (uVar10 = (uint)*(ushort *)(iVar12 + 8), uVar10 == 0)) {
LAB_0c2fb18a:
        while (iVar12 = func_0x0c06486a(unaff_r4 + 0xa0), iVar12 != 0) {
          uVar10 = (uint)*(ushort *)(iVar12 + 8);
          if (uVar10 < *(uint *)(unaff_r4 + 0x88)) {
            iVar6 = *(uint *)(unaff_r4 + 0x88) - uVar10;
          }
          else {
            iVar6 = 0;
          }
          *(int *)(unaff_r4 + 0x88) = iVar6;
          if (uVar10 < *(uint *)(unaff_r4 + 0xac)) {
            iVar6 = *(uint *)(unaff_r4 + 0xac) - uVar10;
          }
          else {
            iVar6 = 0;
          }
          *(int *)(unaff_r4 + 0xac) = iVar6;
          *(undefined2 *)(iVar12 + 8) = 0;
          bVar5 = *(char *)(iVar12 + 10) + 1;
          *(byte *)(iVar12 + 10) = bVar5;
          if (bVar5 < 8) {
            FUN_0c2f65ec(iVar12,unaff_r4 + 0x98);
          }
          else {
            FUN_0c2fadbc();
            *(short *)(unaff_r4 + 0xa8) = *(short *)(unaff_r4 + 0xa8) + 1;
          }
        }
        goto LAB_0c2fafdc;
      }
      if (uVar10 < *(uint *)(unaff_r4 + 0x88)) {
        iVar6 = *(uint *)(unaff_r4 + 0x88) - uVar10;
      }
      else {
        iVar6 = 0;
      }
      *(int *)(unaff_r4 + 0x88) = iVar6;
      if (uVar10 < *(uint *)(unaff_r4 + 0xac)) {
        iVar6 = *(uint *)(unaff_r4 + 0xac) - uVar10;
      }
      else {
        iVar6 = 0;
      }
      *(int *)(unaff_r4 + 0xac) = iVar6;
      *(undefined2 *)(iVar12 + 8) = 0;
      bVar5 = *(char *)(iVar12 + 10) + 1;
      *(byte *)(iVar12 + 10) = bVar5;
      if (bVar5 < 8) goto LAB_0c2fb18a;
      iVar6 = func_0x0c064898(unaff_r4 + 0x98);
      if (iVar12 == iVar6) {
        FUN_0c2fadbc();
        *(short *)(unaff_r4 + 0xa8) = *(short *)(unaff_r4 + 0xa8) + 1;
        goto LAB_0c2fb18a;
      }
      uVar3 = 0x386;
    }
    else {
LAB_0c2fafdc:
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
      iVar12 = *(int *)(unaff_r4 + 0x98);
      if (iVar12 == 0) {
        return unaff_r6;
      }
      if (*(short *)(unaff_r4 + 0x68) == 0) {
        return unaff_r6;
      }
      iVar6 = *(int *)(iVar12 + 4) + 1;
      bVar13 = iVar6 == 0;
      if (bVar13) {
        iVar6 = *(int *)(unaff_r4 + 0xb0) + *(int *)(unaff_r4 + 0xac);
      }
      if (bVar13) {
        *(int *)(iVar12 + 4) = iVar6;
      }
      iVar6 = *(int *)(iVar12 + 4) + (uint)*(ushort *)(iVar12 + 8);
      iVar7 = (uint)*(ushort *)(unaff_r4 + 0x68) + *(int *)(unaff_r4 + 0x70);
      if (-1 < iVar6 - iVar7) {
        return unaff_r6;
      }
      uVar8 = iVar7 - iVar6;
      uVar10 = *(int *)(*(int *)(iVar12 + 0xc) + 8) - (uint)*(ushort *)(iVar12 + 8);
      if (*(ushort *)(unaff_r4 + 0x62) <= uVar10) {
        uVar10 = (uint)*(ushort *)(unaff_r4 + 0x62);
      }
      if (uVar8 <= uVar10) {
        uVar10 = uVar8;
      }
      _timeoutHandlers(unaff_r4 + 0x2c);
      FUN_0c2f7028();
      if (*(short *)(unaff_r9 + 0x3e) == 0) {
        return unaff_r6;
      }
      *(uint *)(unaff_r4 + 0x88) = *(int *)(unaff_r4 + 0x88) + uVar10;
      *(uint *)(unaff_r4 + 0xac) = *(int *)(unaff_r4 + 0xac) + uVar10;
      iVar6 = func_0x0c1e828c(unaff_r4 + 0x2c);
      if ((int)(*(int *)(unaff_r4 + 0xb4) - (iVar6 + uVar10)) < 0) {
        *(uint *)(unaff_r4 + 0xb4) = iVar6 + uVar10;
      }
      uVar10 = uVar10 + *(ushort *)(iVar12 + 8);
      uVar8 = uVar10 & 0xffff;
      *(short *)(iVar12 + 8) = (short)uVar10;
      uVar10 = *(uint *)(*(int *)(iVar12 + 0xc) + 8);
      if (uVar10 < uVar8) {
        uVar3 = 0x446;
      }
      else {
        if (uVar8 != uVar10) {
LAB_0c2fb20a:
          return unaff_r6 & 0xffef;
        }
        iVar6 = func_0x0c064898(unaff_r4 + 0x98);
        if (iVar12 == iVar6) {
          FUN_0c2f65ec(iVar6,unaff_r4 + 0xa0);
          goto LAB_0c2fb20a;
        }
        uVar3 = 0x44e;
      }
    }
LAB_0c2fae12:
    while( true ) {
      while( true ) {
        while( true ) {
          uVar14 = func_0x0c064b8a(0x2c6ede42,uVar3,0);
          iVar12 = *(int *)((int)((ulonglong)uVar14 >> 0x20) + 0x90);
          if (iVar12 != 0) break;
          uVar3 = 0x1c2;
        }
        if (iVar12 != (int)uVar14) {
          return unaff_r6;
        }
        if ((unaff_r6 & 9) != 9) break;
        uVar3 = 0x1ce;
      }
      *(uint *)(unaff_r7 + 0x14) = unaff_r6 & 0x12c0;
      if (((unaff_r6 & 0x12c0) == 0) || (-1 < (int)(unaff_r6 << 0x1c))) break;
      uVar3 = 0x1d0;
    }
    if ((int)(unaff_r6 << 0x1f) < 0) break;
    if (*(int *)(unaff_r7 + 0x14) != 0) goto LAB_0c2faeb4;
  } while( true );
  unaff_r10 = 0;
  iVar12 = func_0x0c1e828c(*(int *)(unaff_r9 + 0x30) +
                           (uint)*(byte *)(*(int *)(unaff_r9 + 0x30) + 5) + 0x28);
  piVar9 = *(int **)(unaff_r4 + 0xa0);
  *(uint *)(unaff_r7 + 0xc) = unaff_r6 & 2;
  while (piVar9 != (int *)0x0) {
    iVar6 = piVar9[1];
    *(int *)(unaff_r7 + 0x10) = *piVar9;
    if (iVar6 - iVar12 < 0) {
      uVar10 = iVar12 - iVar6;
      if ((int)(uVar10 - *(int *)(piVar9[3] + 8)) < 0) {
        uVar8 = (uint)*(ushort *)(piVar9 + 2);
        if (uVar10 <= *(ushort *)(piVar9 + 2)) {
          uVar8 = uVar10;
        }
        *(uint *)(unaff_r7 + 8) = uVar8;
        iVar6 = func_0x0c07223c();
        iVar7 = *(int *)(unaff_r7 + 8);
        piVar9[3] = iVar6;
        piVar9[1] = piVar9[1] + iVar7;
        *(short *)(piVar9 + 2) = (short)piVar9[2] - (short)iVar7;
      }
      else {
        piVar2 = *(int **)(unaff_r4 + 0xa0);
        if (piVar2 != (int *)0x0) {
          if (piVar9 == piVar2) {
            *(undefined4 *)(unaff_r4 + 0xa0) = *(undefined4 *)(unaff_r7 + 0x10);
            if (piVar9 == *(int **)(unaff_r4 + 0xa4)) {
              *(undefined4 *)(unaff_r4 + 0xa4) = 0;
            }
          }
          else {
            iVar6 = unaff_r4 + 0xa0;
            do {
              if (piVar9 == (int *)*piVar2) {
                *(int *)(unaff_r7 + 4) = iVar6;
                *(int **)(unaff_r7 + 8) = piVar2;
                func_0x0c478604();
                iVar6 = *(int *)(unaff_r7 + 4);
                piVar2 = *(int **)(unaff_r7 + 8);
              }
              piVar2 = (int *)*piVar2;
            } while (piVar2 != (int *)0x0);
          }
        }
        FUN_0c2fadbc(piVar9);
      }
    }
    else if (iVar12 == iVar6) {
      if (*(int *)(unaff_r7 + 0xc) != 0) {
        *(undefined1 *)((int)piVar9 + 0xb) = 0;
      }
      cVar4 = *(char *)((int)piVar9 + 0xb) + '\x01';
      if (cVar4 == '\x03') {
        unaff_r10 = iVar6;
      }
      if (cVar4 == '\x03') {
        *(undefined1 *)((int)piVar9 + 0xb) = 0;
      }
      else {
        *(char *)((int)piVar9 + 0xb) = cVar4;
      }
    }
    piVar9 = *(int **)(unaff_r7 + 0x10);
  }
  iVar6 = *(int *)(unaff_r4 + 0x98);
  if (((iVar6 != 0) && (uVar10 = (uint)*(ushort *)(iVar6 + 8), uVar10 != 0)) &&
     (*(int *)(iVar6 + 4) - iVar12 < 0)) {
    uVar8 = iVar12 - *(int *)(iVar6 + 4);
    if (uVar10 <= uVar8) {
      uVar8 = uVar10;
    }
    uVar3 = func_0x0c07223c(*(undefined4 *)(iVar6 + 0xc),uVar8);
    *(undefined4 *)(iVar6 + 0xc) = uVar3;
    *(uint *)(iVar6 + 4) = *(int *)(iVar6 + 4) + uVar8;
    *(short *)(iVar6 + 8) = *(short *)(iVar6 + 8) - (short)uVar8;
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
    piVar9 = *(int **)(unaff_r4 + 0xa0);
    while (piVar9 != (int *)0x0) {
      piVar9 = (int *)*piVar9;
      FUN_0c2fadbc();
    }
    piVar9 = (int *)*(int *)(unaff_r4 + 0x98);
    while (piVar9 != (int *)0x0) {
      iVar12 = *piVar9;
      FUN_0c2fadbc(piVar9);
      piVar9 = (int *)iVar12;
    }
    FUN_0c2fabc4();
    *(undefined4 *)(unaff_r4 + 0xa0) = 0;
    *(undefined4 *)(unaff_r4 + 0xa4) = 0;
    *(undefined4 *)(unaff_r4 + 0x98) = 0;
    *(undefined4 *)(unaff_r4 + 0x9c) = 0;
    *(undefined4 *)(unaff_r4 + 0xac) = 0;
    *(undefined4 *)(unaff_r4 + 0xb4) = 0;
    if ((unaff_r6 & 0x1000) != 0) {
      *(undefined4 *)(unaff_r4 + 0x88) = 0;
      *(undefined1 *)(unaff_r4 + 0x34) = 0;
    }
    return unaff_r6;
  }
  goto code_r0x0c2fafd0;
}


