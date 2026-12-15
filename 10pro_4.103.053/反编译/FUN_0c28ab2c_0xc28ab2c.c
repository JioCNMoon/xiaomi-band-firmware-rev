// FUN_0c28ab2c @ 0xc28ab2c  (thumb)

uint FUN_0c28ab2c(int *param_1,uint param_2)

{
  byte bVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  char cVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  char *pcVar17;
  
  if (param_1 == (int *)0x0) {
    return 0xfffffffe;
  }
  if (param_1[8] == 0) {
    return 0xfffffffe;
  }
  if (param_1[9] == 0) {
    return 0xfffffffe;
  }
  piVar15 = (int *)param_1[7];
  if (piVar15 == (int *)0x0) {
    return 0xfffffffe;
  }
  if (param_1 != (int *)*piVar15) {
    return 0xfffffffe;
  }
  iVar14 = piVar15[1];
  if (iVar14 < 0x72) {
    if (iVar14 < 0x5b) {
      if (iVar14 == 0x2a) goto LAB_0c28ab7e;
      if (0x10 < iVar14 - 0x39U) {
        return 0xfffffffe;
      }
      uVar7 = 0x11001 >> (iVar14 - 0x39U & 0xff);
    }
    else {
      uVar7 = 0x401001 >> (iVar14 - 0x5bU & 0xff);
    }
    if (-1 < (int)(uVar7 << 0x1f)) {
      return 0xfffffffe;
    }
  }
  else if (iVar14 != 0x29a) {
    return 0xfffffffe;
  }
LAB_0c28ab7e:
  if (5 < param_2) {
    return 0xfffffffe;
  }
  if (((param_1[3] == 0) || ((param_1[1] != 0 && (*param_1 == 0)))) ||
     ((iVar14 == 0x29a && (param_2 != 4)))) {
    param_1[6] = iRam2cd96994;
    return 0xfffffffe;
  }
  if (param_1[4] == 0) goto LAB_0c28b160;
  iVar5 = piVar15[10];
  piVar15[10] = param_2;
  if (piVar15[5] == 0) {
    if (param_1[1] == 0) {
      if (param_2 == 5) {
        if (iVar5 < 5) {
          if (0 < iVar5 * 2) goto LAB_0c28b160;
          goto LAB_0c28abe0;
        }
        iVar4 = 1;
LAB_0c28abd2:
        iVar8 = iVar5 * 2 + -9;
      }
      else {
        iVar4 = param_2 << 1;
        iVar8 = iVar5 << 1;
        if (4 < iVar5) goto LAB_0c28abd2;
      }
      if ((iVar4 <= iVar8) && (param_2 != 4)) goto LAB_0c28b160;
      goto LAB_0c28abe0;
    }
    if (iVar14 == 0x29a) goto LAB_0c28b160;
LAB_0c28ac72:
    if (iVar14 == 0x2a) {
      if (piVar15[6] != 0) {
        uVar7 = piVar15[0xc] * 0x1000 - 0x7800;
        if ((piVar15[0x22] < 2) && (iVar14 = piVar15[0x21], 1 < iVar14)) {
          if (iVar14 < 6) {
            uVar7 = uVar7 | 0x40;
          }
          else if (iVar14 == 6) {
            uVar7 = uVar7 | 0x80;
          }
          else {
            uVar7 = uVar7 | 0xc0;
          }
        }
        if (piVar15[0x1b] != 0) {
          uVar7 = uVar7 | 0x20;
        }
        iVar14 = piVar15[5];
        iVar5 = (uVar7 / 0x1f) * 0x1f + 0x1f;
        piVar15[5] = iVar14 + 1;
        *(char *)(piVar15[2] + iVar14) = (char)((uint)iVar5 >> 8);
        iVar14 = piVar15[5];
        piVar15[5] = iVar14 + 1;
        *(char *)(piVar15[2] + iVar14) = (char)iVar5;
        if (piVar15[0x1b] != 0) {
          iVar14 = piVar15[5];
          iVar5 = param_1[0xc];
          piVar15[5] = iVar14 + 1;
          *(char *)(piVar15[2] + iVar14) = (char)((uint)iVar5 >> 0x18);
          iVar14 = piVar15[5];
          piVar15[5] = iVar14 + 1;
          *(char *)(piVar15[2] + iVar14) = (char)((uint)iVar5 >> 0x10);
          iVar5 = piVar15[5];
          iVar14 = param_1[0xc];
          piVar15[5] = iVar5 + 1;
          *(char *)(piVar15[2] + iVar5) = (char)((ushort)(short)iVar14 >> 8);
          iVar5 = piVar15[5];
          piVar15[5] = iVar5 + 1;
          *(char *)(piVar15[2] + iVar5) = (char)(short)iVar14;
        }
        iVar14 = FUN_0c2895e0(0,0);
        param_1[0xc] = iVar14;
        piVar15[1] = 0x71;
        FUN_0c289cc0(param_1);
        if (piVar15[5] != 0) goto LAB_0c28acde;
        iVar14 = piVar15[1];
        goto LAB_0c28ad9e;
      }
      piVar15[1] = 0x71;
      iVar14 = param_1[1];
    }
    else {
LAB_0c28ad9e:
      if (iVar14 == 0x39) {
        iVar14 = FUN_0c289ab0(0,0);
        param_1[0xc] = iVar14;
        iVar14 = piVar15[5];
        piVar15[5] = iVar14 + 1;
        *(undefined1 *)(piVar15[2] + iVar14) = 0x1f;
        iVar14 = piVar15[5];
        piVar15[5] = iVar14 + 1;
        *(undefined1 *)(piVar15[2] + iVar14) = 0x8b;
        iVar14 = piVar15[5];
        piVar15[5] = iVar14 + 1;
        *(undefined1 *)(piVar15[2] + iVar14) = 8;
        piVar9 = (int *)piVar15[7];
        if (piVar9 == (int *)0x0) {
          iVar14 = piVar15[5];
          piVar15[5] = iVar14 + 1;
          *(undefined1 *)(piVar15[2] + iVar14) = 0;
          iVar14 = piVar15[5];
          piVar15[5] = iVar14 + 1;
          *(undefined1 *)(piVar15[2] + iVar14) = 0;
          iVar14 = piVar15[5];
          piVar15[5] = iVar14 + 1;
          *(undefined1 *)(piVar15[2] + iVar14) = 0;
          iVar14 = piVar15[5];
          piVar15[5] = iVar14 + 1;
          *(undefined1 *)(piVar15[2] + iVar14) = 0;
          iVar14 = piVar15[5];
          piVar15[5] = iVar14 + 1;
          *(undefined1 *)(piVar15[2] + iVar14) = 0;
          if (piVar15[0x21] == 9) {
            cVar13 = '\x02';
          }
          else if (piVar15[0x22] < 2) {
            cVar13 = (piVar15[0x21] < 2) << 2;
          }
          else {
            cVar13 = '\x04';
          }
          iVar14 = piVar15[5];
          piVar15[5] = iVar14 + 1;
          *(char *)(piVar15[2] + iVar14) = cVar13;
          iVar14 = piVar15[5];
          piVar15[5] = iVar14 + 1;
          *(undefined1 *)(piVar15[2] + iVar14) = 3;
          piVar15[1] = 0x71;
          FUN_0c289cc0(param_1);
          if (piVar15[5] != 0) goto LAB_0c28acde;
          iVar14 = piVar15[1];
          goto LAB_0c28af4a;
        }
        iVar5 = piVar9[0xb];
        iVar14 = piVar9[4];
        if (iVar5 != 0) {
          iVar5 = 1;
        }
        if (iVar14 != 0) {
          iVar14 = 1;
        }
        iVar4 = piVar9[7];
        iVar8 = piVar9[9];
        if (iVar4 != 0) {
          iVar4 = 1;
        }
        cVar13 = (char)iVar5 * '\x02' + (char)iVar14 * '\x04';
        if (iVar8 != 0) {
          iVar8 = 1;
        }
        if (*piVar9 != 0) {
          cVar13 = cVar13 + '\x01';
        }
        iVar14 = piVar15[5];
        piVar15[5] = iVar14 + 1;
        *(char *)(piVar15[2] + iVar14) = cVar13 + (char)(iVar4 << 3) + (char)(iVar8 << 4);
        iVar14 = piVar15[5];
        uVar6 = *(undefined4 *)(piVar15[7] + 4);
        piVar15[5] = iVar14 + 1;
        *(char *)(piVar15[2] + iVar14) = (char)uVar6;
        iVar14 = piVar15[5];
        uVar6 = *(undefined4 *)(piVar15[7] + 4);
        piVar15[5] = iVar14 + 1;
        *(char *)(piVar15[2] + iVar14) = (char)((uint)uVar6 >> 8);
        iVar14 = piVar15[5];
        uVar2 = *(undefined2 *)(piVar15[7] + 6);
        piVar15[5] = iVar14 + 1;
        *(char *)(piVar15[2] + iVar14) = (char)uVar2;
        iVar14 = piVar15[5];
        uVar3 = *(undefined1 *)(piVar15[7] + 7);
        piVar15[5] = iVar14 + 1;
        *(undefined1 *)(piVar15[2] + iVar14) = uVar3;
        if (piVar15[0x21] == 9) {
          cVar13 = '\x02';
        }
        else if (piVar15[0x22] < 2) {
          cVar13 = (piVar15[0x21] < 2) << 2;
        }
        else {
          cVar13 = '\x04';
        }
        iVar14 = piVar15[5];
        piVar15[5] = iVar14 + 1;
        *(char *)(piVar15[2] + iVar14) = cVar13;
        iVar14 = piVar15[5];
        uVar6 = *(undefined4 *)(piVar15[7] + 0xc);
        piVar15[5] = iVar14 + 1;
        *(char *)(piVar15[2] + iVar14) = (char)uVar6;
        iVar14 = piVar15[7];
        if (*(int *)(iVar14 + 0x10) != 0) {
          iVar5 = piVar15[5];
          uVar6 = *(undefined4 *)(iVar14 + 0x14);
          piVar15[5] = iVar5 + 1;
          *(char *)(piVar15[2] + iVar5) = (char)uVar6;
          iVar14 = piVar15[5];
          uVar6 = *(undefined4 *)(piVar15[7] + 0x14);
          piVar15[5] = iVar14 + 1;
          *(char *)(piVar15[2] + iVar14) = (char)((uint)uVar6 >> 8);
          iVar14 = piVar15[7];
        }
        if (*(int *)(iVar14 + 0x2c) != 0) {
          iVar14 = FUN_0c289ab0(param_1[0xc],piVar15[2],piVar15[5]);
          param_1[0xc] = iVar14;
          iVar14 = piVar15[7];
        }
        piVar15[8] = 0;
        piVar15[1] = 0x45;
LAB_0c28af66:
        iVar5 = *(int *)(iVar14 + 0x10);
        if (iVar5 != 0) {
          iVar4 = piVar15[8];
          uVar7 = piVar15[5];
          uVar16 = piVar15[3];
          uVar12 = (uint)*(ushort *)(iVar14 + 0x14) - iVar4;
          if (uVar16 < uVar7 + uVar12) {
            while( true ) {
              func_0x0c595e30(piVar15[2] + uVar7,iVar5 + iVar4,uVar16 - uVar7);
              uVar10 = piVar15[3];
              piVar15[5] = uVar10;
              if ((*(int *)(piVar15[7] + 0x2c) != 0) && (uVar7 < uVar10)) {
                iVar14 = FUN_0c289ab0(param_1[0xc],piVar15[2] + uVar7,uVar10 - uVar7);
                param_1[0xc] = iVar14;
              }
              piVar15[8] = piVar15[8] + (uVar16 - uVar7);
              FUN_0c289cc0(param_1);
              uVar12 = uVar12 + (uVar7 - uVar16);
              if (piVar15[5] != 0) goto LAB_0c28acde;
              uVar16 = piVar15[3];
              iVar5 = *(int *)(piVar15[7] + 0x10);
              iVar4 = piVar15[8];
              uVar7 = 0;
              if (uVar12 <= uVar16) break;
              uVar7 = 0;
            }
          }
          func_0x0c595e30(piVar15[2] + uVar7,iVar5 + iVar4,uVar12);
          iVar14 = piVar15[7];
          uVar12 = piVar15[5] + uVar12;
          piVar15[5] = uVar12;
          if ((*(int *)(iVar14 + 0x2c) != 0) && (uVar7 < uVar12)) {
            iVar14 = FUN_0c289ab0(param_1[0xc],piVar15[2] + uVar7,uVar12 - uVar7);
            param_1[0xc] = iVar14;
            iVar14 = piVar15[7];
          }
          piVar15[8] = 0;
        }
        piVar15[1] = 0x49;
LAB_0c28b012:
        if (*(int *)(iVar14 + 0x1c) != 0) {
          uVar7 = piVar15[5];
          uVar12 = uVar7;
          while( true ) {
            if (piVar15[3] == uVar12) {
              if ((*(int *)(iVar14 + 0x2c) != 0) && (uVar7 < uVar12)) {
                iVar14 = FUN_0c289ab0(param_1[0xc],uVar7 + piVar15[2],uVar12 - uVar7);
                param_1[0xc] = iVar14;
              }
              FUN_0c289cc0(param_1);
              if (piVar15[5] != 0) goto LAB_0c28acde;
              iVar14 = piVar15[7];
              uVar7 = 0;
              uVar12 = 0;
            }
            iVar5 = piVar15[8];
            iVar14 = *(int *)(iVar14 + 0x1c);
            piVar15[8] = iVar5 + 1;
            cVar13 = *(char *)(iVar14 + iVar5);
            piVar15[5] = uVar12 + 1;
            *(char *)(piVar15[2] + uVar12) = cVar13;
            if (cVar13 == '\0') break;
            uVar12 = piVar15[5];
            iVar14 = piVar15[7];
          }
          iVar14 = piVar15[7];
          if ((*(int *)(iVar14 + 0x2c) != 0) && (uVar7 < (uint)piVar15[5])) {
            iVar14 = FUN_0c289ab0(param_1[0xc],uVar7 + piVar15[2],piVar15[5] - uVar7);
            param_1[0xc] = iVar14;
            iVar14 = piVar15[7];
          }
          piVar15[8] = 0;
        }
        piVar15[1] = 0x5b;
LAB_0c28b068:
        if (*(int *)(iVar14 + 0x24) != 0) {
          uVar7 = piVar15[5];
          uVar12 = uVar7;
          while( true ) {
            if (piVar15[3] == uVar12) {
              if ((*(int *)(iVar14 + 0x2c) != 0) && (uVar7 < uVar12)) {
                iVar14 = FUN_0c289ab0(param_1[0xc],uVar7 + piVar15[2],uVar12 - uVar7);
                param_1[0xc] = iVar14;
              }
              FUN_0c289cc0(param_1);
              if (piVar15[5] != 0) goto LAB_0c28acde;
              iVar14 = piVar15[7];
              uVar7 = 0;
              uVar12 = 0;
            }
            iVar5 = piVar15[8];
            iVar14 = *(int *)(iVar14 + 0x24);
            piVar15[8] = iVar5 + 1;
            cVar13 = *(char *)(iVar14 + iVar5);
            piVar15[5] = uVar12 + 1;
            *(char *)(piVar15[2] + uVar12) = cVar13;
            if (cVar13 == '\0') break;
            uVar12 = piVar15[5];
            iVar14 = piVar15[7];
          }
          iVar14 = piVar15[7];
          if ((*(int *)(iVar14 + 0x2c) != 0) && (uVar7 < (uint)piVar15[5])) {
            iVar14 = FUN_0c289ab0(param_1[0xc],uVar7 + piVar15[2],piVar15[5] - uVar7);
            param_1[0xc] = iVar14;
            iVar14 = piVar15[7];
          }
        }
        piVar15[1] = 0x67;
LAB_0c28b0b8:
        if (*(int *)(iVar14 + 0x2c) != 0) {
          iVar14 = piVar15[5];
          if ((uint)piVar15[3] < iVar14 + 2U) {
            FUN_0c289cc0(param_1);
            iVar14 = piVar15[5];
            if (iVar14 != 0) goto LAB_0c28acde;
          }
          iVar5 = param_1[0xc];
          piVar15[5] = iVar14 + 1;
          *(char *)(piVar15[2] + iVar14) = (char)iVar5;
          iVar14 = piVar15[5];
          iVar5 = param_1[0xc];
          piVar15[5] = iVar14 + 1;
          *(char *)(piVar15[2] + iVar14) = (char)((uint)iVar5 >> 8);
          iVar14 = FUN_0c289ab0(0,0);
          param_1[0xc] = iVar14;
        }
        piVar15[1] = 0x71;
        FUN_0c289cc0(param_1);
        if (piVar15[5] != 0) goto LAB_0c28acde;
      }
      else {
LAB_0c28af4a:
        if (iVar14 == 0x45) {
          iVar14 = piVar15[7];
          goto LAB_0c28af66;
        }
        if (iVar14 == 0x49) {
          iVar14 = piVar15[7];
          goto LAB_0c28b012;
        }
        if (iVar14 == 0x5b) {
          iVar14 = piVar15[7];
          goto LAB_0c28b068;
        }
        if (iVar14 == 0x67) {
          iVar14 = piVar15[7];
          goto LAB_0c28b0b8;
        }
      }
      iVar14 = param_1[1];
    }
    if (iVar14 == 0) goto LAB_0c28abf0;
  }
  else {
    FUN_0c289cc0(param_1);
    if (param_1[4] == 0) goto LAB_0c28acde;
    iVar14 = piVar15[1];
LAB_0c28abe0:
    if (iVar14 != 0x29a) goto LAB_0c28ac72;
    if (param_1[1] != 0) {
LAB_0c28b160:
      param_1[6] = iRam2cd969a0;
      return 0xfffffffb;
    }
LAB_0c28abf0:
    if (piVar15[0x1d] == 0) {
      if (param_2 == 0) {
        return 0;
      }
      if (piVar15[1] == 0x29a) goto LAB_0c28ac06;
    }
  }
  if (piVar15[0x21] == 0) {
    iVar14 = FUN_0c289d0c(piVar15,param_2);
LAB_0c28acb8:
    if ((iVar14 - 2U & 0xff) < 2) {
      piVar15[1] = 0x29a;
      if (iVar14 != 2) {
LAB_0c28ac06:
        if (param_2 != 4) {
          return 0;
        }
LAB_0c28ac0c:
        if (piVar15[6] < 1) {
          return 1;
        }
        iVar14 = piVar15[5];
        iVar5 = param_1[0xc];
        piVar15[5] = iVar14 + 1;
        if (piVar15[6] == 2) {
          *(char *)(piVar15[2] + iVar14) = (char)iVar5;
          iVar14 = piVar15[5];
          iVar5 = param_1[0xc];
          piVar15[5] = iVar14 + 1;
          *(char *)(piVar15[2] + iVar14) = (char)((uint)iVar5 >> 8);
          iVar14 = piVar15[5];
          uVar2 = *(undefined2 *)((int)param_1 + 0x32);
          piVar15[5] = iVar14 + 1;
          *(char *)(piVar15[2] + iVar14) = (char)uVar2;
          iVar14 = piVar15[5];
          uVar3 = *(undefined1 *)((int)param_1 + 0x33);
          piVar15[5] = iVar14 + 1;
          *(undefined1 *)(piVar15[2] + iVar14) = uVar3;
          iVar5 = piVar15[5];
          iVar14 = param_1[2];
          piVar15[5] = iVar5 + 1;
          *(char *)(piVar15[2] + iVar5) = (char)iVar14;
          iVar14 = piVar15[5];
          iVar5 = param_1[2];
          piVar15[5] = iVar14 + 1;
          *(char *)(piVar15[2] + iVar14) = (char)((uint)iVar5 >> 8);
          iVar14 = piVar15[5];
          uVar2 = *(undefined2 *)((int)param_1 + 10);
          piVar15[5] = iVar14 + 1;
          *(char *)(piVar15[2] + iVar14) = (char)uVar2;
          uVar3 = *(undefined1 *)((int)param_1 + 0xb);
          iVar14 = piVar15[5];
          piVar15[5] = iVar14 + 1;
          *(undefined1 *)(piVar15[2] + iVar14) = uVar3;
        }
        else {
          *(char *)(piVar15[2] + iVar14) = (char)((uint)iVar5 >> 0x18);
          iVar14 = piVar15[5];
          piVar15[5] = iVar14 + 1;
          *(char *)(piVar15[2] + iVar14) = (char)((uint)iVar5 >> 0x10);
          iVar5 = piVar15[5];
          iVar14 = param_1[0xc];
          piVar15[5] = iVar5 + 1;
          *(char *)(piVar15[2] + iVar5) = (char)((ushort)(short)iVar14 >> 8);
          iVar5 = piVar15[5];
          piVar15[5] = iVar5 + 1;
          *(char *)(piVar15[2] + iVar5) = (char)(short)iVar14;
        }
        FUN_0c289cc0(param_1);
        iVar5 = piVar15[6];
        iVar14 = iVar5;
        if (0 < iVar5) {
          iVar14 = -iVar5;
        }
        if (0 < iVar5) {
          piVar15[6] = iVar14;
        }
        return (uint)(piVar15[5] == 0);
      }
      goto LAB_0c28acda;
    }
    if (iVar14 == 0) goto LAB_0c28acda;
    if (iVar14 != 1) goto LAB_0c28ac06;
LAB_0c28acc4:
    if (param_2 == 1) {
      FUN_0c290864(piVar15);
LAB_0c28acd4:
      FUN_0c289cc0(param_1);
      goto LAB_0c28acda;
    }
    if (param_2 == 5) goto LAB_0c28acd4;
    FUN_0c290700(piVar15,0,0);
    if (param_2 != 3) {
      FUN_0c289cc0(param_1);
      if (param_1[4] != 0) goto LAB_0c28ac06;
      goto LAB_0c28acde;
    }
    *(undefined2 *)(piVar15[0x11] + (piVar15[0x13] + 0x7fffffff) * 2) = 0;
    func_0x0c596e18(piVar15[0x11],0,(piVar15[0x13] + -1) * 2);
    if (piVar15[0x1d] != 0) goto LAB_0c28acd4;
    piVar15[0x1b] = 0;
    piVar15[0x17] = 0;
    piVar15[0x5ad] = 0;
    FUN_0c289cc0(param_1);
    iVar14 = param_1[4];
  }
  else {
    if (piVar15[0x22] == 2) {
      do {
        iVar14 = piVar15[0x1d];
        do {
          if ((iVar14 == 0) && (FUN_0c28a18c(piVar15), piVar15[0x1d] == 0)) {
            if (param_2 == 0) goto LAB_0c28acda;
            piVar15[0x5ad] = 0;
            if (param_2 == 4) {
              iVar14 = piVar15[0x17];
              if (iVar14 < 0) {
                iVar5 = 0;
              }
              else {
                iVar5 = piVar15[0xe] + iVar14;
              }
              goto LAB_0c28b656;
            }
            if (piVar15[0x5a8] == 0) goto LAB_0c28acc4;
            iVar14 = piVar15[0x17];
            if (iVar14 < 0) {
              iVar5 = 0;
            }
            else {
              iVar5 = piVar15[0xe];
            }
            iVar4 = piVar15[0x1b] - iVar14;
            if (iVar14 >= 0) {
              iVar5 = iVar5 + iVar14;
            }
            goto LAB_0c28b33e;
          }
          piVar15[0x18] = 0;
          iVar14 = piVar15[0x5a8];
          bVar1 = *(byte *)(piVar15[0xe] + piVar15[0x1b]);
          piVar15[0x5a8] = iVar14 + 1;
          *(undefined1 *)(piVar15[0x5a6] + iVar14) = 0;
          iVar14 = piVar15[0x5a8];
          piVar15[0x5a8] = iVar14 + 1;
          *(undefined1 *)(piVar15[0x5a6] + iVar14) = 0;
          iVar14 = piVar15[0x5a8];
          piVar15[0x5a8] = iVar14 + 1;
          *(byte *)(piVar15[0x5a6] + iVar14) = bVar1;
          *(short *)(piVar15 + bVar1 + 0x25) = (short)piVar15[bVar1 + 0x25] + 1;
          iVar5 = piVar15[0x1b];
          iVar14 = piVar15[0x1d] + -1;
          piVar15[0x1d] = iVar14;
          piVar15[0x1b] = iVar5 + 1;
        } while (piVar15[0x5a8] != piVar15[0x5a9]);
        iVar14 = piVar15[0x17];
        if (iVar14 < 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = piVar15[0xe] + iVar14;
        }
        FUN_0c29094c(piVar15,iVar4,(iVar5 + 1) - iVar14,0);
        piVar15[0x17] = piVar15[0x1b];
        FUN_0c289cc0(*piVar15);
      } while (*(int *)(*piVar15 + 0x10) != 0);
    }
    else {
      if (piVar15[0x22] != 3) {
        iVar14 = (**(code **)(piVar15[0x21] * 0xc + 0x2cd95500))(piVar15,param_2);
        goto LAB_0c28acb8;
      }
      do {
        uVar7 = piVar15[0x1d];
LAB_0c28b376:
        do {
          if (uVar7 < 0x103) {
            FUN_0c28a18c(piVar15);
            uVar7 = piVar15[0x1d];
            if (0x102 < uVar7) goto LAB_0c28b37c;
            if (param_2 != 0) {
              if (uVar7 != 0) {
                iVar5 = piVar15[0x1b];
                iVar14 = piVar15[0xe];
                piVar15[0x18] = 0;
                if (2 < uVar7) goto LAB_0c28b384;
                goto LAB_0c28b39a;
              }
              piVar15[0x5ad] = 0;
              if (param_2 != 4) {
                if (piVar15[0x5a8] != 0) {
                  iVar4 = piVar15[0x17];
                  if (iVar4 < 0) {
                    iVar5 = 0;
                  }
                  else {
                    iVar5 = piVar15[0xe] + iVar4;
                  }
                  iVar4 = piVar15[0x1b] - iVar4;
LAB_0c28b33e:
                  FUN_0c29094c(piVar15,iVar5,iVar4,0);
                  piVar15[0x17] = piVar15[0x1b];
                  FUN_0c289cc0(*piVar15);
                  if (*(int *)(*piVar15 + 0x10) == 0) goto LAB_0c28acda;
                }
                goto LAB_0c28acc4;
              }
              iVar14 = piVar15[0x17];
              if (iVar14 < 0) {
                iVar5 = 0;
              }
              else {
                iVar5 = piVar15[0xe] + iVar14;
              }
LAB_0c28b656:
              FUN_0c29094c(piVar15,iVar5,piVar15[0x1b] - iVar14,1);
              piVar15[0x17] = piVar15[0x1b];
              FUN_0c289cc0(*piVar15);
              if (*(int *)(*piVar15 + 0x10) != 0) {
                piVar15[1] = 0x29a;
                goto LAB_0c28ac0c;
              }
              piVar15[1] = 0x29a;
            }
            goto LAB_0c28acda;
          }
LAB_0c28b37c:
          iVar5 = piVar15[0x1b];
          iVar14 = piVar15[0xe];
          piVar15[0x18] = 0;
LAB_0c28b384:
          if (iVar5 != 0) {
            iVar4 = iVar14 + iVar5 + -1;
            cVar13 = *(char *)(iVar14 + iVar5 + -1);
            if (((*(char *)(iVar4 + 1) != cVar13) || (*(char *)(iVar4 + 2) != cVar13)) ||
               (*(char *)(iVar4 + 3) != cVar13)) goto LAB_0c28b39a;
            pcVar17 = (char *)(iVar4 + 3);
            pcVar11 = (char *)(iVar5 + 0x102 + iVar14);
            do {
              if (pcVar17[1] != cVar13) {
                pcVar17 = pcVar17 + 1;
LAB_0c28b4d4:
                uVar12 = 0x102 - ((int)pcVar11 - (int)pcVar17);
                piVar15[0x18] = uVar12;
                if (uVar7 < uVar12) goto LAB_0c28b4e2;
                if (2 < uVar12) goto LAB_0c28b4e6;
                goto LAB_0c28b39a;
              }
              if (pcVar17[2] != cVar13) {
                pcVar17 = pcVar17 + 2;
                goto LAB_0c28b4d4;
              }
              if (pcVar17[3] != cVar13) {
                pcVar17 = pcVar17 + 3;
                goto LAB_0c28b4d4;
              }
              if (pcVar17[4] != cVar13) {
                pcVar17 = pcVar17 + 4;
                goto LAB_0c28b4d4;
              }
              if (pcVar17[5] != cVar13) {
                pcVar17 = pcVar17 + 5;
                goto LAB_0c28b4d4;
              }
              if (pcVar17[6] != cVar13) {
                pcVar17 = pcVar17 + 6;
                goto LAB_0c28b4d4;
              }
              if (pcVar17[7] != cVar13) {
                pcVar17 = pcVar17 + 7;
                goto LAB_0c28b4d4;
              }
              pcVar17 = pcVar17 + 8;
              if (*pcVar17 != cVar13) goto LAB_0c28b4d4;
            } while (pcVar17 < pcVar11);
            uVar12 = 0x102 - ((int)pcVar11 - (int)pcVar17);
            piVar15[0x18] = uVar12;
            if (uVar7 < uVar12) {
LAB_0c28b4e2:
              piVar15[0x18] = uVar7;
              uVar12 = uVar7;
            }
LAB_0c28b4e6:
            iVar14 = piVar15[0x5a8];
            piVar15[0x5a8] = iVar14 + 1;
            *(undefined1 *)(piVar15[0x5a6] + iVar14) = 1;
            iVar14 = piVar15[0x5a8];
            piVar15[0x5a8] = iVar14 + 1;
            *(undefined1 *)(piVar15[0x5a6] + iVar14) = 0;
            iVar14 = piVar15[0x5a8];
            bVar1 = *(byte *)((uVar12 - 3 & 0xff) + 0x2cd96040);
            piVar15[0x5a8] = iVar14 + 1;
            *(char *)(piVar15[0x5a6] + iVar14) = (char)(uVar12 - 3);
            *(short *)(piVar15 + bVar1 + 0x126) = (short)piVar15[bVar1 + 0x126] + 1;
            *(short *)(piVar15 + bRam2cd96140 + 0x262) = (short)piVar15[bRam2cd96140 + 0x262] + 1;
            uVar7 = piVar15[0x1d] - piVar15[0x18];
            iVar14 = piVar15[0x18] + piVar15[0x1b];
            piVar15[0x18] = 0;
            piVar15[0x1d] = uVar7;
            piVar15[0x1b] = iVar14;
            if (piVar15[0x5a8] == piVar15[0x5a9]) break;
            goto LAB_0c28b376;
          }
LAB_0c28b39a:
          bVar1 = *(byte *)(iVar14 + iVar5);
          iVar14 = piVar15[0x5a8];
          piVar15[0x5a8] = iVar14 + 1;
          *(undefined1 *)(piVar15[0x5a6] + iVar14) = 0;
          iVar14 = piVar15[0x5a8];
          piVar15[0x5a8] = iVar14 + 1;
          *(undefined1 *)(piVar15[0x5a6] + iVar14) = 0;
          iVar14 = piVar15[0x5a8];
          piVar15[0x5a8] = iVar14 + 1;
          *(byte *)(piVar15[0x5a6] + iVar14) = bVar1;
          *(short *)(piVar15 + bVar1 + 0x25) = (short)piVar15[bVar1 + 0x25] + 1;
          uVar7 = piVar15[0x1d] - 1;
          iVar14 = piVar15[0x1b] + 1;
          piVar15[0x1d] = uVar7;
          piVar15[0x1b] = iVar14;
        } while (piVar15[0x5a8] != piVar15[0x5a9]);
        iVar5 = piVar15[0x17];
        if (iVar5 < 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = piVar15[0xe] + iVar5;
        }
        FUN_0c29094c(piVar15,iVar4,iVar14 - iVar5,0);
        piVar15[0x17] = piVar15[0x1b];
        FUN_0c289cc0(*piVar15);
      } while (*(int *)(*piVar15 + 0x10) != 0);
    }
LAB_0c28acda:
    iVar14 = param_1[4];
  }
  if (iVar14 != 0) {
    return 0;
  }
LAB_0c28acde:
  piVar15[10] = -1;
  return 0;
}


