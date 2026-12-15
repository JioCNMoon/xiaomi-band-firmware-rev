// get_cnt_projection @ 0xc6d7395  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_cnt_projection(int param_1,undefined4 param_2)

{
  byte *pbVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 unaff_r4;
  int iVar10;
  byte bVar11;
  uint uVar12;
  int iVar13;
  undefined4 unaff_r7;
  uint uVar14;
  undefined4 unaff_lr;
  bool bVar15;
  
  iVar10 = *(int *)(param_1 + 0xc);
  if (((iVar10 == 0) || (*(char *)(iVar10 + 0x24) == '\0')) ||
     (iVar3 = func_0x0c596428(param_2), iVar3 == 0)) {
    return;
  }
  func_0x0ca4ef40(6,0,_DAT_0c6d73dc,_DAT_0c6d73d8,_DAT_0c6d73d4);
  iVar3 = *(int *)(iVar10 + 4);
  *(undefined1 *)(iVar10 + 0x11) = 0;
  if (*(char *)(iVar3 + 0xd8) == '\0') {
    iVar10 = (**(code **)(iVar3 + 0x90))();
    iVar6 = *(int *)(iVar3 + 0xbc);
    *(undefined4 *)(iVar3 + 0x540) = 0;
    *(int *)(iVar3 + 0xbc) = iVar10;
    if ((iVar10 == 0) || (iVar6 == 0)) goto LAB_0c88a9e0;
    uVar12 = *(uint *)(iVar3 + 0xb4);
    uVar7 = *(uint *)(iVar3 + 0xb8);
    if (iVar10 < iVar6) {
      iVar6 = iVar6 - iVar10;
      uVar2 = *(ushort *)(iVar3 + 0xe0);
      iVar13 = 0;
      while( true ) {
        if (iVar10 < (int)(uint)uVar2) goto LAB_0c88ab1c;
        if ((int)uVar12 < 1) break;
        uVar12 = uVar12 - 1;
        uVar7 = uVar7 - 1;
        *(uint *)(iVar3 + 0xb4) = uVar12;
        *(uint *)(iVar3 + 0xb8) = uVar7;
        do {
          iVar13 = iVar13 + 1;
          if (iVar13 == iVar6) goto LAB_0c88aade;
          if ((int)(uint)uVar2 <= iVar10) goto LAB_0c88aaca;
LAB_0c88ab1c:
          if (0 < (int)uVar12) {
            uVar12 = uVar12 - 1;
            uVar7 = uVar7 - 1;
            *(uint *)(iVar3 + 0xb4) = uVar12;
            *(uint *)(iVar3 + 0xb8) = uVar7;
            goto LAB_0c88ab2a;
          }
        } while ((int)uVar7 < iVar10);
        func_0x0c887a04(iVar3,1);
        uVar12 = *(uint *)(iVar3 + 0xb4);
        uVar7 = *(int *)(iVar3 + 0xb8) - 1;
        *(uint *)(iVar3 + 0xb8) = uVar7;
LAB_0c88ab2a:
        iVar13 = iVar13 + 1;
        if (iVar6 == iVar13) goto LAB_0c88aade;
        uVar2 = *(ushort *)(iVar3 + 0xe0);
      }
      iVar13 = iVar13 + 1;
      if (iVar6 != iVar13) {
LAB_0c88aaca:
        do {
          iVar13 = iVar13 + 1;
          if (0 < (int)uVar12) {
            uVar12 = uVar12 - 1;
            uVar7 = uVar7 - 1;
            *(uint *)(iVar3 + 0xb4) = uVar12;
            *(uint *)(iVar3 + 0xb8) = uVar7;
          }
        } while (iVar13 < iVar6);
      }
LAB_0c88aade:
      if ((int)uVar12 <= (int)uVar7) {
        uVar14 = uVar12;
LAB_0c88aae6:
        do {
          if (((uVar12 <= uVar14) && (uVar14 <= uVar7)) && ((int)uVar12 <= (int)uVar7)) {
            uVar8 = 0;
            do {
              if (*(ushort *)(iVar3 + 0xe0) == uVar8) break;
              bVar15 = uVar14 - uVar12 == uVar8;
              uVar8 = uVar8 + 1;
              if (bVar15) {
                if (*(int *)(*(int *)(iVar3 + 0xdc) + (uVar14 - uVar12) * 0x18 + 0xc) != 0) {
                  uVar8 = uVar14 + 1;
                  func_0x0c887134(iVar3,uVar14);
                  uVar12 = *(uint *)(iVar3 + 0xb4);
                  uVar7 = *(uint *)(iVar3 + 0xb8);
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
    else if ((int)uVar12 <= (int)uVar7) {
      uVar14 = uVar12;
      do {
        if (((uVar12 <= uVar14) && (uVar14 <= uVar7)) && ((int)uVar12 <= (int)uVar7)) {
          uVar8 = 0;
          while (*(ushort *)(iVar3 + 0xe0) != uVar8) {
            bVar15 = uVar14 - uVar12 == uVar8;
            uVar8 = uVar8 + 1;
            if (bVar15) {
              if (*(int *)(*(int *)(iVar3 + 0xdc) + (uVar14 - uVar12) * 0x18 + 0xc) != 0) {
                func_0x0c887134(iVar3,uVar14);
                uVar12 = *(uint *)(iVar3 + 0xb4);
                uVar7 = *(uint *)(iVar3 + 0xb8);
              }
              break;
            }
            if ((int)uVar7 < (int)(uVar8 + uVar12)) break;
          }
        }
        uVar14 = uVar14 + 1;
      } while ((int)uVar14 <= (int)uVar7);
    }
LAB_0c88a83c:
    iVar10 = (**(code **)(iVar3 + 0x90))(iVar3,*(undefined4 *)(iVar3 + 0x7c));
    if (iVar10 < 1) {
      iVar10 = 0;
    }
    else if (*(code **)(iVar3 + 0xa0) == (code *)0x0) {
      iVar10 = 0;
      if (0 < (int)uVar12) {
        iVar10 = 0;
        uVar7 = 0;
        do {
          iVar6 = func_0x0c887240(iVar3,uVar7);
          uVar7 = uVar7 + 1;
          iVar10 = iVar10 + iVar6;
        } while (uVar7 != uVar12);
      }
    }
    else {
      iVar10 = (**(code **)(iVar3 + 0xa0))(iVar3,*(undefined4 *)(iVar3 + 0x7c));
    }
    *(int *)(iVar3 + 0x54c) = iVar10;
    func_0x0c5974f0(iVar3);
    func_0x0c596558(iVar3,0);
    while( true ) {
      if (*(short *)(iVar3 + 0xe0) != 0) {
        iVar6 = *(int *)(*(int *)(iVar3 + 0xdc) + 0xc);
        iVar10 = func_0x0c597298(iVar6);
        if (((iVar10 != 0) && (*(int *)(iVar10 + 0x20) <= *(int *)(iVar6 + 0x28))) &&
           (*(int *)(iVar6 + 0x20) <= *(int *)(iVar10 + 0x28))) {
          uVar7 = (uint)*(ushort *)(iVar3 + 0xe0);
          if (uVar7 != 0) goto LAB_0c88a8e2;
          goto LAB_0c88a8bc;
        }
      }
      if (*(int *)(iVar3 + 0xb4) < 1) break;
      *(int *)(iVar3 + 0xb4) = *(int *)(iVar3 + 0xb4) + -1;
      func_0x0c886ebc(iVar3);
      func_0x0c5974f0(iVar3);
    }
LAB_0c88a8da:
    uVar7 = (uint)*(ushort *)(iVar3 + 0xe0);
    if (uVar7 == 0) {
LAB_0c88a8bc:
      iVar10 = *(int *)(iVar3 + 0xbc);
      if (iVar10 + -1 <= *(int *)(iVar3 + 0xb8)) goto LAB_0c88a910;
      *(int *)(iVar3 + 0xb8) = *(int *)(iVar3 + 0xb8) + 1;
      func_0x0c886db4(iVar3);
      func_0x0c5974f0(iVar3);
      goto LAB_0c88a8da;
    }
LAB_0c88a8e2:
    iVar6 = *(int *)(*(int *)(iVar3 + 0xdc) + uVar7 * 0x18 + -0xc);
    iVar10 = func_0x0c597298(iVar6);
    if (((iVar10 == 0) || (*(int *)(iVar6 + 0x28) < *(int *)(iVar10 + 0x20))) ||
       (*(int *)(iVar10 + 0x28) < *(int *)(iVar6 + 0x20))) goto LAB_0c88a8bc;
    iVar10 = *(int *)(iVar3 + 0xbc);
LAB_0c88a910:
    if (iVar10 == 0) goto LAB_0c88a9f8;
    if (((int)((uint)*(byte *)(iVar3 + 0xd9) << 0x1e) < 0) &&
       (-1 < (int)((uint)*(byte *)(iVar3 + 0xd9) << 0x1d))) {
      func_0x0c887b58(iVar3);
      goto LAB_0c88a9e6;
    }
  }
  else {
    iVar10 = (**(code **)(iVar3 + 0x90))(iVar3,*(undefined4 *)(iVar3 + 0x7c));
    iVar6 = *(int *)(iVar3 + 0xbc);
    *(undefined4 *)(iVar3 + 0x540) = 0;
    *(int *)(iVar3 + 0xbc) = iVar10;
    if ((iVar10 == 0) || (iVar6 == 0)) {
LAB_0c88a9e0:
      func_0x0c8899d8(iVar3);
    }
    else {
      if (-1 < (int)((uint)*(byte *)(iVar3 + 0x550) << 0x1f)) {
        uVar7 = (uint)*(byte *)(iVar3 + 0x13d);
        *(byte *)(iVar3 + 0x550) = *(byte *)(iVar3 + 0x550) | 1;
        if ((int)(uVar7 << 0x1d) < 0) {
          func_0x0c5966b0(iVar3,_DAT_0c88af68);
          uVar7 = (uint)*(byte *)(iVar3 + 0x13d);
        }
        if ((int)(uVar7 << 0x1e) < 0) {
          func_0x0c5966b0(iVar3,_DAT_0c88af64);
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
      if (iVar10 < iVar6) {
        iVar13 = 0;
        do {
          while (iVar10 <= (int)(uVar12 - uVar7)) {
            if ((int)uVar7 < 1) {
              if (iVar10 <= (int)uVar12) {
                *(uint *)(iVar3 + 0xb8) = uVar12 - 1;
                func_0x0c887cd8(iVar3,1);
                uVar7 = *(uint *)(iVar3 + 0xb4);
                uVar12 = *(uint *)(iVar3 + 0xb8);
              }
            }
            else {
LAB_0c88aa44:
              uVar7 = uVar7 - 1;
              uVar12 = uVar12 - 1;
              *(uint *)(iVar3 + 0xb4) = uVar7;
              *(uint *)(iVar3 + 0xb8) = uVar12;
            }
            iVar13 = iVar13 + 1;
            if (iVar13 == iVar6 - iVar10) goto LAB_0c88aa66;
          }
          if (0 < (int)uVar7) goto LAB_0c88aa44;
          iVar13 = iVar13 + 1;
        } while (iVar13 != iVar6 - iVar10);
LAB_0c88aa66:
        if ((int)uVar7 <= (int)uVar12) {
          uVar14 = uVar7;
          do {
            if (((uVar7 <= uVar14) && (uVar14 <= uVar12)) && ((int)uVar7 <= (int)uVar12)) {
              uVar8 = 0;
              do {
                if (*(ushort *)(iVar3 + 0xe0) == uVar8) break;
                if (uVar8 == uVar14 - uVar7) {
                  if (*(int *)(*(int *)(iVar3 + 0xdc) + uVar8 * 0x18 + 0xc) != 0) {
                    func_0x0c88778c(iVar3,uVar14);
                    uVar12 = *(uint *)(iVar3 + 0xb8);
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
            uVar14 = uVar14 + 1;
            uVar7 = *(uint *)(iVar3 + 0xb4);
          } while( true );
        }
LAB_0c88ad78:
        func_0x0c889490(iVar3,0);
        iVar10 = (**(code **)(iVar3 + 0x90))(iVar3,*(undefined4 *)(iVar3 + 0x7c));
        uVar7 = (uint)*(ushort *)(iVar3 + 0xe0);
        if (uVar7 == 0) {
          uVar14 = *(uint *)(iVar3 + 0x108);
          uVar12 = 0;
          if (0 < (int)uVar14) {
            uVar8 = 0;
            goto LAB_0c88ae26;
          }
          if (uVar14 == 0) goto LAB_0c88ae3e;
          uVar8 = (uint)*(byte *)(iVar3 + 0xd9);
          uVar7 = uVar8 & 0x10;
          if ((*(byte *)(iVar3 + 0xd9) & 0x10) == 0) goto LAB_0c88af10;
LAB_0c88ae78:
          if (-1 < (int)(uVar8 << 0x1b)) {
            do {
              if (*(ushort *)(iVar3 + 0xe0) < 2) break;
              func_0x0c887cd8(iVar3,1);
              uVar14 = uVar14 + 1;
              if (*(int *)(iVar3 + 0xb8) != 0) {
                *(int *)(iVar3 + 0xb8) = *(int *)(iVar3 + 0xb8) + -1;
              }
            } while (uVar12 != uVar14);
          }
        }
        else {
          uVar8 = 0;
          iVar6 = *(int *)(iVar3 + 0xdc);
          do {
            pbVar1 = (byte *)(iVar6 + 0x14);
            iVar6 = iVar6 + 0x18;
            if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
            uVar8 = uVar8 + 1;
          } while (uVar8 != uVar7);
          uVar12 = 0;
          iVar6 = *(int *)(iVar3 + 0xdc) + (uVar7 - 1) * 0x18;
          do {
            pbVar1 = (byte *)(iVar6 + 0x14);
            iVar6 = iVar6 + -0x18;
            if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
            uVar12 = uVar12 + 1;
          } while (uVar12 != uVar7);
          uVar14 = *(uint *)(iVar3 + 0x108);
          if ((int)uVar8 < (int)uVar14) {
LAB_0c88ae26:
            do {
              if (*(int *)(iVar3 + 0xb4) == 0) break;
              iVar6 = *(int *)(iVar3 + 0xb4) + -1;
              *(int *)(iVar3 + 0xb4) = iVar6;
              func_0x0c888490(iVar3,iVar6,0);
              uVar14 = *(uint *)(iVar3 + 0x108);
              uVar8 = uVar8 + 1;
            } while ((int)uVar8 < (int)uVar14);
          }
          else if (((int)uVar14 < (int)uVar8) && (-1 < (int)((uint)*(byte *)(iVar3 + 0xd9) << 0x1b))
                  ) {
            while (1 < uVar7) {
              *(int *)(iVar3 + 0xb4) = *(int *)(iVar3 + 0xb4) + 1;
              uVar14 = uVar14 + 1;
              func_0x0c887cd8(iVar3,0);
              if (uVar14 == uVar8) {
                uVar14 = *(uint *)(iVar3 + 0x108);
                goto LAB_0c88ae2e;
              }
              uVar7 = (uint)*(ushort *)(iVar3 + 0xe0);
            }
            uVar14 = *(uint *)(iVar3 + 0x108);
            uVar7 = uVar12;
LAB_0c88af10:
            uVar12 = uVar7;
          }
LAB_0c88ae2e:
          if ((int)uVar12 < (int)uVar14) {
            do {
              if (iVar10 + -1 <= *(int *)(iVar3 + 0xb8)) break;
              iVar6 = *(int *)(iVar3 + 0xb8) + 1;
              *(int *)(iVar3 + 0xb8) = iVar6;
              func_0x0c888490(iVar3,iVar6,1);
              uVar12 = uVar12 + 1;
            } while ((int)uVar12 < *(int *)(iVar3 + 0x108));
          }
          else if ((int)uVar14 < (int)uVar12) {
            uVar8 = (uint)*(byte *)(iVar3 + 0xd9);
            goto LAB_0c88ae78;
          }
        }
LAB_0c88ae3e:
        func_0x0c88a1f0(iVar3,0);
      }
      else {
        uVar14 = (uint)*(ushort *)(iVar3 + 0xe0);
        if ((int)uVar7 <= (int)uVar12) {
          uVar8 = uVar7;
          do {
            if (((uVar7 <= uVar8) && (uVar8 <= uVar12)) && ((int)uVar7 <= (int)uVar12)) {
              uVar9 = 0;
              do {
                if (uVar9 == uVar14) break;
                bVar15 = uVar8 - uVar7 == uVar9;
                uVar9 = uVar9 + 1;
                if (bVar15) {
                  if (*(int *)(*(int *)(iVar3 + 0xdc) + (uVar8 - uVar7) * 0x18 + 0xc) != 0) {
                    func_0x0c88778c(iVar3,uVar8);
                    uVar12 = *(uint *)(iVar3 + 0xb8);
                    uVar14 = (uint)*(ushort *)(iVar3 + 0xe0);
                    if ((int)(uVar8 + 1) <= (int)uVar12) goto LAB_0c88a9da;
                    goto LAB_0c88abac;
                  }
                  break;
                }
              } while ((int)(uVar9 + uVar7) <= (int)uVar12);
            }
            if ((int)uVar12 < (int)(uVar8 + 1)) break;
LAB_0c88a9da:
            uVar8 = uVar8 + 1;
            uVar7 = *(uint *)(iVar3 + 0xb4);
          } while( true );
        }
LAB_0c88abac:
        if (uVar14 != 0) {
          iVar10 = 0;
          iVar6 = 0;
          do {
            iVar13 = *(int *)(iVar3 + 0xdc) + iVar10;
            iVar10 = iVar10 + 0x18;
            bVar11 = *(byte *)(iVar13 + 0x14) & 1;
            if ((*(byte *)(iVar13 + 0x14) & 1) == 0) {
              uVar5 = func_0x0c597298(*(undefined4 *)(iVar13 + 0xc));
              iVar10 = func_0x0c596100(uVar5,bVar11,0x10);
              iVar4 = func_0x0c596100(*(undefined4 *)(iVar13 + 0xc),bVar11,9);
              iVar10 = iVar10 + iVar4;
              if (2 < *(ushort *)(iVar13 + 0x10)) {
                iVar13 = *(int *)(iVar13 + 8) * (uint)*(ushort *)(iVar13 + 0x10);
                iVar10 = iVar10 + ((iVar13 >> 8) - (iVar13 >> 0x1f) >> 1);
              }
              *(int *)(iVar3 + 0x134) = iVar10 - (*(int *)(iVar3 + 0x128) - *(int *)(iVar3 + 0x138))
              ;
              *(undefined4 *)(iVar3 + 0x124) = 0x80;
              *(char *)(iVar3 + 0x122) = (char)iVar6;
              func_0x0c889490(iVar3,0);
              iVar10 = (**(code **)(iVar3 + 0x90))(iVar3,*(undefined4 *)(iVar3 + 0x7c));
              uVar7 = (uint)*(ushort *)(iVar3 + 0xe0);
              if (uVar7 != 0) {
                uVar12 = 0;
                iVar6 = *(int *)(iVar3 + 0xdc);
                goto LAB_0c88ac60;
              }
              uVar8 = *(uint *)(iVar3 + 0x108);
              uVar14 = 0;
              if (0 < (int)uVar8) {
                uVar12 = 0;
                goto LAB_0c88ad1a;
              }
              if (uVar8 == 0) goto LAB_0c88ae3e;
              uVar12 = (uint)*(byte *)(iVar3 + 0xd9);
              uVar7 = uVar12 & 0x10;
              if ((*(byte *)(iVar3 + 0xd9) & 0x10) != 0) goto LAB_0c88aee0;
              goto LAB_0c88af34;
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < (int)uVar14);
        }
      }
    }
LAB_0c88a9e6:
    if (*(int *)(iVar3 + 0xbc) == 0) goto LAB_0c88a9f8;
  }
  if (*(int *)(iVar3 + 0x540) == 0) {
    func_0x0c887524(iVar3);
  }
LAB_0c88a9f8:
  if (*(char *)(iVar3 + 0x3c) == '\x01') {
    return;
  }
  uVar12 = func_0x0c596fa0(iVar3);
  uVar7 = 0;
  uVar5 = extraout_r3;
  if ((*(int *)(iVar3 + 0xbc) != 0) && (uVar7 = *(uint *)(iVar3 + 0x540), uVar7 == 0)) {
    uVar7 = func_0x0c887524(iVar3);
    uVar5 = extraout_r3_00;
  }
  if (uVar7 <= uVar12) {
    *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) & 0xfe;
    return;
  }
  *(uint *)(iVar3 + 0x50) = uVar12;
  *(uint *)(iVar3 + 0x54) = uVar7;
  *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) | 1;
  if ((*(char *)(iVar3 + 0x3c) == '\x02') && (*(int *)(iVar3 + 0x44) == 0)) {
    uVar5 = func_0x0c596ed8(_DAT_0c89e82c,100,iVar3,0,uVar5,unaff_r4,unaff_r7,unaff_lr);
    *(undefined4 *)(iVar3 + 0x44) = uVar5;
    func_0x0c595ea0();
  }
                    /* WARNING: Could not recover jumptable at 0x0c596820. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596824)(iVar3);
  return;
  while (uVar12 = uVar12 + 1, uVar7 != uVar12) {
LAB_0c88ac60:
    pbVar1 = (byte *)(iVar6 + 0x14);
    iVar6 = iVar6 + 0x18;
    if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
  }
  uVar14 = 0;
  iVar6 = *(int *)(iVar3 + 0xdc) + (uVar7 - 1) * 0x18;
  do {
    pbVar1 = (byte *)(iVar6 + 0x14);
    iVar6 = iVar6 + -0x18;
    if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
    uVar14 = uVar14 + 1;
  } while (uVar7 != uVar14);
  uVar8 = *(uint *)(iVar3 + 0x108);
  if ((int)uVar12 < (int)uVar8) {
LAB_0c88ad1a:
    do {
      if (*(int *)(iVar3 + 0xb4) == 0) break;
      iVar6 = *(int *)(iVar3 + 0xb4) + -1;
      *(int *)(iVar3 + 0xb4) = iVar6;
      func_0x0c888490(iVar3,iVar6,0);
      uVar8 = *(uint *)(iVar3 + 0x108);
      uVar12 = uVar12 + 1;
    } while ((int)uVar12 < (int)uVar8);
  }
  else if (((int)uVar8 < (int)uVar12) && (-1 < (int)((uint)*(byte *)(iVar3 + 0xd9) << 0x1b))) {
    while (1 < uVar7) {
      *(int *)(iVar3 + 0xb4) = *(int *)(iVar3 + 0xb4) + 1;
      uVar8 = uVar8 + 1;
      func_0x0c887cd8(iVar3,0);
      if (uVar8 == uVar12) {
        uVar8 = *(uint *)(iVar3 + 0x108);
        goto LAB_0c88ad22;
      }
      uVar7 = (uint)*(ushort *)(iVar3 + 0xe0);
    }
    uVar8 = *(uint *)(iVar3 + 0x108);
    uVar7 = uVar14;
LAB_0c88af34:
    uVar14 = uVar7;
  }
LAB_0c88ad22:
  if ((int)uVar14 < (int)uVar8) {
    do {
      if (iVar10 + -1 <= *(int *)(iVar3 + 0xb8)) break;
      iVar6 = *(int *)(iVar3 + 0xb8) + 1;
      *(int *)(iVar3 + 0xb8) = iVar6;
      func_0x0c888490(iVar3,iVar6,1);
      uVar14 = uVar14 + 1;
    } while ((int)uVar14 < *(int *)(iVar3 + 0x108));
  }
  else if ((int)uVar8 < (int)uVar14) {
    uVar12 = (uint)*(byte *)(iVar3 + 0xd9);
LAB_0c88aee0:
    if (-1 < (int)(uVar12 << 0x1b)) {
      do {
        if (*(ushort *)(iVar3 + 0xe0) < 2) break;
        func_0x0c887cd8(iVar3,1);
        uVar8 = uVar8 + 1;
        if (*(int *)(iVar3 + 0xb8) != 0) {
          *(int *)(iVar3 + 0xb8) = *(int *)(iVar3 + 0xb8) + -1;
        }
      } while (uVar14 != uVar8);
    }
  }
  goto LAB_0c88ae3e;
}


