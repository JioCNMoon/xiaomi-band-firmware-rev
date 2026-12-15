// dualtimeHour12H @ 0xc74c854  (thumb)

void dualtimeHour12H(void)

{
  byte *pbVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 unaff_r4;
  byte bVar12;
  uint uVar13;
  int iVar14;
  undefined4 unaff_r7;
  uint uVar15;
  int *piVar16;
  undefined4 in_lr;
  bool bVar17;
  
  piVar3 = piRam2010d244;
  if (piRam2010d244 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda144,0x2cc878a8,0x2cc52434);
    return;
  }
  iVar8 = piRam2010d244[2];
  *(undefined1 *)(piRam2010d244 + 0x10) = 1;
  if ((((((0 < iVar8) && (*(undefined1 *)(piVar3 + 6) = 0, iVar8 != 1)) &&
        (*(undefined1 *)(piVar3 + 0xb) = 0, iVar8 != 2)) &&
       ((iVar8 != 3 && (*(undefined1 *)(piVar3 + 0x15) = 0, iVar8 != 4)))) &&
      (*(undefined1 *)(piVar3 + 0x1a) = 0, iVar8 != 5)) &&
     (*(undefined1 *)(piVar3 + 0x1f) = 0, iVar8 != 6)) {
    iVar4 = 6;
    piVar16 = piVar3;
    do {
      if (iVar4 == 2) {
        iVar4 = 3;
        piVar16 = piVar16 + 5;
      }
      iVar4 = iVar4 + 1;
      *(undefined1 *)(piVar16 + 0x24) = 0;
      piVar16 = piVar16 + 5;
    } while (iVar8 != iVar4);
  }
  iVar8 = *piVar3;
  if (*(char *)(iVar8 + 0xd8) == '\0') {
    iVar4 = (**(code **)(iVar8 + 0x90))();
    iVar7 = *(int *)(iVar8 + 0xbc);
    *(undefined4 *)(iVar8 + 0x540) = 0;
    *(int *)(iVar8 + 0xbc) = iVar4;
    if ((iVar4 == 0) || (iVar7 == 0)) {
LAB_0c88a9e0:
      FUN_0c8899d8(iVar8);
      goto LAB_0c88a9e6;
    }
    uVar13 = *(uint *)(iVar8 + 0xb4);
    uVar9 = *(uint *)(iVar8 + 0xb8);
    if (iVar4 < iVar7) {
      iVar7 = iVar7 - iVar4;
      uVar2 = *(ushort *)(iVar8 + 0xe0);
      iVar14 = 0;
      while( true ) {
        if (iVar4 < (int)(uint)uVar2) goto LAB_0c88ab1c;
        if ((int)uVar13 < 1) break;
        uVar13 = uVar13 - 1;
        uVar9 = uVar9 - 1;
        *(uint *)(iVar8 + 0xb4) = uVar13;
        *(uint *)(iVar8 + 0xb8) = uVar9;
        do {
          iVar14 = iVar14 + 1;
          if (iVar14 == iVar7) goto LAB_0c88aade;
          if ((int)(uint)uVar2 <= iVar4) goto LAB_0c88aaca;
LAB_0c88ab1c:
          if (0 < (int)uVar13) {
            uVar13 = uVar13 - 1;
            uVar9 = uVar9 - 1;
            *(uint *)(iVar8 + 0xb4) = uVar13;
            *(uint *)(iVar8 + 0xb8) = uVar9;
            goto LAB_0c88ab2a;
          }
        } while ((int)uVar9 < iVar4);
        FUN_0c887a04(iVar8,1);
        uVar13 = *(uint *)(iVar8 + 0xb4);
        uVar9 = *(int *)(iVar8 + 0xb8) - 1;
        *(uint *)(iVar8 + 0xb8) = uVar9;
LAB_0c88ab2a:
        iVar14 = iVar14 + 1;
        if (iVar7 == iVar14) goto LAB_0c88aade;
        uVar2 = *(ushort *)(iVar8 + 0xe0);
      }
      iVar14 = iVar14 + 1;
      if (iVar7 != iVar14) {
LAB_0c88aaca:
        do {
          iVar14 = iVar14 + 1;
          if (0 < (int)uVar13) {
            uVar13 = uVar13 - 1;
            uVar9 = uVar9 - 1;
            *(uint *)(iVar8 + 0xb4) = uVar13;
            *(uint *)(iVar8 + 0xb8) = uVar9;
          }
        } while (iVar14 < iVar7);
      }
LAB_0c88aade:
      uVar15 = uVar13;
      if ((int)uVar13 <= (int)uVar9) {
LAB_0c88aae6:
        do {
          if (((uVar13 <= uVar15) && (uVar15 <= uVar9)) && ((int)uVar13 <= (int)uVar9)) {
            uVar10 = 0;
            do {
              if (*(ushort *)(iVar8 + 0xe0) == uVar10) break;
              bVar17 = uVar15 - uVar13 == uVar10;
              uVar10 = uVar10 + 1;
              if (bVar17) {
                if (*(int *)(*(int *)(iVar8 + 0xdc) + (uVar15 - uVar13) * 0x18 + 0xc) != 0) {
                  uVar10 = uVar15 + 1;
                  FUN_0c887134(iVar8,uVar15);
                  uVar13 = *(uint *)(iVar8 + 0xb4);
                  uVar9 = *(uint *)(iVar8 + 0xb8);
                  uVar15 = uVar10;
                  if ((int)uVar9 < (int)uVar10) goto LAB_0c88a83c;
                  goto LAB_0c88aae6;
                }
                break;
              }
            } while ((int)(uVar10 + uVar13) <= (int)uVar9);
          }
          uVar15 = uVar15 + 1;
        } while ((int)uVar15 <= (int)uVar9);
      }
    }
    else {
      uVar15 = uVar13;
      if ((int)uVar13 <= (int)uVar9) {
        do {
          if (((uVar13 <= uVar15) && (uVar15 <= uVar9)) && ((int)uVar13 <= (int)uVar9)) {
            uVar10 = 0;
            while (*(ushort *)(iVar8 + 0xe0) != uVar10) {
              bVar17 = uVar15 - uVar13 == uVar10;
              uVar10 = uVar10 + 1;
              if (bVar17) {
                if (*(int *)(*(int *)(iVar8 + 0xdc) + (uVar15 - uVar13) * 0x18 + 0xc) != 0) {
                  FUN_0c887134(iVar8,uVar15);
                  uVar13 = *(uint *)(iVar8 + 0xb4);
                  uVar9 = *(uint *)(iVar8 + 0xb8);
                }
                break;
              }
              if ((int)uVar9 < (int)(uVar10 + uVar13)) break;
            }
          }
          uVar15 = uVar15 + 1;
        } while ((int)uVar15 <= (int)uVar9);
      }
    }
LAB_0c88a83c:
    iVar4 = (**(code **)(iVar8 + 0x90))(iVar8,*(undefined4 *)(iVar8 + 0x7c));
    if (iVar4 < 1) {
      iVar4 = 0;
    }
    else if (*(code **)(iVar8 + 0xa0) == (code *)0x0) {
      iVar4 = 0;
      if (0 < (int)uVar13) {
        iVar4 = 0;
        uVar9 = 0;
        do {
          iVar7 = FUN_0c887240(iVar8,uVar9);
          uVar9 = uVar9 + 1;
          iVar4 = iVar4 + iVar7;
        } while (uVar9 != uVar13);
      }
    }
    else {
      iVar4 = (**(code **)(iVar8 + 0xa0))(iVar8,*(undefined4 *)(iVar8 + 0x7c));
    }
    *(int *)(iVar8 + 0x54c) = iVar4;
    func_0x0c5974f0(iVar8);
    func_0x0c596558(iVar8,0);
    while( true ) {
      if (*(short *)(iVar8 + 0xe0) != 0) {
        iVar7 = *(int *)(*(int *)(iVar8 + 0xdc) + 0xc);
        iVar4 = func_0x0c597298(iVar7);
        if (((iVar4 != 0) && (*(int *)(iVar4 + 0x20) <= *(int *)(iVar7 + 0x28))) &&
           (*(int *)(iVar7 + 0x20) <= *(int *)(iVar4 + 0x28))) {
          uVar9 = (uint)*(ushort *)(iVar8 + 0xe0);
          if (uVar9 != 0) goto LAB_0c88a8e2;
          goto LAB_0c88a8bc;
        }
      }
      if (*(int *)(iVar8 + 0xb4) < 1) break;
      *(int *)(iVar8 + 0xb4) = *(int *)(iVar8 + 0xb4) + -1;
      FUN_0c886ebc(iVar8);
      func_0x0c5974f0(iVar8);
    }
LAB_0c88a8da:
    uVar9 = (uint)*(ushort *)(iVar8 + 0xe0);
    if (uVar9 == 0) {
LAB_0c88a8bc:
      iVar4 = *(int *)(iVar8 + 0xbc);
      if (iVar4 + -1 <= *(int *)(iVar8 + 0xb8)) goto LAB_0c88a910;
      *(int *)(iVar8 + 0xb8) = *(int *)(iVar8 + 0xb8) + 1;
      FUN_0c886db4(iVar8);
      func_0x0c5974f0(iVar8);
      goto LAB_0c88a8da;
    }
LAB_0c88a8e2:
    iVar7 = *(int *)(*(int *)(iVar8 + 0xdc) + uVar9 * 0x18 + -0xc);
    iVar4 = func_0x0c597298(iVar7);
    if (((iVar4 == 0) || (*(int *)(iVar7 + 0x28) < *(int *)(iVar4 + 0x20))) ||
       (*(int *)(iVar4 + 0x28) < *(int *)(iVar7 + 0x20))) goto LAB_0c88a8bc;
    iVar4 = *(int *)(iVar8 + 0xbc);
LAB_0c88a910:
    if (iVar4 == 0) goto LAB_0c88a9f8;
    if (((int)((uint)*(byte *)(iVar8 + 0xd9) << 0x1e) < 0) &&
       (-1 < (int)((uint)*(byte *)(iVar8 + 0xd9) << 0x1d))) {
      FUN_0c887b58(iVar8);
      goto LAB_0c88a9e6;
    }
  }
  else {
    iVar4 = (**(code **)(iVar8 + 0x90))(iVar8,*(undefined4 *)(iVar8 + 0x7c));
    iVar7 = *(int *)(iVar8 + 0xbc);
    *(undefined4 *)(iVar8 + 0x540) = 0;
    *(int *)(iVar8 + 0xbc) = iVar4;
    if ((iVar4 == 0) || (iVar7 == 0)) goto LAB_0c88a9e0;
    if (-1 < (int)((uint)*(byte *)(iVar8 + 0x550) << 0x1f)) {
      uVar9 = (uint)*(byte *)(iVar8 + 0x13d);
      *(byte *)(iVar8 + 0x550) = *(byte *)(iVar8 + 0x550) | 1;
      if ((int)(uVar9 << 0x1d) < 0) {
        func_0x0c5966b0(iVar8,&UNK_0c88b401);
        uVar9 = (uint)*(byte *)(iVar8 + 0x13d);
      }
      if ((int)(uVar9 << 0x1e) < 0) {
        func_0x0c5966b0(iVar8,&UNK_0c88b37d);
      }
      *(byte *)(iVar8 + 0x13d) = *(byte *)(iVar8 + 0x13d) & 0xd8;
      *(undefined4 *)(iVar8 + 0x134) = 0;
      *(undefined4 *)(iVar8 + 0x138) = 0;
      *(undefined1 *)(iVar8 + 0x122) = 0;
      *(undefined4 *)(iVar8 + 0xd0) = 0;
      func_0x0c5964b8(iVar8,0x300);
      *(byte *)(iVar8 + 0x550) = *(byte *)(iVar8 + 0x550) & 0xfe;
    }
    uVar9 = *(uint *)(iVar8 + 0xb4);
    uVar13 = *(uint *)(iVar8 + 0xb8);
    if (iVar4 < iVar7) {
      iVar14 = 0;
LAB_0c88aa54:
      do {
        if ((int)(uVar13 - uVar9) < iVar4) {
          if ((int)uVar9 < 1) {
            iVar14 = iVar14 + 1;
            if (iVar14 == iVar7 - iVar4) break;
            goto LAB_0c88aa54;
          }
LAB_0c88aa44:
          uVar9 = uVar9 - 1;
          uVar13 = uVar13 - 1;
          *(uint *)(iVar8 + 0xb4) = uVar9;
          *(uint *)(iVar8 + 0xb8) = uVar13;
        }
        else {
          if (0 < (int)uVar9) goto LAB_0c88aa44;
          if (iVar4 <= (int)uVar13) {
            *(uint *)(iVar8 + 0xb8) = uVar13 - 1;
            FUN_0c887cd8(iVar8,1);
            uVar9 = *(uint *)(iVar8 + 0xb4);
            uVar13 = *(uint *)(iVar8 + 0xb8);
          }
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 != iVar7 - iVar4);
      uVar15 = uVar9;
      if ((int)uVar9 <= (int)uVar13) {
        do {
          if (((uVar9 <= uVar15) && (uVar15 <= uVar13)) && ((int)uVar9 <= (int)uVar13)) {
            uVar10 = 0;
            do {
              if (*(ushort *)(iVar8 + 0xe0) == uVar10) break;
              if (uVar10 == uVar15 - uVar9) {
                if (*(int *)(*(int *)(iVar8 + 0xdc) + uVar10 * 0x18 + 0xc) != 0) {
                  FUN_0c88778c(iVar8,uVar15);
                  uVar13 = *(uint *)(iVar8 + 0xb8);
                  if ((int)uVar13 < (int)(uVar15 + 1)) goto LAB_0c88ad78;
                  goto LAB_0c88aaa0;
                }
                break;
              }
              uVar10 = uVar10 + 1;
            } while ((int)(uVar10 + uVar9) <= (int)uVar13);
          }
          if ((int)uVar13 < (int)(uVar15 + 1)) break;
LAB_0c88aaa0:
          uVar9 = *(uint *)(iVar8 + 0xb4);
          uVar15 = uVar15 + 1;
        } while( true );
      }
LAB_0c88ad78:
      FUN_0c889490(iVar8,0);
      iVar4 = (**(code **)(iVar8 + 0x90))(iVar8,*(undefined4 *)(iVar8 + 0x7c));
      uVar9 = (uint)*(ushort *)(iVar8 + 0xe0);
      if (uVar9 == 0) {
        uVar15 = *(uint *)(iVar8 + 0x108);
        uVar13 = 0;
        if (0 < (int)uVar15) {
          uVar10 = 0;
          goto LAB_0c88ae26;
        }
        if (uVar15 == 0) goto LAB_0c88ae3e;
        uVar9 = (uint)*(byte *)(iVar8 + 0xd9);
        uVar11 = uVar9 & 0x10;
        if ((*(byte *)(iVar8 + 0xd9) & 0x10) == 0) goto LAB_0c88ae2e;
LAB_0c88ae78:
        if (-1 < (int)(uVar9 << 0x1b)) {
          do {
            if (*(ushort *)(iVar8 + 0xe0) < 2) break;
            FUN_0c887cd8(iVar8,1);
            uVar15 = uVar15 + 1;
            if (*(int *)(iVar8 + 0xb8) != 0) {
              *(int *)(iVar8 + 0xb8) = *(int *)(iVar8 + 0xb8) + -1;
            }
          } while (uVar13 != uVar15);
        }
      }
      else {
        uVar10 = 0;
        iVar7 = *(int *)(iVar8 + 0xdc);
        do {
          pbVar1 = (byte *)(iVar7 + 0x14);
          iVar7 = iVar7 + 0x18;
          if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
          uVar10 = uVar10 + 1;
        } while (uVar10 != uVar9);
        uVar13 = 0;
        iVar7 = *(int *)(iVar8 + 0xdc) + (uVar9 - 1) * 0x18;
        do {
          pbVar1 = (byte *)(iVar7 + 0x14);
          iVar7 = iVar7 + -0x18;
          if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
          uVar13 = uVar13 + 1;
        } while (uVar13 != uVar9);
        uVar15 = *(uint *)(iVar8 + 0x108);
        if ((int)uVar10 < (int)uVar15) {
LAB_0c88ae26:
          do {
            uVar11 = uVar13;
            if (*(int *)(iVar8 + 0xb4) == 0) break;
            iVar7 = *(int *)(iVar8 + 0xb4) + -1;
            *(int *)(iVar8 + 0xb4) = iVar7;
            FUN_0c888490(iVar8,iVar7,0);
            uVar15 = *(uint *)(iVar8 + 0x108);
            uVar10 = uVar10 + 1;
          } while ((int)uVar10 < (int)uVar15);
        }
        else {
          uVar11 = uVar13;
          if (((int)uVar15 < (int)uVar10) && (-1 < (int)((uint)*(byte *)(iVar8 + 0xd9) << 0x1b))) {
            while (1 < uVar9) {
              *(int *)(iVar8 + 0xb4) = *(int *)(iVar8 + 0xb4) + 1;
              uVar15 = uVar15 + 1;
              FUN_0c887cd8(iVar8,0);
              if (uVar15 == uVar10) {
                uVar15 = *(uint *)(iVar8 + 0x108);
                goto LAB_0c88ae2e;
              }
              uVar9 = (uint)*(ushort *)(iVar8 + 0xe0);
            }
            uVar15 = *(uint *)(iVar8 + 0x108);
          }
        }
LAB_0c88ae2e:
        if ((int)uVar11 < (int)uVar15) {
          do {
            if (iVar4 + -1 <= *(int *)(iVar8 + 0xb8)) break;
            iVar7 = *(int *)(iVar8 + 0xb8) + 1;
            *(int *)(iVar8 + 0xb8) = iVar7;
            FUN_0c888490(iVar8,iVar7,1);
            uVar11 = uVar11 + 1;
          } while ((int)uVar11 < *(int *)(iVar8 + 0x108));
        }
        else if ((int)uVar15 < (int)uVar11) {
          uVar9 = (uint)*(byte *)(iVar8 + 0xd9);
          uVar13 = uVar11;
          goto LAB_0c88ae78;
        }
      }
LAB_0c88ae3e:
      FUN_0c88a1f0(iVar8,0);
    }
    else {
      uVar10 = (uint)*(ushort *)(iVar8 + 0xe0);
      uVar15 = uVar9;
      if ((int)uVar9 <= (int)uVar13) {
        do {
          if (((uVar9 <= uVar15) && (uVar15 <= uVar13)) && ((int)uVar9 <= (int)uVar13)) {
            uVar11 = 0;
            do {
              if (uVar11 == uVar10) break;
              bVar17 = uVar15 - uVar9 == uVar11;
              uVar11 = uVar11 + 1;
              if (bVar17) {
                if (*(int *)(*(int *)(iVar8 + 0xdc) + (uVar15 - uVar9) * 0x18 + 0xc) != 0) {
                  FUN_0c88778c(iVar8,uVar15);
                  uVar13 = *(uint *)(iVar8 + 0xb8);
                  uVar10 = (uint)*(ushort *)(iVar8 + 0xe0);
                  if ((int)uVar13 < (int)(uVar15 + 1)) goto LAB_0c88abac;
                  goto LAB_0c88a9da;
                }
                break;
              }
            } while ((int)(uVar11 + uVar9) <= (int)uVar13);
          }
          if ((int)uVar13 < (int)(uVar15 + 1)) break;
LAB_0c88a9da:
          uVar9 = *(uint *)(iVar8 + 0xb4);
          uVar15 = uVar15 + 1;
        } while( true );
      }
LAB_0c88abac:
      if (uVar10 != 0) {
        iVar4 = 0;
        iVar7 = 0;
        do {
          iVar14 = *(int *)(iVar8 + 0xdc) + iVar4;
          iVar4 = iVar4 + 0x18;
          bVar12 = *(byte *)(iVar14 + 0x14) & 1;
          if ((*(byte *)(iVar14 + 0x14) & 1) == 0) {
            uVar6 = func_0x0c597298(*(undefined4 *)(iVar14 + 0xc));
            iVar4 = func_0x0c596100(uVar6,bVar12,0x10);
            iVar5 = func_0x0c596100(*(undefined4 *)(iVar14 + 0xc),bVar12,9);
            iVar4 = iVar4 + iVar5;
            if (2 < *(ushort *)(iVar14 + 0x10)) {
              iVar14 = *(int *)(iVar14 + 8) * (uint)*(ushort *)(iVar14 + 0x10);
              iVar4 = iVar4 + ((iVar14 >> 8) - (iVar14 >> 0x1f) >> 1);
            }
            *(int *)(iVar8 + 0x134) = iVar4 - (*(int *)(iVar8 + 0x128) - *(int *)(iVar8 + 0x138));
            *(undefined4 *)(iVar8 + 0x124) = 0x80;
            *(char *)(iVar8 + 0x122) = (char)iVar7;
            FUN_0c889490(iVar8,0);
            iVar4 = (**(code **)(iVar8 + 0x90))(iVar8,*(undefined4 *)(iVar8 + 0x7c));
            uVar9 = (uint)*(ushort *)(iVar8 + 0xe0);
            if (uVar9 != 0) {
              uVar13 = 0;
              iVar7 = *(int *)(iVar8 + 0xdc);
              goto LAB_0c88ac60;
            }
            uVar10 = *(uint *)(iVar8 + 0x108);
            uVar15 = 0;
            if (0 < (int)uVar10) {
              uVar13 = 0;
              goto LAB_0c88ad1a;
            }
            if (uVar10 == 0) goto LAB_0c88ae3e;
            uVar9 = (uint)*(byte *)(iVar8 + 0xd9);
            uVar11 = uVar9 & 0x10;
            if ((*(byte *)(iVar8 + 0xd9) & 0x10) != 0) goto LAB_0c88aee0;
            goto LAB_0c88ad22;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)uVar10);
      }
    }
LAB_0c88a9e6:
    if (*(int *)(iVar8 + 0xbc) == 0) goto LAB_0c88a9f8;
  }
  if (*(int *)(iVar8 + 0x540) == 0) {
    FUN_0c887524(iVar8);
  }
LAB_0c88a9f8:
  uVar9 = (uint)*(byte *)(iVar8 + 0x3c);
  if (uVar9 == 1) {
    return;
  }
  uVar13 = func_0x0c596fa0(iVar8);
  uVar15 = *(uint *)(iVar8 + 0xbc);
  if ((uVar15 != 0) && (uVar15 = *(uint *)(iVar8 + 0x540), uVar15 == 0)) {
    uVar15 = FUN_0c887524(iVar8);
  }
  if (uVar13 < uVar15) {
    *(uint *)(iVar8 + 0x50) = uVar13;
    *(uint *)(iVar8 + 0x54) = uVar15;
    *(byte *)(iVar8 + 0x58) = *(byte *)(iVar8 + 0x58) | 1;
    if ((*(char *)(iVar8 + 0x3c) == '\x02') && (*(int *)(iVar8 + 0x44) == 0)) {
      uVar6 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar8,0,uVar9,unaff_r4,unaff_r7,in_lr);
      *(undefined4 *)(iVar8 + 0x44) = uVar6;
      func_0x0c595ea0();
    }
    (*(code *)0x1c02b969)(iVar8);
    return;
  }
  *(byte *)(iVar8 + 0x58) = *(byte *)(iVar8 + 0x58) & 0xfe;
  return;
  while (uVar13 = uVar13 + 1, uVar9 != uVar13) {
LAB_0c88ac60:
    pbVar1 = (byte *)(iVar7 + 0x14);
    iVar7 = iVar7 + 0x18;
    if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
  }
  uVar15 = 0;
  iVar7 = *(int *)(iVar8 + 0xdc) + (uVar9 - 1) * 0x18;
  do {
    pbVar1 = (byte *)(iVar7 + 0x14);
    iVar7 = iVar7 + -0x18;
    if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
    uVar15 = uVar15 + 1;
  } while (uVar9 != uVar15);
  uVar10 = *(uint *)(iVar8 + 0x108);
  if ((int)uVar13 < (int)uVar10) {
LAB_0c88ad1a:
    do {
      uVar11 = uVar15;
      if (*(int *)(iVar8 + 0xb4) == 0) break;
      iVar7 = *(int *)(iVar8 + 0xb4) + -1;
      *(int *)(iVar8 + 0xb4) = iVar7;
      FUN_0c888490(iVar8,iVar7,0);
      uVar10 = *(uint *)(iVar8 + 0x108);
      uVar13 = uVar13 + 1;
    } while ((int)uVar13 < (int)uVar10);
  }
  else {
    uVar11 = uVar15;
    if (((int)uVar10 < (int)uVar13) && (-1 < (int)((uint)*(byte *)(iVar8 + 0xd9) << 0x1b))) {
      while (1 < uVar9) {
        *(int *)(iVar8 + 0xb4) = *(int *)(iVar8 + 0xb4) + 1;
        uVar10 = uVar10 + 1;
        FUN_0c887cd8(iVar8,0);
        if (uVar10 == uVar13) {
          uVar10 = *(uint *)(iVar8 + 0x108);
          goto LAB_0c88ad22;
        }
        uVar9 = (uint)*(ushort *)(iVar8 + 0xe0);
      }
      uVar10 = *(uint *)(iVar8 + 0x108);
    }
  }
LAB_0c88ad22:
  if ((int)uVar11 < (int)uVar10) {
    do {
      if (iVar4 + -1 <= *(int *)(iVar8 + 0xb8)) break;
      iVar7 = *(int *)(iVar8 + 0xb8) + 1;
      *(int *)(iVar8 + 0xb8) = iVar7;
      FUN_0c888490(iVar8,iVar7,1);
      uVar11 = uVar11 + 1;
    } while ((int)uVar11 < *(int *)(iVar8 + 0x108));
  }
  else if ((int)uVar10 < (int)uVar11) {
    uVar9 = (uint)*(byte *)(iVar8 + 0xd9);
    uVar15 = uVar11;
LAB_0c88aee0:
    if (-1 < (int)(uVar9 << 0x1b)) {
      do {
        if (*(ushort *)(iVar8 + 0xe0) < 2) break;
        FUN_0c887cd8(iVar8,1);
        uVar10 = uVar10 + 1;
        if (*(int *)(iVar8 + 0xb8) != 0) {
          *(int *)(iVar8 + 0xb8) = *(int *)(iVar8 + 0xb8) + -1;
        }
      } while (uVar15 != uVar10);
    }
  }
  goto LAB_0c88ae3e;
}


