// FUN_0c75d194 @ 0xc75d194  (thumb)

void FUN_0c75d194(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 unaff_r4;
  byte bVar11;
  uint uVar12;
  int iVar13;
  undefined4 unaff_r7;
  uint uVar14;
  undefined4 in_lr;
  bool bVar15;
  
  if (param_2 != 0x12) {
    return;
  }
  if (piRam2010d838 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb1d4,0x2cc89fc8,0x2cc52434);
    return;
  }
  if (*piRam2010d838 == 0) {
    return;
  }
  uRam2010d82c = FUN_0ca41974(0x2cc52d84);
  uRam2010d830 = FUN_0ca41974(0x2cc89fe8);
  uRam2010d834 = FUN_0ca41974(0x2cc8a000);
  uRam2010d820 = FUN_0ca41974(0x2cc85728);
  uRam2010d824 = FUN_0ca41974(0x2cc8a020);
  uRam2010d828 = FUN_0ca41974(0x2cc8a03c);
  if (piRam2010d838 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb264,0x2cc89fc8,0x2cc52434);
  }
  FUN_0c75cad8();
  if (piRam2010d838[1] == 0) {
    return;
  }
  iVar3 = FUN_0c889fc8();
  if (iVar3 != 0) {
    uVar4 = FUN_0ca41974(0x2cc88fc4);
    FUN_0c5f97ec(iVar3,uVar4);
  }
  iVar3 = piRam2010d838[1];
  if (*(char *)(iVar3 + 0xd8) == '\0') {
    iVar5 = (**(code **)(iVar3 + 0x90))();
    iVar7 = *(int *)(iVar3 + 0xbc);
    *(undefined4 *)(iVar3 + 0x540) = 0;
    *(int *)(iVar3 + 0xbc) = iVar5;
    if ((iVar5 == 0) || (iVar7 == 0)) {
LAB_0c88a9e0:
      FUN_0c8899d8(iVar3);
      goto LAB_0c88a9e6;
    }
    uVar12 = *(uint *)(iVar3 + 0xb4);
    uVar8 = *(uint *)(iVar3 + 0xb8);
    if (iVar5 < iVar7) {
      iVar7 = iVar7 - iVar5;
      uVar2 = *(ushort *)(iVar3 + 0xe0);
      iVar13 = 0;
      while( true ) {
        if (iVar5 < (int)(uint)uVar2) goto LAB_0c88ab1c;
        if ((int)uVar12 < 1) break;
        uVar12 = uVar12 - 1;
        uVar8 = uVar8 - 1;
        *(uint *)(iVar3 + 0xb4) = uVar12;
        *(uint *)(iVar3 + 0xb8) = uVar8;
        do {
          iVar13 = iVar13 + 1;
          if (iVar13 == iVar7) goto LAB_0c88aade;
          if ((int)(uint)uVar2 <= iVar5) goto LAB_0c88aaca;
LAB_0c88ab1c:
          if (0 < (int)uVar12) {
            uVar12 = uVar12 - 1;
            uVar8 = uVar8 - 1;
            *(uint *)(iVar3 + 0xb4) = uVar12;
            *(uint *)(iVar3 + 0xb8) = uVar8;
            goto LAB_0c88ab2a;
          }
        } while ((int)uVar8 < iVar5);
        FUN_0c887a04(iVar3,1);
        uVar12 = *(uint *)(iVar3 + 0xb4);
        uVar8 = *(int *)(iVar3 + 0xb8) - 1;
        *(uint *)(iVar3 + 0xb8) = uVar8;
LAB_0c88ab2a:
        iVar13 = iVar13 + 1;
        if (iVar7 == iVar13) goto LAB_0c88aade;
        uVar2 = *(ushort *)(iVar3 + 0xe0);
      }
      iVar13 = iVar13 + 1;
      if (iVar7 != iVar13) {
LAB_0c88aaca:
        do {
          iVar13 = iVar13 + 1;
          if (0 < (int)uVar12) {
            uVar12 = uVar12 - 1;
            uVar8 = uVar8 - 1;
            *(uint *)(iVar3 + 0xb4) = uVar12;
            *(uint *)(iVar3 + 0xb8) = uVar8;
          }
        } while (iVar13 < iVar7);
      }
LAB_0c88aade:
      uVar14 = uVar12;
      if ((int)uVar12 <= (int)uVar8) {
LAB_0c88aae6:
        do {
          if (((uVar12 <= uVar14) && (uVar14 <= uVar8)) && ((int)uVar12 <= (int)uVar8)) {
            uVar9 = 0;
            do {
              if (*(ushort *)(iVar3 + 0xe0) == uVar9) break;
              bVar15 = uVar14 - uVar12 == uVar9;
              uVar9 = uVar9 + 1;
              if (bVar15) {
                if (*(int *)(*(int *)(iVar3 + 0xdc) + (uVar14 - uVar12) * 0x18 + 0xc) != 0) {
                  uVar9 = uVar14 + 1;
                  FUN_0c887134(iVar3,uVar14);
                  uVar12 = *(uint *)(iVar3 + 0xb4);
                  uVar8 = *(uint *)(iVar3 + 0xb8);
                  uVar14 = uVar9;
                  if ((int)uVar9 <= (int)uVar8) goto LAB_0c88aae6;
                  goto LAB_0c88a83c;
                }
                break;
              }
            } while ((int)(uVar9 + uVar12) <= (int)uVar8);
          }
          uVar14 = uVar14 + 1;
        } while ((int)uVar14 <= (int)uVar8);
      }
    }
    else {
      uVar14 = uVar12;
      if ((int)uVar12 <= (int)uVar8) {
        do {
          if (((uVar12 <= uVar14) && (uVar14 <= uVar8)) && ((int)uVar12 <= (int)uVar8)) {
            uVar9 = 0;
            while (*(ushort *)(iVar3 + 0xe0) != uVar9) {
              bVar15 = uVar14 - uVar12 == uVar9;
              uVar9 = uVar9 + 1;
              if (bVar15) {
                if (*(int *)(*(int *)(iVar3 + 0xdc) + (uVar14 - uVar12) * 0x18 + 0xc) != 0) {
                  FUN_0c887134(iVar3,uVar14);
                  uVar12 = *(uint *)(iVar3 + 0xb4);
                  uVar8 = *(uint *)(iVar3 + 0xb8);
                }
                break;
              }
              if ((int)uVar8 < (int)(uVar9 + uVar12)) break;
            }
          }
          uVar14 = uVar14 + 1;
        } while ((int)uVar14 <= (int)uVar8);
      }
    }
LAB_0c88a83c:
    iVar5 = (**(code **)(iVar3 + 0x90))(iVar3,*(undefined4 *)(iVar3 + 0x7c));
    if (iVar5 < 1) {
      iVar5 = 0;
    }
    else if (*(code **)(iVar3 + 0xa0) == (code *)0x0) {
      iVar5 = 0;
      if (0 < (int)uVar12) {
        iVar5 = 0;
        uVar8 = 0;
        do {
          iVar7 = FUN_0c887240(iVar3,uVar8);
          uVar8 = uVar8 + 1;
          iVar5 = iVar5 + iVar7;
        } while (uVar8 != uVar12);
      }
    }
    else {
      iVar5 = (**(code **)(iVar3 + 0xa0))(iVar3,*(undefined4 *)(iVar3 + 0x7c));
    }
    *(int *)(iVar3 + 0x54c) = iVar5;
    func_0x0c5974f0(iVar3);
    func_0x0c596558(iVar3,0);
    while( true ) {
      if (*(short *)(iVar3 + 0xe0) != 0) {
        iVar7 = *(int *)(*(int *)(iVar3 + 0xdc) + 0xc);
        iVar5 = func_0x0c597298(iVar7);
        if (((iVar5 != 0) && (*(int *)(iVar5 + 0x20) <= *(int *)(iVar7 + 0x28))) &&
           (*(int *)(iVar7 + 0x20) <= *(int *)(iVar5 + 0x28))) {
          uVar8 = (uint)*(ushort *)(iVar3 + 0xe0);
          if (uVar8 != 0) goto LAB_0c88a8e2;
          goto LAB_0c88a8bc;
        }
      }
      if (*(int *)(iVar3 + 0xb4) < 1) break;
      *(int *)(iVar3 + 0xb4) = *(int *)(iVar3 + 0xb4) + -1;
      FUN_0c886ebc(iVar3);
      func_0x0c5974f0(iVar3);
    }
LAB_0c88a8da:
    uVar8 = (uint)*(ushort *)(iVar3 + 0xe0);
    if (uVar8 == 0) {
LAB_0c88a8bc:
      iVar5 = *(int *)(iVar3 + 0xbc);
      if (iVar5 + -1 <= *(int *)(iVar3 + 0xb8)) goto LAB_0c88a910;
      *(int *)(iVar3 + 0xb8) = *(int *)(iVar3 + 0xb8) + 1;
      FUN_0c886db4(iVar3);
      func_0x0c5974f0(iVar3);
      goto LAB_0c88a8da;
    }
LAB_0c88a8e2:
    iVar7 = *(int *)(*(int *)(iVar3 + 0xdc) + uVar8 * 0x18 + -0xc);
    iVar5 = func_0x0c597298(iVar7);
    if (((iVar5 == 0) || (*(int *)(iVar7 + 0x28) < *(int *)(iVar5 + 0x20))) ||
       (*(int *)(iVar5 + 0x28) < *(int *)(iVar7 + 0x20))) goto LAB_0c88a8bc;
    iVar5 = *(int *)(iVar3 + 0xbc);
LAB_0c88a910:
    if (iVar5 == 0) goto LAB_0c88a9f8;
    if (((int)((uint)*(byte *)(iVar3 + 0xd9) << 0x1e) < 0) &&
       (-1 < (int)((uint)*(byte *)(iVar3 + 0xd9) << 0x1d))) {
      FUN_0c887b58(iVar3);
      goto LAB_0c88a9e6;
    }
  }
  else {
    iVar5 = (**(code **)(iVar3 + 0x90))(iVar3,*(undefined4 *)(iVar3 + 0x7c));
    iVar7 = *(int *)(iVar3 + 0xbc);
    *(undefined4 *)(iVar3 + 0x540) = 0;
    *(int *)(iVar3 + 0xbc) = iVar5;
    if ((iVar5 == 0) || (iVar7 == 0)) goto LAB_0c88a9e0;
    if (-1 < (int)((uint)*(byte *)(iVar3 + 0x550) << 0x1f)) {
      uVar8 = (uint)*(byte *)(iVar3 + 0x13d);
      *(byte *)(iVar3 + 0x550) = *(byte *)(iVar3 + 0x550) | 1;
      if ((int)(uVar8 << 0x1d) < 0) {
        func_0x0c5966b0(iVar3,&UNK_0c88b401);
        uVar8 = (uint)*(byte *)(iVar3 + 0x13d);
      }
      if ((int)(uVar8 << 0x1e) < 0) {
        func_0x0c5966b0(iVar3,&UNK_0c88b37d);
      }
      *(byte *)(iVar3 + 0x13d) = *(byte *)(iVar3 + 0x13d) & 0xd8;
      *(undefined4 *)(iVar3 + 0x134) = 0;
      *(undefined4 *)(iVar3 + 0x138) = 0;
      *(undefined1 *)(iVar3 + 0x122) = 0;
      *(undefined4 *)(iVar3 + 0xd0) = 0;
      func_0x0c5964b8(iVar3,0x300);
      *(byte *)(iVar3 + 0x550) = *(byte *)(iVar3 + 0x550) & 0xfe;
    }
    uVar8 = *(uint *)(iVar3 + 0xb4);
    uVar12 = *(uint *)(iVar3 + 0xb8);
    if (iVar5 < iVar7) {
      iVar13 = 0;
      do {
        while (iVar5 <= (int)(uVar12 - uVar8)) {
          if (0 < (int)uVar8) goto LAB_0c88aa44;
          if (iVar5 <= (int)uVar12) {
            *(uint *)(iVar3 + 0xb8) = uVar12 - 1;
            FUN_0c887cd8(iVar3,1);
            uVar8 = *(uint *)(iVar3 + 0xb4);
            uVar12 = *(uint *)(iVar3 + 0xb8);
          }
LAB_0c88aa4c:
          iVar13 = iVar13 + 1;
          if (iVar13 == iVar7 - iVar5) goto LAB_0c88aa66;
        }
        if (0 < (int)uVar8) {
LAB_0c88aa44:
          uVar8 = uVar8 - 1;
          uVar12 = uVar12 - 1;
          *(uint *)(iVar3 + 0xb4) = uVar8;
          *(uint *)(iVar3 + 0xb8) = uVar12;
          goto LAB_0c88aa4c;
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 != iVar7 - iVar5);
LAB_0c88aa66:
      uVar14 = uVar8;
      if ((int)uVar8 <= (int)uVar12) {
        do {
          if (((uVar8 <= uVar14) && (uVar14 <= uVar12)) && ((int)uVar8 <= (int)uVar12)) {
            uVar9 = 0;
            do {
              if (*(ushort *)(iVar3 + 0xe0) == uVar9) break;
              if (uVar9 == uVar14 - uVar8) {
                if (*(int *)(*(int *)(iVar3 + 0xdc) + uVar9 * 0x18 + 0xc) != 0) {
                  FUN_0c88778c(iVar3,uVar14);
                  uVar12 = *(uint *)(iVar3 + 0xb8);
                  if ((int)(uVar14 + 1) <= (int)uVar12) goto LAB_0c88aaa0;
                  goto LAB_0c88ad78;
                }
                break;
              }
              uVar9 = uVar9 + 1;
            } while ((int)(uVar9 + uVar8) <= (int)uVar12);
          }
          if ((int)uVar12 < (int)(uVar14 + 1)) break;
LAB_0c88aaa0:
          uVar8 = *(uint *)(iVar3 + 0xb4);
          uVar14 = uVar14 + 1;
        } while( true );
      }
LAB_0c88ad78:
      FUN_0c889490(iVar3,0);
      iVar5 = (**(code **)(iVar3 + 0x90))(iVar3,*(undefined4 *)(iVar3 + 0x7c));
      uVar8 = (uint)*(ushort *)(iVar3 + 0xe0);
      if (uVar8 == 0) {
        uVar14 = *(uint *)(iVar3 + 0x108);
        uVar12 = 0;
        if (0 < (int)uVar14) {
          uVar9 = 0;
          goto LAB_0c88ae26;
        }
        if (uVar14 == 0) goto LAB_0c88ae3e;
        uVar8 = (uint)*(byte *)(iVar3 + 0xd9);
        uVar10 = uVar8 & 0x10;
        if ((*(byte *)(iVar3 + 0xd9) & 0x10) == 0) goto LAB_0c88ae2e;
LAB_0c88ae78:
        if (-1 < (int)(uVar8 << 0x1b)) {
          do {
            if (*(ushort *)(iVar3 + 0xe0) < 2) break;
            FUN_0c887cd8(iVar3,1);
            uVar14 = uVar14 + 1;
            if (*(int *)(iVar3 + 0xb8) != 0) {
              *(int *)(iVar3 + 0xb8) = *(int *)(iVar3 + 0xb8) + -1;
            }
          } while (uVar12 != uVar14);
        }
      }
      else {
        uVar9 = 0;
        iVar7 = *(int *)(iVar3 + 0xdc);
        do {
          pbVar1 = (byte *)(iVar7 + 0x14);
          iVar7 = iVar7 + 0x18;
          if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
          uVar9 = uVar9 + 1;
        } while (uVar9 != uVar8);
        uVar12 = 0;
        iVar7 = *(int *)(iVar3 + 0xdc) + (uVar8 - 1) * 0x18;
        do {
          pbVar1 = (byte *)(iVar7 + 0x14);
          iVar7 = iVar7 + -0x18;
          if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
          uVar12 = uVar12 + 1;
        } while (uVar12 != uVar8);
        uVar14 = *(uint *)(iVar3 + 0x108);
        if ((int)uVar9 < (int)uVar14) {
LAB_0c88ae26:
          do {
            uVar10 = uVar12;
            if (*(int *)(iVar3 + 0xb4) == 0) break;
            iVar7 = *(int *)(iVar3 + 0xb4) + -1;
            *(int *)(iVar3 + 0xb4) = iVar7;
            FUN_0c888490(iVar3,iVar7,0);
            uVar14 = *(uint *)(iVar3 + 0x108);
            uVar9 = uVar9 + 1;
          } while ((int)uVar9 < (int)uVar14);
        }
        else {
          uVar10 = uVar12;
          if (((int)uVar14 < (int)uVar9) && (-1 < (int)((uint)*(byte *)(iVar3 + 0xd9) << 0x1b))) {
            while (1 < uVar8) {
              *(int *)(iVar3 + 0xb4) = *(int *)(iVar3 + 0xb4) + 1;
              uVar14 = uVar14 + 1;
              FUN_0c887cd8(iVar3,0);
              if (uVar14 == uVar9) {
                uVar14 = *(uint *)(iVar3 + 0x108);
                goto LAB_0c88ae2e;
              }
              uVar8 = (uint)*(ushort *)(iVar3 + 0xe0);
            }
            uVar14 = *(uint *)(iVar3 + 0x108);
          }
        }
LAB_0c88ae2e:
        if ((int)uVar10 < (int)uVar14) {
          do {
            if (iVar5 + -1 <= *(int *)(iVar3 + 0xb8)) break;
            iVar7 = *(int *)(iVar3 + 0xb8) + 1;
            *(int *)(iVar3 + 0xb8) = iVar7;
            FUN_0c888490(iVar3,iVar7,1);
            uVar10 = uVar10 + 1;
          } while ((int)uVar10 < *(int *)(iVar3 + 0x108));
        }
        else if ((int)uVar14 < (int)uVar10) {
          uVar8 = (uint)*(byte *)(iVar3 + 0xd9);
          uVar12 = uVar10;
          goto LAB_0c88ae78;
        }
      }
LAB_0c88ae3e:
      FUN_0c88a1f0(iVar3,0);
    }
    else {
      uVar9 = (uint)*(ushort *)(iVar3 + 0xe0);
      uVar14 = uVar8;
      if ((int)uVar8 <= (int)uVar12) {
        do {
          if (((uVar8 <= uVar14) && (uVar14 <= uVar12)) && ((int)uVar8 <= (int)uVar12)) {
            uVar10 = 0;
            do {
              if (uVar10 == uVar9) break;
              bVar15 = uVar14 - uVar8 == uVar10;
              uVar10 = uVar10 + 1;
              if (bVar15) {
                if (*(int *)(*(int *)(iVar3 + 0xdc) + (uVar14 - uVar8) * 0x18 + 0xc) != 0) {
                  FUN_0c88778c(iVar3,uVar14);
                  uVar12 = *(uint *)(iVar3 + 0xb8);
                  uVar9 = (uint)*(ushort *)(iVar3 + 0xe0);
                  if ((int)(uVar14 + 1) <= (int)uVar12) goto LAB_0c88a9da;
                  goto LAB_0c88abac;
                }
                break;
              }
            } while ((int)(uVar10 + uVar8) <= (int)uVar12);
          }
          if ((int)uVar12 < (int)(uVar14 + 1)) break;
LAB_0c88a9da:
          uVar8 = *(uint *)(iVar3 + 0xb4);
          uVar14 = uVar14 + 1;
        } while( true );
      }
LAB_0c88abac:
      if (uVar9 != 0) {
        iVar5 = 0;
        iVar7 = 0;
        do {
          iVar13 = *(int *)(iVar3 + 0xdc) + iVar5;
          iVar5 = iVar5 + 0x18;
          bVar11 = *(byte *)(iVar13 + 0x14) & 1;
          if ((*(byte *)(iVar13 + 0x14) & 1) == 0) {
            uVar4 = func_0x0c597298(*(undefined4 *)(iVar13 + 0xc));
            iVar5 = func_0x0c596100(uVar4,bVar11,0x10);
            iVar6 = func_0x0c596100(*(undefined4 *)(iVar13 + 0xc),bVar11,9);
            iVar5 = iVar5 + iVar6;
            if (2 < *(ushort *)(iVar13 + 0x10)) {
              iVar13 = *(int *)(iVar13 + 8) * (uint)*(ushort *)(iVar13 + 0x10);
              iVar5 = iVar5 + ((iVar13 >> 8) - (iVar13 >> 0x1f) >> 1);
            }
            *(int *)(iVar3 + 0x134) = iVar5 - (*(int *)(iVar3 + 0x128) - *(int *)(iVar3 + 0x138));
            *(undefined4 *)(iVar3 + 0x124) = 0x80;
            *(char *)(iVar3 + 0x122) = (char)iVar7;
            FUN_0c889490(iVar3,0);
            iVar5 = (**(code **)(iVar3 + 0x90))(iVar3,*(undefined4 *)(iVar3 + 0x7c));
            uVar8 = (uint)*(ushort *)(iVar3 + 0xe0);
            if (uVar8 != 0) {
              uVar12 = 0;
              iVar7 = *(int *)(iVar3 + 0xdc);
              goto LAB_0c88ac60;
            }
            uVar9 = *(uint *)(iVar3 + 0x108);
            uVar14 = 0;
            if (0 < (int)uVar9) {
              uVar12 = 0;
              goto LAB_0c88ad1a;
            }
            if (uVar9 == 0) goto LAB_0c88ae3e;
            uVar8 = (uint)*(byte *)(iVar3 + 0xd9);
            uVar10 = uVar8 & 0x10;
            if ((*(byte *)(iVar3 + 0xd9) & 0x10) == 0) goto LAB_0c88ad22;
            goto LAB_0c88aee0;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)uVar9);
      }
    }
LAB_0c88a9e6:
    if (*(int *)(iVar3 + 0xbc) == 0) goto LAB_0c88a9f8;
  }
  if (*(int *)(iVar3 + 0x540) == 0) {
    FUN_0c887524(iVar3);
  }
LAB_0c88a9f8:
  uVar8 = (uint)*(byte *)(iVar3 + 0x3c);
  if (uVar8 == 1) {
    return;
  }
  uVar12 = func_0x0c596fa0(iVar3);
  uVar14 = *(uint *)(iVar3 + 0xbc);
  if ((uVar14 != 0) && (uVar14 = *(uint *)(iVar3 + 0x540), uVar14 == 0)) {
    uVar14 = FUN_0c887524(iVar3);
  }
  if (uVar14 <= uVar12) {
    *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) & 0xfe;
    return;
  }
  *(uint *)(iVar3 + 0x50) = uVar12;
  *(uint *)(iVar3 + 0x54) = uVar14;
  *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) | 1;
  if ((*(char *)(iVar3 + 0x3c) == '\x02') && (*(int *)(iVar3 + 0x44) == 0)) {
    uVar4 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar3,0,uVar8,unaff_r4,unaff_r7,in_lr);
    *(undefined4 *)(iVar3 + 0x44) = uVar4;
    func_0x0c595ea0();
  }
  (*(code *)0x1c02b969)(iVar3);
  return;
  while (uVar12 = uVar12 + 1, uVar8 != uVar12) {
LAB_0c88ac60:
    pbVar1 = (byte *)(iVar7 + 0x14);
    iVar7 = iVar7 + 0x18;
    if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
  }
  uVar14 = 0;
  iVar7 = *(int *)(iVar3 + 0xdc) + (uVar8 - 1) * 0x18;
  do {
    pbVar1 = (byte *)(iVar7 + 0x14);
    iVar7 = iVar7 + -0x18;
    if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
    uVar14 = uVar14 + 1;
  } while (uVar8 != uVar14);
  uVar9 = *(uint *)(iVar3 + 0x108);
  if ((int)uVar12 < (int)uVar9) {
LAB_0c88ad1a:
    do {
      uVar10 = uVar14;
      if (*(int *)(iVar3 + 0xb4) == 0) break;
      iVar7 = *(int *)(iVar3 + 0xb4) + -1;
      *(int *)(iVar3 + 0xb4) = iVar7;
      FUN_0c888490(iVar3,iVar7,0);
      uVar9 = *(uint *)(iVar3 + 0x108);
      uVar12 = uVar12 + 1;
    } while ((int)uVar12 < (int)uVar9);
  }
  else {
    uVar10 = uVar14;
    if (((int)uVar9 < (int)uVar12) && (-1 < (int)((uint)*(byte *)(iVar3 + 0xd9) << 0x1b))) {
      while (1 < uVar8) {
        *(int *)(iVar3 + 0xb4) = *(int *)(iVar3 + 0xb4) + 1;
        uVar9 = uVar9 + 1;
        FUN_0c887cd8(iVar3,0);
        if (uVar9 == uVar12) {
          uVar9 = *(uint *)(iVar3 + 0x108);
          goto LAB_0c88ad22;
        }
        uVar8 = (uint)*(ushort *)(iVar3 + 0xe0);
      }
      uVar9 = *(uint *)(iVar3 + 0x108);
    }
  }
LAB_0c88ad22:
  if ((int)uVar10 < (int)uVar9) {
    do {
      if (iVar5 + -1 <= *(int *)(iVar3 + 0xb8)) break;
      iVar7 = *(int *)(iVar3 + 0xb8) + 1;
      *(int *)(iVar3 + 0xb8) = iVar7;
      FUN_0c888490(iVar3,iVar7,1);
      uVar10 = uVar10 + 1;
    } while ((int)uVar10 < *(int *)(iVar3 + 0x108));
  }
  else if ((int)uVar9 < (int)uVar10) {
    uVar8 = (uint)*(byte *)(iVar3 + 0xd9);
    uVar14 = uVar10;
LAB_0c88aee0:
    if (-1 < (int)(uVar8 << 0x1b)) {
      do {
        if (*(ushort *)(iVar3 + 0xe0) < 2) break;
        FUN_0c887cd8(iVar3,1);
        uVar9 = uVar9 + 1;
        if (*(int *)(iVar3 + 0xb8) != 0) {
          *(int *)(iVar3 + 0xb8) = *(int *)(iVar3 + 0xb8) + -1;
        }
      } while (uVar14 != uVar9);
    }
  }
  goto LAB_0c88ae3e;
}


