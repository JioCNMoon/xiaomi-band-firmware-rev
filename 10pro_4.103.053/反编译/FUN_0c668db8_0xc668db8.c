// FUN_0c668db8 @ 0xc668db8  (thumb)

void FUN_0c668db8(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  byte *pbVar2;
  ushort uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 unaff_r4;
  byte bVar13;
  uint uVar14;
  int iVar15;
  undefined4 unaff_r7;
  uint uVar16;
  undefined4 in_lr;
  bool bVar17;
  
  if (piRam2010701c == (int *)0x0) {
    return;
  }
  uVar5 = func_0x0c596428(param_2);
  piVar4 = piRam2010701c;
  if (uVar5 != 0) {
    uVar5 = 1;
  }
  if (*(byte *)((int)piRam2010701c + 0x11) == uVar5) {
    return;
  }
  piVar1 = piRam2010701c + 1;
  *(char *)((int)piRam2010701c + 0x11) = (char)uVar5;
  if (*piVar1 == 0) {
    return;
  }
  if (*piVar4 == 0) {
    return;
  }
  iVar6 = *(int *)(*piVar4 + 4);
  if (*(char *)(iVar6 + 0xd8) == '\0') {
    iVar7 = (**(code **)(iVar6 + 0x90))();
    iVar10 = *(int *)(iVar6 + 0xbc);
    *(undefined4 *)(iVar6 + 0x540) = 0;
    *(int *)(iVar6 + 0xbc) = iVar7;
    if ((iVar7 == 0) || (iVar10 == 0)) {
LAB_0c88a9e0:
      FUN_0c8899d8(iVar6);
      goto LAB_0c88a9e6;
    }
    uVar14 = *(uint *)(iVar6 + 0xb4);
    uVar5 = *(uint *)(iVar6 + 0xb8);
    if (iVar7 < iVar10) {
      iVar10 = iVar10 - iVar7;
      uVar3 = *(ushort *)(iVar6 + 0xe0);
      iVar15 = 0;
      while( true ) {
        if (iVar7 < (int)(uint)uVar3) goto LAB_0c88ab1c;
        if ((int)uVar14 < 1) break;
        uVar14 = uVar14 - 1;
        uVar5 = uVar5 - 1;
        *(uint *)(iVar6 + 0xb4) = uVar14;
        *(uint *)(iVar6 + 0xb8) = uVar5;
        do {
          iVar15 = iVar15 + 1;
          if (iVar15 == iVar10) goto LAB_0c88aade;
          if ((int)(uint)uVar3 <= iVar7) goto LAB_0c88aaca;
LAB_0c88ab1c:
          if (0 < (int)uVar14) {
            uVar14 = uVar14 - 1;
            uVar5 = uVar5 - 1;
            *(uint *)(iVar6 + 0xb4) = uVar14;
            *(uint *)(iVar6 + 0xb8) = uVar5;
            goto LAB_0c88ab2a;
          }
        } while ((int)uVar5 < iVar7);
        FUN_0c887a04(iVar6,1);
        uVar14 = *(uint *)(iVar6 + 0xb4);
        uVar5 = *(int *)(iVar6 + 0xb8) - 1;
        *(uint *)(iVar6 + 0xb8) = uVar5;
LAB_0c88ab2a:
        iVar15 = iVar15 + 1;
        if (iVar10 == iVar15) goto LAB_0c88aade;
        uVar3 = *(ushort *)(iVar6 + 0xe0);
      }
      iVar15 = iVar15 + 1;
      if (iVar10 != iVar15) {
LAB_0c88aaca:
        do {
          iVar15 = iVar15 + 1;
          if (0 < (int)uVar14) {
            uVar14 = uVar14 - 1;
            uVar5 = uVar5 - 1;
            *(uint *)(iVar6 + 0xb4) = uVar14;
            *(uint *)(iVar6 + 0xb8) = uVar5;
          }
        } while (iVar15 < iVar10);
      }
LAB_0c88aade:
      uVar16 = uVar14;
      if ((int)uVar14 <= (int)uVar5) {
LAB_0c88aae6:
        do {
          if (((uVar14 <= uVar16) && (uVar16 <= uVar5)) && ((int)uVar14 <= (int)uVar5)) {
            uVar11 = 0;
            do {
              if (*(ushort *)(iVar6 + 0xe0) == uVar11) break;
              bVar17 = uVar16 - uVar14 == uVar11;
              uVar11 = uVar11 + 1;
              if (bVar17) {
                if (*(int *)(*(int *)(iVar6 + 0xdc) + (uVar16 - uVar14) * 0x18 + 0xc) != 0) {
                  uVar11 = uVar16 + 1;
                  FUN_0c887134(iVar6,uVar16);
                  uVar14 = *(uint *)(iVar6 + 0xb4);
                  uVar5 = *(uint *)(iVar6 + 0xb8);
                  uVar16 = uVar11;
                  if ((int)uVar11 <= (int)uVar5) goto LAB_0c88aae6;
                  goto LAB_0c88a83c;
                }
                break;
              }
            } while ((int)(uVar11 + uVar14) <= (int)uVar5);
          }
          uVar16 = uVar16 + 1;
        } while ((int)uVar16 <= (int)uVar5);
      }
    }
    else {
      uVar16 = uVar14;
      if ((int)uVar14 <= (int)uVar5) {
        do {
          if (((uVar14 <= uVar16) && (uVar16 <= uVar5)) && ((int)uVar14 <= (int)uVar5)) {
            uVar11 = 0;
            while (*(ushort *)(iVar6 + 0xe0) != uVar11) {
              bVar17 = uVar16 - uVar14 == uVar11;
              uVar11 = uVar11 + 1;
              if (bVar17) {
                if (*(int *)(*(int *)(iVar6 + 0xdc) + (uVar16 - uVar14) * 0x18 + 0xc) != 0) {
                  FUN_0c887134(iVar6,uVar16);
                  uVar14 = *(uint *)(iVar6 + 0xb4);
                  uVar5 = *(uint *)(iVar6 + 0xb8);
                }
                break;
              }
              if ((int)uVar5 < (int)(uVar11 + uVar14)) break;
            }
          }
          uVar16 = uVar16 + 1;
        } while ((int)uVar16 <= (int)uVar5);
      }
    }
LAB_0c88a83c:
    iVar7 = (**(code **)(iVar6 + 0x90))(iVar6,*(undefined4 *)(iVar6 + 0x7c));
    if (iVar7 < 1) {
      iVar7 = 0;
    }
    else if (*(code **)(iVar6 + 0xa0) == (code *)0x0) {
      iVar7 = 0;
      if (0 < (int)uVar14) {
        iVar7 = 0;
        uVar5 = 0;
        do {
          iVar10 = FUN_0c887240(iVar6,uVar5);
          uVar5 = uVar5 + 1;
          iVar7 = iVar7 + iVar10;
        } while (uVar5 != uVar14);
      }
    }
    else {
      iVar7 = (**(code **)(iVar6 + 0xa0))(iVar6,*(undefined4 *)(iVar6 + 0x7c));
    }
    *(int *)(iVar6 + 0x54c) = iVar7;
    func_0x0c5974f0(iVar6);
    func_0x0c596558(iVar6,0);
    while( true ) {
      if (*(short *)(iVar6 + 0xe0) != 0) {
        iVar10 = *(int *)(*(int *)(iVar6 + 0xdc) + 0xc);
        iVar7 = func_0x0c597298(iVar10);
        if (((iVar7 != 0) && (*(int *)(iVar7 + 0x20) <= *(int *)(iVar10 + 0x28))) &&
           (*(int *)(iVar10 + 0x20) <= *(int *)(iVar7 + 0x28))) {
          uVar5 = (uint)*(ushort *)(iVar6 + 0xe0);
          if (uVar5 != 0) goto LAB_0c88a8e2;
          goto LAB_0c88a8bc;
        }
      }
      if (*(int *)(iVar6 + 0xb4) < 1) break;
      *(int *)(iVar6 + 0xb4) = *(int *)(iVar6 + 0xb4) + -1;
      FUN_0c886ebc(iVar6);
      func_0x0c5974f0(iVar6);
    }
LAB_0c88a8da:
    uVar5 = (uint)*(ushort *)(iVar6 + 0xe0);
    if (uVar5 == 0) {
LAB_0c88a8bc:
      iVar7 = *(int *)(iVar6 + 0xbc);
      if (iVar7 + -1 <= *(int *)(iVar6 + 0xb8)) goto LAB_0c88a910;
      *(int *)(iVar6 + 0xb8) = *(int *)(iVar6 + 0xb8) + 1;
      FUN_0c886db4(iVar6);
      func_0x0c5974f0(iVar6);
      goto LAB_0c88a8da;
    }
LAB_0c88a8e2:
    iVar10 = *(int *)(*(int *)(iVar6 + 0xdc) + uVar5 * 0x18 + -0xc);
    iVar7 = func_0x0c597298(iVar10);
    if (((iVar7 == 0) || (*(int *)(iVar10 + 0x28) < *(int *)(iVar7 + 0x20))) ||
       (*(int *)(iVar7 + 0x28) < *(int *)(iVar10 + 0x20))) goto LAB_0c88a8bc;
    iVar7 = *(int *)(iVar6 + 0xbc);
LAB_0c88a910:
    if (iVar7 == 0) goto LAB_0c88a9f8;
    if (((int)((uint)*(byte *)(iVar6 + 0xd9) << 0x1e) < 0) &&
       (-1 < (int)((uint)*(byte *)(iVar6 + 0xd9) << 0x1d))) {
      FUN_0c887b58(iVar6);
      goto LAB_0c88a9e6;
    }
  }
  else {
    iVar7 = (**(code **)(iVar6 + 0x90))(iVar6,*(undefined4 *)(iVar6 + 0x7c));
    iVar10 = *(int *)(iVar6 + 0xbc);
    *(undefined4 *)(iVar6 + 0x540) = 0;
    *(int *)(iVar6 + 0xbc) = iVar7;
    if ((iVar7 == 0) || (iVar10 == 0)) goto LAB_0c88a9e0;
    if (-1 < (int)((uint)*(byte *)(iVar6 + 0x550) << 0x1f)) {
      uVar5 = (uint)*(byte *)(iVar6 + 0x13d);
      *(byte *)(iVar6 + 0x550) = *(byte *)(iVar6 + 0x550) | 1;
      if ((int)(uVar5 << 0x1d) < 0) {
        func_0x0c5966b0(iVar6,&UNK_0c88b401);
        uVar5 = (uint)*(byte *)(iVar6 + 0x13d);
      }
      if ((int)(uVar5 << 0x1e) < 0) {
        func_0x0c5966b0(iVar6,&UNK_0c88b37d);
      }
      *(byte *)(iVar6 + 0x13d) = *(byte *)(iVar6 + 0x13d) & 0xd8;
      *(undefined4 *)(iVar6 + 0x134) = 0;
      *(undefined4 *)(iVar6 + 0x138) = 0;
      *(undefined1 *)(iVar6 + 0x122) = 0;
      *(undefined4 *)(iVar6 + 0xd0) = 0;
      func_0x0c5964b8(iVar6,0x300);
      *(byte *)(iVar6 + 0x550) = *(byte *)(iVar6 + 0x550) & 0xfe;
    }
    uVar5 = *(uint *)(iVar6 + 0xb4);
    uVar14 = *(uint *)(iVar6 + 0xb8);
    if (iVar7 < iVar10) {
      iVar15 = 0;
      do {
        while (iVar7 <= (int)(uVar14 - uVar5)) {
          if (0 < (int)uVar5) goto LAB_0c88aa44;
          if (iVar7 <= (int)uVar14) {
            *(uint *)(iVar6 + 0xb8) = uVar14 - 1;
            FUN_0c887cd8(iVar6,1);
            uVar5 = *(uint *)(iVar6 + 0xb4);
            uVar14 = *(uint *)(iVar6 + 0xb8);
          }
LAB_0c88aa4c:
          iVar15 = iVar15 + 1;
          if (iVar15 == iVar10 - iVar7) goto LAB_0c88aa66;
        }
        if (0 < (int)uVar5) {
LAB_0c88aa44:
          uVar5 = uVar5 - 1;
          uVar14 = uVar14 - 1;
          *(uint *)(iVar6 + 0xb4) = uVar5;
          *(uint *)(iVar6 + 0xb8) = uVar14;
          goto LAB_0c88aa4c;
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 != iVar10 - iVar7);
LAB_0c88aa66:
      uVar16 = uVar5;
      if ((int)uVar5 <= (int)uVar14) {
        do {
          if (((uVar5 <= uVar16) && (uVar16 <= uVar14)) && ((int)uVar5 <= (int)uVar14)) {
            uVar11 = 0;
            do {
              if (*(ushort *)(iVar6 + 0xe0) == uVar11) break;
              if (uVar11 == uVar16 - uVar5) {
                if (*(int *)(*(int *)(iVar6 + 0xdc) + uVar11 * 0x18 + 0xc) != 0) {
                  FUN_0c88778c(iVar6,uVar16);
                  uVar14 = *(uint *)(iVar6 + 0xb8);
                  if ((int)(uVar16 + 1) <= (int)uVar14) goto LAB_0c88aaa0;
                  goto LAB_0c88ad78;
                }
                break;
              }
              uVar11 = uVar11 + 1;
            } while ((int)(uVar11 + uVar5) <= (int)uVar14);
          }
          if ((int)uVar14 < (int)(uVar16 + 1)) break;
LAB_0c88aaa0:
          uVar5 = *(uint *)(iVar6 + 0xb4);
          uVar16 = uVar16 + 1;
        } while( true );
      }
LAB_0c88ad78:
      FUN_0c889490(iVar6,0);
      iVar7 = (**(code **)(iVar6 + 0x90))(iVar6,*(undefined4 *)(iVar6 + 0x7c));
      uVar5 = (uint)*(ushort *)(iVar6 + 0xe0);
      if (uVar5 == 0) {
        uVar16 = *(uint *)(iVar6 + 0x108);
        uVar14 = 0;
        if (0 < (int)uVar16) {
          uVar11 = 0;
          goto LAB_0c88ae26;
        }
        if (uVar16 == 0) goto LAB_0c88ae3e;
        uVar5 = (uint)*(byte *)(iVar6 + 0xd9);
        uVar12 = uVar5 & 0x10;
        if ((*(byte *)(iVar6 + 0xd9) & 0x10) == 0) goto LAB_0c88ae2e;
LAB_0c88ae78:
        if (-1 < (int)(uVar5 << 0x1b)) {
          do {
            if (*(ushort *)(iVar6 + 0xe0) < 2) break;
            FUN_0c887cd8(iVar6,1);
            uVar16 = uVar16 + 1;
            if (*(int *)(iVar6 + 0xb8) != 0) {
              *(int *)(iVar6 + 0xb8) = *(int *)(iVar6 + 0xb8) + -1;
            }
          } while (uVar14 != uVar16);
        }
      }
      else {
        uVar11 = 0;
        iVar10 = *(int *)(iVar6 + 0xdc);
        do {
          pbVar2 = (byte *)(iVar10 + 0x14);
          iVar10 = iVar10 + 0x18;
          if (-1 < (int)((uint)*pbVar2 << 0x1f)) break;
          uVar11 = uVar11 + 1;
        } while (uVar11 != uVar5);
        uVar14 = 0;
        iVar10 = *(int *)(iVar6 + 0xdc) + (uVar5 - 1) * 0x18;
        do {
          pbVar2 = (byte *)(iVar10 + 0x14);
          iVar10 = iVar10 + -0x18;
          if (-1 < (int)((uint)*pbVar2 << 0x1f)) break;
          uVar14 = uVar14 + 1;
        } while (uVar14 != uVar5);
        uVar16 = *(uint *)(iVar6 + 0x108);
        if ((int)uVar11 < (int)uVar16) {
LAB_0c88ae26:
          do {
            uVar12 = uVar14;
            if (*(int *)(iVar6 + 0xb4) == 0) break;
            iVar10 = *(int *)(iVar6 + 0xb4) + -1;
            *(int *)(iVar6 + 0xb4) = iVar10;
            FUN_0c888490(iVar6,iVar10,0);
            uVar16 = *(uint *)(iVar6 + 0x108);
            uVar11 = uVar11 + 1;
          } while ((int)uVar11 < (int)uVar16);
        }
        else {
          uVar12 = uVar14;
          if (((int)uVar16 < (int)uVar11) && (-1 < (int)((uint)*(byte *)(iVar6 + 0xd9) << 0x1b))) {
            while (1 < uVar5) {
              *(int *)(iVar6 + 0xb4) = *(int *)(iVar6 + 0xb4) + 1;
              uVar16 = uVar16 + 1;
              FUN_0c887cd8(iVar6,0);
              if (uVar16 == uVar11) {
                uVar16 = *(uint *)(iVar6 + 0x108);
                goto LAB_0c88ae2e;
              }
              uVar5 = (uint)*(ushort *)(iVar6 + 0xe0);
            }
            uVar16 = *(uint *)(iVar6 + 0x108);
          }
        }
LAB_0c88ae2e:
        if ((int)uVar12 < (int)uVar16) {
          do {
            if (iVar7 + -1 <= *(int *)(iVar6 + 0xb8)) break;
            iVar10 = *(int *)(iVar6 + 0xb8) + 1;
            *(int *)(iVar6 + 0xb8) = iVar10;
            FUN_0c888490(iVar6,iVar10,1);
            uVar12 = uVar12 + 1;
          } while ((int)uVar12 < *(int *)(iVar6 + 0x108));
        }
        else if ((int)uVar16 < (int)uVar12) {
          uVar5 = (uint)*(byte *)(iVar6 + 0xd9);
          uVar14 = uVar12;
          goto LAB_0c88ae78;
        }
      }
LAB_0c88ae3e:
      FUN_0c88a1f0(iVar6,0);
    }
    else {
      uVar11 = (uint)*(ushort *)(iVar6 + 0xe0);
      uVar16 = uVar5;
      if ((int)uVar5 <= (int)uVar14) {
        do {
          if (((uVar5 <= uVar16) && (uVar16 <= uVar14)) && ((int)uVar5 <= (int)uVar14)) {
            uVar12 = 0;
            do {
              if (uVar12 == uVar11) break;
              bVar17 = uVar16 - uVar5 == uVar12;
              uVar12 = uVar12 + 1;
              if (bVar17) {
                if (*(int *)(*(int *)(iVar6 + 0xdc) + (uVar16 - uVar5) * 0x18 + 0xc) != 0) {
                  FUN_0c88778c(iVar6,uVar16);
                  uVar14 = *(uint *)(iVar6 + 0xb8);
                  uVar11 = (uint)*(ushort *)(iVar6 + 0xe0);
                  if ((int)(uVar16 + 1) <= (int)uVar14) goto LAB_0c88a9da;
                  goto LAB_0c88abac;
                }
                break;
              }
            } while ((int)(uVar12 + uVar5) <= (int)uVar14);
          }
          if ((int)uVar14 < (int)(uVar16 + 1)) break;
LAB_0c88a9da:
          uVar5 = *(uint *)(iVar6 + 0xb4);
          uVar16 = uVar16 + 1;
        } while( true );
      }
LAB_0c88abac:
      if (uVar11 != 0) {
        iVar7 = 0;
        iVar10 = 0;
        do {
          iVar15 = *(int *)(iVar6 + 0xdc) + iVar7;
          iVar7 = iVar7 + 0x18;
          bVar13 = *(byte *)(iVar15 + 0x14) & 1;
          if ((*(byte *)(iVar15 + 0x14) & 1) == 0) {
            uVar9 = func_0x0c597298(*(undefined4 *)(iVar15 + 0xc));
            iVar7 = func_0x0c596100(uVar9,bVar13,0x10);
            iVar8 = func_0x0c596100(*(undefined4 *)(iVar15 + 0xc),bVar13,9);
            iVar7 = iVar7 + iVar8;
            if (2 < *(ushort *)(iVar15 + 0x10)) {
              iVar15 = *(int *)(iVar15 + 8) * (uint)*(ushort *)(iVar15 + 0x10);
              iVar7 = iVar7 + ((iVar15 >> 8) - (iVar15 >> 0x1f) >> 1);
            }
            *(int *)(iVar6 + 0x134) = iVar7 - (*(int *)(iVar6 + 0x128) - *(int *)(iVar6 + 0x138));
            *(undefined4 *)(iVar6 + 0x124) = 0x80;
            *(char *)(iVar6 + 0x122) = (char)iVar10;
            FUN_0c889490(iVar6,0);
            iVar7 = (**(code **)(iVar6 + 0x90))(iVar6,*(undefined4 *)(iVar6 + 0x7c));
            uVar5 = (uint)*(ushort *)(iVar6 + 0xe0);
            if (uVar5 != 0) {
              uVar14 = 0;
              iVar10 = *(int *)(iVar6 + 0xdc);
              goto LAB_0c88ac60;
            }
            uVar11 = *(uint *)(iVar6 + 0x108);
            uVar16 = 0;
            if (0 < (int)uVar11) {
              uVar14 = 0;
              goto LAB_0c88ad1a;
            }
            if (uVar11 == 0) goto LAB_0c88ae3e;
            uVar5 = (uint)*(byte *)(iVar6 + 0xd9);
            uVar12 = uVar5 & 0x10;
            if ((*(byte *)(iVar6 + 0xd9) & 0x10) == 0) goto LAB_0c88ad22;
            goto LAB_0c88aee0;
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)uVar11);
      }
    }
LAB_0c88a9e6:
    if (*(int *)(iVar6 + 0xbc) == 0) goto LAB_0c88a9f8;
  }
  if (*(int *)(iVar6 + 0x540) == 0) {
    FUN_0c887524(iVar6);
  }
LAB_0c88a9f8:
  uVar5 = (uint)*(byte *)(iVar6 + 0x3c);
  if (uVar5 == 1) {
    return;
  }
  uVar14 = func_0x0c596fa0(iVar6);
  uVar16 = *(uint *)(iVar6 + 0xbc);
  if ((uVar16 != 0) && (uVar16 = *(uint *)(iVar6 + 0x540), uVar16 == 0)) {
    uVar16 = FUN_0c887524(iVar6);
  }
  if (uVar16 <= uVar14) {
    *(byte *)(iVar6 + 0x58) = *(byte *)(iVar6 + 0x58) & 0xfe;
    return;
  }
  *(uint *)(iVar6 + 0x50) = uVar14;
  *(uint *)(iVar6 + 0x54) = uVar16;
  *(byte *)(iVar6 + 0x58) = *(byte *)(iVar6 + 0x58) | 1;
  if ((*(char *)(iVar6 + 0x3c) == '\x02') && (*(int *)(iVar6 + 0x44) == 0)) {
    uVar9 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar6,0,uVar5,unaff_r4,unaff_r7,in_lr);
    *(undefined4 *)(iVar6 + 0x44) = uVar9;
    func_0x0c595ea0();
  }
  (*(code *)0x1c02b969)(iVar6);
  return;
  while (uVar14 = uVar14 + 1, uVar5 != uVar14) {
LAB_0c88ac60:
    pbVar2 = (byte *)(iVar10 + 0x14);
    iVar10 = iVar10 + 0x18;
    if (-1 < (int)((uint)*pbVar2 << 0x1f)) break;
  }
  uVar16 = 0;
  iVar10 = *(int *)(iVar6 + 0xdc) + (uVar5 - 1) * 0x18;
  do {
    pbVar2 = (byte *)(iVar10 + 0x14);
    iVar10 = iVar10 + -0x18;
    if (-1 < (int)((uint)*pbVar2 << 0x1f)) break;
    uVar16 = uVar16 + 1;
  } while (uVar5 != uVar16);
  uVar11 = *(uint *)(iVar6 + 0x108);
  if ((int)uVar14 < (int)uVar11) {
LAB_0c88ad1a:
    do {
      uVar12 = uVar16;
      if (*(int *)(iVar6 + 0xb4) == 0) break;
      iVar10 = *(int *)(iVar6 + 0xb4) + -1;
      *(int *)(iVar6 + 0xb4) = iVar10;
      FUN_0c888490(iVar6,iVar10,0);
      uVar11 = *(uint *)(iVar6 + 0x108);
      uVar14 = uVar14 + 1;
    } while ((int)uVar14 < (int)uVar11);
  }
  else {
    uVar12 = uVar16;
    if (((int)uVar11 < (int)uVar14) && (-1 < (int)((uint)*(byte *)(iVar6 + 0xd9) << 0x1b))) {
      while (1 < uVar5) {
        *(int *)(iVar6 + 0xb4) = *(int *)(iVar6 + 0xb4) + 1;
        uVar11 = uVar11 + 1;
        FUN_0c887cd8(iVar6,0);
        if (uVar11 == uVar14) {
          uVar11 = *(uint *)(iVar6 + 0x108);
          goto LAB_0c88ad22;
        }
        uVar5 = (uint)*(ushort *)(iVar6 + 0xe0);
      }
      uVar11 = *(uint *)(iVar6 + 0x108);
    }
  }
LAB_0c88ad22:
  if ((int)uVar12 < (int)uVar11) {
    do {
      if (iVar7 + -1 <= *(int *)(iVar6 + 0xb8)) break;
      iVar10 = *(int *)(iVar6 + 0xb8) + 1;
      *(int *)(iVar6 + 0xb8) = iVar10;
      FUN_0c888490(iVar6,iVar10,1);
      uVar12 = uVar12 + 1;
    } while ((int)uVar12 < *(int *)(iVar6 + 0x108));
  }
  else if ((int)uVar11 < (int)uVar12) {
    uVar5 = (uint)*(byte *)(iVar6 + 0xd9);
    uVar16 = uVar12;
LAB_0c88aee0:
    if (-1 < (int)(uVar5 << 0x1b)) {
      do {
        if (*(ushort *)(iVar6 + 0xe0) < 2) break;
        FUN_0c887cd8(iVar6,1);
        uVar11 = uVar11 + 1;
        if (*(int *)(iVar6 + 0xb8) != 0) {
          *(int *)(iVar6 + 0xb8) = *(int *)(iVar6 + 0xb8) + -1;
        }
      } while (uVar16 != uVar11);
    }
  }
  goto LAB_0c88ae3e;
}


