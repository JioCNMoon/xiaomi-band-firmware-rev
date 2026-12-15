// FUN_0c6d73e0 @ 0xc6d73e0  (thumb)

void FUN_0c6d73e0(int param_1,undefined4 param_2)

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
  undefined4 unaff_r4;
  int iVar10;
  byte bVar11;
  uint uVar12;
  int iVar13;
  undefined4 unaff_r7;
  uint uVar14;
  undefined4 in_lr;
  bool bVar15;
  
  iVar10 = *(int *)(param_1 + 0xc);
  if (iVar10 == 0) {
    return;
  }
  uVar3 = func_0x0c595db0(param_2);
  *(undefined4 *)(iVar10 + 0x20) = uVar3;
  if (*(char *)(iVar10 + 0x24) == '\0') {
    return;
  }
  iVar10 = *(int *)(iVar10 + 4);
  if (iVar10 == 0) {
    return;
  }
  if (*(char *)(iVar10 + 0xd8) == '\0') {
    iVar4 = (**(code **)(iVar10 + 0x90))();
    iVar6 = *(int *)(iVar10 + 0xbc);
    *(undefined4 *)(iVar10 + 0x540) = 0;
    *(int *)(iVar10 + 0xbc) = iVar4;
    if ((iVar4 == 0) || (iVar6 == 0)) {
LAB_0c88a9e0:
      FUN_0c8899d8(iVar10);
      goto LAB_0c88a9e6;
    }
    uVar12 = *(uint *)(iVar10 + 0xb4);
    uVar7 = *(uint *)(iVar10 + 0xb8);
    if (iVar4 < iVar6) {
      iVar6 = iVar6 - iVar4;
      uVar2 = *(ushort *)(iVar10 + 0xe0);
      iVar13 = 0;
      while( true ) {
        if (iVar4 < (int)(uint)uVar2) goto LAB_0c88ab1c;
        if ((int)uVar12 < 1) break;
        uVar12 = uVar12 - 1;
        uVar7 = uVar7 - 1;
        *(uint *)(iVar10 + 0xb4) = uVar12;
        *(uint *)(iVar10 + 0xb8) = uVar7;
        do {
          iVar13 = iVar13 + 1;
          if (iVar13 == iVar6) goto LAB_0c88aade;
          if ((int)(uint)uVar2 <= iVar4) goto LAB_0c88aaca;
LAB_0c88ab1c:
          if (0 < (int)uVar12) {
            uVar12 = uVar12 - 1;
            uVar7 = uVar7 - 1;
            *(uint *)(iVar10 + 0xb4) = uVar12;
            *(uint *)(iVar10 + 0xb8) = uVar7;
            goto LAB_0c88ab2a;
          }
        } while ((int)uVar7 < iVar4);
        FUN_0c887a04(iVar10,1);
        uVar12 = *(uint *)(iVar10 + 0xb4);
        uVar7 = *(int *)(iVar10 + 0xb8) - 1;
        *(uint *)(iVar10 + 0xb8) = uVar7;
LAB_0c88ab2a:
        iVar13 = iVar13 + 1;
        if (iVar6 == iVar13) goto LAB_0c88aade;
        uVar2 = *(ushort *)(iVar10 + 0xe0);
      }
      iVar13 = iVar13 + 1;
      if (iVar6 != iVar13) {
LAB_0c88aaca:
        do {
          iVar13 = iVar13 + 1;
          if (0 < (int)uVar12) {
            uVar12 = uVar12 - 1;
            uVar7 = uVar7 - 1;
            *(uint *)(iVar10 + 0xb4) = uVar12;
            *(uint *)(iVar10 + 0xb8) = uVar7;
          }
        } while (iVar13 < iVar6);
      }
LAB_0c88aade:
      uVar14 = uVar12;
      if ((int)uVar12 <= (int)uVar7) {
LAB_0c88aae6:
        do {
          if (((uVar12 <= uVar14) && (uVar14 <= uVar7)) && ((int)uVar12 <= (int)uVar7)) {
            uVar8 = 0;
            do {
              if (*(ushort *)(iVar10 + 0xe0) == uVar8) break;
              bVar15 = uVar14 - uVar12 == uVar8;
              uVar8 = uVar8 + 1;
              if (bVar15) {
                if (*(int *)(*(int *)(iVar10 + 0xdc) + (uVar14 - uVar12) * 0x18 + 0xc) != 0) {
                  uVar8 = uVar14 + 1;
                  FUN_0c887134(iVar10,uVar14);
                  uVar12 = *(uint *)(iVar10 + 0xb4);
                  uVar7 = *(uint *)(iVar10 + 0xb8);
                  uVar14 = uVar8;
                  if ((int)uVar8 <= (int)uVar7) goto LAB_0c88aae6;
                  goto LAB_0c88a83c;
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
            while (*(ushort *)(iVar10 + 0xe0) != uVar8) {
              bVar15 = uVar14 - uVar12 == uVar8;
              uVar8 = uVar8 + 1;
              if (bVar15) {
                if (*(int *)(*(int *)(iVar10 + 0xdc) + (uVar14 - uVar12) * 0x18 + 0xc) != 0) {
                  FUN_0c887134(iVar10,uVar14);
                  uVar12 = *(uint *)(iVar10 + 0xb4);
                  uVar7 = *(uint *)(iVar10 + 0xb8);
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
    iVar4 = (**(code **)(iVar10 + 0x90))(iVar10,*(undefined4 *)(iVar10 + 0x7c));
    if (iVar4 < 1) {
      iVar4 = 0;
    }
    else if (*(code **)(iVar10 + 0xa0) == (code *)0x0) {
      iVar4 = 0;
      if (0 < (int)uVar12) {
        iVar4 = 0;
        uVar7 = 0;
        do {
          iVar6 = FUN_0c887240(iVar10,uVar7);
          uVar7 = uVar7 + 1;
          iVar4 = iVar4 + iVar6;
        } while (uVar7 != uVar12);
      }
    }
    else {
      iVar4 = (**(code **)(iVar10 + 0xa0))(iVar10,*(undefined4 *)(iVar10 + 0x7c));
    }
    *(int *)(iVar10 + 0x54c) = iVar4;
    func_0x0c5974f0(iVar10);
    func_0x0c596558(iVar10,0);
    while( true ) {
      if (*(short *)(iVar10 + 0xe0) != 0) {
        iVar6 = *(int *)(*(int *)(iVar10 + 0xdc) + 0xc);
        iVar4 = func_0x0c597298(iVar6);
        if (((iVar4 != 0) && (*(int *)(iVar4 + 0x20) <= *(int *)(iVar6 + 0x28))) &&
           (*(int *)(iVar6 + 0x20) <= *(int *)(iVar4 + 0x28))) {
          uVar7 = (uint)*(ushort *)(iVar10 + 0xe0);
          if (uVar7 != 0) goto LAB_0c88a8e2;
          goto LAB_0c88a8bc;
        }
      }
      if (*(int *)(iVar10 + 0xb4) < 1) break;
      *(int *)(iVar10 + 0xb4) = *(int *)(iVar10 + 0xb4) + -1;
      FUN_0c886ebc(iVar10);
      func_0x0c5974f0(iVar10);
    }
LAB_0c88a8da:
    uVar7 = (uint)*(ushort *)(iVar10 + 0xe0);
    if (uVar7 == 0) {
LAB_0c88a8bc:
      iVar4 = *(int *)(iVar10 + 0xbc);
      if (iVar4 + -1 <= *(int *)(iVar10 + 0xb8)) goto LAB_0c88a910;
      *(int *)(iVar10 + 0xb8) = *(int *)(iVar10 + 0xb8) + 1;
      FUN_0c886db4(iVar10);
      func_0x0c5974f0(iVar10);
      goto LAB_0c88a8da;
    }
LAB_0c88a8e2:
    iVar6 = *(int *)(*(int *)(iVar10 + 0xdc) + uVar7 * 0x18 + -0xc);
    iVar4 = func_0x0c597298(iVar6);
    if (((iVar4 == 0) || (*(int *)(iVar6 + 0x28) < *(int *)(iVar4 + 0x20))) ||
       (*(int *)(iVar4 + 0x28) < *(int *)(iVar6 + 0x20))) goto LAB_0c88a8bc;
    iVar4 = *(int *)(iVar10 + 0xbc);
LAB_0c88a910:
    if (iVar4 == 0) goto LAB_0c88a9f8;
    if (((int)((uint)*(byte *)(iVar10 + 0xd9) << 0x1e) < 0) &&
       (-1 < (int)((uint)*(byte *)(iVar10 + 0xd9) << 0x1d))) {
      FUN_0c887b58(iVar10);
      goto LAB_0c88a9e6;
    }
  }
  else {
    iVar4 = (**(code **)(iVar10 + 0x90))(iVar10,*(undefined4 *)(iVar10 + 0x7c));
    iVar6 = *(int *)(iVar10 + 0xbc);
    *(undefined4 *)(iVar10 + 0x540) = 0;
    *(int *)(iVar10 + 0xbc) = iVar4;
    if ((iVar4 == 0) || (iVar6 == 0)) goto LAB_0c88a9e0;
    if (-1 < (int)((uint)*(byte *)(iVar10 + 0x550) << 0x1f)) {
      uVar7 = (uint)*(byte *)(iVar10 + 0x13d);
      *(byte *)(iVar10 + 0x550) = *(byte *)(iVar10 + 0x550) | 1;
      if ((int)(uVar7 << 0x1d) < 0) {
        func_0x0c5966b0(iVar10,&UNK_0c88b401);
        uVar7 = (uint)*(byte *)(iVar10 + 0x13d);
      }
      if ((int)(uVar7 << 0x1e) < 0) {
        func_0x0c5966b0(iVar10,&UNK_0c88b37d);
      }
      *(byte *)(iVar10 + 0x13d) = *(byte *)(iVar10 + 0x13d) & 0xd8;
      *(undefined4 *)(iVar10 + 0x134) = 0;
      *(undefined4 *)(iVar10 + 0x138) = 0;
      *(undefined1 *)(iVar10 + 0x122) = 0;
      *(undefined4 *)(iVar10 + 0xd0) = 0;
      func_0x0c5964b8(iVar10,0x300);
      *(byte *)(iVar10 + 0x550) = *(byte *)(iVar10 + 0x550) & 0xfe;
    }
    uVar7 = *(uint *)(iVar10 + 0xb4);
    uVar12 = *(uint *)(iVar10 + 0xb8);
    if (iVar4 < iVar6) {
      iVar13 = 0;
      do {
        while (iVar4 <= (int)(uVar12 - uVar7)) {
          if (0 < (int)uVar7) goto LAB_0c88aa44;
          if (iVar4 <= (int)uVar12) {
            *(uint *)(iVar10 + 0xb8) = uVar12 - 1;
            FUN_0c887cd8(iVar10,1);
            uVar7 = *(uint *)(iVar10 + 0xb4);
            uVar12 = *(uint *)(iVar10 + 0xb8);
          }
LAB_0c88aa4c:
          iVar13 = iVar13 + 1;
          if (iVar13 == iVar6 - iVar4) goto LAB_0c88aa66;
        }
        if (0 < (int)uVar7) {
LAB_0c88aa44:
          uVar7 = uVar7 - 1;
          uVar12 = uVar12 - 1;
          *(uint *)(iVar10 + 0xb4) = uVar7;
          *(uint *)(iVar10 + 0xb8) = uVar12;
          goto LAB_0c88aa4c;
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 != iVar6 - iVar4);
LAB_0c88aa66:
      uVar14 = uVar7;
      if ((int)uVar7 <= (int)uVar12) {
        do {
          if (((uVar7 <= uVar14) && (uVar14 <= uVar12)) && ((int)uVar7 <= (int)uVar12)) {
            uVar8 = 0;
            do {
              if (*(ushort *)(iVar10 + 0xe0) == uVar8) break;
              if (uVar8 == uVar14 - uVar7) {
                if (*(int *)(*(int *)(iVar10 + 0xdc) + uVar8 * 0x18 + 0xc) != 0) {
                  FUN_0c88778c(iVar10,uVar14);
                  uVar12 = *(uint *)(iVar10 + 0xb8);
                  if ((int)(uVar14 + 1) <= (int)uVar12) goto LAB_0c88aaa0;
                  goto LAB_0c88ad78;
                }
                break;
              }
              uVar8 = uVar8 + 1;
            } while ((int)(uVar8 + uVar7) <= (int)uVar12);
          }
          if ((int)uVar12 < (int)(uVar14 + 1)) break;
LAB_0c88aaa0:
          uVar7 = *(uint *)(iVar10 + 0xb4);
          uVar14 = uVar14 + 1;
        } while( true );
      }
LAB_0c88ad78:
      FUN_0c889490(iVar10,0);
      iVar4 = (**(code **)(iVar10 + 0x90))(iVar10,*(undefined4 *)(iVar10 + 0x7c));
      uVar7 = (uint)*(ushort *)(iVar10 + 0xe0);
      if (uVar7 == 0) {
        uVar14 = *(uint *)(iVar10 + 0x108);
        uVar12 = 0;
        if (0 < (int)uVar14) {
          uVar8 = 0;
          goto LAB_0c88ae26;
        }
        if (uVar14 == 0) goto LAB_0c88ae3e;
        uVar7 = (uint)*(byte *)(iVar10 + 0xd9);
        uVar9 = uVar7 & 0x10;
        if ((*(byte *)(iVar10 + 0xd9) & 0x10) == 0) goto LAB_0c88ae2e;
LAB_0c88ae78:
        if (-1 < (int)(uVar7 << 0x1b)) {
          do {
            if (*(ushort *)(iVar10 + 0xe0) < 2) break;
            FUN_0c887cd8(iVar10,1);
            uVar14 = uVar14 + 1;
            if (*(int *)(iVar10 + 0xb8) != 0) {
              *(int *)(iVar10 + 0xb8) = *(int *)(iVar10 + 0xb8) + -1;
            }
          } while (uVar12 != uVar14);
        }
      }
      else {
        uVar8 = 0;
        iVar6 = *(int *)(iVar10 + 0xdc);
        do {
          pbVar1 = (byte *)(iVar6 + 0x14);
          iVar6 = iVar6 + 0x18;
          if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
          uVar8 = uVar8 + 1;
        } while (uVar8 != uVar7);
        uVar12 = 0;
        iVar6 = *(int *)(iVar10 + 0xdc) + (uVar7 - 1) * 0x18;
        do {
          pbVar1 = (byte *)(iVar6 + 0x14);
          iVar6 = iVar6 + -0x18;
          if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
          uVar12 = uVar12 + 1;
        } while (uVar12 != uVar7);
        uVar14 = *(uint *)(iVar10 + 0x108);
        if ((int)uVar8 < (int)uVar14) {
LAB_0c88ae26:
          do {
            uVar9 = uVar12;
            if (*(int *)(iVar10 + 0xb4) == 0) break;
            iVar6 = *(int *)(iVar10 + 0xb4) + -1;
            *(int *)(iVar10 + 0xb4) = iVar6;
            FUN_0c888490(iVar10,iVar6,0);
            uVar14 = *(uint *)(iVar10 + 0x108);
            uVar8 = uVar8 + 1;
          } while ((int)uVar8 < (int)uVar14);
        }
        else {
          uVar9 = uVar12;
          if (((int)uVar14 < (int)uVar8) && (-1 < (int)((uint)*(byte *)(iVar10 + 0xd9) << 0x1b))) {
            while (1 < uVar7) {
              *(int *)(iVar10 + 0xb4) = *(int *)(iVar10 + 0xb4) + 1;
              uVar14 = uVar14 + 1;
              FUN_0c887cd8(iVar10,0);
              if (uVar14 == uVar8) {
                uVar14 = *(uint *)(iVar10 + 0x108);
                goto LAB_0c88ae2e;
              }
              uVar7 = (uint)*(ushort *)(iVar10 + 0xe0);
            }
            uVar14 = *(uint *)(iVar10 + 0x108);
          }
        }
LAB_0c88ae2e:
        if ((int)uVar9 < (int)uVar14) {
          do {
            if (iVar4 + -1 <= *(int *)(iVar10 + 0xb8)) break;
            iVar6 = *(int *)(iVar10 + 0xb8) + 1;
            *(int *)(iVar10 + 0xb8) = iVar6;
            FUN_0c888490(iVar10,iVar6,1);
            uVar9 = uVar9 + 1;
          } while ((int)uVar9 < *(int *)(iVar10 + 0x108));
        }
        else if ((int)uVar14 < (int)uVar9) {
          uVar7 = (uint)*(byte *)(iVar10 + 0xd9);
          uVar12 = uVar9;
          goto LAB_0c88ae78;
        }
      }
LAB_0c88ae3e:
      FUN_0c88a1f0(iVar10,0);
    }
    else {
      uVar8 = (uint)*(ushort *)(iVar10 + 0xe0);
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
                if (*(int *)(*(int *)(iVar10 + 0xdc) + (uVar14 - uVar7) * 0x18 + 0xc) != 0) {
                  FUN_0c88778c(iVar10,uVar14);
                  uVar12 = *(uint *)(iVar10 + 0xb8);
                  uVar8 = (uint)*(ushort *)(iVar10 + 0xe0);
                  if ((int)(uVar14 + 1) <= (int)uVar12) goto LAB_0c88a9da;
                  goto LAB_0c88abac;
                }
                break;
              }
            } while ((int)(uVar9 + uVar7) <= (int)uVar12);
          }
          if ((int)uVar12 < (int)(uVar14 + 1)) break;
LAB_0c88a9da:
          uVar7 = *(uint *)(iVar10 + 0xb4);
          uVar14 = uVar14 + 1;
        } while( true );
      }
LAB_0c88abac:
      if (uVar8 != 0) {
        iVar4 = 0;
        iVar6 = 0;
        do {
          iVar13 = *(int *)(iVar10 + 0xdc) + iVar4;
          iVar4 = iVar4 + 0x18;
          bVar11 = *(byte *)(iVar13 + 0x14) & 1;
          if ((*(byte *)(iVar13 + 0x14) & 1) == 0) {
            uVar3 = func_0x0c597298(*(undefined4 *)(iVar13 + 0xc));
            iVar4 = func_0x0c596100(uVar3,bVar11,0x10);
            iVar5 = func_0x0c596100(*(undefined4 *)(iVar13 + 0xc),bVar11,9);
            iVar4 = iVar4 + iVar5;
            if (2 < *(ushort *)(iVar13 + 0x10)) {
              iVar13 = *(int *)(iVar13 + 8) * (uint)*(ushort *)(iVar13 + 0x10);
              iVar4 = iVar4 + ((iVar13 >> 8) - (iVar13 >> 0x1f) >> 1);
            }
            *(int *)(iVar10 + 0x134) = iVar4 - (*(int *)(iVar10 + 0x128) - *(int *)(iVar10 + 0x138))
            ;
            *(undefined4 *)(iVar10 + 0x124) = 0x80;
            *(char *)(iVar10 + 0x122) = (char)iVar6;
            FUN_0c889490(iVar10,0);
            iVar4 = (**(code **)(iVar10 + 0x90))(iVar10,*(undefined4 *)(iVar10 + 0x7c));
            uVar7 = (uint)*(ushort *)(iVar10 + 0xe0);
            if (uVar7 != 0) {
              uVar12 = 0;
              iVar6 = *(int *)(iVar10 + 0xdc);
              goto LAB_0c88ac60;
            }
            uVar8 = *(uint *)(iVar10 + 0x108);
            uVar14 = 0;
            if (0 < (int)uVar8) {
              uVar12 = 0;
              goto LAB_0c88ad1a;
            }
            if (uVar8 == 0) goto LAB_0c88ae3e;
            uVar7 = (uint)*(byte *)(iVar10 + 0xd9);
            uVar9 = uVar7 & 0x10;
            if ((*(byte *)(iVar10 + 0xd9) & 0x10) == 0) goto LAB_0c88ad22;
            goto LAB_0c88aee0;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)uVar8);
      }
    }
LAB_0c88a9e6:
    if (*(int *)(iVar10 + 0xbc) == 0) goto LAB_0c88a9f8;
  }
  if (*(int *)(iVar10 + 0x540) == 0) {
    FUN_0c887524(iVar10);
  }
LAB_0c88a9f8:
  uVar7 = (uint)*(byte *)(iVar10 + 0x3c);
  if (uVar7 == 1) {
    return;
  }
  uVar12 = func_0x0c596fa0(iVar10);
  uVar14 = *(uint *)(iVar10 + 0xbc);
  if ((uVar14 != 0) && (uVar14 = *(uint *)(iVar10 + 0x540), uVar14 == 0)) {
    uVar14 = FUN_0c887524(iVar10);
  }
  if (uVar14 <= uVar12) {
    *(byte *)(iVar10 + 0x58) = *(byte *)(iVar10 + 0x58) & 0xfe;
    return;
  }
  *(uint *)(iVar10 + 0x50) = uVar12;
  *(uint *)(iVar10 + 0x54) = uVar14;
  *(byte *)(iVar10 + 0x58) = *(byte *)(iVar10 + 0x58) | 1;
  if ((*(char *)(iVar10 + 0x3c) == '\x02') && (*(int *)(iVar10 + 0x44) == 0)) {
    uVar3 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar10,0,uVar7,unaff_r4,unaff_r7,in_lr);
    *(undefined4 *)(iVar10 + 0x44) = uVar3;
    func_0x0c595ea0();
  }
  (*(code *)0x1c02b969)(iVar10);
  return;
  while (uVar12 = uVar12 + 1, uVar7 != uVar12) {
LAB_0c88ac60:
    pbVar1 = (byte *)(iVar6 + 0x14);
    iVar6 = iVar6 + 0x18;
    if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
  }
  uVar14 = 0;
  iVar6 = *(int *)(iVar10 + 0xdc) + (uVar7 - 1) * 0x18;
  do {
    pbVar1 = (byte *)(iVar6 + 0x14);
    iVar6 = iVar6 + -0x18;
    if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
    uVar14 = uVar14 + 1;
  } while (uVar7 != uVar14);
  uVar8 = *(uint *)(iVar10 + 0x108);
  if ((int)uVar12 < (int)uVar8) {
LAB_0c88ad1a:
    do {
      uVar9 = uVar14;
      if (*(int *)(iVar10 + 0xb4) == 0) break;
      iVar6 = *(int *)(iVar10 + 0xb4) + -1;
      *(int *)(iVar10 + 0xb4) = iVar6;
      FUN_0c888490(iVar10,iVar6,0);
      uVar8 = *(uint *)(iVar10 + 0x108);
      uVar12 = uVar12 + 1;
    } while ((int)uVar12 < (int)uVar8);
  }
  else {
    uVar9 = uVar14;
    if (((int)uVar8 < (int)uVar12) && (-1 < (int)((uint)*(byte *)(iVar10 + 0xd9) << 0x1b))) {
      while (1 < uVar7) {
        *(int *)(iVar10 + 0xb4) = *(int *)(iVar10 + 0xb4) + 1;
        uVar8 = uVar8 + 1;
        FUN_0c887cd8(iVar10,0);
        if (uVar8 == uVar12) {
          uVar8 = *(uint *)(iVar10 + 0x108);
          goto LAB_0c88ad22;
        }
        uVar7 = (uint)*(ushort *)(iVar10 + 0xe0);
      }
      uVar8 = *(uint *)(iVar10 + 0x108);
    }
  }
LAB_0c88ad22:
  if ((int)uVar9 < (int)uVar8) {
    do {
      if (iVar4 + -1 <= *(int *)(iVar10 + 0xb8)) break;
      iVar6 = *(int *)(iVar10 + 0xb8) + 1;
      *(int *)(iVar10 + 0xb8) = iVar6;
      FUN_0c888490(iVar10,iVar6,1);
      uVar9 = uVar9 + 1;
    } while ((int)uVar9 < *(int *)(iVar10 + 0x108));
  }
  else if ((int)uVar8 < (int)uVar9) {
    uVar7 = (uint)*(byte *)(iVar10 + 0xd9);
    uVar14 = uVar9;
LAB_0c88aee0:
    if (-1 < (int)(uVar7 << 0x1b)) {
      do {
        if (*(ushort *)(iVar10 + 0xe0) < 2) break;
        FUN_0c887cd8(iVar10,1);
        uVar8 = uVar8 + 1;
        if (*(int *)(iVar10 + 0xb8) != 0) {
          *(int *)(iVar10 + 0xb8) = *(int *)(iVar10 + 0xb8) + -1;
        }
      } while (uVar14 != uVar8);
    }
  }
  goto LAB_0c88ae3e;
}


