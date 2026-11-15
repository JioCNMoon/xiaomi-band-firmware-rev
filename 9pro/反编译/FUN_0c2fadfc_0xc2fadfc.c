//  @ 0xc2fadfc  (thumb)

uint FUN_0c2fadfc(int param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  char cVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  undefined4 *puVar13;
  uint uVar14;
  bool bVar15;
  undefined8 uVar16;
  
  uVar16 = CONCAT44(param_2,param_1);
  if (param_2 != 0) goto LAB_0c2fae18;
  uVar5 = 0x1bc;
LAB_0c2fae12:
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          uVar16 = func_0x0c064b8a(0x2c6ede42,uVar5,0);
LAB_0c2fae18:
          iVar6 = *(int *)((int)((ulonglong)uVar16 >> 0x20) + 0x90);
          if (iVar6 != 0) break;
          uVar5 = 0x1c2;
        }
        if (iVar6 != (int)uVar16) {
          return param_3;
        }
        if ((param_3 & 9) != 9) break;
        uVar5 = 0x1ce;
      }
      uVar9 = param_3 & 0x12c0;
      if ((uVar9 == 0) || (-1 < (int)(param_3 << 0x1c))) break;
      uVar5 = 0x1d0;
    }
    if ((int)(param_3 << 0x1f) < 0) {
      iVar6 = 0;
      iVar2 = func_0x0c1e828c(*(int *)(param_1 + 0x30) +
                              (uint)*(byte *)(*(int *)(param_1 + 0x30) + 5) + 0x28);
      piVar3 = *(int **)(param_2 + 0xa0);
      while (piVar11 = piVar3, piVar11 != (int *)0x0) {
        piVar3 = (int *)*piVar11;
        iVar12 = piVar11[1];
        if (iVar12 - iVar2 < 0) {
          uVar10 = iVar2 - iVar12;
          if ((int)(uVar10 - *(int *)(piVar11[3] + 8)) < 0) {
            uVar14 = (uint)*(ushort *)(piVar11 + 2);
            if (uVar10 <= *(ushort *)(piVar11 + 2)) {
              uVar14 = uVar10;
            }
            iVar12 = func_0x0c07223c();
            piVar11[3] = iVar12;
            piVar11[1] = piVar11[1] + uVar14;
            *(short *)(piVar11 + 2) = (short)piVar11[2] - (short)uVar14;
          }
          else {
            piVar4 = *(int **)(param_2 + 0xa0);
            if (piVar4 != (int *)0x0) {
              if (piVar11 == piVar4) {
                *(int **)(param_2 + 0xa0) = piVar3;
                if (piVar11 == *(int **)(param_2 + 0xa4)) {
                  *(undefined4 *)(param_2 + 0xa4) = 0;
                }
              }
              else {
                do {
                  if (piVar11 == (int *)*piVar4) {
                    func_0x0c478604();
                  }
                  piVar4 = (int *)*piVar4;
                } while (piVar4 != (int *)0x0);
              }
            }
            FUN_0c2fadbc(piVar11);
          }
        }
        else if (iVar2 == iVar12) {
          if ((param_3 & 2) != 0) {
            *(undefined1 *)((int)piVar11 + 0xb) = 0;
          }
          cVar7 = *(char *)((int)piVar11 + 0xb) + '\x01';
          if (cVar7 == '\x03') {
            iVar6 = iVar12;
          }
          if (cVar7 == '\x03') {
            *(undefined1 *)((int)piVar11 + 0xb) = 0;
          }
          else {
            *(char *)((int)piVar11 + 0xb) = cVar7;
          }
        }
      }
      iVar12 = *(int *)(param_2 + 0x98);
      if (((iVar12 != 0) && (uVar10 = (uint)*(ushort *)(iVar12 + 8), uVar10 != 0)) &&
         (*(int *)(iVar12 + 4) - iVar2 < 0)) {
        uVar14 = iVar2 - *(int *)(iVar12 + 4);
        if (uVar10 <= uVar14) {
          uVar14 = uVar10;
        }
        uVar5 = func_0x0c07223c(*(undefined4 *)(iVar12 + 0xc),uVar14);
        *(undefined4 *)(iVar12 + 0xc) = uVar5;
        *(uint *)(iVar12 + 4) = *(int *)(iVar12 + 4) + uVar14;
        *(short *)(iVar12 + 8) = *(short *)(iVar12 + 8) - (short)uVar14;
      }
      if (uVar9 != 0) {
LAB_0c2faeb4:
        if ((int)((uint)*(byte *)(param_2 + 0x1d) << 0x19) < 0) {
          FUN_0c2f94f4(param_2,*(undefined4 *)(param_2 + 0xf0),param_3);
        }
        if (*(int *)(param_2 + 0xf0) != 0) {
          *(undefined2 *)(*(int *)(param_2 + 0xf0) + 0x14) = 0;
          *(undefined4 *)(*(int *)(param_2 + 0xf0) + 0xc) = 0;
        }
        piVar3 = *(int **)(param_2 + 0xa0);
        while (piVar3 != (int *)0x0) {
          piVar3 = (int *)*piVar3;
          FUN_0c2fadbc();
        }
        piVar3 = (int *)*(int *)(param_2 + 0x98);
        while (piVar3 != (int *)0x0) {
          iVar6 = *piVar3;
          FUN_0c2fadbc(piVar3);
          piVar3 = (int *)iVar6;
        }
        FUN_0c2fabc4(param_2);
        *(undefined4 *)(param_2 + 0xa0) = 0;
        *(undefined4 *)(param_2 + 0xa4) = 0;
        *(undefined4 *)(param_2 + 0x98) = 0;
        *(undefined4 *)(param_2 + 0x9c) = 0;
        *(undefined4 *)(param_2 + 0xac) = 0;
        *(undefined4 *)(param_2 + 0xb4) = 0;
        if ((param_3 & 0x1000) == 0) {
          return param_3;
        }
        *(undefined4 *)(param_2 + 0x88) = 0;
        *(undefined1 *)(param_2 + 0x34) = 0;
        return param_3;
      }
      if (iVar6 != 0) {
        puVar1 = *(undefined4 **)(param_2 + 0xa0);
        do {
          puVar13 = puVar1;
          if (puVar13 == (undefined4 *)0x0) goto LAB_0c2fafd6;
          puVar1 = (undefined4 *)*puVar13;
        } while (puVar13[1] != iVar6);
        uVar9 = (uint)*(ushort *)(param_2 + 0x62);
        if (*(uint *)(puVar13[3] + 8) <= (uint)*(ushort *)(param_2 + 0x62)) {
          uVar9 = *(uint *)(puVar13[3] + 8);
        }
        if (iVar6 != -1) {
          _timeoutHandlers(param_2 + 0x2c,iVar6,uVar9);
          FUN_0c2f7028(param_1,puVar13[3]);
          if (*(short *)(param_1 + 0x3e) != 0) {
            *(undefined1 *)(param_2 + 0x59) = *(undefined1 *)(param_2 + 0x33);
            FUN_0c2f71a4(param_2);
          }
          return param_3;
        }
        uVar5 = 0x2d9;
        goto LAB_0c2fae12;
      }
    }
    else if (uVar9 != 0) goto LAB_0c2faeb4;
LAB_0c2fafd6:
    if ((int)(param_3 << 0x1c) < 0) {
      iVar6 = *(int *)(param_2 + 0x98);
      if ((iVar6 == 0) || (uVar9 = (uint)*(ushort *)(iVar6 + 8), uVar9 == 0)) {
LAB_0c2fb18a:
        while (iVar6 = func_0x0c06486a(param_2 + 0xa0), iVar6 != 0) {
          uVar9 = (uint)*(ushort *)(iVar6 + 8);
          if (uVar9 < *(uint *)(param_2 + 0x88)) {
            iVar2 = *(uint *)(param_2 + 0x88) - uVar9;
          }
          else {
            iVar2 = 0;
          }
          *(int *)(param_2 + 0x88) = iVar2;
          if (uVar9 < *(uint *)(param_2 + 0xac)) {
            iVar2 = *(uint *)(param_2 + 0xac) - uVar9;
          }
          else {
            iVar2 = 0;
          }
          *(int *)(param_2 + 0xac) = iVar2;
          *(undefined2 *)(iVar6 + 8) = 0;
          bVar8 = *(char *)(iVar6 + 10) + 1;
          *(byte *)(iVar6 + 10) = bVar8;
          if (bVar8 < 8) {
            FUN_0c2f65ec(iVar6,param_2 + 0x98);
          }
          else {
            FUN_0c2fadbc();
            *(short *)(param_2 + 0xa8) = *(short *)(param_2 + 0xa8) + 1;
          }
        }
        goto LAB_0c2fafdc;
      }
      if (uVar9 < *(uint *)(param_2 + 0x88)) {
        iVar2 = *(uint *)(param_2 + 0x88) - uVar9;
      }
      else {
        iVar2 = 0;
      }
      *(int *)(param_2 + 0x88) = iVar2;
      if (uVar9 < *(uint *)(param_2 + 0xac)) {
        iVar2 = *(uint *)(param_2 + 0xac) - uVar9;
      }
      else {
        iVar2 = 0;
      }
      *(int *)(param_2 + 0xac) = iVar2;
      *(undefined2 *)(iVar6 + 8) = 0;
      bVar8 = *(char *)(iVar6 + 10) + 1;
      *(byte *)(iVar6 + 10) = bVar8;
      if (bVar8 < 8) goto LAB_0c2fb18a;
      iVar2 = func_0x0c064898(param_2 + 0x98);
      if (iVar6 == iVar2) {
        FUN_0c2fadbc();
        *(short *)(param_2 + 0xa8) = *(short *)(param_2 + 0xa8) + 1;
        goto LAB_0c2fb18a;
      }
      uVar5 = 0x386;
    }
    else {
LAB_0c2fafdc:
      FUN_0c2fabc4(param_2);
      if (*(short *)(param_1 + 0x3e) != 0) {
        return param_3;
      }
      if (-1 < (int)((uint)*(byte *)(param_2 + 0x34) << 0x1d)) {
        return param_3;
      }
      if ((int)(param_3 << 0x1e) < 0) {
        return param_3;
      }
      if ((param_3 & 0x19) == 0) {
        return param_3;
      }
      iVar6 = *(int *)(param_2 + 0x98);
      if (iVar6 == 0) {
        return param_3;
      }
      if (*(short *)(param_2 + 0x68) == 0) {
        return param_3;
      }
      iVar2 = *(int *)(iVar6 + 4) + 1;
      bVar15 = iVar2 == 0;
      if (bVar15) {
        iVar2 = *(int *)(param_2 + 0xb0) + *(int *)(param_2 + 0xac);
      }
      if (bVar15) {
        *(int *)(iVar6 + 4) = iVar2;
      }
      iVar2 = *(int *)(iVar6 + 4) + (uint)*(ushort *)(iVar6 + 8);
      iVar12 = (uint)*(ushort *)(param_2 + 0x68) + *(int *)(param_2 + 0x70);
      if (-1 < iVar2 - iVar12) {
        return param_3;
      }
      uVar10 = iVar12 - iVar2;
      uVar9 = *(int *)(*(int *)(iVar6 + 0xc) + 8) - (uint)*(ushort *)(iVar6 + 8);
      if (*(ushort *)(param_2 + 0x62) <= uVar9) {
        uVar9 = (uint)*(ushort *)(param_2 + 0x62);
      }
      uVar5 = 0x28;
      if (uVar10 <= uVar9) {
        uVar9 = uVar10;
      }
      _timeoutHandlers(param_2 + 0x2c);
      FUN_0c2f7028(param_1,*(undefined4 *)(iVar6 + 0xc),uVar9,*(undefined2 *)(iVar6 + 8),uVar5);
      if (*(short *)(param_1 + 0x3e) == 0) {
        return param_3;
      }
      *(uint *)(param_2 + 0x88) = *(int *)(param_2 + 0x88) + uVar9;
      *(uint *)(param_2 + 0xac) = *(int *)(param_2 + 0xac) + uVar9;
      iVar2 = func_0x0c1e828c(param_2 + 0x2c);
      if ((int)(*(int *)(param_2 + 0xb4) - (iVar2 + uVar9)) < 0) {
        *(uint *)(param_2 + 0xb4) = iVar2 + uVar9;
      }
      uVar9 = uVar9 + *(ushort *)(iVar6 + 8);
      uVar10 = uVar9 & 0xffff;
      *(short *)(iVar6 + 8) = (short)uVar9;
      uVar9 = *(uint *)(*(int *)(iVar6 + 0xc) + 8);
      if (uVar9 < uVar10) {
        uVar5 = 0x446;
      }
      else {
        if (uVar10 != uVar9) goto LAB_0c2fb20a;
        iVar2 = func_0x0c064898(param_2 + 0x98);
        if (iVar6 == iVar2) {
          FUN_0c2f65ec(iVar2,param_2 + 0xa0);
LAB_0c2fb20a:
          return param_3 & 0xffef;
        }
        uVar5 = 0x44e;
      }
    }
  } while( true );
}


