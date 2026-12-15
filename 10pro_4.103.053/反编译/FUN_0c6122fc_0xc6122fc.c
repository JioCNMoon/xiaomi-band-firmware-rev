// FUN_0c6122fc @ 0xc6122fc  (thumb)

void FUN_0c6122fc(undefined4 param_1)

{
  byte *pbVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  int iStack_38;
  int iStack_2c;
  int iStack_24;
  
  uVar3 = func_0x0c5976f0();
  iVar4 = func_0x0c596998(param_1);
  if (((iVar4 != 0x21) || (piRam201055bc == (int *)0x0)) || (*piRam201055bc == 0)) {
    return;
  }
  iVar4 = func_0x0c596728(uVar3,1);
  if (iVar4 != 0) {
    if (*(char *)(piRam201055bc[0x1f] + 0x14) != '\x01') {
      FUN_0ca4ef40(6,0,0x2cc49a44,0x2cc49d08,0x2cdc64f0);
      func_0x0c595f40(uVar3,1);
      (**(code **)(*piRam201055bc + 0x44))(*piRam201055bc,4);
      func_0x0c596e18(auStack_44,0,0x2c);
      iStack_38 = piRam201055bc[0x1f];
      uStack_40 = 0x280006;
      (*pcRam200eae94)(auStack_44);
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc49a80,0x2cc49d08,0x2cdc64f0);
                    /* WARNING: Could not recover jumptable at 0x0c612398. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piRam201055bc + 0x24))(*piRam201055bc,1);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc49a1c,0x2cc49d08,0x2cdc64f0);
  (**(code **)(*piRam201055bc + 0x24))(*piRam201055bc,0);
  iVar4 = piRam201055bc[2];
  if (iVar4 == 0) {
    return;
  }
  if (*(char *)(iVar4 + 0xd8) == '\0') {
    iVar5 = (**(code **)(iVar4 + 0x90))();
    iVar6 = *(int *)(iVar4 + 0xbc);
    *(undefined4 *)(iVar4 + 0x540) = 0;
    *(int *)(iVar4 + 0xbc) = iVar5;
    if ((iVar5 == 0) || (iVar6 == 0)) {
LAB_0c88a9e0:
      FUN_0c8899d8(iVar4);
      goto LAB_0c88a9e6;
    }
    uVar11 = *(uint *)(iVar4 + 0xb4);
    uVar7 = *(uint *)(iVar4 + 0xb8);
    if (iVar5 < iVar6) {
      iVar6 = iVar6 - iVar5;
      uVar2 = *(ushort *)(iVar4 + 0xe0);
      iVar12 = 0;
      while( true ) {
        if (iVar5 < (int)(uint)uVar2) goto LAB_0c88ab1c;
        if ((int)uVar11 < 1) break;
        uVar11 = uVar11 - 1;
        uVar7 = uVar7 - 1;
        *(uint *)(iVar4 + 0xb4) = uVar11;
        *(uint *)(iVar4 + 0xb8) = uVar7;
        do {
          iVar12 = iVar12 + 1;
          if (iVar12 == iVar6) goto LAB_0c88aade;
          if ((int)(uint)uVar2 <= iVar5) goto LAB_0c88aaca;
LAB_0c88ab1c:
          if (0 < (int)uVar11) {
            uVar11 = uVar11 - 1;
            uVar7 = uVar7 - 1;
            *(uint *)(iVar4 + 0xb4) = uVar11;
            *(uint *)(iVar4 + 0xb8) = uVar7;
            goto LAB_0c88ab2a;
          }
        } while ((int)uVar7 < iVar5);
        iStack_2c = iVar5;
        FUN_0c887a04(iVar4,1);
        uVar11 = *(uint *)(iVar4 + 0xb4);
        uVar7 = *(int *)(iVar4 + 0xb8) - 1;
        *(uint *)(iVar4 + 0xb8) = uVar7;
        iVar5 = iStack_2c;
LAB_0c88ab2a:
        iVar12 = iVar12 + 1;
        if (iVar6 == iVar12) goto LAB_0c88aade;
        uVar2 = *(ushort *)(iVar4 + 0xe0);
      }
      iVar12 = iVar12 + 1;
      if (iVar6 != iVar12) {
LAB_0c88aaca:
        do {
          iVar12 = iVar12 + 1;
          if (0 < (int)uVar11) {
            uVar11 = uVar11 - 1;
            uVar7 = uVar7 - 1;
            *(uint *)(iVar4 + 0xb4) = uVar11;
            *(uint *)(iVar4 + 0xb8) = uVar7;
          }
        } while (iVar12 < iVar6);
      }
LAB_0c88aade:
      uVar13 = uVar11;
      if ((int)uVar11 <= (int)uVar7) {
LAB_0c88aae6:
        do {
          if (((uVar11 <= uVar13) && (uVar13 <= uVar7)) && ((int)uVar11 <= (int)uVar7)) {
            uVar8 = 0;
            do {
              if (*(ushort *)(iVar4 + 0xe0) == uVar8) break;
              bVar14 = uVar13 - uVar11 == uVar8;
              uVar8 = uVar8 + 1;
              if (bVar14) {
                if (*(int *)(*(int *)(iVar4 + 0xdc) + (uVar13 - uVar11) * 0x18 + 0xc) != 0) {
                  uVar8 = uVar13 + 1;
                  FUN_0c887134(iVar4,uVar13);
                  uVar11 = *(uint *)(iVar4 + 0xb4);
                  uVar7 = *(uint *)(iVar4 + 0xb8);
                  uVar13 = uVar8;
                  if ((int)uVar8 <= (int)uVar7) goto LAB_0c88aae6;
                  goto LAB_0c88a83c;
                }
                break;
              }
            } while ((int)(uVar8 + uVar11) <= (int)uVar7);
          }
          uVar13 = uVar13 + 1;
        } while ((int)uVar13 <= (int)uVar7);
      }
    }
    else {
      uVar13 = uVar11;
      if ((int)uVar11 <= (int)uVar7) {
        do {
          if (((uVar11 <= uVar13) && (uVar13 <= uVar7)) && ((int)uVar11 <= (int)uVar7)) {
            uVar8 = 0;
            while (*(ushort *)(iVar4 + 0xe0) != uVar8) {
              bVar14 = uVar13 - uVar11 == uVar8;
              uVar8 = uVar8 + 1;
              if (bVar14) {
                if (*(int *)(*(int *)(iVar4 + 0xdc) + (uVar13 - uVar11) * 0x18 + 0xc) != 0) {
                  FUN_0c887134(iVar4,uVar13);
                  uVar11 = *(uint *)(iVar4 + 0xb4);
                  uVar7 = *(uint *)(iVar4 + 0xb8);
                }
                break;
              }
              if ((int)uVar7 < (int)(uVar8 + uVar11)) break;
            }
          }
          uVar13 = uVar13 + 1;
        } while ((int)uVar13 <= (int)uVar7);
      }
    }
LAB_0c88a83c:
    iVar5 = (**(code **)(iVar4 + 0x90))(iVar4,*(undefined4 *)(iVar4 + 0x7c));
    if (iVar5 < 1) {
      iVar5 = 0;
    }
    else if (*(code **)(iVar4 + 0xa0) == (code *)0x0) {
      iVar5 = 0;
      if (0 < (int)uVar11) {
        iVar5 = 0;
        uVar7 = 0;
        do {
          iVar6 = FUN_0c887240(iVar4,uVar7);
          uVar7 = uVar7 + 1;
          iVar5 = iVar5 + iVar6;
        } while (uVar7 != uVar11);
      }
    }
    else {
      iVar5 = (**(code **)(iVar4 + 0xa0))(iVar4,*(undefined4 *)(iVar4 + 0x7c));
    }
    *(int *)(iVar4 + 0x54c) = iVar5;
    func_0x0c5974f0(iVar4);
    func_0x0c596558(iVar4,0);
    while( true ) {
      if (*(short *)(iVar4 + 0xe0) != 0) {
        iVar6 = *(int *)(*(int *)(iVar4 + 0xdc) + 0xc);
        iVar5 = func_0x0c597298(iVar6);
        if (((iVar5 != 0) && (*(int *)(iVar5 + 0x20) <= *(int *)(iVar6 + 0x28))) &&
           (*(int *)(iVar6 + 0x20) <= *(int *)(iVar5 + 0x28))) {
          uVar7 = (uint)*(ushort *)(iVar4 + 0xe0);
          if (uVar7 != 0) goto LAB_0c88a8e2;
          goto LAB_0c88a8bc;
        }
      }
      if (*(int *)(iVar4 + 0xb4) < 1) break;
      *(int *)(iVar4 + 0xb4) = *(int *)(iVar4 + 0xb4) + -1;
      FUN_0c886ebc(iVar4);
      func_0x0c5974f0(iVar4);
    }
LAB_0c88a8da:
    uVar7 = (uint)*(ushort *)(iVar4 + 0xe0);
    if (uVar7 == 0) {
LAB_0c88a8bc:
      iVar5 = *(int *)(iVar4 + 0xbc);
      if (iVar5 + -1 <= *(int *)(iVar4 + 0xb8)) goto LAB_0c88a910;
      *(int *)(iVar4 + 0xb8) = *(int *)(iVar4 + 0xb8) + 1;
      FUN_0c886db4(iVar4);
      func_0x0c5974f0(iVar4);
      goto LAB_0c88a8da;
    }
LAB_0c88a8e2:
    iVar6 = *(int *)(*(int *)(iVar4 + 0xdc) + uVar7 * 0x18 + -0xc);
    iVar5 = func_0x0c597298(iVar6);
    if (((iVar5 == 0) || (*(int *)(iVar6 + 0x28) < *(int *)(iVar5 + 0x20))) ||
       (*(int *)(iVar5 + 0x28) < *(int *)(iVar6 + 0x20))) goto LAB_0c88a8bc;
    iVar5 = *(int *)(iVar4 + 0xbc);
LAB_0c88a910:
    if (iVar5 == 0) goto LAB_0c88a9f8;
    if (((int)((uint)*(byte *)(iVar4 + 0xd9) << 0x1e) < 0) &&
       (-1 < (int)((uint)*(byte *)(iVar4 + 0xd9) << 0x1d))) {
      FUN_0c887b58(iVar4);
      goto LAB_0c88a9e6;
    }
  }
  else {
    iVar5 = (**(code **)(iVar4 + 0x90))(iVar4,*(undefined4 *)(iVar4 + 0x7c));
    iVar6 = *(int *)(iVar4 + 0xbc);
    *(undefined4 *)(iVar4 + 0x540) = 0;
    *(int *)(iVar4 + 0xbc) = iVar5;
    if ((iVar5 == 0) || (iVar6 == 0)) goto LAB_0c88a9e0;
    if (-1 < (int)((uint)*(byte *)(iVar4 + 0x550) << 0x1f)) {
      uVar7 = (uint)*(byte *)(iVar4 + 0x13d);
      *(byte *)(iVar4 + 0x550) = *(byte *)(iVar4 + 0x550) | 1;
      if ((int)(uVar7 << 0x1d) < 0) {
        func_0x0c5966b0(iVar4,&UNK_0c88b401);
        uVar7 = (uint)*(byte *)(iVar4 + 0x13d);
      }
      if ((int)(uVar7 << 0x1e) < 0) {
        func_0x0c5966b0(iVar4,&UNK_0c88b37d);
      }
      *(byte *)(iVar4 + 0x13d) = *(byte *)(iVar4 + 0x13d) & 0xd8;
      *(undefined4 *)(iVar4 + 0x134) = 0;
      *(undefined4 *)(iVar4 + 0x138) = 0;
      *(undefined1 *)(iVar4 + 0x122) = 0;
      *(undefined4 *)(iVar4 + 0xd0) = 0;
      func_0x0c5964b8(iVar4,0x300);
      *(byte *)(iVar4 + 0x550) = *(byte *)(iVar4 + 0x550) & 0xfe;
    }
    uVar7 = *(uint *)(iVar4 + 0xb4);
    uVar11 = *(uint *)(iVar4 + 0xb8);
    if (iVar5 < iVar6) {
      iVar12 = 0;
      do {
        while (iVar5 <= (int)(uVar11 - uVar7)) {
          if (0 < (int)uVar7) goto LAB_0c88aa44;
          if (iVar5 <= (int)uVar11) {
            *(uint *)(iVar4 + 0xb8) = uVar11 - 1;
            FUN_0c887cd8(iVar4,1);
            uVar7 = *(uint *)(iVar4 + 0xb4);
            uVar11 = *(uint *)(iVar4 + 0xb8);
          }
LAB_0c88aa4c:
          iVar12 = iVar12 + 1;
          if (iVar12 == iVar6 - iVar5) goto LAB_0c88aa66;
        }
        if (0 < (int)uVar7) {
LAB_0c88aa44:
          uVar7 = uVar7 - 1;
          uVar11 = uVar11 - 1;
          *(uint *)(iVar4 + 0xb4) = uVar7;
          *(uint *)(iVar4 + 0xb8) = uVar11;
          goto LAB_0c88aa4c;
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 != iVar6 - iVar5);
LAB_0c88aa66:
      uVar13 = uVar7;
      if ((int)uVar7 <= (int)uVar11) {
        do {
          if (((uVar7 <= uVar13) && (uVar13 <= uVar11)) && ((int)uVar7 <= (int)uVar11)) {
            uVar8 = 0;
            do {
              if (*(ushort *)(iVar4 + 0xe0) == uVar8) break;
              if (uVar8 == uVar13 - uVar7) {
                if (*(int *)(*(int *)(iVar4 + 0xdc) + uVar8 * 0x18 + 0xc) != 0) {
                  FUN_0c88778c(iVar4,uVar13);
                  uVar11 = *(uint *)(iVar4 + 0xb8);
                  if ((int)(uVar13 + 1) <= (int)uVar11) goto LAB_0c88aaa0;
                  goto LAB_0c88ad78;
                }
                break;
              }
              uVar8 = uVar8 + 1;
            } while ((int)(uVar8 + uVar7) <= (int)uVar11);
          }
          if ((int)uVar11 < (int)(uVar13 + 1)) break;
LAB_0c88aaa0:
          uVar7 = *(uint *)(iVar4 + 0xb4);
          uVar13 = uVar13 + 1;
        } while( true );
      }
LAB_0c88ad78:
      FUN_0c889490(iVar4,0);
      iVar5 = (**(code **)(iVar4 + 0x90))(iVar4,*(undefined4 *)(iVar4 + 0x7c));
      uVar7 = (uint)*(ushort *)(iVar4 + 0xe0);
      if (uVar7 == 0) {
        uVar13 = *(uint *)(iVar4 + 0x108);
        uVar11 = 0;
        if (0 < (int)uVar13) {
          uVar8 = 0;
          goto LAB_0c88ae26;
        }
        if (uVar13 == 0) goto LAB_0c88ae3e;
        uVar7 = (uint)*(byte *)(iVar4 + 0xd9);
        uVar9 = uVar7 & 0x10;
        if ((*(byte *)(iVar4 + 0xd9) & 0x10) == 0) goto LAB_0c88ae2e;
LAB_0c88ae78:
        if (-1 < (int)(uVar7 << 0x1b)) {
          do {
            if (*(ushort *)(iVar4 + 0xe0) < 2) break;
            FUN_0c887cd8(iVar4,1);
            uVar13 = uVar13 + 1;
            if (*(int *)(iVar4 + 0xb8) != 0) {
              *(int *)(iVar4 + 0xb8) = *(int *)(iVar4 + 0xb8) + -1;
            }
          } while (uVar11 != uVar13);
        }
      }
      else {
        uVar8 = 0;
        iVar6 = *(int *)(iVar4 + 0xdc);
        do {
          pbVar1 = (byte *)(iVar6 + 0x14);
          iVar6 = iVar6 + 0x18;
          if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
          uVar8 = uVar8 + 1;
        } while (uVar8 != uVar7);
        uVar11 = 0;
        iVar6 = *(int *)(iVar4 + 0xdc) + (uVar7 - 1) * 0x18;
        do {
          pbVar1 = (byte *)(iVar6 + 0x14);
          iVar6 = iVar6 + -0x18;
          if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
          uVar11 = uVar11 + 1;
        } while (uVar11 != uVar7);
        uVar13 = *(uint *)(iVar4 + 0x108);
        if ((int)uVar8 < (int)uVar13) {
LAB_0c88ae26:
          do {
            uVar9 = uVar11;
            if (*(int *)(iVar4 + 0xb4) == 0) break;
            iVar6 = *(int *)(iVar4 + 0xb4) + -1;
            *(int *)(iVar4 + 0xb4) = iVar6;
            FUN_0c888490(iVar4,iVar6,0);
            uVar13 = *(uint *)(iVar4 + 0x108);
            uVar8 = uVar8 + 1;
          } while ((int)uVar8 < (int)uVar13);
        }
        else {
          uVar9 = uVar11;
          if (((int)uVar13 < (int)uVar8) && (-1 < (int)((uint)*(byte *)(iVar4 + 0xd9) << 0x1b))) {
            while (1 < uVar7) {
              *(int *)(iVar4 + 0xb4) = *(int *)(iVar4 + 0xb4) + 1;
              uVar13 = uVar13 + 1;
              FUN_0c887cd8(iVar4,0);
              if (uVar13 == uVar8) {
                uVar13 = *(uint *)(iVar4 + 0x108);
                goto LAB_0c88ae2e;
              }
              uVar7 = (uint)*(ushort *)(iVar4 + 0xe0);
            }
            uVar13 = *(uint *)(iVar4 + 0x108);
          }
        }
LAB_0c88ae2e:
        if ((int)uVar9 < (int)uVar13) {
          do {
            if (iVar5 + -1 <= *(int *)(iVar4 + 0xb8)) break;
            iVar6 = *(int *)(iVar4 + 0xb8) + 1;
            *(int *)(iVar4 + 0xb8) = iVar6;
            FUN_0c888490(iVar4,iVar6,1);
            uVar9 = uVar9 + 1;
          } while ((int)uVar9 < *(int *)(iVar4 + 0x108));
        }
        else if ((int)uVar13 < (int)uVar9) {
          uVar7 = (uint)*(byte *)(iVar4 + 0xd9);
          uVar11 = uVar9;
          goto LAB_0c88ae78;
        }
      }
LAB_0c88ae3e:
      FUN_0c88a1f0(iVar4,0);
    }
    else {
      uVar8 = (uint)*(ushort *)(iVar4 + 0xe0);
      uVar13 = uVar7;
      if ((int)uVar7 <= (int)uVar11) {
        do {
          if (((uVar7 <= uVar13) && (uVar13 <= uVar11)) && ((int)uVar7 <= (int)uVar11)) {
            uVar9 = 0;
            do {
              if (uVar9 == uVar8) break;
              bVar14 = uVar13 - uVar7 == uVar9;
              uVar9 = uVar9 + 1;
              if (bVar14) {
                if (*(int *)(*(int *)(iVar4 + 0xdc) + (uVar13 - uVar7) * 0x18 + 0xc) != 0) {
                  FUN_0c88778c(iVar4,uVar13);
                  uVar11 = *(uint *)(iVar4 + 0xb8);
                  uVar8 = (uint)*(ushort *)(iVar4 + 0xe0);
                  if ((int)(uVar13 + 1) <= (int)uVar11) goto LAB_0c88a9da;
                  goto LAB_0c88abac;
                }
                break;
              }
            } while ((int)(uVar9 + uVar7) <= (int)uVar11);
          }
          if ((int)uVar11 < (int)(uVar13 + 1)) break;
LAB_0c88a9da:
          uVar7 = *(uint *)(iVar4 + 0xb4);
          uVar13 = uVar13 + 1;
        } while( true );
      }
LAB_0c88abac:
      if (uVar8 != 0) {
        iVar5 = 0;
        iVar6 = 0;
        do {
          iVar12 = *(int *)(iVar4 + 0xdc) + iVar5;
          iVar5 = iVar5 + 0x18;
          bVar10 = *(byte *)(iVar12 + 0x14) & 1;
          if ((*(byte *)(iVar12 + 0x14) & 1) == 0) {
            uVar3 = func_0x0c597298(*(undefined4 *)(iVar12 + 0xc));
            iVar5 = func_0x0c596100(uVar3,bVar10,0x10);
            iStack_24 = iVar5;
            iStack_24 = func_0x0c596100(*(undefined4 *)(iVar12 + 0xc),bVar10,9);
            iVar5 = iVar5 + iStack_24;
            if (2 < *(ushort *)(iVar12 + 0x10)) {
              iVar12 = *(int *)(iVar12 + 8) * (uint)*(ushort *)(iVar12 + 0x10);
              iVar5 = iVar5 + ((iVar12 >> 8) - (iVar12 >> 0x1f) >> 1);
            }
            *(int *)(iVar4 + 0x134) = iVar5 - (*(int *)(iVar4 + 0x128) - *(int *)(iVar4 + 0x138));
            *(undefined4 *)(iVar4 + 0x124) = 0x80;
            *(char *)(iVar4 + 0x122) = (char)iVar6;
            FUN_0c889490(iVar4,0);
            iVar5 = (**(code **)(iVar4 + 0x90))(iVar4,*(undefined4 *)(iVar4 + 0x7c));
            uVar7 = (uint)*(ushort *)(iVar4 + 0xe0);
            if (uVar7 != 0) {
              uVar11 = 0;
              iVar6 = *(int *)(iVar4 + 0xdc);
              goto LAB_0c88ac60;
            }
            uVar8 = *(uint *)(iVar4 + 0x108);
            uVar13 = 0;
            if (0 < (int)uVar8) {
              uVar11 = 0;
              goto LAB_0c88ad1a;
            }
            if (uVar8 == 0) goto LAB_0c88ae3e;
            uVar7 = (uint)*(byte *)(iVar4 + 0xd9);
            uVar9 = uVar7 & 0x10;
            if ((*(byte *)(iVar4 + 0xd9) & 0x10) == 0) goto LAB_0c88ad22;
            goto LAB_0c88aee0;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)uVar8);
      }
    }
LAB_0c88a9e6:
    if (*(int *)(iVar4 + 0xbc) == 0) goto LAB_0c88a9f8;
  }
  if (*(int *)(iVar4 + 0x540) == 0) {
    FUN_0c887524(iVar4);
  }
LAB_0c88a9f8:
  if (*(char *)(iVar4 + 0x3c) == '\x01') {
    return;
  }
  uVar7 = func_0x0c596fa0(iVar4);
  uVar11 = *(uint *)(iVar4 + 0xbc);
  if ((uVar11 != 0) && (uVar11 = *(uint *)(iVar4 + 0x540), uVar11 == 0)) {
    uVar11 = FUN_0c887524(iVar4);
  }
  if (uVar11 <= uVar7) {
    *(byte *)(iVar4 + 0x58) = *(byte *)(iVar4 + 0x58) & 0xfe;
    return;
  }
  *(uint *)(iVar4 + 0x50) = uVar7;
  *(uint *)(iVar4 + 0x54) = uVar11;
  *(byte *)(iVar4 + 0x58) = *(byte *)(iVar4 + 0x58) | 1;
  if ((*(char *)(iVar4 + 0x3c) == '\x02') && (*(int *)(iVar4 + 0x44) == 0)) {
    uVar3 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar4);
    *(undefined4 *)(iVar4 + 0x44) = uVar3;
    func_0x0c595ea0();
  }
  (*(code *)0x1c02b969)(iVar4);
  return;
  while (uVar11 = uVar11 + 1, uVar7 != uVar11) {
LAB_0c88ac60:
    pbVar1 = (byte *)(iVar6 + 0x14);
    iVar6 = iVar6 + 0x18;
    if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
  }
  uVar13 = 0;
  iVar6 = *(int *)(iVar4 + 0xdc) + (uVar7 - 1) * 0x18;
  do {
    pbVar1 = (byte *)(iVar6 + 0x14);
    iVar6 = iVar6 + -0x18;
    if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
    uVar13 = uVar13 + 1;
  } while (uVar7 != uVar13);
  uVar8 = *(uint *)(iVar4 + 0x108);
  if ((int)uVar11 < (int)uVar8) {
LAB_0c88ad1a:
    do {
      uVar9 = uVar13;
      if (*(int *)(iVar4 + 0xb4) == 0) break;
      iVar6 = *(int *)(iVar4 + 0xb4) + -1;
      *(int *)(iVar4 + 0xb4) = iVar6;
      FUN_0c888490(iVar4,iVar6,0);
      uVar8 = *(uint *)(iVar4 + 0x108);
      uVar11 = uVar11 + 1;
    } while ((int)uVar11 < (int)uVar8);
  }
  else {
    uVar9 = uVar13;
    if (((int)uVar8 < (int)uVar11) && (-1 < (int)((uint)*(byte *)(iVar4 + 0xd9) << 0x1b))) {
      while (1 < uVar7) {
        *(int *)(iVar4 + 0xb4) = *(int *)(iVar4 + 0xb4) + 1;
        uVar8 = uVar8 + 1;
        FUN_0c887cd8(iVar4,0);
        if (uVar8 == uVar11) {
          uVar8 = *(uint *)(iVar4 + 0x108);
          goto LAB_0c88ad22;
        }
        uVar7 = (uint)*(ushort *)(iVar4 + 0xe0);
      }
      uVar8 = *(uint *)(iVar4 + 0x108);
    }
  }
LAB_0c88ad22:
  if ((int)uVar9 < (int)uVar8) {
    do {
      if (iVar5 + -1 <= *(int *)(iVar4 + 0xb8)) break;
      iVar6 = *(int *)(iVar4 + 0xb8) + 1;
      *(int *)(iVar4 + 0xb8) = iVar6;
      FUN_0c888490(iVar4,iVar6,1);
      uVar9 = uVar9 + 1;
    } while ((int)uVar9 < *(int *)(iVar4 + 0x108));
  }
  else if ((int)uVar8 < (int)uVar9) {
    uVar7 = (uint)*(byte *)(iVar4 + 0xd9);
    uVar13 = uVar9;
LAB_0c88aee0:
    if (-1 < (int)(uVar7 << 0x1b)) {
      do {
        if (*(ushort *)(iVar4 + 0xe0) < 2) break;
        FUN_0c887cd8(iVar4,1);
        uVar8 = uVar8 + 1;
        if (*(int *)(iVar4 + 0xb8) != 0) {
          *(int *)(iVar4 + 0xb8) = *(int *)(iVar4 + 0xb8) + -1;
        }
      } while (uVar13 != uVar8);
    }
  }
  goto LAB_0c88ae3e;
}


