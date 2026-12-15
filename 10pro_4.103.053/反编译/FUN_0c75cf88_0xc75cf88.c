// FUN_0c75cf88 @ 0xc75cf88  (thumb)

void FUN_0c75cf88(void)

{
  byte *pbVar1;
  ushort uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 unaff_r4;
  uint uVar12;
  int iVar13;
  undefined4 unaff_r7;
  uint uVar14;
  undefined4 in_lr;
  bool bVar15;
  
  if (iRam2010d838 == 0) {
    uVar7 = 0x2cc52434;
LAB_0c75cfc0:
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb230,0x2cc89fc8,uVar7);
    return;
  }
  if (*(int *)(iRam2010d838 + 8) == 0) {
    uVar7 = 0x2cc6581c;
    goto LAB_0c75cfc0;
  }
  bVar3 = FUN_0c8fb718();
  (**(code **)(*(int *)(iRam2010d838 + 8) + 0x10))(*(int *)(iRam2010d838 + 8),bVar3 ^ 1);
  FUN_0c75cad8();
  iVar4 = *(int *)(iRam2010d838 + 4);
  if (iVar4 == 0) {
    return;
  }
  if (*(char *)(iVar4 + 0xd8) == '\0') {
    iVar5 = (**(code **)(iVar4 + 0x90))();
    iVar8 = *(int *)(iVar4 + 0xbc);
    *(undefined4 *)(iVar4 + 0x540) = 0;
    *(int *)(iVar4 + 0xbc) = iVar5;
    if ((iVar5 == 0) || (iVar8 == 0)) {
LAB_0c88a9e0:
      FUN_0c8899d8(iVar4);
      goto LAB_0c88a9e6;
    }
    uVar12 = *(uint *)(iVar4 + 0xb4);
    uVar9 = *(uint *)(iVar4 + 0xb8);
    if (iVar5 < iVar8) {
      iVar8 = iVar8 - iVar5;
      uVar2 = *(ushort *)(iVar4 + 0xe0);
      iVar13 = 0;
      while( true ) {
        if (iVar5 < (int)(uint)uVar2) goto LAB_0c88ab1c;
        if ((int)uVar12 < 1) break;
        uVar12 = uVar12 - 1;
        uVar9 = uVar9 - 1;
        *(uint *)(iVar4 + 0xb4) = uVar12;
        *(uint *)(iVar4 + 0xb8) = uVar9;
        do {
          iVar13 = iVar13 + 1;
          if (iVar13 == iVar8) goto LAB_0c88aade;
          if ((int)(uint)uVar2 <= iVar5) goto LAB_0c88aaca;
LAB_0c88ab1c:
          if (0 < (int)uVar12) {
            uVar12 = uVar12 - 1;
            uVar9 = uVar9 - 1;
            *(uint *)(iVar4 + 0xb4) = uVar12;
            *(uint *)(iVar4 + 0xb8) = uVar9;
            goto LAB_0c88ab2a;
          }
        } while ((int)uVar9 < iVar5);
        FUN_0c887a04(iVar4,1);
        uVar12 = *(uint *)(iVar4 + 0xb4);
        uVar9 = *(int *)(iVar4 + 0xb8) - 1;
        *(uint *)(iVar4 + 0xb8) = uVar9;
LAB_0c88ab2a:
        iVar13 = iVar13 + 1;
        if (iVar8 == iVar13) goto LAB_0c88aade;
        uVar2 = *(ushort *)(iVar4 + 0xe0);
      }
      iVar13 = iVar13 + 1;
      if (iVar8 != iVar13) {
LAB_0c88aaca:
        do {
          iVar13 = iVar13 + 1;
          if (0 < (int)uVar12) {
            uVar12 = uVar12 - 1;
            uVar9 = uVar9 - 1;
            *(uint *)(iVar4 + 0xb4) = uVar12;
            *(uint *)(iVar4 + 0xb8) = uVar9;
          }
        } while (iVar13 < iVar8);
      }
LAB_0c88aade:
      uVar14 = uVar12;
      if ((int)uVar12 <= (int)uVar9) {
LAB_0c88aae6:
        do {
          if (((uVar12 <= uVar14) && (uVar14 <= uVar9)) && ((int)uVar12 <= (int)uVar9)) {
            uVar10 = 0;
            do {
              if (*(ushort *)(iVar4 + 0xe0) == uVar10) break;
              bVar15 = uVar14 - uVar12 == uVar10;
              uVar10 = uVar10 + 1;
              if (bVar15) {
                if (*(int *)(*(int *)(iVar4 + 0xdc) + (uVar14 - uVar12) * 0x18 + 0xc) != 0) {
                  uVar10 = uVar14 + 1;
                  FUN_0c887134(iVar4,uVar14);
                  uVar12 = *(uint *)(iVar4 + 0xb4);
                  uVar9 = *(uint *)(iVar4 + 0xb8);
                  uVar14 = uVar10;
                  if ((int)uVar10 <= (int)uVar9) goto LAB_0c88aae6;
                  goto LAB_0c88a83c;
                }
                break;
              }
            } while ((int)(uVar10 + uVar12) <= (int)uVar9);
          }
          uVar14 = uVar14 + 1;
        } while ((int)uVar14 <= (int)uVar9);
      }
    }
    else {
      uVar14 = uVar12;
      if ((int)uVar12 <= (int)uVar9) {
        do {
          if (((uVar12 <= uVar14) && (uVar14 <= uVar9)) && ((int)uVar12 <= (int)uVar9)) {
            uVar10 = 0;
            while (*(ushort *)(iVar4 + 0xe0) != uVar10) {
              bVar15 = uVar14 - uVar12 == uVar10;
              uVar10 = uVar10 + 1;
              if (bVar15) {
                if (*(int *)(*(int *)(iVar4 + 0xdc) + (uVar14 - uVar12) * 0x18 + 0xc) != 0) {
                  FUN_0c887134(iVar4,uVar14);
                  uVar12 = *(uint *)(iVar4 + 0xb4);
                  uVar9 = *(uint *)(iVar4 + 0xb8);
                }
                break;
              }
              if ((int)uVar9 < (int)(uVar10 + uVar12)) break;
            }
          }
          uVar14 = uVar14 + 1;
        } while ((int)uVar14 <= (int)uVar9);
      }
    }
LAB_0c88a83c:
    iVar5 = (**(code **)(iVar4 + 0x90))(iVar4,*(undefined4 *)(iVar4 + 0x7c));
    if (iVar5 < 1) {
      iVar5 = 0;
    }
    else if (*(code **)(iVar4 + 0xa0) == (code *)0x0) {
      iVar5 = 0;
      if (0 < (int)uVar12) {
        iVar5 = 0;
        uVar9 = 0;
        do {
          iVar8 = FUN_0c887240(iVar4,uVar9);
          uVar9 = uVar9 + 1;
          iVar5 = iVar5 + iVar8;
        } while (uVar9 != uVar12);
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
        iVar8 = *(int *)(*(int *)(iVar4 + 0xdc) + 0xc);
        iVar5 = func_0x0c597298(iVar8);
        if (((iVar5 != 0) && (*(int *)(iVar5 + 0x20) <= *(int *)(iVar8 + 0x28))) &&
           (*(int *)(iVar8 + 0x20) <= *(int *)(iVar5 + 0x28))) {
          uVar9 = (uint)*(ushort *)(iVar4 + 0xe0);
          if (uVar9 != 0) goto LAB_0c88a8e2;
          goto LAB_0c88a8bc;
        }
      }
      if (*(int *)(iVar4 + 0xb4) < 1) break;
      *(int *)(iVar4 + 0xb4) = *(int *)(iVar4 + 0xb4) + -1;
      FUN_0c886ebc(iVar4);
      func_0x0c5974f0(iVar4);
    }
LAB_0c88a8da:
    uVar9 = (uint)*(ushort *)(iVar4 + 0xe0);
    if (uVar9 == 0) {
LAB_0c88a8bc:
      iVar5 = *(int *)(iVar4 + 0xbc);
      if (iVar5 + -1 <= *(int *)(iVar4 + 0xb8)) goto LAB_0c88a910;
      *(int *)(iVar4 + 0xb8) = *(int *)(iVar4 + 0xb8) + 1;
      FUN_0c886db4(iVar4);
      func_0x0c5974f0(iVar4);
      goto LAB_0c88a8da;
    }
LAB_0c88a8e2:
    iVar8 = *(int *)(*(int *)(iVar4 + 0xdc) + uVar9 * 0x18 + -0xc);
    iVar5 = func_0x0c597298(iVar8);
    if (((iVar5 == 0) || (*(int *)(iVar8 + 0x28) < *(int *)(iVar5 + 0x20))) ||
       (*(int *)(iVar5 + 0x28) < *(int *)(iVar8 + 0x20))) goto LAB_0c88a8bc;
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
    iVar8 = *(int *)(iVar4 + 0xbc);
    *(undefined4 *)(iVar4 + 0x540) = 0;
    *(int *)(iVar4 + 0xbc) = iVar5;
    if ((iVar5 == 0) || (iVar8 == 0)) goto LAB_0c88a9e0;
    if (-1 < (int)((uint)*(byte *)(iVar4 + 0x550) << 0x1f)) {
      uVar9 = (uint)*(byte *)(iVar4 + 0x13d);
      *(byte *)(iVar4 + 0x550) = *(byte *)(iVar4 + 0x550) | 1;
      if ((int)(uVar9 << 0x1d) < 0) {
        func_0x0c5966b0(iVar4,&UNK_0c88b401);
        uVar9 = (uint)*(byte *)(iVar4 + 0x13d);
      }
      if ((int)(uVar9 << 0x1e) < 0) {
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
    uVar9 = *(uint *)(iVar4 + 0xb4);
    uVar12 = *(uint *)(iVar4 + 0xb8);
    if (iVar5 < iVar8) {
      iVar13 = 0;
      do {
        while (iVar5 <= (int)(uVar12 - uVar9)) {
          if (0 < (int)uVar9) goto LAB_0c88aa44;
          if (iVar5 <= (int)uVar12) {
            *(uint *)(iVar4 + 0xb8) = uVar12 - 1;
            FUN_0c887cd8(iVar4,1);
            uVar9 = *(uint *)(iVar4 + 0xb4);
            uVar12 = *(uint *)(iVar4 + 0xb8);
          }
LAB_0c88aa4c:
          iVar13 = iVar13 + 1;
          if (iVar13 == iVar8 - iVar5) goto LAB_0c88aa66;
        }
        if (0 < (int)uVar9) {
LAB_0c88aa44:
          uVar9 = uVar9 - 1;
          uVar12 = uVar12 - 1;
          *(uint *)(iVar4 + 0xb4) = uVar9;
          *(uint *)(iVar4 + 0xb8) = uVar12;
          goto LAB_0c88aa4c;
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 != iVar8 - iVar5);
LAB_0c88aa66:
      uVar14 = uVar9;
      if ((int)uVar9 <= (int)uVar12) {
        do {
          if (((uVar9 <= uVar14) && (uVar14 <= uVar12)) && ((int)uVar9 <= (int)uVar12)) {
            uVar10 = 0;
            do {
              if (*(ushort *)(iVar4 + 0xe0) == uVar10) break;
              if (uVar10 == uVar14 - uVar9) {
                if (*(int *)(*(int *)(iVar4 + 0xdc) + uVar10 * 0x18 + 0xc) != 0) {
                  FUN_0c88778c(iVar4,uVar14);
                  uVar12 = *(uint *)(iVar4 + 0xb8);
                  if ((int)(uVar14 + 1) <= (int)uVar12) goto LAB_0c88aaa0;
                  goto LAB_0c88ad78;
                }
                break;
              }
              uVar10 = uVar10 + 1;
            } while ((int)(uVar10 + uVar9) <= (int)uVar12);
          }
          if ((int)uVar12 < (int)(uVar14 + 1)) break;
LAB_0c88aaa0:
          uVar9 = *(uint *)(iVar4 + 0xb4);
          uVar14 = uVar14 + 1;
        } while( true );
      }
LAB_0c88ad78:
      FUN_0c889490(iVar4,0);
      iVar5 = (**(code **)(iVar4 + 0x90))(iVar4,*(undefined4 *)(iVar4 + 0x7c));
      uVar9 = (uint)*(ushort *)(iVar4 + 0xe0);
      if (uVar9 == 0) {
        uVar14 = *(uint *)(iVar4 + 0x108);
        uVar12 = 0;
        if (0 < (int)uVar14) {
          uVar10 = 0;
          goto LAB_0c88ae26;
        }
        if (uVar14 == 0) goto LAB_0c88ae3e;
        uVar9 = (uint)*(byte *)(iVar4 + 0xd9);
        uVar11 = uVar9 & 0x10;
        if ((*(byte *)(iVar4 + 0xd9) & 0x10) == 0) goto LAB_0c88ae2e;
LAB_0c88ae78:
        if (-1 < (int)(uVar9 << 0x1b)) {
          do {
            if (*(ushort *)(iVar4 + 0xe0) < 2) break;
            FUN_0c887cd8(iVar4,1);
            uVar14 = uVar14 + 1;
            if (*(int *)(iVar4 + 0xb8) != 0) {
              *(int *)(iVar4 + 0xb8) = *(int *)(iVar4 + 0xb8) + -1;
            }
          } while (uVar12 != uVar14);
        }
      }
      else {
        uVar10 = 0;
        iVar8 = *(int *)(iVar4 + 0xdc);
        do {
          pbVar1 = (byte *)(iVar8 + 0x14);
          iVar8 = iVar8 + 0x18;
          if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
          uVar10 = uVar10 + 1;
        } while (uVar10 != uVar9);
        uVar12 = 0;
        iVar8 = *(int *)(iVar4 + 0xdc) + (uVar9 - 1) * 0x18;
        do {
          pbVar1 = (byte *)(iVar8 + 0x14);
          iVar8 = iVar8 + -0x18;
          if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
          uVar12 = uVar12 + 1;
        } while (uVar12 != uVar9);
        uVar14 = *(uint *)(iVar4 + 0x108);
        if ((int)uVar10 < (int)uVar14) {
LAB_0c88ae26:
          do {
            uVar11 = uVar12;
            if (*(int *)(iVar4 + 0xb4) == 0) break;
            iVar8 = *(int *)(iVar4 + 0xb4) + -1;
            *(int *)(iVar4 + 0xb4) = iVar8;
            FUN_0c888490(iVar4,iVar8,0);
            uVar14 = *(uint *)(iVar4 + 0x108);
            uVar10 = uVar10 + 1;
          } while ((int)uVar10 < (int)uVar14);
        }
        else {
          uVar11 = uVar12;
          if (((int)uVar14 < (int)uVar10) && (-1 < (int)((uint)*(byte *)(iVar4 + 0xd9) << 0x1b))) {
            while (1 < uVar9) {
              *(int *)(iVar4 + 0xb4) = *(int *)(iVar4 + 0xb4) + 1;
              uVar14 = uVar14 + 1;
              FUN_0c887cd8(iVar4,0);
              if (uVar14 == uVar10) {
                uVar14 = *(uint *)(iVar4 + 0x108);
                goto LAB_0c88ae2e;
              }
              uVar9 = (uint)*(ushort *)(iVar4 + 0xe0);
            }
            uVar14 = *(uint *)(iVar4 + 0x108);
          }
        }
LAB_0c88ae2e:
        if ((int)uVar11 < (int)uVar14) {
          do {
            if (iVar5 + -1 <= *(int *)(iVar4 + 0xb8)) break;
            iVar8 = *(int *)(iVar4 + 0xb8) + 1;
            *(int *)(iVar4 + 0xb8) = iVar8;
            FUN_0c888490(iVar4,iVar8,1);
            uVar11 = uVar11 + 1;
          } while ((int)uVar11 < *(int *)(iVar4 + 0x108));
        }
        else if ((int)uVar14 < (int)uVar11) {
          uVar9 = (uint)*(byte *)(iVar4 + 0xd9);
          uVar12 = uVar11;
          goto LAB_0c88ae78;
        }
      }
LAB_0c88ae3e:
      FUN_0c88a1f0(iVar4,0);
    }
    else {
      uVar10 = (uint)*(ushort *)(iVar4 + 0xe0);
      uVar14 = uVar9;
      if ((int)uVar9 <= (int)uVar12) {
        do {
          if (((uVar9 <= uVar14) && (uVar14 <= uVar12)) && ((int)uVar9 <= (int)uVar12)) {
            uVar11 = 0;
            do {
              if (uVar11 == uVar10) break;
              bVar15 = uVar14 - uVar9 == uVar11;
              uVar11 = uVar11 + 1;
              if (bVar15) {
                if (*(int *)(*(int *)(iVar4 + 0xdc) + (uVar14 - uVar9) * 0x18 + 0xc) != 0) {
                  FUN_0c88778c(iVar4,uVar14);
                  uVar12 = *(uint *)(iVar4 + 0xb8);
                  uVar10 = (uint)*(ushort *)(iVar4 + 0xe0);
                  if ((int)(uVar14 + 1) <= (int)uVar12) goto LAB_0c88a9da;
                  goto LAB_0c88abac;
                }
                break;
              }
            } while ((int)(uVar11 + uVar9) <= (int)uVar12);
          }
          if ((int)uVar12 < (int)(uVar14 + 1)) break;
LAB_0c88a9da:
          uVar9 = *(uint *)(iVar4 + 0xb4);
          uVar14 = uVar14 + 1;
        } while( true );
      }
LAB_0c88abac:
      if (uVar10 != 0) {
        iVar5 = 0;
        iVar8 = 0;
        do {
          iVar13 = *(int *)(iVar4 + 0xdc) + iVar5;
          iVar5 = iVar5 + 0x18;
          bVar3 = *(byte *)(iVar13 + 0x14) & 1;
          if ((*(byte *)(iVar13 + 0x14) & 1) == 0) {
            uVar7 = func_0x0c597298(*(undefined4 *)(iVar13 + 0xc));
            iVar5 = func_0x0c596100(uVar7,bVar3,0x10);
            iVar6 = func_0x0c596100(*(undefined4 *)(iVar13 + 0xc),bVar3,9);
            iVar5 = iVar5 + iVar6;
            if (2 < *(ushort *)(iVar13 + 0x10)) {
              iVar13 = *(int *)(iVar13 + 8) * (uint)*(ushort *)(iVar13 + 0x10);
              iVar5 = iVar5 + ((iVar13 >> 8) - (iVar13 >> 0x1f) >> 1);
            }
            *(int *)(iVar4 + 0x134) = iVar5 - (*(int *)(iVar4 + 0x128) - *(int *)(iVar4 + 0x138));
            *(undefined4 *)(iVar4 + 0x124) = 0x80;
            *(char *)(iVar4 + 0x122) = (char)iVar8;
            FUN_0c889490(iVar4,0);
            iVar5 = (**(code **)(iVar4 + 0x90))(iVar4,*(undefined4 *)(iVar4 + 0x7c));
            uVar9 = (uint)*(ushort *)(iVar4 + 0xe0);
            if (uVar9 != 0) {
              uVar12 = 0;
              iVar8 = *(int *)(iVar4 + 0xdc);
              goto LAB_0c88ac60;
            }
            uVar10 = *(uint *)(iVar4 + 0x108);
            uVar14 = 0;
            if (0 < (int)uVar10) {
              uVar12 = 0;
              goto LAB_0c88ad1a;
            }
            if (uVar10 == 0) goto LAB_0c88ae3e;
            uVar9 = (uint)*(byte *)(iVar4 + 0xd9);
            uVar11 = uVar9 & 0x10;
            if ((*(byte *)(iVar4 + 0xd9) & 0x10) == 0) goto LAB_0c88ad22;
            goto LAB_0c88aee0;
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)uVar10);
      }
    }
LAB_0c88a9e6:
    if (*(int *)(iVar4 + 0xbc) == 0) goto LAB_0c88a9f8;
  }
  if (*(int *)(iVar4 + 0x540) == 0) {
    FUN_0c887524(iVar4);
  }
LAB_0c88a9f8:
  uVar9 = (uint)*(byte *)(iVar4 + 0x3c);
  if (uVar9 == 1) {
    return;
  }
  uVar12 = func_0x0c596fa0(iVar4);
  uVar14 = *(uint *)(iVar4 + 0xbc);
  if ((uVar14 != 0) && (uVar14 = *(uint *)(iVar4 + 0x540), uVar14 == 0)) {
    uVar14 = FUN_0c887524(iVar4);
  }
  if (uVar14 <= uVar12) {
    *(byte *)(iVar4 + 0x58) = *(byte *)(iVar4 + 0x58) & 0xfe;
    return;
  }
  *(uint *)(iVar4 + 0x50) = uVar12;
  *(uint *)(iVar4 + 0x54) = uVar14;
  *(byte *)(iVar4 + 0x58) = *(byte *)(iVar4 + 0x58) | 1;
  if ((*(char *)(iVar4 + 0x3c) == '\x02') && (*(int *)(iVar4 + 0x44) == 0)) {
    uVar7 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar4,0,uVar9,unaff_r4,unaff_r7,in_lr);
    *(undefined4 *)(iVar4 + 0x44) = uVar7;
    func_0x0c595ea0();
  }
  (*(code *)0x1c02b969)(iVar4);
  return;
  while (uVar12 = uVar12 + 1, uVar9 != uVar12) {
LAB_0c88ac60:
    pbVar1 = (byte *)(iVar8 + 0x14);
    iVar8 = iVar8 + 0x18;
    if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
  }
  uVar14 = 0;
  iVar8 = *(int *)(iVar4 + 0xdc) + (uVar9 - 1) * 0x18;
  do {
    pbVar1 = (byte *)(iVar8 + 0x14);
    iVar8 = iVar8 + -0x18;
    if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
    uVar14 = uVar14 + 1;
  } while (uVar9 != uVar14);
  uVar10 = *(uint *)(iVar4 + 0x108);
  if ((int)uVar12 < (int)uVar10) {
LAB_0c88ad1a:
    do {
      uVar11 = uVar14;
      if (*(int *)(iVar4 + 0xb4) == 0) break;
      iVar8 = *(int *)(iVar4 + 0xb4) + -1;
      *(int *)(iVar4 + 0xb4) = iVar8;
      FUN_0c888490(iVar4,iVar8,0);
      uVar10 = *(uint *)(iVar4 + 0x108);
      uVar12 = uVar12 + 1;
    } while ((int)uVar12 < (int)uVar10);
  }
  else {
    uVar11 = uVar14;
    if (((int)uVar10 < (int)uVar12) && (-1 < (int)((uint)*(byte *)(iVar4 + 0xd9) << 0x1b))) {
      while (1 < uVar9) {
        *(int *)(iVar4 + 0xb4) = *(int *)(iVar4 + 0xb4) + 1;
        uVar10 = uVar10 + 1;
        FUN_0c887cd8(iVar4,0);
        if (uVar10 == uVar12) {
          uVar10 = *(uint *)(iVar4 + 0x108);
          goto LAB_0c88ad22;
        }
        uVar9 = (uint)*(ushort *)(iVar4 + 0xe0);
      }
      uVar10 = *(uint *)(iVar4 + 0x108);
    }
  }
LAB_0c88ad22:
  if ((int)uVar11 < (int)uVar10) {
    do {
      if (iVar5 + -1 <= *(int *)(iVar4 + 0xb8)) break;
      iVar8 = *(int *)(iVar4 + 0xb8) + 1;
      *(int *)(iVar4 + 0xb8) = iVar8;
      FUN_0c888490(iVar4,iVar8,1);
      uVar11 = uVar11 + 1;
    } while ((int)uVar11 < *(int *)(iVar4 + 0x108));
  }
  else if ((int)uVar10 < (int)uVar11) {
    uVar9 = (uint)*(byte *)(iVar4 + 0xd9);
    uVar14 = uVar11;
LAB_0c88aee0:
    if (-1 < (int)(uVar9 << 0x1b)) {
      do {
        if (*(ushort *)(iVar4 + 0xe0) < 2) break;
        FUN_0c887cd8(iVar4,1);
        uVar10 = uVar10 + 1;
        if (*(int *)(iVar4 + 0xb8) != 0) {
          *(int *)(iVar4 + 0xb8) = *(int *)(iVar4 + 0xb8) + -1;
        }
      } while (uVar14 != uVar10);
    }
  }
  goto LAB_0c88ae3e;
}


