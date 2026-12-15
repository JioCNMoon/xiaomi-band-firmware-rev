// FUN_0c61483c @ 0xc61483c  (thumb)

void FUN_0c61483c(undefined4 param_1)

{
  byte *pbVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  byte bVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  int iStack_38;
  int iStack_2c;
  int iStack_24;
  
  iVar3 = func_0x0c5976f0();
  iVar4 = func_0x0c596998(param_1);
  iVar5 = iVar3;
  while( true ) {
    if (iVar5 == 0) {
      return;
    }
    piVar10 = *(int **)(iVar5 + 0x18);
    if (piVar10 != (int *)0x0) break;
    iVar5 = func_0x0c597298();
  }
  if (iVar4 != 0x21) {
    return;
  }
  if (*piVar10 == 0) {
    return;
  }
  iVar5 = func_0x0c596728(iVar3,1);
  if (iVar5 != 0) {
    if (*(char *)(piVar10[0x12] + 0x14) != '\x01') {
      FUN_0ca4ef40(6,0,0x2cc49a44,0x2cc49d08,0x2cdc662c);
      func_0x0c595f40(iVar3,1);
      (**(code **)(*piVar10 + 0x44))(*piVar10,5);
      func_0x0c596e18(auStack_44,0,0x2c);
      iStack_38 = piVar10[0x12];
      uStack_40 = 0x280006;
      (*pcRam200eae94)(auStack_44);
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc49a80,0x2cc49d08,0x2cdc662c);
                    /* WARNING: Could not recover jumptable at 0x0c6148dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar10 + 0x24))(*piVar10,1);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc49a1c,0x2cc49d08,0x2cdc662c);
  (**(code **)(*piVar10 + 0x24))(*piVar10,0);
  iVar5 = piVar10[2];
  if (iVar5 == 0) {
    return;
  }
  if (*(char *)(iVar5 + 0xd8) == '\0') {
    iVar3 = (**(code **)(iVar5 + 0x90))();
    iVar4 = *(int *)(iVar5 + 0xbc);
    *(undefined4 *)(iVar5 + 0x540) = 0;
    *(int *)(iVar5 + 0xbc) = iVar3;
    if ((iVar3 == 0) || (iVar4 == 0)) {
LAB_0c88a9e0:
      FUN_0c8899d8(iVar5);
      goto LAB_0c88a9e6;
    }
    uVar12 = *(uint *)(iVar5 + 0xb4);
    uVar7 = *(uint *)(iVar5 + 0xb8);
    if (iVar3 < iVar4) {
      iVar4 = iVar4 - iVar3;
      uVar2 = *(ushort *)(iVar5 + 0xe0);
      iVar13 = 0;
      while( true ) {
        if (iVar3 < (int)(uint)uVar2) goto LAB_0c88ab1c;
        if ((int)uVar12 < 1) break;
        uVar12 = uVar12 - 1;
        uVar7 = uVar7 - 1;
        *(uint *)(iVar5 + 0xb4) = uVar12;
        *(uint *)(iVar5 + 0xb8) = uVar7;
        do {
          iVar13 = iVar13 + 1;
          if (iVar13 == iVar4) goto LAB_0c88aade;
          if ((int)(uint)uVar2 <= iVar3) goto LAB_0c88aaca;
LAB_0c88ab1c:
          if (0 < (int)uVar12) {
            uVar12 = uVar12 - 1;
            uVar7 = uVar7 - 1;
            *(uint *)(iVar5 + 0xb4) = uVar12;
            *(uint *)(iVar5 + 0xb8) = uVar7;
            goto LAB_0c88ab2a;
          }
        } while ((int)uVar7 < iVar3);
        iStack_2c = iVar3;
        FUN_0c887a04(iVar5,1);
        uVar12 = *(uint *)(iVar5 + 0xb4);
        uVar7 = *(int *)(iVar5 + 0xb8) - 1;
        *(uint *)(iVar5 + 0xb8) = uVar7;
        iVar3 = iStack_2c;
LAB_0c88ab2a:
        iVar13 = iVar13 + 1;
        if (iVar4 == iVar13) goto LAB_0c88aade;
        uVar2 = *(ushort *)(iVar5 + 0xe0);
      }
      iVar13 = iVar13 + 1;
      if (iVar4 != iVar13) {
LAB_0c88aaca:
        do {
          iVar13 = iVar13 + 1;
          if (0 < (int)uVar12) {
            uVar12 = uVar12 - 1;
            uVar7 = uVar7 - 1;
            *(uint *)(iVar5 + 0xb4) = uVar12;
            *(uint *)(iVar5 + 0xb8) = uVar7;
          }
        } while (iVar13 < iVar4);
      }
LAB_0c88aade:
      uVar14 = uVar12;
      if ((int)uVar12 <= (int)uVar7) {
LAB_0c88aae6:
        do {
          if (((uVar12 <= uVar14) && (uVar14 <= uVar7)) && ((int)uVar12 <= (int)uVar7)) {
            uVar8 = 0;
            do {
              if (*(ushort *)(iVar5 + 0xe0) == uVar8) break;
              bVar15 = uVar14 - uVar12 == uVar8;
              uVar8 = uVar8 + 1;
              if (bVar15) {
                if (*(int *)(*(int *)(iVar5 + 0xdc) + (uVar14 - uVar12) * 0x18 + 0xc) != 0) {
                  uVar8 = uVar14 + 1;
                  FUN_0c887134(iVar5,uVar14);
                  uVar12 = *(uint *)(iVar5 + 0xb4);
                  uVar7 = *(uint *)(iVar5 + 0xb8);
                  uVar14 = uVar8;
                  if ((int)uVar7 < (int)uVar8) goto LAB_0c88a83c;
                  goto LAB_0c88aae6;
                }
                break;
              }
            } while ((int)(uVar8 + uVar12) <= (int)uVar7);
          }
          uVar14 = uVar14 + 1;
        } while ((int)uVar14 <= (int)uVar7);
      }
    }
    else {
      uVar14 = uVar12;
      if ((int)uVar12 <= (int)uVar7) {
        do {
          if (((uVar12 <= uVar14) && (uVar14 <= uVar7)) && ((int)uVar12 <= (int)uVar7)) {
            uVar8 = 0;
            while (*(ushort *)(iVar5 + 0xe0) != uVar8) {
              bVar15 = uVar14 - uVar12 == uVar8;
              uVar8 = uVar8 + 1;
              if (bVar15) {
                if (*(int *)(*(int *)(iVar5 + 0xdc) + (uVar14 - uVar12) * 0x18 + 0xc) != 0) {
                  FUN_0c887134(iVar5,uVar14);
                  uVar12 = *(uint *)(iVar5 + 0xb4);
                  uVar7 = *(uint *)(iVar5 + 0xb8);
                }
                break;
              }
              if ((int)uVar7 < (int)(uVar8 + uVar12)) break;
            }
          }
          uVar14 = uVar14 + 1;
        } while ((int)uVar14 <= (int)uVar7);
      }
    }
LAB_0c88a83c:
    iVar3 = (**(code **)(iVar5 + 0x90))(iVar5,*(undefined4 *)(iVar5 + 0x7c));
    if (iVar3 < 1) {
      iVar3 = 0;
    }
    else if (*(code **)(iVar5 + 0xa0) == (code *)0x0) {
      iVar3 = 0;
      if (0 < (int)uVar12) {
        iVar3 = 0;
        uVar7 = 0;
        do {
          iVar4 = FUN_0c887240(iVar5,uVar7);
          uVar7 = uVar7 + 1;
          iVar3 = iVar3 + iVar4;
        } while (uVar7 != uVar12);
      }
    }
    else {
      iVar3 = (**(code **)(iVar5 + 0xa0))(iVar5,*(undefined4 *)(iVar5 + 0x7c));
    }
    *(int *)(iVar5 + 0x54c) = iVar3;
    func_0x0c5974f0(iVar5);
    func_0x0c596558(iVar5,0);
    while( true ) {
      if (*(short *)(iVar5 + 0xe0) != 0) {
        iVar4 = *(int *)(*(int *)(iVar5 + 0xdc) + 0xc);
        iVar3 = func_0x0c597298(iVar4);
        if (((iVar3 != 0) && (*(int *)(iVar3 + 0x20) <= *(int *)(iVar4 + 0x28))) &&
           (*(int *)(iVar4 + 0x20) <= *(int *)(iVar3 + 0x28))) {
          uVar7 = (uint)*(ushort *)(iVar5 + 0xe0);
          if (uVar7 != 0) goto LAB_0c88a8e2;
          goto LAB_0c88a8bc;
        }
      }
      if (*(int *)(iVar5 + 0xb4) < 1) break;
      *(int *)(iVar5 + 0xb4) = *(int *)(iVar5 + 0xb4) + -1;
      FUN_0c886ebc(iVar5);
      func_0x0c5974f0(iVar5);
    }
LAB_0c88a8da:
    uVar7 = (uint)*(ushort *)(iVar5 + 0xe0);
    if (uVar7 == 0) {
LAB_0c88a8bc:
      iVar3 = *(int *)(iVar5 + 0xbc);
      if (iVar3 + -1 <= *(int *)(iVar5 + 0xb8)) goto LAB_0c88a910;
      *(int *)(iVar5 + 0xb8) = *(int *)(iVar5 + 0xb8) + 1;
      FUN_0c886db4(iVar5);
      func_0x0c5974f0(iVar5);
      goto LAB_0c88a8da;
    }
LAB_0c88a8e2:
    iVar4 = *(int *)(*(int *)(iVar5 + 0xdc) + uVar7 * 0x18 + -0xc);
    iVar3 = func_0x0c597298(iVar4);
    if (((iVar3 == 0) || (*(int *)(iVar4 + 0x28) < *(int *)(iVar3 + 0x20))) ||
       (*(int *)(iVar3 + 0x28) < *(int *)(iVar4 + 0x20))) goto LAB_0c88a8bc;
    iVar3 = *(int *)(iVar5 + 0xbc);
LAB_0c88a910:
    if (iVar3 == 0) goto LAB_0c88a9f8;
    if (((int)((uint)*(byte *)(iVar5 + 0xd9) << 0x1e) < 0) &&
       (-1 < (int)((uint)*(byte *)(iVar5 + 0xd9) << 0x1d))) {
      FUN_0c887b58(iVar5);
      goto LAB_0c88a9e6;
    }
  }
  else {
    iVar3 = (**(code **)(iVar5 + 0x90))(iVar5,*(undefined4 *)(iVar5 + 0x7c));
    iVar4 = *(int *)(iVar5 + 0xbc);
    *(undefined4 *)(iVar5 + 0x540) = 0;
    *(int *)(iVar5 + 0xbc) = iVar3;
    if ((iVar3 == 0) || (iVar4 == 0)) goto LAB_0c88a9e0;
    if (-1 < (int)((uint)*(byte *)(iVar5 + 0x550) << 0x1f)) {
      uVar7 = (uint)*(byte *)(iVar5 + 0x13d);
      *(byte *)(iVar5 + 0x550) = *(byte *)(iVar5 + 0x550) | 1;
      if ((int)(uVar7 << 0x1d) < 0) {
        func_0x0c5966b0(iVar5,&UNK_0c88b401);
        uVar7 = (uint)*(byte *)(iVar5 + 0x13d);
      }
      if ((int)(uVar7 << 0x1e) < 0) {
        func_0x0c5966b0(iVar5,&UNK_0c88b37d);
      }
      *(byte *)(iVar5 + 0x13d) = *(byte *)(iVar5 + 0x13d) & 0xd8;
      *(undefined4 *)(iVar5 + 0x134) = 0;
      *(undefined4 *)(iVar5 + 0x138) = 0;
      *(undefined1 *)(iVar5 + 0x122) = 0;
      *(undefined4 *)(iVar5 + 0xd0) = 0;
      func_0x0c5964b8(iVar5,0x300);
      *(byte *)(iVar5 + 0x550) = *(byte *)(iVar5 + 0x550) & 0xfe;
    }
    uVar7 = *(uint *)(iVar5 + 0xb4);
    uVar12 = *(uint *)(iVar5 + 0xb8);
    if (iVar3 < iVar4) {
      iVar13 = 0;
LAB_0c88aa54:
      do {
        if ((int)(uVar12 - uVar7) < iVar3) {
          if ((int)uVar7 < 1) {
            iVar13 = iVar13 + 1;
            if (iVar13 == iVar4 - iVar3) break;
            goto LAB_0c88aa54;
          }
LAB_0c88aa44:
          uVar7 = uVar7 - 1;
          uVar12 = uVar12 - 1;
          *(uint *)(iVar5 + 0xb4) = uVar7;
          *(uint *)(iVar5 + 0xb8) = uVar12;
        }
        else {
          if (0 < (int)uVar7) goto LAB_0c88aa44;
          if (iVar3 <= (int)uVar12) {
            *(uint *)(iVar5 + 0xb8) = uVar12 - 1;
            FUN_0c887cd8(iVar5,1);
            uVar7 = *(uint *)(iVar5 + 0xb4);
            uVar12 = *(uint *)(iVar5 + 0xb8);
          }
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 != iVar4 - iVar3);
      uVar14 = uVar7;
      if ((int)uVar7 <= (int)uVar12) {
        do {
          if (((uVar7 <= uVar14) && (uVar14 <= uVar12)) && ((int)uVar7 <= (int)uVar12)) {
            uVar8 = 0;
            do {
              if (*(ushort *)(iVar5 + 0xe0) == uVar8) break;
              if (uVar8 == uVar14 - uVar7) {
                if (*(int *)(*(int *)(iVar5 + 0xdc) + uVar8 * 0x18 + 0xc) != 0) {
                  FUN_0c88778c(iVar5,uVar14);
                  uVar12 = *(uint *)(iVar5 + 0xb8);
                  if ((int)uVar12 < (int)(uVar14 + 1)) goto LAB_0c88ad78;
                  goto LAB_0c88aaa0;
                }
                break;
              }
              uVar8 = uVar8 + 1;
            } while ((int)(uVar8 + uVar7) <= (int)uVar12);
          }
          if ((int)uVar12 < (int)(uVar14 + 1)) break;
LAB_0c88aaa0:
          uVar7 = *(uint *)(iVar5 + 0xb4);
          uVar14 = uVar14 + 1;
        } while( true );
      }
LAB_0c88ad78:
      FUN_0c889490(iVar5,0);
      iVar3 = (**(code **)(iVar5 + 0x90))(iVar5,*(undefined4 *)(iVar5 + 0x7c));
      uVar7 = (uint)*(ushort *)(iVar5 + 0xe0);
      if (uVar7 == 0) {
        uVar14 = *(uint *)(iVar5 + 0x108);
        uVar12 = 0;
        if (0 < (int)uVar14) {
          uVar8 = 0;
          goto LAB_0c88ae26;
        }
        if (uVar14 == 0) goto LAB_0c88ae3e;
        uVar7 = (uint)*(byte *)(iVar5 + 0xd9);
        uVar9 = uVar7 & 0x10;
        if ((*(byte *)(iVar5 + 0xd9) & 0x10) == 0) goto LAB_0c88ae2e;
LAB_0c88ae78:
        if (-1 < (int)(uVar7 << 0x1b)) {
          do {
            if (*(ushort *)(iVar5 + 0xe0) < 2) break;
            FUN_0c887cd8(iVar5,1);
            uVar14 = uVar14 + 1;
            if (*(int *)(iVar5 + 0xb8) != 0) {
              *(int *)(iVar5 + 0xb8) = *(int *)(iVar5 + 0xb8) + -1;
            }
          } while (uVar12 != uVar14);
        }
      }
      else {
        uVar8 = 0;
        iVar4 = *(int *)(iVar5 + 0xdc);
        do {
          pbVar1 = (byte *)(iVar4 + 0x14);
          iVar4 = iVar4 + 0x18;
          if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
          uVar8 = uVar8 + 1;
        } while (uVar8 != uVar7);
        uVar12 = 0;
        iVar4 = *(int *)(iVar5 + 0xdc) + (uVar7 - 1) * 0x18;
        do {
          pbVar1 = (byte *)(iVar4 + 0x14);
          iVar4 = iVar4 + -0x18;
          if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
          uVar12 = uVar12 + 1;
        } while (uVar12 != uVar7);
        uVar14 = *(uint *)(iVar5 + 0x108);
        if ((int)uVar8 < (int)uVar14) {
LAB_0c88ae26:
          do {
            uVar9 = uVar12;
            if (*(int *)(iVar5 + 0xb4) == 0) break;
            iVar4 = *(int *)(iVar5 + 0xb4) + -1;
            *(int *)(iVar5 + 0xb4) = iVar4;
            FUN_0c888490(iVar5,iVar4,0);
            uVar14 = *(uint *)(iVar5 + 0x108);
            uVar8 = uVar8 + 1;
          } while ((int)uVar8 < (int)uVar14);
        }
        else {
          uVar9 = uVar12;
          if (((int)uVar14 < (int)uVar8) && (-1 < (int)((uint)*(byte *)(iVar5 + 0xd9) << 0x1b))) {
            while (1 < uVar7) {
              *(int *)(iVar5 + 0xb4) = *(int *)(iVar5 + 0xb4) + 1;
              uVar14 = uVar14 + 1;
              FUN_0c887cd8(iVar5,0);
              if (uVar14 == uVar8) {
                uVar14 = *(uint *)(iVar5 + 0x108);
                goto LAB_0c88ae2e;
              }
              uVar7 = (uint)*(ushort *)(iVar5 + 0xe0);
            }
            uVar14 = *(uint *)(iVar5 + 0x108);
          }
        }
LAB_0c88ae2e:
        if ((int)uVar9 < (int)uVar14) {
          do {
            if (iVar3 + -1 <= *(int *)(iVar5 + 0xb8)) break;
            iVar4 = *(int *)(iVar5 + 0xb8) + 1;
            *(int *)(iVar5 + 0xb8) = iVar4;
            FUN_0c888490(iVar5,iVar4,1);
            uVar9 = uVar9 + 1;
          } while ((int)uVar9 < *(int *)(iVar5 + 0x108));
        }
        else if ((int)uVar14 < (int)uVar9) {
          uVar7 = (uint)*(byte *)(iVar5 + 0xd9);
          uVar12 = uVar9;
          goto LAB_0c88ae78;
        }
      }
LAB_0c88ae3e:
      FUN_0c88a1f0(iVar5,0);
    }
    else {
      uVar8 = (uint)*(ushort *)(iVar5 + 0xe0);
      uVar14 = uVar7;
      if ((int)uVar7 <= (int)uVar12) {
        do {
          if (((uVar7 <= uVar14) && (uVar14 <= uVar12)) && ((int)uVar7 <= (int)uVar12)) {
            uVar9 = 0;
            do {
              if (uVar9 == uVar8) break;
              bVar15 = uVar14 - uVar7 == uVar9;
              uVar9 = uVar9 + 1;
              if (bVar15) {
                if (*(int *)(*(int *)(iVar5 + 0xdc) + (uVar14 - uVar7) * 0x18 + 0xc) != 0) {
                  FUN_0c88778c(iVar5,uVar14);
                  uVar12 = *(uint *)(iVar5 + 0xb8);
                  uVar8 = (uint)*(ushort *)(iVar5 + 0xe0);
                  if ((int)uVar12 < (int)(uVar14 + 1)) goto LAB_0c88abac;
                  goto LAB_0c88a9da;
                }
                break;
              }
            } while ((int)(uVar9 + uVar7) <= (int)uVar12);
          }
          if ((int)uVar12 < (int)(uVar14 + 1)) break;
LAB_0c88a9da:
          uVar7 = *(uint *)(iVar5 + 0xb4);
          uVar14 = uVar14 + 1;
        } while( true );
      }
LAB_0c88abac:
      if (uVar8 != 0) {
        iVar3 = 0;
        iVar4 = 0;
        do {
          iVar13 = *(int *)(iVar5 + 0xdc) + iVar3;
          iVar3 = iVar3 + 0x18;
          bVar11 = *(byte *)(iVar13 + 0x14) & 1;
          if ((*(byte *)(iVar13 + 0x14) & 1) == 0) {
            uVar6 = func_0x0c597298(*(undefined4 *)(iVar13 + 0xc));
            iVar3 = func_0x0c596100(uVar6,bVar11,0x10);
            iStack_24 = iVar3;
            iStack_24 = func_0x0c596100(*(undefined4 *)(iVar13 + 0xc),bVar11,9);
            iVar3 = iVar3 + iStack_24;
            if (2 < *(ushort *)(iVar13 + 0x10)) {
              iVar13 = *(int *)(iVar13 + 8) * (uint)*(ushort *)(iVar13 + 0x10);
              iVar3 = iVar3 + ((iVar13 >> 8) - (iVar13 >> 0x1f) >> 1);
            }
            *(int *)(iVar5 + 0x134) = iVar3 - (*(int *)(iVar5 + 0x128) - *(int *)(iVar5 + 0x138));
            *(undefined4 *)(iVar5 + 0x124) = 0x80;
            *(char *)(iVar5 + 0x122) = (char)iVar4;
            FUN_0c889490(iVar5,0);
            iVar3 = (**(code **)(iVar5 + 0x90))(iVar5,*(undefined4 *)(iVar5 + 0x7c));
            uVar7 = (uint)*(ushort *)(iVar5 + 0xe0);
            if (uVar7 != 0) {
              uVar12 = 0;
              iVar4 = *(int *)(iVar5 + 0xdc);
              goto LAB_0c88ac60;
            }
            uVar8 = *(uint *)(iVar5 + 0x108);
            uVar14 = 0;
            if (0 < (int)uVar8) {
              uVar12 = 0;
              goto LAB_0c88ad1a;
            }
            if (uVar8 == 0) goto LAB_0c88ae3e;
            uVar7 = (uint)*(byte *)(iVar5 + 0xd9);
            uVar9 = uVar7 & 0x10;
            if ((*(byte *)(iVar5 + 0xd9) & 0x10) != 0) goto LAB_0c88aee0;
            goto LAB_0c88ad22;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)uVar8);
      }
    }
LAB_0c88a9e6:
    if (*(int *)(iVar5 + 0xbc) == 0) goto LAB_0c88a9f8;
  }
  if (*(int *)(iVar5 + 0x540) == 0) {
    FUN_0c887524(iVar5);
  }
LAB_0c88a9f8:
  if (*(char *)(iVar5 + 0x3c) == '\x01') {
    return;
  }
  uVar7 = func_0x0c596fa0(iVar5);
  uVar12 = *(uint *)(iVar5 + 0xbc);
  if ((uVar12 != 0) && (uVar12 = *(uint *)(iVar5 + 0x540), uVar12 == 0)) {
    uVar12 = FUN_0c887524(iVar5);
  }
  if (uVar7 < uVar12) {
    *(uint *)(iVar5 + 0x50) = uVar7;
    *(uint *)(iVar5 + 0x54) = uVar12;
    *(byte *)(iVar5 + 0x58) = *(byte *)(iVar5 + 0x58) | 1;
    if ((*(char *)(iVar5 + 0x3c) == '\x02') && (*(int *)(iVar5 + 0x44) == 0)) {
      uVar6 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar5);
      *(undefined4 *)(iVar5 + 0x44) = uVar6;
      func_0x0c595ea0();
    }
    (*(code *)0x1c02b969)(iVar5);
    return;
  }
  *(byte *)(iVar5 + 0x58) = *(byte *)(iVar5 + 0x58) & 0xfe;
  return;
  while (uVar12 = uVar12 + 1, uVar7 != uVar12) {
LAB_0c88ac60:
    pbVar1 = (byte *)(iVar4 + 0x14);
    iVar4 = iVar4 + 0x18;
    if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
  }
  uVar14 = 0;
  iVar4 = *(int *)(iVar5 + 0xdc) + (uVar7 - 1) * 0x18;
  do {
    pbVar1 = (byte *)(iVar4 + 0x14);
    iVar4 = iVar4 + -0x18;
    if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
    uVar14 = uVar14 + 1;
  } while (uVar7 != uVar14);
  uVar8 = *(uint *)(iVar5 + 0x108);
  if ((int)uVar12 < (int)uVar8) {
LAB_0c88ad1a:
    do {
      uVar9 = uVar14;
      if (*(int *)(iVar5 + 0xb4) == 0) break;
      iVar4 = *(int *)(iVar5 + 0xb4) + -1;
      *(int *)(iVar5 + 0xb4) = iVar4;
      FUN_0c888490(iVar5,iVar4,0);
      uVar8 = *(uint *)(iVar5 + 0x108);
      uVar12 = uVar12 + 1;
    } while ((int)uVar12 < (int)uVar8);
  }
  else {
    uVar9 = uVar14;
    if (((int)uVar8 < (int)uVar12) && (-1 < (int)((uint)*(byte *)(iVar5 + 0xd9) << 0x1b))) {
      while (1 < uVar7) {
        *(int *)(iVar5 + 0xb4) = *(int *)(iVar5 + 0xb4) + 1;
        uVar8 = uVar8 + 1;
        FUN_0c887cd8(iVar5,0);
        if (uVar8 == uVar12) {
          uVar8 = *(uint *)(iVar5 + 0x108);
          goto LAB_0c88ad22;
        }
        uVar7 = (uint)*(ushort *)(iVar5 + 0xe0);
      }
      uVar8 = *(uint *)(iVar5 + 0x108);
    }
  }
LAB_0c88ad22:
  if ((int)uVar9 < (int)uVar8) {
    do {
      if (iVar3 + -1 <= *(int *)(iVar5 + 0xb8)) break;
      iVar4 = *(int *)(iVar5 + 0xb8) + 1;
      *(int *)(iVar5 + 0xb8) = iVar4;
      FUN_0c888490(iVar5,iVar4,1);
      uVar9 = uVar9 + 1;
    } while ((int)uVar9 < *(int *)(iVar5 + 0x108));
  }
  else if ((int)uVar8 < (int)uVar9) {
    uVar7 = (uint)*(byte *)(iVar5 + 0xd9);
    uVar14 = uVar9;
LAB_0c88aee0:
    if (-1 < (int)(uVar7 << 0x1b)) {
      do {
        if (*(ushort *)(iVar5 + 0xe0) < 2) break;
        FUN_0c887cd8(iVar5,1);
        uVar8 = uVar8 + 1;
        if (*(int *)(iVar5 + 0xb8) != 0) {
          *(int *)(iVar5 + 0xb8) = *(int *)(iVar5 + 0xb8) + -1;
        }
      } while (uVar14 != uVar8);
    }
  }
  goto LAB_0c88ae3e;
}


