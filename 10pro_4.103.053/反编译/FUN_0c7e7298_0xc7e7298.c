// FUN_0c7e7298 @ 0xc7e7298  (thumb)

void FUN_0c7e7298(int param_1)

{
  byte *pbVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 unaff_r4;
  byte bVar12;
  uint uVar13;
  int iVar14;
  undefined4 unaff_r7;
  uint uVar15;
  undefined4 in_lr;
  bool bVar16;
  
  if ((iRam201122cc == 0) || (*(int *)(iRam201122cc + 0xc) == 0)) {
    FUN_0ca4ef40(3,0,0x2cca49e4,0x2cc966e4,0x2cde792c);
    return;
  }
  (**(code **)(*(int *)(iRam201122cc + 0xc) + 0x54))();
  if (param_1 != 0) {
    FUN_0c7ee618(param_1);
  }
  uVar11 = *(undefined4 *)(iRam201122cc + 4);
  uVar3 = func_0x0c597210(uVar11,0);
  uVar3 = FUN_0c77e064(uVar11,uVar3);
  iVar4 = FUN_0c782610(*(undefined4 *)(iRam201122cc + 8));
  if (iVar4 == 0) {
    iVar4 = 0x2ccef414;
  }
  iVar5 = func_0x0c597210(uVar3);
  if (iVar5 == 0) {
    uRam200e7620 = *(undefined4 *)(iRam201122cc + 0x10);
    iVar5 = FUN_0c77dffc(uVar3);
    func_0x0c596568(iVar5,0x38,0);
    func_0x0c595d88(iVar5,0);
    func_0x0c596f00(iVar5,8,0);
    FUN_0c8899d8(iVar5);
  }
  iVar6 = FUN_0c889fc8(iVar5);
  if (iVar6 == 0) {
    uVar3 = FUN_0ca41974(iVar4);
    FUN_0c889fb8(iVar5,uVar3,1,0,0);
  }
  else {
    uVar3 = FUN_0ca41974(iVar4);
    FUN_0c5f97ec(iVar6,uVar3);
  }
  if (*(char *)(iVar5 + 0xd8) == '\0') {
    iVar4 = (**(code **)(iVar5 + 0x90))();
    iVar6 = *(int *)(iVar5 + 0xbc);
    *(undefined4 *)(iVar5 + 0x540) = 0;
    *(int *)(iVar5 + 0xbc) = iVar4;
    if ((iVar4 == 0) || (iVar6 == 0)) {
LAB_0c88a9e0:
      FUN_0c8899d8(iVar5);
      goto LAB_0c88a9e6;
    }
    uVar13 = *(uint *)(iVar5 + 0xb4);
    uVar8 = *(uint *)(iVar5 + 0xb8);
    if (iVar4 < iVar6) {
      iVar6 = iVar6 - iVar4;
      uVar2 = *(ushort *)(iVar5 + 0xe0);
      iVar14 = 0;
      while( true ) {
        if (iVar4 < (int)(uint)uVar2) goto LAB_0c88ab1c;
        if ((int)uVar13 < 1) break;
        uVar13 = uVar13 - 1;
        uVar8 = uVar8 - 1;
        *(uint *)(iVar5 + 0xb4) = uVar13;
        *(uint *)(iVar5 + 0xb8) = uVar8;
        do {
          iVar14 = iVar14 + 1;
          if (iVar14 == iVar6) goto LAB_0c88aade;
          if ((int)(uint)uVar2 <= iVar4) goto LAB_0c88aaca;
LAB_0c88ab1c:
          if (0 < (int)uVar13) {
            uVar13 = uVar13 - 1;
            uVar8 = uVar8 - 1;
            *(uint *)(iVar5 + 0xb4) = uVar13;
            *(uint *)(iVar5 + 0xb8) = uVar8;
            goto LAB_0c88ab2a;
          }
        } while ((int)uVar8 < iVar4);
        FUN_0c887a04(iVar5,1);
        uVar13 = *(uint *)(iVar5 + 0xb4);
        uVar8 = *(int *)(iVar5 + 0xb8) - 1;
        *(uint *)(iVar5 + 0xb8) = uVar8;
LAB_0c88ab2a:
        iVar14 = iVar14 + 1;
        if (iVar6 == iVar14) goto LAB_0c88aade;
        uVar2 = *(ushort *)(iVar5 + 0xe0);
      }
      iVar14 = iVar14 + 1;
      if (iVar6 != iVar14) {
LAB_0c88aaca:
        do {
          iVar14 = iVar14 + 1;
          if (0 < (int)uVar13) {
            uVar13 = uVar13 - 1;
            uVar8 = uVar8 - 1;
            *(uint *)(iVar5 + 0xb4) = uVar13;
            *(uint *)(iVar5 + 0xb8) = uVar8;
          }
        } while (iVar14 < iVar6);
      }
LAB_0c88aade:
      uVar15 = uVar13;
      if ((int)uVar13 <= (int)uVar8) {
LAB_0c88aae6:
        do {
          if (((uVar13 <= uVar15) && (uVar15 <= uVar8)) && ((int)uVar13 <= (int)uVar8)) {
            uVar9 = 0;
            do {
              if (*(ushort *)(iVar5 + 0xe0) == uVar9) break;
              bVar16 = uVar15 - uVar13 == uVar9;
              uVar9 = uVar9 + 1;
              if (bVar16) {
                if (*(int *)(*(int *)(iVar5 + 0xdc) + (uVar15 - uVar13) * 0x18 + 0xc) != 0) {
                  uVar9 = uVar15 + 1;
                  FUN_0c887134(iVar5,uVar15);
                  uVar13 = *(uint *)(iVar5 + 0xb4);
                  uVar8 = *(uint *)(iVar5 + 0xb8);
                  uVar15 = uVar9;
                  if ((int)uVar8 < (int)uVar9) goto LAB_0c88a83c;
                  goto LAB_0c88aae6;
                }
                break;
              }
            } while ((int)(uVar9 + uVar13) <= (int)uVar8);
          }
          uVar15 = uVar15 + 1;
        } while ((int)uVar15 <= (int)uVar8);
      }
    }
    else {
      uVar15 = uVar13;
      if ((int)uVar13 <= (int)uVar8) {
        do {
          if (((uVar13 <= uVar15) && (uVar15 <= uVar8)) && ((int)uVar13 <= (int)uVar8)) {
            uVar9 = 0;
            while (*(ushort *)(iVar5 + 0xe0) != uVar9) {
              bVar16 = uVar15 - uVar13 == uVar9;
              uVar9 = uVar9 + 1;
              if (bVar16) {
                if (*(int *)(*(int *)(iVar5 + 0xdc) + (uVar15 - uVar13) * 0x18 + 0xc) != 0) {
                  FUN_0c887134(iVar5,uVar15);
                  uVar13 = *(uint *)(iVar5 + 0xb4);
                  uVar8 = *(uint *)(iVar5 + 0xb8);
                }
                break;
              }
              if ((int)uVar8 < (int)(uVar9 + uVar13)) break;
            }
          }
          uVar15 = uVar15 + 1;
        } while ((int)uVar15 <= (int)uVar8);
      }
    }
LAB_0c88a83c:
    iVar4 = (**(code **)(iVar5 + 0x90))(iVar5,*(undefined4 *)(iVar5 + 0x7c));
    if (iVar4 < 1) {
      iVar4 = 0;
    }
    else if (*(code **)(iVar5 + 0xa0) == (code *)0x0) {
      iVar4 = 0;
      if (0 < (int)uVar13) {
        iVar4 = 0;
        uVar8 = 0;
        do {
          iVar6 = FUN_0c887240(iVar5,uVar8);
          uVar8 = uVar8 + 1;
          iVar4 = iVar4 + iVar6;
        } while (uVar8 != uVar13);
      }
    }
    else {
      iVar4 = (**(code **)(iVar5 + 0xa0))(iVar5,*(undefined4 *)(iVar5 + 0x7c));
    }
    *(int *)(iVar5 + 0x54c) = iVar4;
    func_0x0c5974f0(iVar5);
    func_0x0c596558(iVar5,0);
    while( true ) {
      if (*(short *)(iVar5 + 0xe0) != 0) {
        iVar6 = *(int *)(*(int *)(iVar5 + 0xdc) + 0xc);
        iVar4 = func_0x0c597298(iVar6);
        if (((iVar4 != 0) && (*(int *)(iVar4 + 0x20) <= *(int *)(iVar6 + 0x28))) &&
           (*(int *)(iVar6 + 0x20) <= *(int *)(iVar4 + 0x28))) {
          uVar8 = (uint)*(ushort *)(iVar5 + 0xe0);
          if (uVar8 != 0) goto LAB_0c88a8e2;
          goto LAB_0c88a8bc;
        }
      }
      if (*(int *)(iVar5 + 0xb4) < 1) break;
      *(int *)(iVar5 + 0xb4) = *(int *)(iVar5 + 0xb4) + -1;
      FUN_0c886ebc(iVar5);
      func_0x0c5974f0(iVar5);
    }
LAB_0c88a8da:
    uVar8 = (uint)*(ushort *)(iVar5 + 0xe0);
    if (uVar8 == 0) {
LAB_0c88a8bc:
      iVar4 = *(int *)(iVar5 + 0xbc);
      if (iVar4 + -1 <= *(int *)(iVar5 + 0xb8)) goto LAB_0c88a910;
      *(int *)(iVar5 + 0xb8) = *(int *)(iVar5 + 0xb8) + 1;
      FUN_0c886db4(iVar5);
      func_0x0c5974f0(iVar5);
      goto LAB_0c88a8da;
    }
LAB_0c88a8e2:
    iVar6 = *(int *)(*(int *)(iVar5 + 0xdc) + uVar8 * 0x18 + -0xc);
    iVar4 = func_0x0c597298(iVar6);
    if (((iVar4 == 0) || (*(int *)(iVar6 + 0x28) < *(int *)(iVar4 + 0x20))) ||
       (*(int *)(iVar4 + 0x28) < *(int *)(iVar6 + 0x20))) goto LAB_0c88a8bc;
    iVar4 = *(int *)(iVar5 + 0xbc);
LAB_0c88a910:
    if (iVar4 == 0) goto LAB_0c88a9f8;
    if (((int)((uint)*(byte *)(iVar5 + 0xd9) << 0x1e) < 0) &&
       (-1 < (int)((uint)*(byte *)(iVar5 + 0xd9) << 0x1d))) {
      FUN_0c887b58(iVar5);
      goto LAB_0c88a9e6;
    }
  }
  else {
    iVar4 = (**(code **)(iVar5 + 0x90))(iVar5,*(undefined4 *)(iVar5 + 0x7c));
    iVar6 = *(int *)(iVar5 + 0xbc);
    *(undefined4 *)(iVar5 + 0x540) = 0;
    *(int *)(iVar5 + 0xbc) = iVar4;
    if ((iVar4 == 0) || (iVar6 == 0)) goto LAB_0c88a9e0;
    if (-1 < (int)((uint)*(byte *)(iVar5 + 0x550) << 0x1f)) {
      uVar8 = (uint)*(byte *)(iVar5 + 0x13d);
      *(byte *)(iVar5 + 0x550) = *(byte *)(iVar5 + 0x550) | 1;
      if ((int)(uVar8 << 0x1d) < 0) {
        func_0x0c5966b0(iVar5,&UNK_0c88b401);
        uVar8 = (uint)*(byte *)(iVar5 + 0x13d);
      }
      if ((int)(uVar8 << 0x1e) < 0) {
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
    uVar8 = *(uint *)(iVar5 + 0xb4);
    uVar13 = *(uint *)(iVar5 + 0xb8);
    if (iVar4 < iVar6) {
      iVar14 = 0;
LAB_0c88aa54:
      do {
        if ((int)(uVar13 - uVar8) < iVar4) {
          if ((int)uVar8 < 1) {
            iVar14 = iVar14 + 1;
            if (iVar14 == iVar6 - iVar4) break;
            goto LAB_0c88aa54;
          }
LAB_0c88aa44:
          uVar8 = uVar8 - 1;
          uVar13 = uVar13 - 1;
          *(uint *)(iVar5 + 0xb4) = uVar8;
          *(uint *)(iVar5 + 0xb8) = uVar13;
        }
        else {
          if (0 < (int)uVar8) goto LAB_0c88aa44;
          if (iVar4 <= (int)uVar13) {
            *(uint *)(iVar5 + 0xb8) = uVar13 - 1;
            FUN_0c887cd8(iVar5,1);
            uVar8 = *(uint *)(iVar5 + 0xb4);
            uVar13 = *(uint *)(iVar5 + 0xb8);
          }
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 != iVar6 - iVar4);
      uVar15 = uVar8;
      if ((int)uVar8 <= (int)uVar13) {
        do {
          if (((uVar8 <= uVar15) && (uVar15 <= uVar13)) && ((int)uVar8 <= (int)uVar13)) {
            uVar9 = 0;
            do {
              if (*(ushort *)(iVar5 + 0xe0) == uVar9) break;
              if (uVar9 == uVar15 - uVar8) {
                if (*(int *)(*(int *)(iVar5 + 0xdc) + uVar9 * 0x18 + 0xc) != 0) {
                  FUN_0c88778c(iVar5,uVar15);
                  uVar13 = *(uint *)(iVar5 + 0xb8);
                  if ((int)uVar13 < (int)(uVar15 + 1)) goto LAB_0c88ad78;
                  goto LAB_0c88aaa0;
                }
                break;
              }
              uVar9 = uVar9 + 1;
            } while ((int)(uVar9 + uVar8) <= (int)uVar13);
          }
          if ((int)uVar13 < (int)(uVar15 + 1)) break;
LAB_0c88aaa0:
          uVar8 = *(uint *)(iVar5 + 0xb4);
          uVar15 = uVar15 + 1;
        } while( true );
      }
LAB_0c88ad78:
      FUN_0c889490(iVar5,0);
      iVar4 = (**(code **)(iVar5 + 0x90))(iVar5,*(undefined4 *)(iVar5 + 0x7c));
      uVar8 = (uint)*(ushort *)(iVar5 + 0xe0);
      if (uVar8 == 0) {
        uVar15 = *(uint *)(iVar5 + 0x108);
        uVar13 = 0;
        if (0 < (int)uVar15) {
          uVar9 = 0;
          goto LAB_0c88ae26;
        }
        if (uVar15 == 0) goto LAB_0c88ae3e;
        uVar8 = (uint)*(byte *)(iVar5 + 0xd9);
        uVar10 = uVar8 & 0x10;
        if ((*(byte *)(iVar5 + 0xd9) & 0x10) == 0) goto LAB_0c88ae2e;
LAB_0c88ae78:
        if (-1 < (int)(uVar8 << 0x1b)) {
          do {
            if (*(ushort *)(iVar5 + 0xe0) < 2) break;
            FUN_0c887cd8(iVar5,1);
            uVar15 = uVar15 + 1;
            if (*(int *)(iVar5 + 0xb8) != 0) {
              *(int *)(iVar5 + 0xb8) = *(int *)(iVar5 + 0xb8) + -1;
            }
          } while (uVar13 != uVar15);
        }
      }
      else {
        uVar9 = 0;
        iVar6 = *(int *)(iVar5 + 0xdc);
        do {
          pbVar1 = (byte *)(iVar6 + 0x14);
          iVar6 = iVar6 + 0x18;
          if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
          uVar9 = uVar9 + 1;
        } while (uVar9 != uVar8);
        uVar13 = 0;
        iVar6 = *(int *)(iVar5 + 0xdc) + (uVar8 - 1) * 0x18;
        do {
          pbVar1 = (byte *)(iVar6 + 0x14);
          iVar6 = iVar6 + -0x18;
          if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
          uVar13 = uVar13 + 1;
        } while (uVar13 != uVar8);
        uVar15 = *(uint *)(iVar5 + 0x108);
        if ((int)uVar9 < (int)uVar15) {
LAB_0c88ae26:
          do {
            uVar10 = uVar13;
            if (*(int *)(iVar5 + 0xb4) == 0) break;
            iVar6 = *(int *)(iVar5 + 0xb4) + -1;
            *(int *)(iVar5 + 0xb4) = iVar6;
            FUN_0c888490(iVar5,iVar6,0);
            uVar15 = *(uint *)(iVar5 + 0x108);
            uVar9 = uVar9 + 1;
          } while ((int)uVar9 < (int)uVar15);
        }
        else {
          uVar10 = uVar13;
          if (((int)uVar15 < (int)uVar9) && (-1 < (int)((uint)*(byte *)(iVar5 + 0xd9) << 0x1b))) {
            while (1 < uVar8) {
              *(int *)(iVar5 + 0xb4) = *(int *)(iVar5 + 0xb4) + 1;
              uVar15 = uVar15 + 1;
              FUN_0c887cd8(iVar5,0);
              if (uVar15 == uVar9) {
                uVar15 = *(uint *)(iVar5 + 0x108);
                goto LAB_0c88ae2e;
              }
              uVar8 = (uint)*(ushort *)(iVar5 + 0xe0);
            }
            uVar15 = *(uint *)(iVar5 + 0x108);
          }
        }
LAB_0c88ae2e:
        if ((int)uVar10 < (int)uVar15) {
          do {
            if (iVar4 + -1 <= *(int *)(iVar5 + 0xb8)) break;
            iVar6 = *(int *)(iVar5 + 0xb8) + 1;
            *(int *)(iVar5 + 0xb8) = iVar6;
            FUN_0c888490(iVar5,iVar6,1);
            uVar10 = uVar10 + 1;
          } while ((int)uVar10 < *(int *)(iVar5 + 0x108));
        }
        else if ((int)uVar15 < (int)uVar10) {
          uVar8 = (uint)*(byte *)(iVar5 + 0xd9);
          uVar13 = uVar10;
          goto LAB_0c88ae78;
        }
      }
LAB_0c88ae3e:
      FUN_0c88a1f0(iVar5,0);
    }
    else {
      uVar9 = (uint)*(ushort *)(iVar5 + 0xe0);
      uVar15 = uVar8;
      if ((int)uVar8 <= (int)uVar13) {
        do {
          if (((uVar8 <= uVar15) && (uVar15 <= uVar13)) && ((int)uVar8 <= (int)uVar13)) {
            uVar10 = 0;
            do {
              if (uVar10 == uVar9) break;
              bVar16 = uVar15 - uVar8 == uVar10;
              uVar10 = uVar10 + 1;
              if (bVar16) {
                if (*(int *)(*(int *)(iVar5 + 0xdc) + (uVar15 - uVar8) * 0x18 + 0xc) != 0) {
                  FUN_0c88778c(iVar5,uVar15);
                  uVar13 = *(uint *)(iVar5 + 0xb8);
                  uVar9 = (uint)*(ushort *)(iVar5 + 0xe0);
                  if ((int)uVar13 < (int)(uVar15 + 1)) goto LAB_0c88abac;
                  goto LAB_0c88a9da;
                }
                break;
              }
            } while ((int)(uVar10 + uVar8) <= (int)uVar13);
          }
          if ((int)uVar13 < (int)(uVar15 + 1)) break;
LAB_0c88a9da:
          uVar8 = *(uint *)(iVar5 + 0xb4);
          uVar15 = uVar15 + 1;
        } while( true );
      }
LAB_0c88abac:
      if (uVar9 != 0) {
        iVar4 = 0;
        iVar6 = 0;
        do {
          iVar14 = *(int *)(iVar5 + 0xdc) + iVar4;
          iVar4 = iVar4 + 0x18;
          bVar12 = *(byte *)(iVar14 + 0x14) & 1;
          if ((*(byte *)(iVar14 + 0x14) & 1) == 0) {
            uVar3 = func_0x0c597298(*(undefined4 *)(iVar14 + 0xc));
            iVar4 = func_0x0c596100(uVar3,bVar12,0x10);
            iVar7 = func_0x0c596100(*(undefined4 *)(iVar14 + 0xc),bVar12,9);
            iVar4 = iVar4 + iVar7;
            if (2 < *(ushort *)(iVar14 + 0x10)) {
              iVar14 = *(int *)(iVar14 + 8) * (uint)*(ushort *)(iVar14 + 0x10);
              iVar4 = iVar4 + ((iVar14 >> 8) - (iVar14 >> 0x1f) >> 1);
            }
            *(int *)(iVar5 + 0x134) = iVar4 - (*(int *)(iVar5 + 0x128) - *(int *)(iVar5 + 0x138));
            *(undefined4 *)(iVar5 + 0x124) = 0x80;
            *(char *)(iVar5 + 0x122) = (char)iVar6;
            FUN_0c889490(iVar5,0);
            iVar4 = (**(code **)(iVar5 + 0x90))(iVar5,*(undefined4 *)(iVar5 + 0x7c));
            uVar8 = (uint)*(ushort *)(iVar5 + 0xe0);
            if (uVar8 != 0) {
              uVar13 = 0;
              iVar6 = *(int *)(iVar5 + 0xdc);
              goto LAB_0c88ac60;
            }
            uVar9 = *(uint *)(iVar5 + 0x108);
            uVar15 = 0;
            if (0 < (int)uVar9) {
              uVar13 = 0;
              goto LAB_0c88ad1a;
            }
            if (uVar9 == 0) goto LAB_0c88ae3e;
            uVar8 = (uint)*(byte *)(iVar5 + 0xd9);
            uVar10 = uVar8 & 0x10;
            if ((*(byte *)(iVar5 + 0xd9) & 0x10) != 0) goto LAB_0c88aee0;
            goto LAB_0c88ad22;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)uVar9);
      }
    }
LAB_0c88a9e6:
    if (*(int *)(iVar5 + 0xbc) == 0) goto LAB_0c88a9f8;
  }
  if (*(int *)(iVar5 + 0x540) == 0) {
    FUN_0c887524(iVar5);
  }
LAB_0c88a9f8:
  uVar8 = (uint)*(byte *)(iVar5 + 0x3c);
  if (uVar8 == 1) {
    return;
  }
  uVar13 = func_0x0c596fa0(iVar5);
  uVar15 = *(uint *)(iVar5 + 0xbc);
  if ((uVar15 != 0) && (uVar15 = *(uint *)(iVar5 + 0x540), uVar15 == 0)) {
    uVar15 = FUN_0c887524(iVar5);
  }
  if (uVar13 < uVar15) {
    *(uint *)(iVar5 + 0x50) = uVar13;
    *(uint *)(iVar5 + 0x54) = uVar15;
    *(byte *)(iVar5 + 0x58) = *(byte *)(iVar5 + 0x58) | 1;
    if ((*(char *)(iVar5 + 0x3c) == '\x02') && (*(int *)(iVar5 + 0x44) == 0)) {
      uVar3 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar5,0,uVar8,unaff_r4,unaff_r7,in_lr);
      *(undefined4 *)(iVar5 + 0x44) = uVar3;
      func_0x0c595ea0();
    }
    (*(code *)0x1c02b969)(iVar5);
    return;
  }
  *(byte *)(iVar5 + 0x58) = *(byte *)(iVar5 + 0x58) & 0xfe;
  return;
  while (uVar13 = uVar13 + 1, uVar8 != uVar13) {
LAB_0c88ac60:
    pbVar1 = (byte *)(iVar6 + 0x14);
    iVar6 = iVar6 + 0x18;
    if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
  }
  uVar15 = 0;
  iVar6 = *(int *)(iVar5 + 0xdc) + (uVar8 - 1) * 0x18;
  do {
    pbVar1 = (byte *)(iVar6 + 0x14);
    iVar6 = iVar6 + -0x18;
    if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
    uVar15 = uVar15 + 1;
  } while (uVar8 != uVar15);
  uVar9 = *(uint *)(iVar5 + 0x108);
  if ((int)uVar13 < (int)uVar9) {
LAB_0c88ad1a:
    do {
      uVar10 = uVar15;
      if (*(int *)(iVar5 + 0xb4) == 0) break;
      iVar6 = *(int *)(iVar5 + 0xb4) + -1;
      *(int *)(iVar5 + 0xb4) = iVar6;
      FUN_0c888490(iVar5,iVar6,0);
      uVar9 = *(uint *)(iVar5 + 0x108);
      uVar13 = uVar13 + 1;
    } while ((int)uVar13 < (int)uVar9);
  }
  else {
    uVar10 = uVar15;
    if (((int)uVar9 < (int)uVar13) && (-1 < (int)((uint)*(byte *)(iVar5 + 0xd9) << 0x1b))) {
      while (1 < uVar8) {
        *(int *)(iVar5 + 0xb4) = *(int *)(iVar5 + 0xb4) + 1;
        uVar9 = uVar9 + 1;
        FUN_0c887cd8(iVar5,0);
        if (uVar9 == uVar13) {
          uVar9 = *(uint *)(iVar5 + 0x108);
          goto LAB_0c88ad22;
        }
        uVar8 = (uint)*(ushort *)(iVar5 + 0xe0);
      }
      uVar9 = *(uint *)(iVar5 + 0x108);
    }
  }
LAB_0c88ad22:
  if ((int)uVar10 < (int)uVar9) {
    do {
      if (iVar4 + -1 <= *(int *)(iVar5 + 0xb8)) break;
      iVar6 = *(int *)(iVar5 + 0xb8) + 1;
      *(int *)(iVar5 + 0xb8) = iVar6;
      FUN_0c888490(iVar5,iVar6,1);
      uVar10 = uVar10 + 1;
    } while ((int)uVar10 < *(int *)(iVar5 + 0x108));
  }
  else if ((int)uVar9 < (int)uVar10) {
    uVar8 = (uint)*(byte *)(iVar5 + 0xd9);
    uVar15 = uVar10;
LAB_0c88aee0:
    if (-1 < (int)(uVar8 << 0x1b)) {
      do {
        if (*(ushort *)(iVar5 + 0xe0) < 2) break;
        FUN_0c887cd8(iVar5,1);
        uVar9 = uVar9 + 1;
        if (*(int *)(iVar5 + 0xb8) != 0) {
          *(int *)(iVar5 + 0xb8) = *(int *)(iVar5 + 0xb8) + -1;
        }
      } while (uVar15 != uVar9);
    }
  }
  goto LAB_0c88ae3e;
}


