// FUN_0c22cf50 @ 0xc22cf50  (thumb)

uint FUN_0c22cf50(int *param_1,uint param_2)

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
  char *pcVar10;
  char cVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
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
  piVar14 = (int *)param_1[7];
  if (piVar14 == (int *)0x0) {
    return 0xfffffffe;
  }
  if (param_1 != (int *)*piVar14) {
    return 0xfffffffe;
  }
  iVar12 = piVar14[1];
  if (iVar12 < 0x72) {
    if (iVar12 < 0x5b) {
      if (iVar12 == 0x2a) goto LAB_0c22cfa2;
      if (0x10 < iVar12 - 0x39U) {
        return 0xfffffffe;
      }
      uVar7 = 0x11001 >> (iVar12 - 0x39U & 0xff);
    }
    else {
      uVar7 = 0x401001 >> (iVar12 - 0x5bU & 0xff);
    }
    if (-1 < (int)(uVar7 << 0x1f)) {
      return 0xfffffffe;
    }
  }
  else if (iVar12 != 0x29a) {
    return 0xfffffffe;
  }
LAB_0c22cfa2:
  if (5 < param_2) {
    return 0xfffffffe;
  }
  if (((param_1[3] == 0) || ((param_1[1] != 0 && (*param_1 == 0)))) ||
     ((iVar12 == 0x29a && (param_2 != 4)))) {
    param_1[6] = iRam2ccf59b4;
    return 0xfffffffe;
  }
  if (param_1[4] == 0) goto LAB_0c22d872;
  iVar5 = piVar14[10];
  piVar14[10] = param_2;
  if (piVar14[5] == 0) {
    if (param_1[1] == 0) {
      if (param_2 == 5) {
        if (iVar5 < 5) {
          if (0 < iVar5 * 2) goto LAB_0c22d872;
          goto LAB_0c22d006;
        }
        iVar4 = 1;
LAB_0c22cff8:
        iVar8 = iVar5 * 2 + -9;
      }
      else {
        iVar4 = param_2 << 1;
        iVar8 = iVar5 << 1;
        if (4 < iVar5) goto LAB_0c22cff8;
      }
      if ((iVar4 <= iVar8) && (param_2 != 4)) goto LAB_0c22d872;
      goto LAB_0c22d006;
    }
    if (iVar12 == 0x29a) goto LAB_0c22d872;
LAB_0c22d0fe:
    if (iVar12 == 0x2a) {
      if (piVar14[6] != 0) {
        uVar7 = piVar14[0xc] * 0x1000 - 0x7800;
        if ((piVar14[0x22] < 2) && (iVar12 = piVar14[0x21], 1 < iVar12)) {
          if (iVar12 < 6) {
            uVar7 = uVar7 | 0x40;
          }
          else if (iVar12 == 6) {
            uVar7 = uVar7 | 0x80;
          }
          else {
            uVar7 = uVar7 | 0xc0;
          }
        }
        if (piVar14[0x1b] != 0) {
          uVar7 = uVar7 | 0x20;
        }
        iVar12 = piVar14[5];
        iVar5 = (uVar7 / 0x1f) * 0x1f + 0x1f;
        piVar14[5] = iVar12 + 1;
        *(char *)(piVar14[2] + iVar12) = (char)((uint)iVar5 >> 8);
        iVar12 = piVar14[5];
        piVar14[5] = iVar12 + 1;
        *(char *)(piVar14[2] + iVar12) = (char)iVar5;
        if (piVar14[0x1b] != 0) {
          iVar12 = piVar14[5];
          iVar5 = param_1[0xc];
          piVar14[5] = iVar12 + 1;
          *(char *)(piVar14[2] + iVar12) = (char)((uint)iVar5 >> 0x18);
          iVar12 = piVar14[5];
          piVar14[5] = iVar12 + 1;
          *(char *)(piVar14[2] + iVar12) = (char)((uint)iVar5 >> 0x10);
          iVar5 = piVar14[5];
          iVar12 = param_1[0xc];
          piVar14[5] = iVar5 + 1;
          *(char *)(piVar14[2] + iVar5) = (char)((ushort)(short)iVar12 >> 8);
          iVar5 = piVar14[5];
          piVar14[5] = iVar5 + 1;
          *(char *)(piVar14[2] + iVar5) = (char)(short)iVar12;
        }
        iVar12 = FUN_0c22b5c8(0,0);
        param_1[0xc] = iVar12;
        piVar14[1] = 0x71;
        iVar12 = param_1[7];
        FUN_0c233200(iVar12);
        uVar7 = *(uint *)(iVar12 + 0x14);
        if ((uint)param_1[4] <= *(uint *)(iVar12 + 0x14)) {
          uVar7 = param_1[4];
        }
        if (uVar7 != 0) {
          func_0x0c4c8db0(param_1[3],*(undefined4 *)(iVar12 + 0x10),uVar7);
          param_1[3] = param_1[3] + uVar7;
          *(uint *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + uVar7;
          param_1[5] = param_1[5] + uVar7;
          param_1[4] = param_1[4] - uVar7;
          iVar5 = *(int *)(iVar12 + 0x14) - uVar7;
          *(int *)(iVar12 + 0x14) = iVar5;
          if (iVar5 == 0) {
            *(undefined4 *)(iVar12 + 0x10) = *(undefined4 *)(iVar12 + 8);
          }
        }
        if (piVar14[5] != 0) goto LAB_0c22d0ea;
        iVar12 = piVar14[1];
        goto LAB_0c22d2c4;
      }
      piVar14[1] = 0x71;
      iVar12 = param_1[1];
    }
    else {
LAB_0c22d2c4:
      if (iVar12 == 0x39) {
        iVar12 = FUN_0c22ba94(0,0);
        param_1[0xc] = iVar12;
        iVar12 = piVar14[5];
        piVar14[5] = iVar12 + 1;
        *(undefined1 *)(piVar14[2] + iVar12) = 0x1f;
        iVar12 = piVar14[5];
        piVar14[5] = iVar12 + 1;
        *(undefined1 *)(piVar14[2] + iVar12) = 0x8b;
        iVar12 = piVar14[5];
        piVar14[5] = iVar12 + 1;
        *(undefined1 *)(piVar14[2] + iVar12) = 8;
        piVar9 = (int *)piVar14[7];
        if (piVar9 == (int *)0x0) {
          iVar12 = piVar14[5];
          piVar14[5] = iVar12 + 1;
          *(undefined1 *)(piVar14[2] + iVar12) = 0;
          iVar12 = piVar14[5];
          piVar14[5] = iVar12 + 1;
          *(undefined1 *)(piVar14[2] + iVar12) = 0;
          iVar12 = piVar14[5];
          piVar14[5] = iVar12 + 1;
          *(undefined1 *)(piVar14[2] + iVar12) = 0;
          iVar12 = piVar14[5];
          piVar14[5] = iVar12 + 1;
          *(undefined1 *)(piVar14[2] + iVar12) = 0;
          iVar12 = piVar14[5];
          piVar14[5] = iVar12 + 1;
          *(undefined1 *)(piVar14[2] + iVar12) = 0;
          if (piVar14[0x21] == 9) {
            cVar11 = '\x02';
          }
          else if (piVar14[0x22] < 2) {
            cVar11 = (piVar14[0x21] < 2) << 2;
          }
          else {
            cVar11 = '\x04';
          }
          iVar12 = piVar14[5];
          piVar14[5] = iVar12 + 1;
          *(char *)(piVar14[2] + iVar12) = cVar11;
          iVar12 = piVar14[5];
          piVar14[5] = iVar12 + 1;
          *(undefined1 *)(piVar14[2] + iVar12) = 3;
          piVar14[1] = 0x71;
          iVar12 = param_1[7];
          FUN_0c233200(iVar12);
          uVar7 = *(uint *)(iVar12 + 0x14);
          if ((uint)param_1[4] <= *(uint *)(iVar12 + 0x14)) {
            uVar7 = param_1[4];
          }
          if (uVar7 != 0) {
            func_0x0c4c8db0(param_1[3],*(undefined4 *)(iVar12 + 0x10),uVar7);
            param_1[3] = param_1[3] + uVar7;
            *(uint *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + uVar7;
            param_1[5] = param_1[5] + uVar7;
            param_1[4] = param_1[4] - uVar7;
            iVar5 = *(int *)(iVar12 + 0x14) - uVar7;
            *(int *)(iVar12 + 0x14) = iVar5;
            if (iVar5 == 0) {
              *(undefined4 *)(iVar12 + 0x10) = *(undefined4 *)(iVar12 + 8);
            }
          }
          if (piVar14[5] != 0) goto LAB_0c22d0ea;
          iVar12 = piVar14[1];
          goto LAB_0c22d514;
        }
        iVar5 = piVar9[0xb];
        iVar12 = piVar9[4];
        if (iVar5 != 0) {
          iVar5 = 1;
        }
        if (iVar12 != 0) {
          iVar12 = 1;
        }
        iVar4 = piVar9[7];
        iVar8 = piVar9[9];
        if (iVar4 != 0) {
          iVar4 = 1;
        }
        cVar11 = (char)iVar5 * '\x02' + (char)iVar12 * '\x04';
        if (iVar8 != 0) {
          iVar8 = 1;
        }
        if (*piVar9 != 0) {
          cVar11 = cVar11 + '\x01';
        }
        iVar12 = piVar14[5];
        piVar14[5] = iVar12 + 1;
        *(char *)(piVar14[2] + iVar12) = cVar11 + (char)(iVar4 << 3) + (char)(iVar8 << 4);
        iVar12 = piVar14[5];
        uVar6 = *(undefined4 *)(piVar14[7] + 4);
        piVar14[5] = iVar12 + 1;
        *(char *)(piVar14[2] + iVar12) = (char)uVar6;
        iVar12 = piVar14[5];
        uVar6 = *(undefined4 *)(piVar14[7] + 4);
        piVar14[5] = iVar12 + 1;
        *(char *)(piVar14[2] + iVar12) = (char)((uint)uVar6 >> 8);
        iVar12 = piVar14[5];
        uVar2 = *(undefined2 *)(piVar14[7] + 6);
        piVar14[5] = iVar12 + 1;
        *(char *)(piVar14[2] + iVar12) = (char)uVar2;
        iVar12 = piVar14[5];
        uVar3 = *(undefined1 *)(piVar14[7] + 7);
        piVar14[5] = iVar12 + 1;
        *(undefined1 *)(piVar14[2] + iVar12) = uVar3;
        if (piVar14[0x21] == 9) {
          cVar11 = '\x02';
        }
        else if (piVar14[0x22] < 2) {
          cVar11 = (piVar14[0x21] < 2) << 2;
        }
        else {
          cVar11 = '\x04';
        }
        iVar12 = piVar14[5];
        piVar14[5] = iVar12 + 1;
        *(char *)(piVar14[2] + iVar12) = cVar11;
        iVar12 = piVar14[5];
        uVar6 = *(undefined4 *)(piVar14[7] + 0xc);
        piVar14[5] = iVar12 + 1;
        *(char *)(piVar14[2] + iVar12) = (char)uVar6;
        iVar12 = piVar14[7];
        if (*(int *)(iVar12 + 0x10) != 0) {
          iVar5 = piVar14[5];
          uVar6 = *(undefined4 *)(iVar12 + 0x14);
          piVar14[5] = iVar5 + 1;
          *(char *)(piVar14[2] + iVar5) = (char)uVar6;
          iVar12 = piVar14[5];
          uVar6 = *(undefined4 *)(piVar14[7] + 0x14);
          piVar14[5] = iVar12 + 1;
          *(char *)(piVar14[2] + iVar12) = (char)((uint)uVar6 >> 8);
          iVar12 = piVar14[7];
        }
        if (*(int *)(iVar12 + 0x2c) != 0) {
          iVar12 = FUN_0c22ba94(param_1[0xc],piVar14[2],piVar14[5]);
          param_1[0xc] = iVar12;
          iVar12 = piVar14[7];
        }
        piVar14[8] = 0;
        piVar14[1] = 0x45;
LAB_0c22d530:
        iVar5 = *(int *)(iVar12 + 0x10);
        if (iVar5 != 0) {
          iVar4 = piVar14[8];
          uVar7 = piVar14[5];
          uVar15 = piVar14[3];
          uVar16 = (uint)*(ushort *)(iVar12 + 0x14) - iVar4;
          uVar13 = uVar7;
          if (uVar15 < uVar7 + uVar16) {
            do {
              func_0x0c4c8db0(piVar14[2] + uVar7,iVar4 + iVar5,uVar15 - uVar7);
              uVar13 = piVar14[3];
              piVar14[5] = uVar13;
              if ((*(int *)(piVar14[7] + 0x2c) != 0) && (uVar7 < uVar13)) {
                iVar12 = FUN_0c22ba94(param_1[0xc],piVar14[2] + uVar7,uVar13 - uVar7);
                param_1[0xc] = iVar12;
              }
              piVar14[8] = piVar14[8] + (uVar15 - uVar7);
              iVar12 = param_1[7];
              FUN_0c233200(iVar12);
              uVar13 = *(uint *)(iVar12 + 0x14);
              if ((uint)param_1[4] <= *(uint *)(iVar12 + 0x14)) {
                uVar13 = param_1[4];
              }
              if (uVar13 != 0) {
                func_0x0c4c8db0(param_1[3],*(undefined4 *)(iVar12 + 0x10),uVar13);
                param_1[3] = param_1[3] + uVar13;
                *(uint *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + uVar13;
                param_1[5] = param_1[5] + uVar13;
                param_1[4] = param_1[4] - uVar13;
                iVar5 = *(int *)(iVar12 + 0x14) - uVar13;
                *(int *)(iVar12 + 0x14) = iVar5;
                if (iVar5 == 0) {
                  *(undefined4 *)(iVar12 + 0x10) = *(undefined4 *)(iVar12 + 8);
                }
              }
              uVar16 = uVar16 + (uVar7 - uVar15);
              if (piVar14[5] != 0) goto LAB_0c22d0ea;
              uVar15 = piVar14[3];
              iVar5 = *(int *)(piVar14[7] + 0x10);
              iVar4 = piVar14[8];
              uVar7 = 0;
              uVar13 = 0;
            } while (uVar15 < uVar16);
          }
          func_0x0c4c8db0(piVar14[2] + uVar13,iVar4 + iVar5,uVar16);
          iVar12 = piVar14[7];
          uVar16 = piVar14[5] + uVar16;
          piVar14[5] = uVar16;
          if ((*(int *)(iVar12 + 0x2c) != 0) && (uVar13 < uVar16)) {
            iVar12 = FUN_0c22ba94(param_1[0xc],piVar14[2] + uVar13,uVar16 - uVar13);
            param_1[0xc] = iVar12;
            iVar12 = piVar14[7];
          }
          piVar14[8] = 0;
        }
        piVar14[1] = 0x49;
LAB_0c22d616:
        if (*(int *)(iVar12 + 0x1c) != 0) {
          uVar7 = piVar14[5];
          uVar13 = uVar7;
          while( true ) {
            if (piVar14[3] == uVar13) {
              if ((*(int *)(iVar12 + 0x2c) != 0) && (uVar7 < uVar13)) {
                iVar12 = FUN_0c22ba94(param_1[0xc],uVar7 + piVar14[2],uVar13 - uVar7);
                param_1[0xc] = iVar12;
              }
              iVar12 = param_1[7];
              FUN_0c233200(iVar12);
              uVar7 = *(uint *)(iVar12 + 0x14);
              if ((uint)param_1[4] <= *(uint *)(iVar12 + 0x14)) {
                uVar7 = param_1[4];
              }
              if (uVar7 != 0) {
                func_0x0c4c8db0(param_1[3],*(undefined4 *)(iVar12 + 0x10),uVar7);
                param_1[3] = param_1[3] + uVar7;
                *(uint *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + uVar7;
                param_1[5] = param_1[5] + uVar7;
                param_1[4] = param_1[4] - uVar7;
                iVar5 = *(int *)(iVar12 + 0x14) - uVar7;
                *(int *)(iVar12 + 0x14) = iVar5;
                if (iVar5 == 0) {
                  *(undefined4 *)(iVar12 + 0x10) = *(undefined4 *)(iVar12 + 8);
                }
              }
              if (piVar14[5] != 0) goto LAB_0c22d0ea;
              iVar12 = piVar14[7];
              uVar7 = 0;
              uVar13 = 0;
            }
            iVar5 = piVar14[8];
            iVar12 = *(int *)(iVar12 + 0x1c);
            piVar14[8] = iVar5 + 1;
            cVar11 = *(char *)(iVar12 + iVar5);
            piVar14[5] = uVar13 + 1;
            *(char *)(piVar14[2] + uVar13) = cVar11;
            if (cVar11 == '\0') break;
            uVar13 = piVar14[5];
            iVar12 = piVar14[7];
          }
          iVar12 = piVar14[7];
          if ((*(int *)(iVar12 + 0x2c) != 0) && (uVar7 < (uint)piVar14[5])) {
            iVar12 = FUN_0c22ba94(param_1[0xc],uVar7 + piVar14[2],piVar14[5] - uVar7);
            param_1[0xc] = iVar12;
            iVar12 = piVar14[7];
          }
          piVar14[8] = 0;
        }
        piVar14[1] = 0x5b;
LAB_0c22d6c0:
        if (*(int *)(iVar12 + 0x24) != 0) {
          uVar7 = piVar14[5];
          uVar13 = uVar7;
          while( true ) {
            if (piVar14[3] == uVar13) {
              if ((*(int *)(iVar12 + 0x2c) != 0) && (uVar7 < uVar13)) {
                iVar12 = FUN_0c22ba94(param_1[0xc],uVar7 + piVar14[2],uVar13 - uVar7);
                param_1[0xc] = iVar12;
              }
              iVar12 = param_1[7];
              FUN_0c233200(iVar12);
              uVar7 = *(uint *)(iVar12 + 0x14);
              if ((uint)param_1[4] <= *(uint *)(iVar12 + 0x14)) {
                uVar7 = param_1[4];
              }
              if (uVar7 != 0) {
                func_0x0c4c8db0(param_1[3],*(undefined4 *)(iVar12 + 0x10),uVar7);
                param_1[3] = param_1[3] + uVar7;
                *(uint *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + uVar7;
                param_1[5] = param_1[5] + uVar7;
                param_1[4] = param_1[4] - uVar7;
                iVar5 = *(int *)(iVar12 + 0x14) - uVar7;
                *(int *)(iVar12 + 0x14) = iVar5;
                if (iVar5 == 0) {
                  *(undefined4 *)(iVar12 + 0x10) = *(undefined4 *)(iVar12 + 8);
                }
              }
              if (piVar14[5] != 0) goto LAB_0c22d0ea;
              iVar12 = piVar14[7];
              uVar7 = 0;
              uVar13 = 0;
            }
            iVar5 = piVar14[8];
            iVar12 = *(int *)(iVar12 + 0x24);
            piVar14[8] = iVar5 + 1;
            cVar11 = *(char *)(iVar12 + iVar5);
            piVar14[5] = uVar13 + 1;
            *(char *)(piVar14[2] + uVar13) = cVar11;
            if (cVar11 == '\0') break;
            uVar13 = piVar14[5];
            iVar12 = piVar14[7];
          }
          iVar12 = piVar14[7];
          if ((*(int *)(iVar12 + 0x2c) != 0) && (uVar7 < (uint)piVar14[5])) {
            iVar12 = FUN_0c22ba94(param_1[0xc],uVar7 + piVar14[2],piVar14[5] - uVar7);
            param_1[0xc] = iVar12;
            iVar12 = piVar14[7];
          }
        }
        piVar14[1] = 0x67;
LAB_0c22d766:
        if (*(int *)(iVar12 + 0x2c) != 0) {
          iVar12 = piVar14[5];
          if ((uint)piVar14[3] < iVar12 + 2U) {
            iVar12 = param_1[7];
            FUN_0c233200(iVar12);
            uVar7 = *(uint *)(iVar12 + 0x14);
            if ((uint)param_1[4] <= *(uint *)(iVar12 + 0x14)) {
              uVar7 = param_1[4];
            }
            if (uVar7 != 0) {
              func_0x0c4c8db0(param_1[3],*(undefined4 *)(iVar12 + 0x10),uVar7);
              param_1[3] = param_1[3] + uVar7;
              *(uint *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + uVar7;
              param_1[5] = param_1[5] + uVar7;
              param_1[4] = param_1[4] - uVar7;
              iVar5 = *(int *)(iVar12 + 0x14) - uVar7;
              *(int *)(iVar12 + 0x14) = iVar5;
              if (iVar5 == 0) {
                *(undefined4 *)(iVar12 + 0x10) = *(undefined4 *)(iVar12 + 8);
              }
            }
            iVar12 = piVar14[5];
            if (iVar12 != 0) goto LAB_0c22d0ea;
          }
          iVar5 = param_1[0xc];
          piVar14[5] = iVar12 + 1;
          *(char *)(piVar14[2] + iVar12) = (char)iVar5;
          iVar12 = piVar14[5];
          iVar5 = param_1[0xc];
          piVar14[5] = iVar12 + 1;
          *(char *)(piVar14[2] + iVar12) = (char)((uint)iVar5 >> 8);
          iVar12 = FUN_0c22ba94(0,0);
          param_1[0xc] = iVar12;
        }
        piVar14[1] = 0x71;
        iVar12 = param_1[7];
        FUN_0c233200(iVar12);
        uVar7 = *(uint *)(iVar12 + 0x14);
        if ((uint)param_1[4] <= *(uint *)(iVar12 + 0x14)) {
          uVar7 = param_1[4];
        }
        if (uVar7 != 0) {
          func_0x0c4c8db0(param_1[3],*(undefined4 *)(iVar12 + 0x10),uVar7);
          param_1[3] = param_1[3] + uVar7;
          *(uint *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + uVar7;
          param_1[5] = param_1[5] + uVar7;
          param_1[4] = param_1[4] - uVar7;
          iVar5 = *(int *)(iVar12 + 0x14) - uVar7;
          *(int *)(iVar12 + 0x14) = iVar5;
          if (iVar5 == 0) {
            *(undefined4 *)(iVar12 + 0x10) = *(undefined4 *)(iVar12 + 8);
          }
        }
        if (piVar14[5] != 0) goto LAB_0c22d0ea;
      }
      else {
LAB_0c22d514:
        if (iVar12 == 0x45) {
          iVar12 = piVar14[7];
          goto LAB_0c22d530;
        }
        if (iVar12 == 0x49) {
          iVar12 = piVar14[7];
          goto LAB_0c22d616;
        }
        if (iVar12 == 0x5b) {
          iVar12 = piVar14[7];
          goto LAB_0c22d6c0;
        }
        if (iVar12 == 0x67) {
          iVar12 = piVar14[7];
          goto LAB_0c22d766;
        }
      }
      iVar12 = param_1[1];
    }
    if (iVar12 == 0) goto LAB_0c22d016;
  }
  else {
    iVar12 = param_1[7];
    FUN_0c233200(iVar12);
    uVar13 = param_1[4];
    uVar7 = *(uint *)(iVar12 + 0x14);
    if (uVar13 <= *(uint *)(iVar12 + 0x14)) {
      uVar7 = uVar13;
    }
    if (uVar7 != 0) {
      func_0x0c4c8db0(param_1[3],*(undefined4 *)(iVar12 + 0x10),uVar7);
      param_1[3] = param_1[3] + uVar7;
      *(uint *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + uVar7;
      param_1[5] = param_1[5] + uVar7;
      param_1[4] = param_1[4] - uVar7;
      iVar5 = *(int *)(iVar12 + 0x14) - uVar7;
      *(int *)(iVar12 + 0x14) = iVar5;
      if (iVar5 == 0) {
        *(undefined4 *)(iVar12 + 0x10) = *(undefined4 *)(iVar12 + 8);
      }
      uVar13 = param_1[4];
    }
    if (uVar13 == 0) goto LAB_0c22d0ea;
    iVar12 = piVar14[1];
LAB_0c22d006:
    if (iVar12 != 0x29a) goto LAB_0c22d0fe;
    if (param_1[1] != 0) {
LAB_0c22d872:
      param_1[6] = iRam2ccf59c0;
      return 0xfffffffb;
    }
LAB_0c22d016:
    if (piVar14[0x1d] == 0) {
      if (param_2 == 0) {
        return 0;
      }
      if (piVar14[1] == 0x29a) goto LAB_0c22d02c;
    }
  }
  if (piVar14[0x21] == 0) {
    iVar12 = FUN_0c22be84(piVar14,param_2);
LAB_0c22d144:
    if ((iVar12 - 2U & 0xff) < 2) {
      piVar14[1] = 0x29a;
      if (iVar12 != 2) goto LAB_0c22d02c;
    }
    else if (iVar12 != 0) {
      if (iVar12 != 1) {
LAB_0c22d02c:
        if (param_2 != 4) {
          return 0;
        }
LAB_0c22d032:
        if (piVar14[6] < 1) {
          return 1;
        }
        iVar12 = piVar14[5];
        iVar5 = param_1[0xc];
        piVar14[5] = iVar12 + 1;
        if (piVar14[6] == 2) {
          *(char *)(piVar14[2] + iVar12) = (char)iVar5;
          iVar12 = piVar14[5];
          iVar5 = param_1[0xc];
          piVar14[5] = iVar12 + 1;
          *(char *)(piVar14[2] + iVar12) = (char)((uint)iVar5 >> 8);
          iVar12 = piVar14[5];
          uVar2 = *(undefined2 *)((int)param_1 + 0x32);
          piVar14[5] = iVar12 + 1;
          *(char *)(piVar14[2] + iVar12) = (char)uVar2;
          iVar12 = piVar14[5];
          uVar3 = *(undefined1 *)((int)param_1 + 0x33);
          piVar14[5] = iVar12 + 1;
          *(undefined1 *)(piVar14[2] + iVar12) = uVar3;
          iVar5 = piVar14[5];
          iVar12 = param_1[2];
          piVar14[5] = iVar5 + 1;
          *(char *)(piVar14[2] + iVar5) = (char)iVar12;
          iVar12 = piVar14[5];
          iVar5 = param_1[2];
          piVar14[5] = iVar12 + 1;
          *(char *)(piVar14[2] + iVar12) = (char)((uint)iVar5 >> 8);
          iVar12 = piVar14[5];
          uVar2 = *(undefined2 *)((int)param_1 + 10);
          piVar14[5] = iVar12 + 1;
          *(char *)(piVar14[2] + iVar12) = (char)uVar2;
          uVar3 = *(undefined1 *)((int)param_1 + 0xb);
          iVar12 = piVar14[5];
          piVar14[5] = iVar12 + 1;
          *(undefined1 *)(piVar14[2] + iVar12) = uVar3;
        }
        else {
          *(char *)(piVar14[2] + iVar12) = (char)((uint)iVar5 >> 0x18);
          iVar12 = piVar14[5];
          piVar14[5] = iVar12 + 1;
          *(char *)(piVar14[2] + iVar12) = (char)((uint)iVar5 >> 0x10);
          iVar5 = piVar14[5];
          iVar12 = param_1[0xc];
          piVar14[5] = iVar5 + 1;
          *(char *)(piVar14[2] + iVar5) = (char)((ushort)(short)iVar12 >> 8);
          iVar5 = piVar14[5];
          piVar14[5] = iVar5 + 1;
          *(char *)(piVar14[2] + iVar5) = (char)(short)iVar12;
        }
        iVar12 = param_1[7];
        FUN_0c233200(iVar12);
        uVar7 = *(uint *)(iVar12 + 0x14);
        if ((uint)param_1[4] <= *(uint *)(iVar12 + 0x14)) {
          uVar7 = param_1[4];
        }
        if (uVar7 != 0) {
          func_0x0c4c8db0(param_1[3],*(undefined4 *)(iVar12 + 0x10),uVar7);
          param_1[3] = param_1[3] + uVar7;
          *(uint *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + uVar7;
          param_1[4] = param_1[4] - uVar7;
          param_1[5] = param_1[5] + uVar7;
          iVar5 = *(int *)(iVar12 + 0x14) - uVar7;
          *(int *)(iVar12 + 0x14) = iVar5;
          if (iVar5 == 0) {
            *(undefined4 *)(iVar12 + 0x10) = *(undefined4 *)(iVar12 + 8);
          }
        }
        iVar5 = piVar14[6];
        iVar12 = iVar5;
        if (0 < iVar5) {
          iVar12 = -iVar5;
        }
        if (0 < iVar5) {
          piVar14[6] = iVar12;
        }
        return (uint)(piVar14[5] == 0);
      }
LAB_0c22d152:
      if (param_2 == 1) {
        FUN_0c23326c(piVar14);
      }
      else if ((param_2 != 5) && (FUN_0c233100(piVar14,0,0), param_2 == 3)) {
        *(undefined2 *)(piVar14[0x11] + (piVar14[0x13] + 0x7fffffff) * 2) = 0;
        func_0x0c4c8980(piVar14[0x11],0,(piVar14[0x13] + -1) * 2);
        if (piVar14[0x1d] == 0) {
          piVar14[0x1b] = 0;
          piVar14[0x17] = 0;
          piVar14[0x5ad] = 0;
        }
      }
      iVar12 = param_1[7];
      FUN_0c233200(iVar12);
      uVar13 = param_1[4];
      uVar7 = *(uint *)(iVar12 + 0x14);
      if (uVar13 <= *(uint *)(iVar12 + 0x14)) {
        uVar7 = uVar13;
      }
      if (uVar7 != 0) {
        func_0x0c4c8db0(param_1[3],*(undefined4 *)(iVar12 + 0x10),uVar7);
        param_1[3] = param_1[3] + uVar7;
        *(uint *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + uVar7;
        param_1[5] = param_1[5] + uVar7;
        param_1[4] = param_1[4] - uVar7;
        iVar5 = *(int *)(iVar12 + 0x14) - uVar7;
        *(int *)(iVar12 + 0x14) = iVar5;
        if (iVar5 == 0) {
          *(undefined4 *)(iVar12 + 0x10) = *(undefined4 *)(iVar12 + 8);
        }
        uVar13 = param_1[4];
      }
      if (uVar13 != 0) goto LAB_0c22d02c;
      goto LAB_0c22d0ea;
    }
  }
  else if (piVar14[0x22] == 2) {
    do {
      iVar12 = piVar14[0x1d];
      do {
        if ((iVar12 == 0) && (FUN_0c22bc48(piVar14), piVar14[0x1d] == 0)) {
          if (param_2 == 0) goto LAB_0c22d0e6;
          piVar14[0x5ad] = 0;
          if (param_2 == 4) {
            iVar12 = piVar14[0x17];
            if (iVar12 < 0) {
              iVar5 = 0;
            }
            else {
              iVar5 = piVar14[0xe] + iVar12;
            }
            FUN_0c233354(piVar14,iVar5,piVar14[0x1b] - iVar12,1);
            iVar12 = *piVar14;
            piVar14[0x17] = piVar14[0x1b];
            iVar5 = *(int *)(iVar12 + 0x1c);
            FUN_0c233200(iVar5);
            uVar7 = *(uint *)(iVar5 + 0x14);
            if (*(uint *)(iVar12 + 0x10) <= *(uint *)(iVar5 + 0x14)) {
              uVar7 = *(uint *)(iVar12 + 0x10);
            }
            if (uVar7 != 0) {
              func_0x0c4c8db0(*(undefined4 *)(iVar12 + 0xc),*(undefined4 *)(iVar5 + 0x10),uVar7);
              *(uint *)(iVar12 + 0xc) = *(int *)(iVar12 + 0xc) + uVar7;
              *(uint *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + uVar7;
              *(uint *)(iVar12 + 0x14) = *(int *)(iVar12 + 0x14) + uVar7;
              *(uint *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) - uVar7;
              iVar12 = *(int *)(iVar5 + 0x14) - uVar7;
              *(int *)(iVar5 + 0x14) = iVar12;
              if (iVar12 == 0) {
                *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar5 + 8);
              }
            }
            goto LAB_0c22df9a;
          }
          if (piVar14[0x5a8] == 0) goto LAB_0c22d152;
          iVar12 = piVar14[0x17];
          if (iVar12 < 0) {
            iVar5 = 0;
          }
          else {
            iVar5 = piVar14[0xe] + iVar12;
          }
          FUN_0c233354(piVar14,iVar5,piVar14[0x1b] - iVar12,0);
          iVar5 = *piVar14;
          piVar14[0x17] = piVar14[0x1b];
          iVar12 = *(int *)(iVar5 + 0x1c);
          FUN_0c233200(iVar12);
          uVar7 = *(uint *)(iVar12 + 0x14);
          if (*(uint *)(iVar5 + 0x10) <= *(uint *)(iVar12 + 0x14)) {
            uVar7 = *(uint *)(iVar5 + 0x10);
          }
          if (uVar7 != 0) {
            func_0x0c4c8db0(*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar12 + 0x10),uVar7);
            *(uint *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + uVar7;
            *(uint *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + uVar7;
            *(uint *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + uVar7;
            *(uint *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) - uVar7;
            iVar5 = *(int *)(iVar12 + 0x14) - uVar7;
            *(int *)(iVar12 + 0x14) = iVar5;
            if (iVar5 == 0) {
              *(undefined4 *)(iVar12 + 0x10) = *(undefined4 *)(iVar12 + 8);
            }
          }
          goto LAB_0c22db8c;
        }
        piVar14[0x18] = 0;
        iVar12 = piVar14[0x5a8];
        bVar1 = *(byte *)(piVar14[0xe] + piVar14[0x1b]);
        piVar14[0x5a8] = iVar12 + 1;
        *(undefined1 *)(piVar14[0x5a6] + iVar12) = 0;
        iVar12 = piVar14[0x5a8];
        piVar14[0x5a8] = iVar12 + 1;
        *(undefined1 *)(piVar14[0x5a6] + iVar12) = 0;
        iVar12 = piVar14[0x5a8];
        piVar14[0x5a8] = iVar12 + 1;
        *(byte *)(piVar14[0x5a6] + iVar12) = bVar1;
        *(short *)(piVar14 + bVar1 + 0x25) = (short)piVar14[bVar1 + 0x25] + 1;
        iVar5 = piVar14[0x1b];
        iVar12 = piVar14[0x1d] + -1;
        piVar14[0x1d] = iVar12;
        piVar14[0x1b] = iVar5 + 1;
      } while (piVar14[0x5a8] != piVar14[0x5a9]);
      iVar12 = piVar14[0x17];
      if (iVar12 < 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = piVar14[0xe] + iVar12;
      }
      FUN_0c233354(piVar14,iVar4,(iVar5 + 1) - iVar12,0);
      iVar5 = *piVar14;
      piVar14[0x17] = piVar14[0x1b];
      iVar12 = *(int *)(iVar5 + 0x1c);
      FUN_0c233200(iVar12);
      uVar7 = *(uint *)(iVar12 + 0x14);
      if (*(uint *)(iVar5 + 0x10) <= *(uint *)(iVar12 + 0x14)) {
        uVar7 = *(uint *)(iVar5 + 0x10);
      }
      if (uVar7 != 0) {
        func_0x0c4c8db0(*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar12 + 0x10),uVar7);
        *(uint *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + uVar7;
        *(uint *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + uVar7;
        *(uint *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + uVar7;
        *(uint *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) - uVar7;
        iVar5 = *(int *)(iVar12 + 0x14) - uVar7;
        *(int *)(iVar12 + 0x14) = iVar5;
        if (iVar5 == 0) {
          *(undefined4 *)(iVar12 + 0x10) = *(undefined4 *)(iVar12 + 8);
        }
      }
    } while (*(int *)(*piVar14 + 0x10) != 0);
  }
  else {
    if (piVar14[0x22] != 3) {
      iVar12 = (**(code **)(piVar14[0x21] * 0xc + 0x2ccf4520))(piVar14,param_2);
      goto LAB_0c22d144;
    }
    do {
      uVar7 = piVar14[0x1d];
LAB_0c22dbac:
      do {
        if (uVar7 < 0x103) {
          FUN_0c22bc48(piVar14);
          uVar7 = piVar14[0x1d];
          if (0x102 < uVar7) goto LAB_0c22dbb4;
          if (param_2 != 0) {
            if (uVar7 != 0) {
              iVar5 = piVar14[0x1b];
              iVar12 = piVar14[0xe];
              piVar14[0x18] = 0;
              if (2 < uVar7) goto LAB_0c22dbbc;
              goto LAB_0c22dbd4;
            }
            piVar14[0x5ad] = 0;
            if (param_2 != 4) {
              if (piVar14[0x5a8] != 0) {
                iVar12 = piVar14[0x17];
                if (iVar12 < 0) {
                  iVar5 = 0;
                }
                else {
                  iVar5 = piVar14[0xe] + iVar12;
                }
                FUN_0c233354(piVar14,iVar5,piVar14[0x1b] - iVar12,0);
                iVar12 = *piVar14;
                piVar14[0x17] = piVar14[0x1b];
                iVar5 = *(int *)(iVar12 + 0x1c);
                FUN_0c233200(iVar5);
                uVar7 = *(uint *)(iVar5 + 0x14);
                if (*(uint *)(iVar12 + 0x10) <= *(uint *)(iVar5 + 0x14)) {
                  uVar7 = *(uint *)(iVar12 + 0x10);
                }
                if (uVar7 != 0) {
                  func_0x0c4c8db0(*(undefined4 *)(iVar12 + 0xc),*(undefined4 *)(iVar5 + 0x10),uVar7)
                  ;
                  *(uint *)(iVar12 + 0xc) = *(int *)(iVar12 + 0xc) + uVar7;
                  *(uint *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + uVar7;
                  *(uint *)(iVar12 + 0x14) = *(int *)(iVar12 + 0x14) + uVar7;
                  *(uint *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) - uVar7;
                  iVar12 = *(int *)(iVar5 + 0x14) - uVar7;
                  *(int *)(iVar5 + 0x14) = iVar12;
                  if (iVar12 == 0) {
                    *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar5 + 8);
                  }
                }
LAB_0c22db8c:
                if (*(int *)(*piVar14 + 0x10) == 0) goto LAB_0c22d0e6;
              }
              goto LAB_0c22d152;
            }
            iVar12 = piVar14[0x17];
            if (iVar12 < 0) {
              iVar5 = 0;
            }
            else {
              iVar5 = piVar14[0xe] + iVar12;
            }
            FUN_0c233354(piVar14,iVar5,piVar14[0x1b] - iVar12,1);
            iVar5 = *piVar14;
            piVar14[0x17] = piVar14[0x1b];
            iVar12 = *(int *)(iVar5 + 0x1c);
            FUN_0c233200(iVar12);
            uVar7 = *(uint *)(iVar12 + 0x14);
            if (*(uint *)(iVar5 + 0x10) <= *(uint *)(iVar12 + 0x14)) {
              uVar7 = *(uint *)(iVar5 + 0x10);
            }
            if (uVar7 != 0) {
              func_0x0c4c8db0(*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar12 + 0x10),uVar7);
              *(uint *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + uVar7;
              *(uint *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + uVar7;
              *(uint *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + uVar7;
              *(uint *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) - uVar7;
              iVar5 = *(int *)(iVar12 + 0x14) - uVar7;
              *(int *)(iVar12 + 0x14) = iVar5;
              if (iVar5 == 0) {
                *(undefined4 *)(iVar12 + 0x10) = *(undefined4 *)(iVar12 + 8);
              }
            }
LAB_0c22df9a:
            if (*(int *)(*piVar14 + 0x10) != 0) {
              piVar14[1] = 0x29a;
              goto LAB_0c22d032;
            }
            piVar14[1] = 0x29a;
          }
          goto LAB_0c22d0e6;
        }
LAB_0c22dbb4:
        iVar5 = piVar14[0x1b];
        iVar12 = piVar14[0xe];
        piVar14[0x18] = 0;
LAB_0c22dbbc:
        if (iVar5 != 0) {
          iVar4 = iVar12 + iVar5 + -1;
          cVar11 = *(char *)(iVar12 + iVar5 + -1);
          if (((*(char *)(iVar4 + 1) != cVar11) || (*(char *)(iVar4 + 2) != cVar11)) ||
             (*(char *)(iVar4 + 3) != cVar11)) goto LAB_0c22dbd4;
          pcVar17 = (char *)(iVar4 + 3);
          pcVar10 = (char *)(iVar5 + 0x102 + iVar12);
          do {
            if (pcVar17[1] != cVar11) {
              pcVar17 = pcVar17 + 1;
LAB_0c22dd62:
              uVar13 = 0x102 - ((int)pcVar10 - (int)pcVar17);
              piVar14[0x18] = uVar13;
              if (uVar7 < uVar13) goto LAB_0c22dd70;
              if (2 < uVar13) goto LAB_0c22dd74;
              goto LAB_0c22dbd4;
            }
            if (pcVar17[2] != cVar11) {
              pcVar17 = pcVar17 + 2;
              goto LAB_0c22dd62;
            }
            if (pcVar17[3] != cVar11) {
              pcVar17 = pcVar17 + 3;
              goto LAB_0c22dd62;
            }
            if (pcVar17[4] != cVar11) {
              pcVar17 = pcVar17 + 4;
              goto LAB_0c22dd62;
            }
            if (pcVar17[5] != cVar11) {
              pcVar17 = pcVar17 + 5;
              goto LAB_0c22dd62;
            }
            if (pcVar17[6] != cVar11) {
              pcVar17 = pcVar17 + 6;
              goto LAB_0c22dd62;
            }
            if (pcVar17[7] != cVar11) {
              pcVar17 = pcVar17 + 7;
              goto LAB_0c22dd62;
            }
            pcVar17 = pcVar17 + 8;
            if (*pcVar17 != cVar11) goto LAB_0c22dd62;
          } while (pcVar17 < pcVar10);
          uVar13 = 0x102 - ((int)pcVar10 - (int)pcVar17);
          piVar14[0x18] = uVar13;
          if (uVar7 < uVar13) {
LAB_0c22dd70:
            piVar14[0x18] = uVar7;
            uVar13 = uVar7;
          }
LAB_0c22dd74:
          iVar12 = piVar14[0x5a8];
          piVar14[0x5a8] = iVar12 + 1;
          *(undefined1 *)(piVar14[0x5a6] + iVar12) = 1;
          iVar12 = piVar14[0x5a8];
          piVar14[0x5a8] = iVar12 + 1;
          *(undefined1 *)(piVar14[0x5a6] + iVar12) = 0;
          iVar5 = piVar14[0x5a8];
          iVar12 = piVar14[0x5a6];
          bVar1 = *(byte *)((uVar13 - 3 & 0xff) + 0x2ccf5060);
          piVar14[0x5a8] = iVar5 + 1;
          *(char *)(iVar12 + iVar5) = (char)(uVar13 - 3);
          *(short *)(piVar14 + bVar1 + 0x126) = (short)piVar14[bVar1 + 0x126] + 1;
          *(short *)(piVar14 + bRam2ccf5160 + 0x262) = (short)piVar14[bRam2ccf5160 + 0x262] + 1;
          uVar7 = piVar14[0x1d] - piVar14[0x18];
          iVar5 = piVar14[0x18] + piVar14[0x1b];
          piVar14[0x18] = 0;
          piVar14[0x1d] = uVar7;
          piVar14[0x1b] = iVar5;
          if (piVar14[0x5a8] == piVar14[0x5a9]) break;
          goto LAB_0c22dbac;
        }
LAB_0c22dbd4:
        bVar1 = *(byte *)(iVar12 + iVar5);
        iVar12 = piVar14[0x5a8];
        piVar14[0x5a8] = iVar12 + 1;
        *(undefined1 *)(piVar14[0x5a6] + iVar12) = 0;
        iVar12 = piVar14[0x5a8];
        piVar14[0x5a8] = iVar12 + 1;
        *(undefined1 *)(piVar14[0x5a6] + iVar12) = 0;
        iVar12 = piVar14[0x5a8];
        piVar14[0x5a8] = iVar12 + 1;
        *(byte *)(piVar14[0x5a6] + iVar12) = bVar1;
        *(short *)(piVar14 + bVar1 + 0x25) = (short)piVar14[bVar1 + 0x25] + 1;
        iVar12 = piVar14[0x5a9];
        uVar7 = piVar14[0x1d] - 1;
        iVar5 = piVar14[0x1b] + 1;
        piVar14[0x1d] = uVar7;
        piVar14[0x1b] = iVar5;
      } while (piVar14[0x5a8] != iVar12);
      iVar4 = piVar14[0x17];
      if (-1 < iVar4) {
        iVar12 = piVar14[0xe];
      }
      if (-1 < iVar4) {
        iVar12 = iVar12 + iVar4;
      }
      else {
        iVar12 = 0;
      }
      FUN_0c233354(piVar14,iVar12,iVar5 - iVar4,0);
      iVar5 = *piVar14;
      piVar14[0x17] = piVar14[0x1b];
      iVar12 = *(int *)(iVar5 + 0x1c);
      FUN_0c233200(iVar12);
      uVar7 = *(uint *)(iVar12 + 0x14);
      if (*(uint *)(iVar5 + 0x10) <= *(uint *)(iVar12 + 0x14)) {
        uVar7 = *(uint *)(iVar5 + 0x10);
      }
      if (uVar7 != 0) {
        func_0x0c4c8db0(*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar12 + 0x10),uVar7);
        *(uint *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + uVar7;
        *(uint *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + uVar7;
        *(uint *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + uVar7;
        *(uint *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) - uVar7;
        iVar5 = *(int *)(iVar12 + 0x14) - uVar7;
        *(int *)(iVar12 + 0x14) = iVar5;
        if (iVar5 == 0) {
          *(undefined4 *)(iVar12 + 0x10) = *(undefined4 *)(iVar12 + 8);
        }
      }
    } while (*(int *)(*piVar14 + 0x10) != 0);
  }
LAB_0c22d0e6:
  if (param_1[4] != 0) {
    return 0;
  }
LAB_0c22d0ea:
  piVar14[10] = -1;
  return 0;
}


