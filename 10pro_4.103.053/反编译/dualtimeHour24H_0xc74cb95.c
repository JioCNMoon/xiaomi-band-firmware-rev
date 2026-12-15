// dualtimeHour24H @ 0xc74cb95  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dualtimeHour24H(void)

{
  byte *pbVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 unaff_r4;
  byte bVar12;
  uint uVar13;
  int iVar14;
  undefined4 unaff_r7;
  uint uVar15;
  int *piVar16;
  undefined4 unaff_lr;
  bool bVar17;
  
  piVar9 = (int *)*_DAT_0c74cc18;
  if (piVar9 == (int *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c74cc2c,_DAT_0c74cc28,_DAT_0c74cc24,_DAT_0c74cc20,_DAT_0c74cc1c);
    return;
  }
  iVar7 = piVar9[2];
  *(undefined1 *)(piVar9 + 0x15) = 1;
  if ((((((0 < iVar7) && (*(undefined1 *)(piVar9 + 6) = 0, iVar7 != 1)) &&
        (*(undefined1 *)(piVar9 + 0xb) = 0, iVar7 != 2)) &&
       ((*(undefined1 *)(piVar9 + 0x10) = 0, iVar7 != 3 && (iVar7 != 4)))) &&
      (*(undefined1 *)(piVar9 + 0x1a) = 0, iVar7 != 5)) &&
     (*(undefined1 *)(piVar9 + 0x1f) = 0, iVar7 != 6)) {
    iVar3 = 6;
    piVar16 = piVar9;
    do {
      if (iVar3 == 3) {
        iVar3 = 4;
        piVar16 = piVar16 + 5;
      }
      iVar3 = iVar3 + 1;
      *(undefined1 *)(piVar16 + 0x24) = 0;
      piVar16 = piVar16 + 5;
    } while (iVar7 != iVar3);
  }
  iVar7 = *piVar9;
  if (*(char *)(iVar7 + 0xd8) == '\0') {
    iVar3 = (**(code **)(iVar7 + 0x90))();
    iVar6 = *(int *)(iVar7 + 0xbc);
    *(undefined4 *)(iVar7 + 0x540) = 0;
    *(int *)(iVar7 + 0xbc) = iVar3;
    if ((iVar3 == 0) || (iVar6 == 0)) goto LAB_0c88a9e0;
    uVar13 = *(uint *)(iVar7 + 0xb4);
    uVar8 = *(uint *)(iVar7 + 0xb8);
    if (iVar3 < iVar6) {
      iVar6 = iVar6 - iVar3;
      uVar2 = *(ushort *)(iVar7 + 0xe0);
      iVar14 = 0;
      while( true ) {
        if (iVar3 < (int)(uint)uVar2) goto LAB_0c88ab1c;
        if ((int)uVar13 < 1) break;
        uVar13 = uVar13 - 1;
        uVar8 = uVar8 - 1;
        *(uint *)(iVar7 + 0xb4) = uVar13;
        *(uint *)(iVar7 + 0xb8) = uVar8;
        do {
          iVar14 = iVar14 + 1;
          if (iVar14 == iVar6) goto LAB_0c88aade;
          if ((int)(uint)uVar2 <= iVar3) goto LAB_0c88aaca;
LAB_0c88ab1c:
          if (0 < (int)uVar13) {
            uVar13 = uVar13 - 1;
            uVar8 = uVar8 - 1;
            *(uint *)(iVar7 + 0xb4) = uVar13;
            *(uint *)(iVar7 + 0xb8) = uVar8;
            goto LAB_0c88ab2a;
          }
        } while ((int)uVar8 < iVar3);
        func_0x0c887a04(iVar7,1);
        uVar13 = *(uint *)(iVar7 + 0xb4);
        uVar8 = *(int *)(iVar7 + 0xb8) - 1;
        *(uint *)(iVar7 + 0xb8) = uVar8;
LAB_0c88ab2a:
        iVar14 = iVar14 + 1;
        if (iVar6 == iVar14) goto LAB_0c88aade;
        uVar2 = *(ushort *)(iVar7 + 0xe0);
      }
      iVar14 = iVar14 + 1;
      if (iVar6 != iVar14) {
LAB_0c88aaca:
        do {
          iVar14 = iVar14 + 1;
          if (0 < (int)uVar13) {
            uVar13 = uVar13 - 1;
            uVar8 = uVar8 - 1;
            *(uint *)(iVar7 + 0xb4) = uVar13;
            *(uint *)(iVar7 + 0xb8) = uVar8;
          }
        } while (iVar14 < iVar6);
      }
LAB_0c88aade:
      if ((int)uVar13 <= (int)uVar8) {
        uVar15 = uVar13;
LAB_0c88aae6:
        do {
          if (((uVar13 <= uVar15) && (uVar15 <= uVar8)) && ((int)uVar13 <= (int)uVar8)) {
            uVar10 = 0;
            do {
              if (*(ushort *)(iVar7 + 0xe0) == uVar10) break;
              bVar17 = uVar15 - uVar13 == uVar10;
              uVar10 = uVar10 + 1;
              if (bVar17) {
                if (*(int *)(*(int *)(iVar7 + 0xdc) + (uVar15 - uVar13) * 0x18 + 0xc) != 0) {
                  uVar10 = uVar15 + 1;
                  func_0x0c887134(iVar7,uVar15);
                  uVar13 = *(uint *)(iVar7 + 0xb4);
                  uVar8 = *(uint *)(iVar7 + 0xb8);
                  uVar15 = uVar10;
                  if ((int)uVar10 <= (int)uVar8) goto LAB_0c88aae6;
                  goto LAB_0c88a83c;
                }
                break;
              }
            } while ((int)(uVar10 + uVar13) <= (int)uVar8);
          }
          uVar15 = uVar15 + 1;
        } while ((int)uVar15 <= (int)uVar8);
      }
    }
    else if ((int)uVar13 <= (int)uVar8) {
      uVar15 = uVar13;
      do {
        if (((uVar13 <= uVar15) && (uVar15 <= uVar8)) && ((int)uVar13 <= (int)uVar8)) {
          uVar10 = 0;
          while (*(ushort *)(iVar7 + 0xe0) != uVar10) {
            bVar17 = uVar15 - uVar13 == uVar10;
            uVar10 = uVar10 + 1;
            if (bVar17) {
              if (*(int *)(*(int *)(iVar7 + 0xdc) + (uVar15 - uVar13) * 0x18 + 0xc) != 0) {
                func_0x0c887134(iVar7,uVar15);
                uVar13 = *(uint *)(iVar7 + 0xb4);
                uVar8 = *(uint *)(iVar7 + 0xb8);
              }
              break;
            }
            if ((int)uVar8 < (int)(uVar10 + uVar13)) break;
          }
        }
        uVar15 = uVar15 + 1;
      } while ((int)uVar15 <= (int)uVar8);
    }
LAB_0c88a83c:
    iVar3 = (**(code **)(iVar7 + 0x90))(iVar7,*(undefined4 *)(iVar7 + 0x7c));
    if (iVar3 < 1) {
      iVar3 = 0;
    }
    else if (*(code **)(iVar7 + 0xa0) == (code *)0x0) {
      iVar3 = 0;
      if (0 < (int)uVar13) {
        iVar3 = 0;
        uVar8 = 0;
        do {
          iVar6 = func_0x0c887240(iVar7,uVar8);
          uVar8 = uVar8 + 1;
          iVar3 = iVar3 + iVar6;
        } while (uVar8 != uVar13);
      }
    }
    else {
      iVar3 = (**(code **)(iVar7 + 0xa0))(iVar7,*(undefined4 *)(iVar7 + 0x7c));
    }
    *(int *)(iVar7 + 0x54c) = iVar3;
    func_0x0c5974f0(iVar7);
    func_0x0c596558(iVar7,0);
    while( true ) {
      if (*(short *)(iVar7 + 0xe0) != 0) {
        iVar6 = *(int *)(*(int *)(iVar7 + 0xdc) + 0xc);
        iVar3 = func_0x0c597298(iVar6);
        if (((iVar3 != 0) && (*(int *)(iVar3 + 0x20) <= *(int *)(iVar6 + 0x28))) &&
           (*(int *)(iVar6 + 0x20) <= *(int *)(iVar3 + 0x28))) {
          uVar8 = (uint)*(ushort *)(iVar7 + 0xe0);
          if (uVar8 != 0) goto LAB_0c88a8e2;
          goto LAB_0c88a8bc;
        }
      }
      if (*(int *)(iVar7 + 0xb4) < 1) break;
      *(int *)(iVar7 + 0xb4) = *(int *)(iVar7 + 0xb4) + -1;
      func_0x0c886ebc(iVar7);
      func_0x0c5974f0(iVar7);
    }
LAB_0c88a8da:
    uVar8 = (uint)*(ushort *)(iVar7 + 0xe0);
    if (uVar8 == 0) {
LAB_0c88a8bc:
      iVar3 = *(int *)(iVar7 + 0xbc);
      if (iVar3 + -1 <= *(int *)(iVar7 + 0xb8)) goto LAB_0c88a910;
      *(int *)(iVar7 + 0xb8) = *(int *)(iVar7 + 0xb8) + 1;
      func_0x0c886db4(iVar7);
      func_0x0c5974f0(iVar7);
      goto LAB_0c88a8da;
    }
LAB_0c88a8e2:
    iVar6 = *(int *)(*(int *)(iVar7 + 0xdc) + uVar8 * 0x18 + -0xc);
    iVar3 = func_0x0c597298(iVar6);
    if (((iVar3 == 0) || (*(int *)(iVar6 + 0x28) < *(int *)(iVar3 + 0x20))) ||
       (*(int *)(iVar3 + 0x28) < *(int *)(iVar6 + 0x20))) goto LAB_0c88a8bc;
    iVar3 = *(int *)(iVar7 + 0xbc);
LAB_0c88a910:
    if (iVar3 == 0) goto LAB_0c88a9f8;
    if (((int)((uint)*(byte *)(iVar7 + 0xd9) << 0x1e) < 0) &&
       (-1 < (int)((uint)*(byte *)(iVar7 + 0xd9) << 0x1d))) {
      func_0x0c887b58(iVar7);
      goto LAB_0c88a9e6;
    }
  }
  else {
    iVar3 = (**(code **)(iVar7 + 0x90))(iVar7,*(undefined4 *)(iVar7 + 0x7c));
    iVar6 = *(int *)(iVar7 + 0xbc);
    *(undefined4 *)(iVar7 + 0x540) = 0;
    *(int *)(iVar7 + 0xbc) = iVar3;
    if ((iVar3 == 0) || (iVar6 == 0)) {
LAB_0c88a9e0:
      func_0x0c8899d8(iVar7);
    }
    else {
      if (-1 < (int)((uint)*(byte *)(iVar7 + 0x550) << 0x1f)) {
        uVar8 = (uint)*(byte *)(iVar7 + 0x13d);
        *(byte *)(iVar7 + 0x550) = *(byte *)(iVar7 + 0x550) | 1;
        if ((int)(uVar8 << 0x1d) < 0) {
          func_0x0c5966b0(iVar7,_DAT_0c88af68);
          uVar8 = (uint)*(byte *)(iVar7 + 0x13d);
        }
        if ((int)(uVar8 << 0x1e) < 0) {
          func_0x0c5966b0(iVar7,_DAT_0c88af64);
        }
        *(byte *)(iVar7 + 0x13d) = *(byte *)(iVar7 + 0x13d) & 0xd8;
        *(undefined4 *)(iVar7 + 0x134) = 0;
        *(undefined4 *)(iVar7 + 0x138) = 0;
        *(undefined1 *)(iVar7 + 0x122) = 0;
        *(undefined4 *)(iVar7 + 0xd0) = 0;
        func_0x0c5964b8(iVar7,0x300);
        *(byte *)(iVar7 + 0x550) = *(byte *)(iVar7 + 0x550) & 0xfe;
      }
      uVar8 = *(uint *)(iVar7 + 0xb4);
      uVar13 = *(uint *)(iVar7 + 0xb8);
      if (iVar3 < iVar6) {
        iVar14 = 0;
        do {
          while (iVar3 <= (int)(uVar13 - uVar8)) {
            if ((int)uVar8 < 1) {
              if (iVar3 <= (int)uVar13) {
                *(uint *)(iVar7 + 0xb8) = uVar13 - 1;
                func_0x0c887cd8(iVar7,1);
                uVar8 = *(uint *)(iVar7 + 0xb4);
                uVar13 = *(uint *)(iVar7 + 0xb8);
              }
            }
            else {
LAB_0c88aa44:
              uVar8 = uVar8 - 1;
              uVar13 = uVar13 - 1;
              *(uint *)(iVar7 + 0xb4) = uVar8;
              *(uint *)(iVar7 + 0xb8) = uVar13;
            }
            iVar14 = iVar14 + 1;
            if (iVar14 == iVar6 - iVar3) goto LAB_0c88aa66;
          }
          if (0 < (int)uVar8) goto LAB_0c88aa44;
          iVar14 = iVar14 + 1;
        } while (iVar14 != iVar6 - iVar3);
LAB_0c88aa66:
        if ((int)uVar8 <= (int)uVar13) {
          uVar15 = uVar8;
          do {
            if (((uVar8 <= uVar15) && (uVar15 <= uVar13)) && ((int)uVar8 <= (int)uVar13)) {
              uVar10 = 0;
              do {
                if (*(ushort *)(iVar7 + 0xe0) == uVar10) break;
                if (uVar10 == uVar15 - uVar8) {
                  if (*(int *)(*(int *)(iVar7 + 0xdc) + uVar10 * 0x18 + 0xc) != 0) {
                    func_0x0c88778c(iVar7,uVar15);
                    uVar13 = *(uint *)(iVar7 + 0xb8);
                    if ((int)(uVar15 + 1) <= (int)uVar13) goto LAB_0c88aaa0;
                    goto LAB_0c88ad78;
                  }
                  break;
                }
                uVar10 = uVar10 + 1;
              } while ((int)(uVar10 + uVar8) <= (int)uVar13);
            }
            if ((int)uVar13 < (int)(uVar15 + 1)) break;
LAB_0c88aaa0:
            uVar15 = uVar15 + 1;
            uVar8 = *(uint *)(iVar7 + 0xb4);
          } while( true );
        }
LAB_0c88ad78:
        func_0x0c889490(iVar7,0);
        iVar3 = (**(code **)(iVar7 + 0x90))(iVar7,*(undefined4 *)(iVar7 + 0x7c));
        uVar8 = (uint)*(ushort *)(iVar7 + 0xe0);
        if (uVar8 == 0) {
          uVar15 = *(uint *)(iVar7 + 0x108);
          uVar13 = 0;
          if (0 < (int)uVar15) {
            uVar10 = 0;
            goto LAB_0c88ae26;
          }
          if (uVar15 == 0) goto LAB_0c88ae3e;
          uVar10 = (uint)*(byte *)(iVar7 + 0xd9);
          uVar8 = uVar10 & 0x10;
          if ((*(byte *)(iVar7 + 0xd9) & 0x10) == 0) goto LAB_0c88af10;
LAB_0c88ae78:
          if (-1 < (int)(uVar10 << 0x1b)) {
            do {
              if (*(ushort *)(iVar7 + 0xe0) < 2) break;
              func_0x0c887cd8(iVar7,1);
              uVar15 = uVar15 + 1;
              if (*(int *)(iVar7 + 0xb8) != 0) {
                *(int *)(iVar7 + 0xb8) = *(int *)(iVar7 + 0xb8) + -1;
              }
            } while (uVar13 != uVar15);
          }
        }
        else {
          uVar10 = 0;
          iVar6 = *(int *)(iVar7 + 0xdc);
          do {
            pbVar1 = (byte *)(iVar6 + 0x14);
            iVar6 = iVar6 + 0x18;
            if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
            uVar10 = uVar10 + 1;
          } while (uVar10 != uVar8);
          uVar13 = 0;
          iVar6 = *(int *)(iVar7 + 0xdc) + (uVar8 - 1) * 0x18;
          do {
            pbVar1 = (byte *)(iVar6 + 0x14);
            iVar6 = iVar6 + -0x18;
            if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
            uVar13 = uVar13 + 1;
          } while (uVar13 != uVar8);
          uVar15 = *(uint *)(iVar7 + 0x108);
          if ((int)uVar10 < (int)uVar15) {
LAB_0c88ae26:
            do {
              if (*(int *)(iVar7 + 0xb4) == 0) break;
              iVar6 = *(int *)(iVar7 + 0xb4) + -1;
              *(int *)(iVar7 + 0xb4) = iVar6;
              func_0x0c888490(iVar7,iVar6,0);
              uVar15 = *(uint *)(iVar7 + 0x108);
              uVar10 = uVar10 + 1;
            } while ((int)uVar10 < (int)uVar15);
          }
          else if (((int)uVar15 < (int)uVar10) &&
                  (-1 < (int)((uint)*(byte *)(iVar7 + 0xd9) << 0x1b))) {
            while (1 < uVar8) {
              *(int *)(iVar7 + 0xb4) = *(int *)(iVar7 + 0xb4) + 1;
              uVar15 = uVar15 + 1;
              func_0x0c887cd8(iVar7,0);
              if (uVar15 == uVar10) {
                uVar15 = *(uint *)(iVar7 + 0x108);
                goto LAB_0c88ae2e;
              }
              uVar8 = (uint)*(ushort *)(iVar7 + 0xe0);
            }
            uVar15 = *(uint *)(iVar7 + 0x108);
            uVar8 = uVar13;
LAB_0c88af10:
            uVar13 = uVar8;
          }
LAB_0c88ae2e:
          if ((int)uVar13 < (int)uVar15) {
            do {
              if (iVar3 + -1 <= *(int *)(iVar7 + 0xb8)) break;
              iVar6 = *(int *)(iVar7 + 0xb8) + 1;
              *(int *)(iVar7 + 0xb8) = iVar6;
              func_0x0c888490(iVar7,iVar6,1);
              uVar13 = uVar13 + 1;
            } while ((int)uVar13 < *(int *)(iVar7 + 0x108));
          }
          else if ((int)uVar15 < (int)uVar13) {
            uVar10 = (uint)*(byte *)(iVar7 + 0xd9);
            goto LAB_0c88ae78;
          }
        }
LAB_0c88ae3e:
        func_0x0c88a1f0(iVar7,0);
      }
      else {
        uVar15 = (uint)*(ushort *)(iVar7 + 0xe0);
        if ((int)uVar8 <= (int)uVar13) {
          uVar10 = uVar8;
          do {
            if (((uVar8 <= uVar10) && (uVar10 <= uVar13)) && ((int)uVar8 <= (int)uVar13)) {
              uVar11 = 0;
              do {
                if (uVar11 == uVar15) break;
                bVar17 = uVar10 - uVar8 == uVar11;
                uVar11 = uVar11 + 1;
                if (bVar17) {
                  if (*(int *)(*(int *)(iVar7 + 0xdc) + (uVar10 - uVar8) * 0x18 + 0xc) != 0) {
                    func_0x0c88778c(iVar7,uVar10);
                    uVar13 = *(uint *)(iVar7 + 0xb8);
                    uVar15 = (uint)*(ushort *)(iVar7 + 0xe0);
                    if ((int)(uVar10 + 1) <= (int)uVar13) goto LAB_0c88a9da;
                    goto LAB_0c88abac;
                  }
                  break;
                }
              } while ((int)(uVar11 + uVar8) <= (int)uVar13);
            }
            if ((int)uVar13 < (int)(uVar10 + 1)) break;
LAB_0c88a9da:
            uVar10 = uVar10 + 1;
            uVar8 = *(uint *)(iVar7 + 0xb4);
          } while( true );
        }
LAB_0c88abac:
        if (uVar15 != 0) {
          iVar3 = 0;
          iVar6 = 0;
          do {
            iVar14 = *(int *)(iVar7 + 0xdc) + iVar3;
            iVar3 = iVar3 + 0x18;
            bVar12 = *(byte *)(iVar14 + 0x14) & 1;
            if ((*(byte *)(iVar14 + 0x14) & 1) == 0) {
              uVar5 = func_0x0c597298(*(undefined4 *)(iVar14 + 0xc));
              iVar3 = func_0x0c596100(uVar5,bVar12,0x10);
              iVar4 = func_0x0c596100(*(undefined4 *)(iVar14 + 0xc),bVar12,9);
              iVar3 = iVar3 + iVar4;
              if (2 < *(ushort *)(iVar14 + 0x10)) {
                iVar14 = *(int *)(iVar14 + 8) * (uint)*(ushort *)(iVar14 + 0x10);
                iVar3 = iVar3 + ((iVar14 >> 8) - (iVar14 >> 0x1f) >> 1);
              }
              *(int *)(iVar7 + 0x134) = iVar3 - (*(int *)(iVar7 + 0x128) - *(int *)(iVar7 + 0x138));
              *(undefined4 *)(iVar7 + 0x124) = 0x80;
              *(char *)(iVar7 + 0x122) = (char)iVar6;
              func_0x0c889490(iVar7,0);
              iVar3 = (**(code **)(iVar7 + 0x90))(iVar7,*(undefined4 *)(iVar7 + 0x7c));
              uVar8 = (uint)*(ushort *)(iVar7 + 0xe0);
              if (uVar8 != 0) {
                uVar13 = 0;
                iVar6 = *(int *)(iVar7 + 0xdc);
                goto LAB_0c88ac60;
              }
              uVar10 = *(uint *)(iVar7 + 0x108);
              uVar15 = 0;
              if (0 < (int)uVar10) {
                uVar13 = 0;
                goto LAB_0c88ad1a;
              }
              if (uVar10 == 0) goto LAB_0c88ae3e;
              uVar13 = (uint)*(byte *)(iVar7 + 0xd9);
              uVar8 = uVar13 & 0x10;
              if ((*(byte *)(iVar7 + 0xd9) & 0x10) != 0) goto LAB_0c88aee0;
              goto LAB_0c88af34;
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < (int)uVar15);
        }
      }
    }
LAB_0c88a9e6:
    if (*(int *)(iVar7 + 0xbc) == 0) goto LAB_0c88a9f8;
  }
  if (*(int *)(iVar7 + 0x540) == 0) {
    func_0x0c887524(iVar7);
  }
LAB_0c88a9f8:
  if (*(char *)(iVar7 + 0x3c) == '\x01') {
    return;
  }
  uVar13 = func_0x0c596fa0(iVar7);
  uVar8 = 0;
  uVar5 = extraout_r3;
  if ((*(int *)(iVar7 + 0xbc) != 0) && (uVar8 = *(uint *)(iVar7 + 0x540), uVar8 == 0)) {
    uVar8 = func_0x0c887524(iVar7);
    uVar5 = extraout_r3_00;
  }
  if (uVar8 <= uVar13) {
    *(byte *)(iVar7 + 0x58) = *(byte *)(iVar7 + 0x58) & 0xfe;
    return;
  }
  *(uint *)(iVar7 + 0x50) = uVar13;
  *(uint *)(iVar7 + 0x54) = uVar8;
  *(byte *)(iVar7 + 0x58) = *(byte *)(iVar7 + 0x58) | 1;
  if ((*(char *)(iVar7 + 0x3c) == '\x02') && (*(int *)(iVar7 + 0x44) == 0)) {
    uVar5 = func_0x0c596ed8(_DAT_0c89e82c,100,iVar7,0,uVar5,unaff_r4,unaff_r7,unaff_lr);
    *(undefined4 *)(iVar7 + 0x44) = uVar5;
    func_0x0c595ea0();
  }
                    /* WARNING: Could not recover jumptable at 0x0c596820. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596824)(iVar7);
  return;
  while (uVar13 = uVar13 + 1, uVar8 != uVar13) {
LAB_0c88ac60:
    pbVar1 = (byte *)(iVar6 + 0x14);
    iVar6 = iVar6 + 0x18;
    if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
  }
  uVar15 = 0;
  iVar6 = *(int *)(iVar7 + 0xdc) + (uVar8 - 1) * 0x18;
  do {
    pbVar1 = (byte *)(iVar6 + 0x14);
    iVar6 = iVar6 + -0x18;
    if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
    uVar15 = uVar15 + 1;
  } while (uVar8 != uVar15);
  uVar10 = *(uint *)(iVar7 + 0x108);
  if ((int)uVar13 < (int)uVar10) {
LAB_0c88ad1a:
    do {
      if (*(int *)(iVar7 + 0xb4) == 0) break;
      iVar6 = *(int *)(iVar7 + 0xb4) + -1;
      *(int *)(iVar7 + 0xb4) = iVar6;
      func_0x0c888490(iVar7,iVar6,0);
      uVar10 = *(uint *)(iVar7 + 0x108);
      uVar13 = uVar13 + 1;
    } while ((int)uVar13 < (int)uVar10);
  }
  else if (((int)uVar10 < (int)uVar13) && (-1 < (int)((uint)*(byte *)(iVar7 + 0xd9) << 0x1b))) {
    while (1 < uVar8) {
      *(int *)(iVar7 + 0xb4) = *(int *)(iVar7 + 0xb4) + 1;
      uVar10 = uVar10 + 1;
      func_0x0c887cd8(iVar7,0);
      if (uVar10 == uVar13) {
        uVar10 = *(uint *)(iVar7 + 0x108);
        goto LAB_0c88ad22;
      }
      uVar8 = (uint)*(ushort *)(iVar7 + 0xe0);
    }
    uVar10 = *(uint *)(iVar7 + 0x108);
    uVar8 = uVar15;
LAB_0c88af34:
    uVar15 = uVar8;
  }
LAB_0c88ad22:
  if ((int)uVar15 < (int)uVar10) {
    do {
      if (iVar3 + -1 <= *(int *)(iVar7 + 0xb8)) break;
      iVar6 = *(int *)(iVar7 + 0xb8) + 1;
      *(int *)(iVar7 + 0xb8) = iVar6;
      func_0x0c888490(iVar7,iVar6,1);
      uVar15 = uVar15 + 1;
    } while ((int)uVar15 < *(int *)(iVar7 + 0x108));
  }
  else if ((int)uVar10 < (int)uVar15) {
    uVar13 = (uint)*(byte *)(iVar7 + 0xd9);
LAB_0c88aee0:
    if (-1 < (int)(uVar13 << 0x1b)) {
      do {
        if (*(ushort *)(iVar7 + 0xe0) < 2) break;
        func_0x0c887cd8(iVar7,1);
        uVar10 = uVar10 + 1;
        if (*(int *)(iVar7 + 0xb8) != 0) {
          *(int *)(iVar7 + 0xb8) = *(int *)(iVar7 + 0xb8) + -1;
        }
      } while (uVar15 != uVar10);
    }
  }
  goto LAB_0c88ae3e;
}


