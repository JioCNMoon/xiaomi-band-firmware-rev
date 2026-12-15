// FUN_0c6144dc @ 0xc6144dc  (thumb)

void FUN_0c6144dc(void)

{
  byte *pbVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 unaff_r4;
  byte bVar11;
  uint uVar12;
  undefined4 unaff_r7;
  uint uVar13;
  int iVar14;
  undefined4 in_lr;
  bool bVar15;
  
  iVar3 = func_0x0c597408();
  if (iVar3 != 0) {
    iVar8 = *(int *)(iVar3 + 0x14);
    *(undefined1 *)(iVar3 + 0x58) = 1;
    if ((((((0 < iVar8) && (*(undefined1 *)(iVar3 + 0x20) = 0, iVar8 != 1)) &&
          (*(undefined1 *)(iVar3 + 0x3c) = 0, iVar8 != 2)) &&
         ((iVar8 != 3 && (*(undefined1 *)(iVar3 + 0x74) = 0, iVar8 != 4)))) &&
        (*(undefined1 *)(iVar3 + 0x90) = 0, iVar8 != 5)) &&
       (*(undefined1 *)(iVar3 + 0xac) = 0, iVar8 != 6)) {
      iVar6 = 6;
      iVar14 = iVar3;
      do {
        if (iVar6 == 2) {
          iVar6 = 3;
          iVar14 = iVar14 + 0x1c;
        }
        iVar6 = iVar6 + 1;
        *(undefined1 *)(iVar14 + 200) = 0;
        iVar14 = iVar14 + 0x1c;
      } while (iVar8 != iVar6);
    }
  }
  iVar3 = *(int *)(iVar3 + 8);
  if (*(char *)(iVar3 + 0xd8) == '\0') {
    iVar8 = (**(code **)(iVar3 + 0x90))();
    iVar14 = *(int *)(iVar3 + 0xbc);
    *(undefined4 *)(iVar3 + 0x540) = 0;
    *(int *)(iVar3 + 0xbc) = iVar8;
    if ((iVar8 == 0) || (iVar14 == 0)) {
LAB_0c88a9e0:
      FUN_0c8899d8(iVar3);
      goto LAB_0c88a9e6;
    }
    uVar12 = *(uint *)(iVar3 + 0xb4);
    uVar7 = *(uint *)(iVar3 + 0xb8);
    if (iVar8 < iVar14) {
      iVar14 = iVar14 - iVar8;
      uVar2 = *(ushort *)(iVar3 + 0xe0);
      iVar6 = 0;
      while( true ) {
        if (iVar8 < (int)(uint)uVar2) goto LAB_0c88ab1c;
        if ((int)uVar12 < 1) break;
        uVar12 = uVar12 - 1;
        uVar7 = uVar7 - 1;
        *(uint *)(iVar3 + 0xb4) = uVar12;
        *(uint *)(iVar3 + 0xb8) = uVar7;
        do {
          iVar6 = iVar6 + 1;
          if (iVar6 == iVar14) goto LAB_0c88aade;
          if ((int)(uint)uVar2 <= iVar8) goto LAB_0c88aaca;
LAB_0c88ab1c:
          if (0 < (int)uVar12) {
            uVar12 = uVar12 - 1;
            uVar7 = uVar7 - 1;
            *(uint *)(iVar3 + 0xb4) = uVar12;
            *(uint *)(iVar3 + 0xb8) = uVar7;
            goto LAB_0c88ab2a;
          }
        } while ((int)uVar7 < iVar8);
        FUN_0c887a04(iVar3,1);
        uVar12 = *(uint *)(iVar3 + 0xb4);
        uVar7 = *(int *)(iVar3 + 0xb8) - 1;
        *(uint *)(iVar3 + 0xb8) = uVar7;
LAB_0c88ab2a:
        iVar6 = iVar6 + 1;
        if (iVar14 == iVar6) goto LAB_0c88aade;
        uVar2 = *(ushort *)(iVar3 + 0xe0);
      }
      iVar6 = iVar6 + 1;
      if (iVar14 != iVar6) {
LAB_0c88aaca:
        do {
          iVar6 = iVar6 + 1;
          if (0 < (int)uVar12) {
            uVar12 = uVar12 - 1;
            uVar7 = uVar7 - 1;
            *(uint *)(iVar3 + 0xb4) = uVar12;
            *(uint *)(iVar3 + 0xb8) = uVar7;
          }
        } while (iVar6 < iVar14);
      }
LAB_0c88aade:
      uVar13 = uVar12;
      if ((int)uVar12 <= (int)uVar7) {
LAB_0c88aae6:
        do {
          if (((uVar12 <= uVar13) && (uVar13 <= uVar7)) && ((int)uVar12 <= (int)uVar7)) {
            uVar9 = 0;
            do {
              if (*(ushort *)(iVar3 + 0xe0) == uVar9) break;
              bVar15 = uVar13 - uVar12 == uVar9;
              uVar9 = uVar9 + 1;
              if (bVar15) {
                if (*(int *)(*(int *)(iVar3 + 0xdc) + (uVar13 - uVar12) * 0x18 + 0xc) != 0) {
                  uVar9 = uVar13 + 1;
                  FUN_0c887134(iVar3,uVar13);
                  uVar12 = *(uint *)(iVar3 + 0xb4);
                  uVar7 = *(uint *)(iVar3 + 0xb8);
                  uVar13 = uVar9;
                  if ((int)uVar7 < (int)uVar9) goto LAB_0c88a83c;
                  goto LAB_0c88aae6;
                }
                break;
              }
            } while ((int)(uVar9 + uVar12) <= (int)uVar7);
          }
          uVar13 = uVar13 + 1;
        } while ((int)uVar13 <= (int)uVar7);
      }
    }
    else {
      uVar13 = uVar12;
      if ((int)uVar12 <= (int)uVar7) {
        do {
          if (((uVar12 <= uVar13) && (uVar13 <= uVar7)) && ((int)uVar12 <= (int)uVar7)) {
            uVar9 = 0;
            while (*(ushort *)(iVar3 + 0xe0) != uVar9) {
              bVar15 = uVar13 - uVar12 == uVar9;
              uVar9 = uVar9 + 1;
              if (bVar15) {
                if (*(int *)(*(int *)(iVar3 + 0xdc) + (uVar13 - uVar12) * 0x18 + 0xc) != 0) {
                  FUN_0c887134(iVar3,uVar13);
                  uVar12 = *(uint *)(iVar3 + 0xb4);
                  uVar7 = *(uint *)(iVar3 + 0xb8);
                }
                break;
              }
              if ((int)uVar7 < (int)(uVar9 + uVar12)) break;
            }
          }
          uVar13 = uVar13 + 1;
        } while ((int)uVar13 <= (int)uVar7);
      }
    }
LAB_0c88a83c:
    iVar8 = (**(code **)(iVar3 + 0x90))(iVar3,*(undefined4 *)(iVar3 + 0x7c));
    if (iVar8 < 1) {
      iVar8 = 0;
    }
    else if (*(code **)(iVar3 + 0xa0) == (code *)0x0) {
      iVar8 = 0;
      if (0 < (int)uVar12) {
        iVar8 = 0;
        uVar7 = 0;
        do {
          iVar14 = FUN_0c887240(iVar3,uVar7);
          uVar7 = uVar7 + 1;
          iVar8 = iVar8 + iVar14;
        } while (uVar7 != uVar12);
      }
    }
    else {
      iVar8 = (**(code **)(iVar3 + 0xa0))(iVar3,*(undefined4 *)(iVar3 + 0x7c));
    }
    *(int *)(iVar3 + 0x54c) = iVar8;
    func_0x0c5974f0(iVar3);
    func_0x0c596558(iVar3,0);
    while( true ) {
      if (*(short *)(iVar3 + 0xe0) != 0) {
        iVar14 = *(int *)(*(int *)(iVar3 + 0xdc) + 0xc);
        iVar8 = func_0x0c597298(iVar14);
        if (((iVar8 != 0) && (*(int *)(iVar8 + 0x20) <= *(int *)(iVar14 + 0x28))) &&
           (*(int *)(iVar14 + 0x20) <= *(int *)(iVar8 + 0x28))) {
          uVar7 = (uint)*(ushort *)(iVar3 + 0xe0);
          if (uVar7 != 0) goto LAB_0c88a8e2;
          goto LAB_0c88a8bc;
        }
      }
      if (*(int *)(iVar3 + 0xb4) < 1) break;
      *(int *)(iVar3 + 0xb4) = *(int *)(iVar3 + 0xb4) + -1;
      FUN_0c886ebc(iVar3);
      func_0x0c5974f0(iVar3);
    }
LAB_0c88a8da:
    uVar7 = (uint)*(ushort *)(iVar3 + 0xe0);
    if (uVar7 == 0) {
LAB_0c88a8bc:
      iVar8 = *(int *)(iVar3 + 0xbc);
      if (iVar8 + -1 <= *(int *)(iVar3 + 0xb8)) goto LAB_0c88a910;
      *(int *)(iVar3 + 0xb8) = *(int *)(iVar3 + 0xb8) + 1;
      FUN_0c886db4(iVar3);
      func_0x0c5974f0(iVar3);
      goto LAB_0c88a8da;
    }
LAB_0c88a8e2:
    iVar14 = *(int *)(*(int *)(iVar3 + 0xdc) + uVar7 * 0x18 + -0xc);
    iVar8 = func_0x0c597298(iVar14);
    if (((iVar8 == 0) || (*(int *)(iVar14 + 0x28) < *(int *)(iVar8 + 0x20))) ||
       (*(int *)(iVar8 + 0x28) < *(int *)(iVar14 + 0x20))) goto LAB_0c88a8bc;
    iVar8 = *(int *)(iVar3 + 0xbc);
LAB_0c88a910:
    if (iVar8 == 0) goto LAB_0c88a9f8;
    if (((int)((uint)*(byte *)(iVar3 + 0xd9) << 0x1e) < 0) &&
       (-1 < (int)((uint)*(byte *)(iVar3 + 0xd9) << 0x1d))) {
      FUN_0c887b58(iVar3);
      goto LAB_0c88a9e6;
    }
  }
  else {
    iVar8 = (**(code **)(iVar3 + 0x90))(iVar3,*(undefined4 *)(iVar3 + 0x7c));
    iVar14 = *(int *)(iVar3 + 0xbc);
    *(undefined4 *)(iVar3 + 0x540) = 0;
    *(int *)(iVar3 + 0xbc) = iVar8;
    if ((iVar8 == 0) || (iVar14 == 0)) goto LAB_0c88a9e0;
    if (-1 < (int)((uint)*(byte *)(iVar3 + 0x550) << 0x1f)) {
      uVar7 = (uint)*(byte *)(iVar3 + 0x13d);
      *(byte *)(iVar3 + 0x550) = *(byte *)(iVar3 + 0x550) | 1;
      if ((int)(uVar7 << 0x1d) < 0) {
        func_0x0c5966b0(iVar3,&UNK_0c88b401);
        uVar7 = (uint)*(byte *)(iVar3 + 0x13d);
      }
      if ((int)(uVar7 << 0x1e) < 0) {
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
    uVar7 = *(uint *)(iVar3 + 0xb4);
    uVar12 = *(uint *)(iVar3 + 0xb8);
    if (iVar8 < iVar14) {
      iVar6 = 0;
LAB_0c88aa54:
      do {
        if ((int)(uVar12 - uVar7) < iVar8) {
          if ((int)uVar7 < 1) {
            iVar6 = iVar6 + 1;
            if (iVar6 == iVar14 - iVar8) break;
            goto LAB_0c88aa54;
          }
LAB_0c88aa44:
          uVar7 = uVar7 - 1;
          uVar12 = uVar12 - 1;
          *(uint *)(iVar3 + 0xb4) = uVar7;
          *(uint *)(iVar3 + 0xb8) = uVar12;
        }
        else {
          if (0 < (int)uVar7) goto LAB_0c88aa44;
          if (iVar8 <= (int)uVar12) {
            *(uint *)(iVar3 + 0xb8) = uVar12 - 1;
            FUN_0c887cd8(iVar3,1);
            uVar7 = *(uint *)(iVar3 + 0xb4);
            uVar12 = *(uint *)(iVar3 + 0xb8);
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 != iVar14 - iVar8);
      uVar13 = uVar7;
      if ((int)uVar7 <= (int)uVar12) {
        do {
          if (((uVar7 <= uVar13) && (uVar13 <= uVar12)) && ((int)uVar7 <= (int)uVar12)) {
            uVar9 = 0;
            do {
              if (*(ushort *)(iVar3 + 0xe0) == uVar9) break;
              if (uVar9 == uVar13 - uVar7) {
                if (*(int *)(*(int *)(iVar3 + 0xdc) + uVar9 * 0x18 + 0xc) != 0) {
                  FUN_0c88778c(iVar3,uVar13);
                  uVar12 = *(uint *)(iVar3 + 0xb8);
                  if ((int)uVar12 < (int)(uVar13 + 1)) goto LAB_0c88ad78;
                  goto LAB_0c88aaa0;
                }
                break;
              }
              uVar9 = uVar9 + 1;
            } while ((int)(uVar9 + uVar7) <= (int)uVar12);
          }
          if ((int)uVar12 < (int)(uVar13 + 1)) break;
LAB_0c88aaa0:
          uVar7 = *(uint *)(iVar3 + 0xb4);
          uVar13 = uVar13 + 1;
        } while( true );
      }
LAB_0c88ad78:
      FUN_0c889490(iVar3,0);
      iVar8 = (**(code **)(iVar3 + 0x90))(iVar3,*(undefined4 *)(iVar3 + 0x7c));
      uVar7 = (uint)*(ushort *)(iVar3 + 0xe0);
      if (uVar7 == 0) {
        uVar13 = *(uint *)(iVar3 + 0x108);
        uVar12 = 0;
        if (0 < (int)uVar13) {
          uVar9 = 0;
          goto LAB_0c88ae26;
        }
        if (uVar13 == 0) goto LAB_0c88ae3e;
        uVar7 = (uint)*(byte *)(iVar3 + 0xd9);
        uVar10 = uVar7 & 0x10;
        if ((*(byte *)(iVar3 + 0xd9) & 0x10) == 0) goto LAB_0c88ae2e;
LAB_0c88ae78:
        if (-1 < (int)(uVar7 << 0x1b)) {
          do {
            if (*(ushort *)(iVar3 + 0xe0) < 2) break;
            FUN_0c887cd8(iVar3,1);
            uVar13 = uVar13 + 1;
            if (*(int *)(iVar3 + 0xb8) != 0) {
              *(int *)(iVar3 + 0xb8) = *(int *)(iVar3 + 0xb8) + -1;
            }
          } while (uVar12 != uVar13);
        }
      }
      else {
        uVar9 = 0;
        iVar14 = *(int *)(iVar3 + 0xdc);
        do {
          pbVar1 = (byte *)(iVar14 + 0x14);
          iVar14 = iVar14 + 0x18;
          if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
          uVar9 = uVar9 + 1;
        } while (uVar9 != uVar7);
        uVar12 = 0;
        iVar14 = *(int *)(iVar3 + 0xdc) + (uVar7 - 1) * 0x18;
        do {
          pbVar1 = (byte *)(iVar14 + 0x14);
          iVar14 = iVar14 + -0x18;
          if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
          uVar12 = uVar12 + 1;
        } while (uVar12 != uVar7);
        uVar13 = *(uint *)(iVar3 + 0x108);
        if ((int)uVar9 < (int)uVar13) {
LAB_0c88ae26:
          do {
            uVar10 = uVar12;
            if (*(int *)(iVar3 + 0xb4) == 0) break;
            iVar14 = *(int *)(iVar3 + 0xb4) + -1;
            *(int *)(iVar3 + 0xb4) = iVar14;
            FUN_0c888490(iVar3,iVar14,0);
            uVar13 = *(uint *)(iVar3 + 0x108);
            uVar9 = uVar9 + 1;
          } while ((int)uVar9 < (int)uVar13);
        }
        else {
          uVar10 = uVar12;
          if (((int)uVar13 < (int)uVar9) && (-1 < (int)((uint)*(byte *)(iVar3 + 0xd9) << 0x1b))) {
            while (1 < uVar7) {
              *(int *)(iVar3 + 0xb4) = *(int *)(iVar3 + 0xb4) + 1;
              uVar13 = uVar13 + 1;
              FUN_0c887cd8(iVar3,0);
              if (uVar13 == uVar9) {
                uVar13 = *(uint *)(iVar3 + 0x108);
                goto LAB_0c88ae2e;
              }
              uVar7 = (uint)*(ushort *)(iVar3 + 0xe0);
            }
            uVar13 = *(uint *)(iVar3 + 0x108);
          }
        }
LAB_0c88ae2e:
        if ((int)uVar10 < (int)uVar13) {
          do {
            if (iVar8 + -1 <= *(int *)(iVar3 + 0xb8)) break;
            iVar14 = *(int *)(iVar3 + 0xb8) + 1;
            *(int *)(iVar3 + 0xb8) = iVar14;
            FUN_0c888490(iVar3,iVar14,1);
            uVar10 = uVar10 + 1;
          } while ((int)uVar10 < *(int *)(iVar3 + 0x108));
        }
        else if ((int)uVar13 < (int)uVar10) {
          uVar7 = (uint)*(byte *)(iVar3 + 0xd9);
          uVar12 = uVar10;
          goto LAB_0c88ae78;
        }
      }
LAB_0c88ae3e:
      FUN_0c88a1f0(iVar3,0);
    }
    else {
      uVar9 = (uint)*(ushort *)(iVar3 + 0xe0);
      uVar13 = uVar7;
      if ((int)uVar7 <= (int)uVar12) {
        do {
          if (((uVar7 <= uVar13) && (uVar13 <= uVar12)) && ((int)uVar7 <= (int)uVar12)) {
            uVar10 = 0;
            do {
              if (uVar10 == uVar9) break;
              bVar15 = uVar13 - uVar7 == uVar10;
              uVar10 = uVar10 + 1;
              if (bVar15) {
                if (*(int *)(*(int *)(iVar3 + 0xdc) + (uVar13 - uVar7) * 0x18 + 0xc) != 0) {
                  FUN_0c88778c(iVar3,uVar13);
                  uVar12 = *(uint *)(iVar3 + 0xb8);
                  uVar9 = (uint)*(ushort *)(iVar3 + 0xe0);
                  if ((int)uVar12 < (int)(uVar13 + 1)) goto LAB_0c88abac;
                  goto LAB_0c88a9da;
                }
                break;
              }
            } while ((int)(uVar10 + uVar7) <= (int)uVar12);
          }
          if ((int)uVar12 < (int)(uVar13 + 1)) break;
LAB_0c88a9da:
          uVar7 = *(uint *)(iVar3 + 0xb4);
          uVar13 = uVar13 + 1;
        } while( true );
      }
LAB_0c88abac:
      if (uVar9 != 0) {
        iVar8 = 0;
        iVar14 = 0;
        do {
          iVar6 = *(int *)(iVar3 + 0xdc) + iVar8;
          iVar8 = iVar8 + 0x18;
          bVar11 = *(byte *)(iVar6 + 0x14) & 1;
          if ((*(byte *)(iVar6 + 0x14) & 1) == 0) {
            uVar5 = func_0x0c597298(*(undefined4 *)(iVar6 + 0xc));
            iVar8 = func_0x0c596100(uVar5,bVar11,0x10);
            iVar4 = func_0x0c596100(*(undefined4 *)(iVar6 + 0xc),bVar11,9);
            iVar8 = iVar8 + iVar4;
            if (2 < *(ushort *)(iVar6 + 0x10)) {
              iVar6 = *(int *)(iVar6 + 8) * (uint)*(ushort *)(iVar6 + 0x10);
              iVar8 = iVar8 + ((iVar6 >> 8) - (iVar6 >> 0x1f) >> 1);
            }
            *(int *)(iVar3 + 0x134) = iVar8 - (*(int *)(iVar3 + 0x128) - *(int *)(iVar3 + 0x138));
            *(undefined4 *)(iVar3 + 0x124) = 0x80;
            *(char *)(iVar3 + 0x122) = (char)iVar14;
            FUN_0c889490(iVar3,0);
            iVar8 = (**(code **)(iVar3 + 0x90))(iVar3,*(undefined4 *)(iVar3 + 0x7c));
            uVar7 = (uint)*(ushort *)(iVar3 + 0xe0);
            if (uVar7 != 0) {
              uVar12 = 0;
              iVar14 = *(int *)(iVar3 + 0xdc);
              goto LAB_0c88ac60;
            }
            uVar9 = *(uint *)(iVar3 + 0x108);
            uVar13 = 0;
            if (0 < (int)uVar9) {
              uVar12 = 0;
              goto LAB_0c88ad1a;
            }
            if (uVar9 == 0) goto LAB_0c88ae3e;
            uVar7 = (uint)*(byte *)(iVar3 + 0xd9);
            uVar10 = uVar7 & 0x10;
            if ((*(byte *)(iVar3 + 0xd9) & 0x10) != 0) goto LAB_0c88aee0;
            goto LAB_0c88ad22;
          }
          iVar14 = iVar14 + 1;
        } while (iVar14 < (int)uVar9);
      }
    }
LAB_0c88a9e6:
    if (*(int *)(iVar3 + 0xbc) == 0) goto LAB_0c88a9f8;
  }
  if (*(int *)(iVar3 + 0x540) == 0) {
    FUN_0c887524(iVar3);
  }
LAB_0c88a9f8:
  uVar7 = (uint)*(byte *)(iVar3 + 0x3c);
  if (uVar7 == 1) {
    return;
  }
  uVar12 = func_0x0c596fa0(iVar3);
  uVar13 = *(uint *)(iVar3 + 0xbc);
  if ((uVar13 != 0) && (uVar13 = *(uint *)(iVar3 + 0x540), uVar13 == 0)) {
    uVar13 = FUN_0c887524(iVar3);
  }
  if (uVar12 < uVar13) {
    *(uint *)(iVar3 + 0x50) = uVar12;
    *(uint *)(iVar3 + 0x54) = uVar13;
    *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) | 1;
    if ((*(char *)(iVar3 + 0x3c) == '\x02') && (*(int *)(iVar3 + 0x44) == 0)) {
      uVar5 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar3,0,uVar7,unaff_r4,unaff_r7,in_lr);
      *(undefined4 *)(iVar3 + 0x44) = uVar5;
      func_0x0c595ea0();
    }
    (*(code *)0x1c02b969)(iVar3);
    return;
  }
  *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) & 0xfe;
  return;
  while (uVar12 = uVar12 + 1, uVar7 != uVar12) {
LAB_0c88ac60:
    pbVar1 = (byte *)(iVar14 + 0x14);
    iVar14 = iVar14 + 0x18;
    if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
  }
  uVar13 = 0;
  iVar14 = *(int *)(iVar3 + 0xdc) + (uVar7 - 1) * 0x18;
  do {
    pbVar1 = (byte *)(iVar14 + 0x14);
    iVar14 = iVar14 + -0x18;
    if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
    uVar13 = uVar13 + 1;
  } while (uVar7 != uVar13);
  uVar9 = *(uint *)(iVar3 + 0x108);
  if ((int)uVar12 < (int)uVar9) {
LAB_0c88ad1a:
    do {
      uVar10 = uVar13;
      if (*(int *)(iVar3 + 0xb4) == 0) break;
      iVar14 = *(int *)(iVar3 + 0xb4) + -1;
      *(int *)(iVar3 + 0xb4) = iVar14;
      FUN_0c888490(iVar3,iVar14,0);
      uVar9 = *(uint *)(iVar3 + 0x108);
      uVar12 = uVar12 + 1;
    } while ((int)uVar12 < (int)uVar9);
  }
  else {
    uVar10 = uVar13;
    if (((int)uVar9 < (int)uVar12) && (-1 < (int)((uint)*(byte *)(iVar3 + 0xd9) << 0x1b))) {
      while (1 < uVar7) {
        *(int *)(iVar3 + 0xb4) = *(int *)(iVar3 + 0xb4) + 1;
        uVar9 = uVar9 + 1;
        FUN_0c887cd8(iVar3,0);
        if (uVar9 == uVar12) {
          uVar9 = *(uint *)(iVar3 + 0x108);
          goto LAB_0c88ad22;
        }
        uVar7 = (uint)*(ushort *)(iVar3 + 0xe0);
      }
      uVar9 = *(uint *)(iVar3 + 0x108);
    }
  }
LAB_0c88ad22:
  if ((int)uVar10 < (int)uVar9) {
    do {
      if (iVar8 + -1 <= *(int *)(iVar3 + 0xb8)) break;
      iVar14 = *(int *)(iVar3 + 0xb8) + 1;
      *(int *)(iVar3 + 0xb8) = iVar14;
      FUN_0c888490(iVar3,iVar14,1);
      uVar10 = uVar10 + 1;
    } while ((int)uVar10 < *(int *)(iVar3 + 0x108));
  }
  else if ((int)uVar9 < (int)uVar10) {
    uVar7 = (uint)*(byte *)(iVar3 + 0xd9);
    uVar13 = uVar10;
LAB_0c88aee0:
    if (-1 < (int)(uVar7 << 0x1b)) {
      do {
        if (*(ushort *)(iVar3 + 0xe0) < 2) break;
        FUN_0c887cd8(iVar3,1);
        uVar9 = uVar9 + 1;
        if (*(int *)(iVar3 + 0xb8) != 0) {
          *(int *)(iVar3 + 0xb8) = *(int *)(iVar3 + 0xb8) + -1;
        }
      } while (uVar13 != uVar9);
    }
  }
  goto LAB_0c88ae3e;
}


