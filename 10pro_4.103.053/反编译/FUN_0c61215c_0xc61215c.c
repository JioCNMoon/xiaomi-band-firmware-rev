// FUN_0c61215c @ 0xc61215c  (thumb)

void FUN_0c61215c(void)

{
  byte *pbVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 unaff_r4;
  byte bVar12;
  int iVar13;
  undefined4 unaff_r7;
  uint uVar14;
  undefined4 in_lr;
  bool bVar15;
  
  if ((iRam201055b8 == 0) || (uVar3 = func_0x0c597408(), iVar4 = iRam201055b8, 6 < uVar3)) {
    return;
  }
  iVar9 = iRam201055b8 + uVar3 * 0x1c;
  uVar8 = *(byte *)(iVar9 + 0x18) ^ 1;
  *(char *)(iVar9 + 0x18) = (char)uVar8;
  *(uint *)(iVar9 + 0x1c) = uVar8 << (uVar3 & 0xff);
  iVar4 = *(int *)(iVar4 + 8);
  if (*(char *)(iVar4 + 0xd8) == '\0') {
    iVar9 = (**(code **)(iVar4 + 0x90))();
    iVar7 = *(int *)(iVar4 + 0xbc);
    *(undefined4 *)(iVar4 + 0x540) = 0;
    *(int *)(iVar4 + 0xbc) = iVar9;
    if ((iVar9 == 0) || (iVar7 == 0)) {
LAB_0c88a9e0:
      FUN_0c8899d8(iVar4);
      goto LAB_0c88a9e6;
    }
    uVar8 = *(uint *)(iVar4 + 0xb4);
    uVar3 = *(uint *)(iVar4 + 0xb8);
    if (iVar9 < iVar7) {
      iVar7 = iVar7 - iVar9;
      uVar2 = *(ushort *)(iVar4 + 0xe0);
      iVar13 = 0;
      while( true ) {
        if (iVar9 < (int)(uint)uVar2) goto LAB_0c88ab1c;
        if ((int)uVar8 < 1) break;
        uVar8 = uVar8 - 1;
        uVar3 = uVar3 - 1;
        *(uint *)(iVar4 + 0xb4) = uVar8;
        *(uint *)(iVar4 + 0xb8) = uVar3;
        do {
          iVar13 = iVar13 + 1;
          if (iVar13 == iVar7) goto LAB_0c88aade;
          if ((int)(uint)uVar2 <= iVar9) goto LAB_0c88aaca;
LAB_0c88ab1c:
          if (0 < (int)uVar8) {
            uVar8 = uVar8 - 1;
            uVar3 = uVar3 - 1;
            *(uint *)(iVar4 + 0xb4) = uVar8;
            *(uint *)(iVar4 + 0xb8) = uVar3;
            goto LAB_0c88ab2a;
          }
        } while ((int)uVar3 < iVar9);
        FUN_0c887a04(iVar4,1);
        uVar8 = *(uint *)(iVar4 + 0xb4);
        uVar3 = *(int *)(iVar4 + 0xb8) - 1;
        *(uint *)(iVar4 + 0xb8) = uVar3;
LAB_0c88ab2a:
        iVar13 = iVar13 + 1;
        if (iVar7 == iVar13) goto LAB_0c88aade;
        uVar2 = *(ushort *)(iVar4 + 0xe0);
      }
      iVar13 = iVar13 + 1;
      if (iVar7 != iVar13) {
LAB_0c88aaca:
        do {
          iVar13 = iVar13 + 1;
          if (0 < (int)uVar8) {
            uVar8 = uVar8 - 1;
            uVar3 = uVar3 - 1;
            *(uint *)(iVar4 + 0xb4) = uVar8;
            *(uint *)(iVar4 + 0xb8) = uVar3;
          }
        } while (iVar13 < iVar7);
      }
LAB_0c88aade:
      uVar14 = uVar8;
      if ((int)uVar8 <= (int)uVar3) {
LAB_0c88aae6:
        do {
          if (((uVar8 <= uVar14) && (uVar14 <= uVar3)) && ((int)uVar8 <= (int)uVar3)) {
            uVar10 = 0;
            do {
              if (*(ushort *)(iVar4 + 0xe0) == uVar10) break;
              bVar15 = uVar14 - uVar8 == uVar10;
              uVar10 = uVar10 + 1;
              if (bVar15) {
                if (*(int *)(*(int *)(iVar4 + 0xdc) + (uVar14 - uVar8) * 0x18 + 0xc) != 0) {
                  uVar10 = uVar14 + 1;
                  FUN_0c887134(iVar4,uVar14);
                  uVar8 = *(uint *)(iVar4 + 0xb4);
                  uVar3 = *(uint *)(iVar4 + 0xb8);
                  uVar14 = uVar10;
                  if ((int)uVar3 < (int)uVar10) goto LAB_0c88a83c;
                  goto LAB_0c88aae6;
                }
                break;
              }
            } while ((int)(uVar10 + uVar8) <= (int)uVar3);
          }
          uVar14 = uVar14 + 1;
        } while ((int)uVar14 <= (int)uVar3);
      }
    }
    else {
      uVar14 = uVar8;
      if ((int)uVar8 <= (int)uVar3) {
        do {
          if (((uVar8 <= uVar14) && (uVar14 <= uVar3)) && ((int)uVar8 <= (int)uVar3)) {
            uVar10 = 0;
            while (*(ushort *)(iVar4 + 0xe0) != uVar10) {
              bVar15 = uVar14 - uVar8 == uVar10;
              uVar10 = uVar10 + 1;
              if (bVar15) {
                if (*(int *)(*(int *)(iVar4 + 0xdc) + (uVar14 - uVar8) * 0x18 + 0xc) != 0) {
                  FUN_0c887134(iVar4,uVar14);
                  uVar8 = *(uint *)(iVar4 + 0xb4);
                  uVar3 = *(uint *)(iVar4 + 0xb8);
                }
                break;
              }
              if ((int)uVar3 < (int)(uVar10 + uVar8)) break;
            }
          }
          uVar14 = uVar14 + 1;
        } while ((int)uVar14 <= (int)uVar3);
      }
    }
LAB_0c88a83c:
    iVar9 = (**(code **)(iVar4 + 0x90))(iVar4,*(undefined4 *)(iVar4 + 0x7c));
    if (iVar9 < 1) {
      iVar9 = 0;
    }
    else if (*(code **)(iVar4 + 0xa0) == (code *)0x0) {
      iVar9 = 0;
      if (0 < (int)uVar8) {
        iVar9 = 0;
        uVar3 = 0;
        do {
          iVar7 = FUN_0c887240(iVar4,uVar3);
          uVar3 = uVar3 + 1;
          iVar9 = iVar9 + iVar7;
        } while (uVar3 != uVar8);
      }
    }
    else {
      iVar9 = (**(code **)(iVar4 + 0xa0))(iVar4,*(undefined4 *)(iVar4 + 0x7c));
    }
    *(int *)(iVar4 + 0x54c) = iVar9;
    func_0x0c5974f0(iVar4);
    func_0x0c596558(iVar4,0);
    while( true ) {
      if (*(short *)(iVar4 + 0xe0) != 0) {
        iVar7 = *(int *)(*(int *)(iVar4 + 0xdc) + 0xc);
        iVar9 = func_0x0c597298(iVar7);
        if (((iVar9 != 0) && (*(int *)(iVar9 + 0x20) <= *(int *)(iVar7 + 0x28))) &&
           (*(int *)(iVar7 + 0x20) <= *(int *)(iVar9 + 0x28))) {
          uVar3 = (uint)*(ushort *)(iVar4 + 0xe0);
          if (uVar3 != 0) goto LAB_0c88a8e2;
          goto LAB_0c88a8bc;
        }
      }
      if (*(int *)(iVar4 + 0xb4) < 1) break;
      *(int *)(iVar4 + 0xb4) = *(int *)(iVar4 + 0xb4) + -1;
      FUN_0c886ebc(iVar4);
      func_0x0c5974f0(iVar4);
    }
LAB_0c88a8da:
    uVar3 = (uint)*(ushort *)(iVar4 + 0xe0);
    if (uVar3 == 0) {
LAB_0c88a8bc:
      iVar9 = *(int *)(iVar4 + 0xbc);
      if (iVar9 + -1 <= *(int *)(iVar4 + 0xb8)) goto LAB_0c88a910;
      *(int *)(iVar4 + 0xb8) = *(int *)(iVar4 + 0xb8) + 1;
      FUN_0c886db4(iVar4);
      func_0x0c5974f0(iVar4);
      goto LAB_0c88a8da;
    }
LAB_0c88a8e2:
    iVar7 = *(int *)(*(int *)(iVar4 + 0xdc) + uVar3 * 0x18 + -0xc);
    iVar9 = func_0x0c597298(iVar7);
    if (((iVar9 == 0) || (*(int *)(iVar7 + 0x28) < *(int *)(iVar9 + 0x20))) ||
       (*(int *)(iVar9 + 0x28) < *(int *)(iVar7 + 0x20))) goto LAB_0c88a8bc;
    iVar9 = *(int *)(iVar4 + 0xbc);
LAB_0c88a910:
    if (iVar9 == 0) goto LAB_0c88a9f8;
    if (((int)((uint)*(byte *)(iVar4 + 0xd9) << 0x1e) < 0) &&
       (-1 < (int)((uint)*(byte *)(iVar4 + 0xd9) << 0x1d))) {
      FUN_0c887b58(iVar4);
      goto LAB_0c88a9e6;
    }
  }
  else {
    iVar9 = (**(code **)(iVar4 + 0x90))(iVar4,*(undefined4 *)(iVar4 + 0x7c));
    iVar7 = *(int *)(iVar4 + 0xbc);
    *(undefined4 *)(iVar4 + 0x540) = 0;
    *(int *)(iVar4 + 0xbc) = iVar9;
    if ((iVar9 == 0) || (iVar7 == 0)) goto LAB_0c88a9e0;
    if (-1 < (int)((uint)*(byte *)(iVar4 + 0x550) << 0x1f)) {
      uVar3 = (uint)*(byte *)(iVar4 + 0x13d);
      *(byte *)(iVar4 + 0x550) = *(byte *)(iVar4 + 0x550) | 1;
      if ((int)(uVar3 << 0x1d) < 0) {
        func_0x0c5966b0(iVar4,&UNK_0c88b401);
        uVar3 = (uint)*(byte *)(iVar4 + 0x13d);
      }
      if ((int)(uVar3 << 0x1e) < 0) {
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
    uVar3 = *(uint *)(iVar4 + 0xb4);
    uVar8 = *(uint *)(iVar4 + 0xb8);
    if (iVar9 < iVar7) {
      iVar13 = 0;
LAB_0c88aa54:
      do {
        if ((int)(uVar8 - uVar3) < iVar9) {
          if ((int)uVar3 < 1) {
            iVar13 = iVar13 + 1;
            if (iVar13 == iVar7 - iVar9) break;
            goto LAB_0c88aa54;
          }
LAB_0c88aa44:
          uVar3 = uVar3 - 1;
          uVar8 = uVar8 - 1;
          *(uint *)(iVar4 + 0xb4) = uVar3;
          *(uint *)(iVar4 + 0xb8) = uVar8;
        }
        else {
          if (0 < (int)uVar3) goto LAB_0c88aa44;
          if (iVar9 <= (int)uVar8) {
            *(uint *)(iVar4 + 0xb8) = uVar8 - 1;
            FUN_0c887cd8(iVar4,1);
            uVar3 = *(uint *)(iVar4 + 0xb4);
            uVar8 = *(uint *)(iVar4 + 0xb8);
          }
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 != iVar7 - iVar9);
      uVar14 = uVar3;
      if ((int)uVar3 <= (int)uVar8) {
        do {
          if (((uVar3 <= uVar14) && (uVar14 <= uVar8)) && ((int)uVar3 <= (int)uVar8)) {
            uVar10 = 0;
            do {
              if (*(ushort *)(iVar4 + 0xe0) == uVar10) break;
              if (uVar10 == uVar14 - uVar3) {
                if (*(int *)(*(int *)(iVar4 + 0xdc) + uVar10 * 0x18 + 0xc) != 0) {
                  FUN_0c88778c(iVar4,uVar14);
                  uVar8 = *(uint *)(iVar4 + 0xb8);
                  if ((int)uVar8 < (int)(uVar14 + 1)) goto LAB_0c88ad78;
                  goto LAB_0c88aaa0;
                }
                break;
              }
              uVar10 = uVar10 + 1;
            } while ((int)(uVar10 + uVar3) <= (int)uVar8);
          }
          if ((int)uVar8 < (int)(uVar14 + 1)) break;
LAB_0c88aaa0:
          uVar3 = *(uint *)(iVar4 + 0xb4);
          uVar14 = uVar14 + 1;
        } while( true );
      }
LAB_0c88ad78:
      FUN_0c889490(iVar4,0);
      iVar9 = (**(code **)(iVar4 + 0x90))(iVar4,*(undefined4 *)(iVar4 + 0x7c));
      uVar3 = (uint)*(ushort *)(iVar4 + 0xe0);
      if (uVar3 == 0) {
        uVar14 = *(uint *)(iVar4 + 0x108);
        uVar8 = 0;
        if (0 < (int)uVar14) {
          uVar10 = 0;
          goto LAB_0c88ae26;
        }
        if (uVar14 == 0) goto LAB_0c88ae3e;
        uVar3 = (uint)*(byte *)(iVar4 + 0xd9);
        uVar11 = uVar3 & 0x10;
        if ((*(byte *)(iVar4 + 0xd9) & 0x10) == 0) goto LAB_0c88ae2e;
LAB_0c88ae78:
        if (-1 < (int)(uVar3 << 0x1b)) {
          do {
            if (*(ushort *)(iVar4 + 0xe0) < 2) break;
            FUN_0c887cd8(iVar4,1);
            uVar14 = uVar14 + 1;
            if (*(int *)(iVar4 + 0xb8) != 0) {
              *(int *)(iVar4 + 0xb8) = *(int *)(iVar4 + 0xb8) + -1;
            }
          } while (uVar8 != uVar14);
        }
      }
      else {
        uVar10 = 0;
        iVar7 = *(int *)(iVar4 + 0xdc);
        do {
          pbVar1 = (byte *)(iVar7 + 0x14);
          iVar7 = iVar7 + 0x18;
          if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
          uVar10 = uVar10 + 1;
        } while (uVar10 != uVar3);
        uVar8 = 0;
        iVar7 = *(int *)(iVar4 + 0xdc) + (uVar3 - 1) * 0x18;
        do {
          pbVar1 = (byte *)(iVar7 + 0x14);
          iVar7 = iVar7 + -0x18;
          if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
          uVar8 = uVar8 + 1;
        } while (uVar8 != uVar3);
        uVar14 = *(uint *)(iVar4 + 0x108);
        if ((int)uVar10 < (int)uVar14) {
LAB_0c88ae26:
          do {
            uVar11 = uVar8;
            if (*(int *)(iVar4 + 0xb4) == 0) break;
            iVar7 = *(int *)(iVar4 + 0xb4) + -1;
            *(int *)(iVar4 + 0xb4) = iVar7;
            FUN_0c888490(iVar4,iVar7,0);
            uVar14 = *(uint *)(iVar4 + 0x108);
            uVar10 = uVar10 + 1;
          } while ((int)uVar10 < (int)uVar14);
        }
        else {
          uVar11 = uVar8;
          if (((int)uVar14 < (int)uVar10) && (-1 < (int)((uint)*(byte *)(iVar4 + 0xd9) << 0x1b))) {
            while (1 < uVar3) {
              *(int *)(iVar4 + 0xb4) = *(int *)(iVar4 + 0xb4) + 1;
              uVar14 = uVar14 + 1;
              FUN_0c887cd8(iVar4,0);
              if (uVar14 == uVar10) {
                uVar14 = *(uint *)(iVar4 + 0x108);
                goto LAB_0c88ae2e;
              }
              uVar3 = (uint)*(ushort *)(iVar4 + 0xe0);
            }
            uVar14 = *(uint *)(iVar4 + 0x108);
          }
        }
LAB_0c88ae2e:
        if ((int)uVar11 < (int)uVar14) {
          do {
            if (iVar9 + -1 <= *(int *)(iVar4 + 0xb8)) break;
            iVar7 = *(int *)(iVar4 + 0xb8) + 1;
            *(int *)(iVar4 + 0xb8) = iVar7;
            FUN_0c888490(iVar4,iVar7,1);
            uVar11 = uVar11 + 1;
          } while ((int)uVar11 < *(int *)(iVar4 + 0x108));
        }
        else if ((int)uVar14 < (int)uVar11) {
          uVar3 = (uint)*(byte *)(iVar4 + 0xd9);
          uVar8 = uVar11;
          goto LAB_0c88ae78;
        }
      }
LAB_0c88ae3e:
      FUN_0c88a1f0(iVar4,0);
    }
    else {
      uVar10 = (uint)*(ushort *)(iVar4 + 0xe0);
      uVar14 = uVar3;
      if ((int)uVar3 <= (int)uVar8) {
        do {
          if (((uVar3 <= uVar14) && (uVar14 <= uVar8)) && ((int)uVar3 <= (int)uVar8)) {
            uVar11 = 0;
            do {
              if (uVar11 == uVar10) break;
              bVar15 = uVar14 - uVar3 == uVar11;
              uVar11 = uVar11 + 1;
              if (bVar15) {
                if (*(int *)(*(int *)(iVar4 + 0xdc) + (uVar14 - uVar3) * 0x18 + 0xc) != 0) {
                  FUN_0c88778c(iVar4,uVar14);
                  uVar8 = *(uint *)(iVar4 + 0xb8);
                  uVar10 = (uint)*(ushort *)(iVar4 + 0xe0);
                  if ((int)uVar8 < (int)(uVar14 + 1)) goto LAB_0c88abac;
                  goto LAB_0c88a9da;
                }
                break;
              }
            } while ((int)(uVar11 + uVar3) <= (int)uVar8);
          }
          if ((int)uVar8 < (int)(uVar14 + 1)) break;
LAB_0c88a9da:
          uVar3 = *(uint *)(iVar4 + 0xb4);
          uVar14 = uVar14 + 1;
        } while( true );
      }
LAB_0c88abac:
      if (uVar10 != 0) {
        iVar9 = 0;
        iVar7 = 0;
        do {
          iVar13 = *(int *)(iVar4 + 0xdc) + iVar9;
          iVar9 = iVar9 + 0x18;
          bVar12 = *(byte *)(iVar13 + 0x14) & 1;
          if ((*(byte *)(iVar13 + 0x14) & 1) == 0) {
            uVar6 = func_0x0c597298(*(undefined4 *)(iVar13 + 0xc));
            iVar9 = func_0x0c596100(uVar6,bVar12,0x10);
            iVar5 = func_0x0c596100(*(undefined4 *)(iVar13 + 0xc),bVar12,9);
            iVar9 = iVar9 + iVar5;
            if (2 < *(ushort *)(iVar13 + 0x10)) {
              iVar13 = *(int *)(iVar13 + 8) * (uint)*(ushort *)(iVar13 + 0x10);
              iVar9 = iVar9 + ((iVar13 >> 8) - (iVar13 >> 0x1f) >> 1);
            }
            *(int *)(iVar4 + 0x134) = iVar9 - (*(int *)(iVar4 + 0x128) - *(int *)(iVar4 + 0x138));
            *(undefined4 *)(iVar4 + 0x124) = 0x80;
            *(char *)(iVar4 + 0x122) = (char)iVar7;
            FUN_0c889490(iVar4,0);
            iVar9 = (**(code **)(iVar4 + 0x90))(iVar4,*(undefined4 *)(iVar4 + 0x7c));
            uVar3 = (uint)*(ushort *)(iVar4 + 0xe0);
            if (uVar3 != 0) {
              uVar8 = 0;
              iVar7 = *(int *)(iVar4 + 0xdc);
              goto LAB_0c88ac60;
            }
            uVar10 = *(uint *)(iVar4 + 0x108);
            uVar14 = 0;
            if (0 < (int)uVar10) {
              uVar8 = 0;
              goto LAB_0c88ad1a;
            }
            if (uVar10 == 0) goto LAB_0c88ae3e;
            uVar3 = (uint)*(byte *)(iVar4 + 0xd9);
            uVar11 = uVar3 & 0x10;
            if ((*(byte *)(iVar4 + 0xd9) & 0x10) != 0) goto LAB_0c88aee0;
            goto LAB_0c88ad22;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)uVar10);
      }
    }
LAB_0c88a9e6:
    if (*(int *)(iVar4 + 0xbc) == 0) goto LAB_0c88a9f8;
  }
  if (*(int *)(iVar4 + 0x540) == 0) {
    FUN_0c887524(iVar4);
  }
LAB_0c88a9f8:
  uVar3 = (uint)*(byte *)(iVar4 + 0x3c);
  if (uVar3 == 1) {
    return;
  }
  uVar8 = func_0x0c596fa0(iVar4);
  uVar14 = *(uint *)(iVar4 + 0xbc);
  if ((uVar14 != 0) && (uVar14 = *(uint *)(iVar4 + 0x540), uVar14 == 0)) {
    uVar14 = FUN_0c887524(iVar4);
  }
  if (uVar8 < uVar14) {
    *(uint *)(iVar4 + 0x50) = uVar8;
    *(uint *)(iVar4 + 0x54) = uVar14;
    *(byte *)(iVar4 + 0x58) = *(byte *)(iVar4 + 0x58) | 1;
    if ((*(char *)(iVar4 + 0x3c) == '\x02') && (*(int *)(iVar4 + 0x44) == 0)) {
      uVar6 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar4,0,uVar3,unaff_r4,unaff_r7,in_lr);
      *(undefined4 *)(iVar4 + 0x44) = uVar6;
      func_0x0c595ea0();
    }
    (*(code *)0x1c02b969)(iVar4);
    return;
  }
  *(byte *)(iVar4 + 0x58) = *(byte *)(iVar4 + 0x58) & 0xfe;
  return;
  while (uVar8 = uVar8 + 1, uVar3 != uVar8) {
LAB_0c88ac60:
    pbVar1 = (byte *)(iVar7 + 0x14);
    iVar7 = iVar7 + 0x18;
    if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
  }
  uVar14 = 0;
  iVar7 = *(int *)(iVar4 + 0xdc) + (uVar3 - 1) * 0x18;
  do {
    pbVar1 = (byte *)(iVar7 + 0x14);
    iVar7 = iVar7 + -0x18;
    if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
    uVar14 = uVar14 + 1;
  } while (uVar3 != uVar14);
  uVar10 = *(uint *)(iVar4 + 0x108);
  if ((int)uVar8 < (int)uVar10) {
LAB_0c88ad1a:
    do {
      uVar11 = uVar14;
      if (*(int *)(iVar4 + 0xb4) == 0) break;
      iVar7 = *(int *)(iVar4 + 0xb4) + -1;
      *(int *)(iVar4 + 0xb4) = iVar7;
      FUN_0c888490(iVar4,iVar7,0);
      uVar10 = *(uint *)(iVar4 + 0x108);
      uVar8 = uVar8 + 1;
    } while ((int)uVar8 < (int)uVar10);
  }
  else {
    uVar11 = uVar14;
    if (((int)uVar10 < (int)uVar8) && (-1 < (int)((uint)*(byte *)(iVar4 + 0xd9) << 0x1b))) {
      while (1 < uVar3) {
        *(int *)(iVar4 + 0xb4) = *(int *)(iVar4 + 0xb4) + 1;
        uVar10 = uVar10 + 1;
        FUN_0c887cd8(iVar4,0);
        if (uVar10 == uVar8) {
          uVar10 = *(uint *)(iVar4 + 0x108);
          goto LAB_0c88ad22;
        }
        uVar3 = (uint)*(ushort *)(iVar4 + 0xe0);
      }
      uVar10 = *(uint *)(iVar4 + 0x108);
    }
  }
LAB_0c88ad22:
  if ((int)uVar11 < (int)uVar10) {
    do {
      if (iVar9 + -1 <= *(int *)(iVar4 + 0xb8)) break;
      iVar7 = *(int *)(iVar4 + 0xb8) + 1;
      *(int *)(iVar4 + 0xb8) = iVar7;
      FUN_0c888490(iVar4,iVar7,1);
      uVar11 = uVar11 + 1;
    } while ((int)uVar11 < *(int *)(iVar4 + 0x108));
  }
  else if ((int)uVar10 < (int)uVar11) {
    uVar3 = (uint)*(byte *)(iVar4 + 0xd9);
    uVar14 = uVar11;
LAB_0c88aee0:
    if (-1 < (int)(uVar3 << 0x1b)) {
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


