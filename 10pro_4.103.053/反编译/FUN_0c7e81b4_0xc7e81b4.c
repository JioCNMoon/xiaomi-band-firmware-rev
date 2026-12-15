// FUN_0c7e81b4 @ 0xc7e81b4  (thumb)

void FUN_0c7e81b4(void)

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
  
  FUN_0ca4ef40(6,0,0x2cca4c5c,0x2cc966e4,0x2cde7a80);
  if ((puRam20112308 != (undefined4 *)0x0) &&
     (((puRam20112308[1] == 0 ||
       ((**(code **)(puRam20112308[1] + 0x118))(), puRam20112308 != (undefined4 *)0x0)) &&
      (*(char *)((int)puRam20112308 + 0x1d) != '\0')))) {
    *(undefined1 *)((int)puRam20112308 + 0x1d) = 0;
    return;
  }
  if (puRam20112308 == (undefined4 *)0x0) {
    return;
  }
  uVar11 = *puRam20112308;
  uVar3 = func_0x0c597210(uVar11,0);
  uVar3 = FUN_0c77e064(uVar11,uVar3);
  iVar4 = func_0x0c597210(uVar3,0);
  if (iVar4 == 0) {
    uRam200e7798 = puRam20112308[2];
    iVar4 = FUN_0c77dffc(uVar3);
    func_0x0c596568(iVar4,0x38,0);
    func_0x0c595d88(iVar4,0);
    func_0x0c596f00(iVar4,8,0);
    FUN_0c8899d8(iVar4);
    iVar5 = FUN_0c889fc8(iVar4);
    if (iVar5 == 0) {
      iVar5 = 0;
      goto LAB_0c7e813e;
    }
LAB_0c7e8124:
    uVar3 = FUN_0ca41974(0x2cc9d510);
    FUN_0c5f97ec(iVar5,uVar3);
  }
  else {
    iVar5 = FUN_0c889fc8(iVar4);
    if (iVar5 != 0) goto LAB_0c7e8124;
LAB_0c7e813e:
    uVar3 = FUN_0ca41974(0x2cc9d510);
    FUN_0c889fb8(iVar4,uVar3,1,iVar5,iVar5);
  }
  if (*(char *)(iVar4 + 0xd8) == '\0') {
    iVar5 = (**(code **)(iVar4 + 0x90))();
    iVar7 = *(int *)(iVar4 + 0xbc);
    *(undefined4 *)(iVar4 + 0x540) = 0;
    *(int *)(iVar4 + 0xbc) = iVar5;
    if ((iVar5 == 0) || (iVar7 == 0)) {
LAB_0c88a9e0:
      FUN_0c8899d8(iVar4);
      goto LAB_0c88a9e6;
    }
    uVar13 = *(uint *)(iVar4 + 0xb4);
    uVar8 = *(uint *)(iVar4 + 0xb8);
    if (iVar5 < iVar7) {
      iVar7 = iVar7 - iVar5;
      uVar2 = *(ushort *)(iVar4 + 0xe0);
      iVar14 = 0;
      while( true ) {
        if (iVar5 < (int)(uint)uVar2) goto LAB_0c88ab1c;
        if ((int)uVar13 < 1) break;
        uVar13 = uVar13 - 1;
        uVar8 = uVar8 - 1;
        *(uint *)(iVar4 + 0xb4) = uVar13;
        *(uint *)(iVar4 + 0xb8) = uVar8;
        do {
          iVar14 = iVar14 + 1;
          if (iVar14 == iVar7) goto LAB_0c88aade;
          if ((int)(uint)uVar2 <= iVar5) goto LAB_0c88aaca;
LAB_0c88ab1c:
          if (0 < (int)uVar13) {
            uVar13 = uVar13 - 1;
            uVar8 = uVar8 - 1;
            *(uint *)(iVar4 + 0xb4) = uVar13;
            *(uint *)(iVar4 + 0xb8) = uVar8;
            goto LAB_0c88ab2a;
          }
        } while ((int)uVar8 < iVar5);
        FUN_0c887a04(iVar4,1);
        uVar13 = *(uint *)(iVar4 + 0xb4);
        uVar8 = *(int *)(iVar4 + 0xb8) - 1;
        *(uint *)(iVar4 + 0xb8) = uVar8;
LAB_0c88ab2a:
        iVar14 = iVar14 + 1;
        if (iVar7 == iVar14) goto LAB_0c88aade;
        uVar2 = *(ushort *)(iVar4 + 0xe0);
      }
      iVar14 = iVar14 + 1;
      if (iVar7 != iVar14) {
LAB_0c88aaca:
        do {
          iVar14 = iVar14 + 1;
          if (0 < (int)uVar13) {
            uVar13 = uVar13 - 1;
            uVar8 = uVar8 - 1;
            *(uint *)(iVar4 + 0xb4) = uVar13;
            *(uint *)(iVar4 + 0xb8) = uVar8;
          }
        } while (iVar14 < iVar7);
      }
LAB_0c88aade:
      uVar15 = uVar13;
      if ((int)uVar13 <= (int)uVar8) {
LAB_0c88aae6:
        do {
          if (((uVar13 <= uVar15) && (uVar15 <= uVar8)) && ((int)uVar13 <= (int)uVar8)) {
            uVar9 = 0;
            do {
              if (*(ushort *)(iVar4 + 0xe0) == uVar9) break;
              bVar16 = uVar15 - uVar13 == uVar9;
              uVar9 = uVar9 + 1;
              if (bVar16) {
                if (*(int *)(*(int *)(iVar4 + 0xdc) + (uVar15 - uVar13) * 0x18 + 0xc) != 0) {
                  uVar9 = uVar15 + 1;
                  FUN_0c887134(iVar4,uVar15);
                  uVar13 = *(uint *)(iVar4 + 0xb4);
                  uVar8 = *(uint *)(iVar4 + 0xb8);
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
            while (*(ushort *)(iVar4 + 0xe0) != uVar9) {
              bVar16 = uVar15 - uVar13 == uVar9;
              uVar9 = uVar9 + 1;
              if (bVar16) {
                if (*(int *)(*(int *)(iVar4 + 0xdc) + (uVar15 - uVar13) * 0x18 + 0xc) != 0) {
                  FUN_0c887134(iVar4,uVar15);
                  uVar13 = *(uint *)(iVar4 + 0xb4);
                  uVar8 = *(uint *)(iVar4 + 0xb8);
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
    iVar5 = (**(code **)(iVar4 + 0x90))(iVar4,*(undefined4 *)(iVar4 + 0x7c));
    if (iVar5 < 1) {
      iVar5 = 0;
    }
    else if (*(code **)(iVar4 + 0xa0) == (code *)0x0) {
      iVar5 = 0;
      if (0 < (int)uVar13) {
        iVar5 = 0;
        uVar8 = 0;
        do {
          iVar7 = FUN_0c887240(iVar4,uVar8);
          uVar8 = uVar8 + 1;
          iVar5 = iVar5 + iVar7;
        } while (uVar8 != uVar13);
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
        iVar7 = *(int *)(*(int *)(iVar4 + 0xdc) + 0xc);
        iVar5 = func_0x0c597298(iVar7);
        if (((iVar5 != 0) && (*(int *)(iVar5 + 0x20) <= *(int *)(iVar7 + 0x28))) &&
           (*(int *)(iVar7 + 0x20) <= *(int *)(iVar5 + 0x28))) {
          uVar8 = (uint)*(ushort *)(iVar4 + 0xe0);
          if (uVar8 != 0) goto LAB_0c88a8e2;
          goto LAB_0c88a8bc;
        }
      }
      if (*(int *)(iVar4 + 0xb4) < 1) break;
      *(int *)(iVar4 + 0xb4) = *(int *)(iVar4 + 0xb4) + -1;
      FUN_0c886ebc(iVar4);
      func_0x0c5974f0(iVar4);
    }
LAB_0c88a8da:
    uVar8 = (uint)*(ushort *)(iVar4 + 0xe0);
    if (uVar8 == 0) {
LAB_0c88a8bc:
      iVar5 = *(int *)(iVar4 + 0xbc);
      if (iVar5 + -1 <= *(int *)(iVar4 + 0xb8)) goto LAB_0c88a910;
      *(int *)(iVar4 + 0xb8) = *(int *)(iVar4 + 0xb8) + 1;
      FUN_0c886db4(iVar4);
      func_0x0c5974f0(iVar4);
      goto LAB_0c88a8da;
    }
LAB_0c88a8e2:
    iVar7 = *(int *)(*(int *)(iVar4 + 0xdc) + uVar8 * 0x18 + -0xc);
    iVar5 = func_0x0c597298(iVar7);
    if (((iVar5 == 0) || (*(int *)(iVar7 + 0x28) < *(int *)(iVar5 + 0x20))) ||
       (*(int *)(iVar5 + 0x28) < *(int *)(iVar7 + 0x20))) goto LAB_0c88a8bc;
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
    iVar7 = *(int *)(iVar4 + 0xbc);
    *(undefined4 *)(iVar4 + 0x540) = 0;
    *(int *)(iVar4 + 0xbc) = iVar5;
    if ((iVar5 == 0) || (iVar7 == 0)) goto LAB_0c88a9e0;
    if (-1 < (int)((uint)*(byte *)(iVar4 + 0x550) << 0x1f)) {
      uVar8 = (uint)*(byte *)(iVar4 + 0x13d);
      *(byte *)(iVar4 + 0x550) = *(byte *)(iVar4 + 0x550) | 1;
      if ((int)(uVar8 << 0x1d) < 0) {
        func_0x0c5966b0(iVar4,&UNK_0c88b401);
        uVar8 = (uint)*(byte *)(iVar4 + 0x13d);
      }
      if ((int)(uVar8 << 0x1e) < 0) {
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
    uVar8 = *(uint *)(iVar4 + 0xb4);
    uVar13 = *(uint *)(iVar4 + 0xb8);
    if (iVar5 < iVar7) {
      iVar14 = 0;
LAB_0c88aa54:
      do {
        if ((int)(uVar13 - uVar8) < iVar5) {
          if ((int)uVar8 < 1) {
            iVar14 = iVar14 + 1;
            if (iVar14 == iVar7 - iVar5) break;
            goto LAB_0c88aa54;
          }
LAB_0c88aa44:
          uVar8 = uVar8 - 1;
          uVar13 = uVar13 - 1;
          *(uint *)(iVar4 + 0xb4) = uVar8;
          *(uint *)(iVar4 + 0xb8) = uVar13;
        }
        else {
          if (0 < (int)uVar8) goto LAB_0c88aa44;
          if (iVar5 <= (int)uVar13) {
            *(uint *)(iVar4 + 0xb8) = uVar13 - 1;
            FUN_0c887cd8(iVar4,1);
            uVar8 = *(uint *)(iVar4 + 0xb4);
            uVar13 = *(uint *)(iVar4 + 0xb8);
          }
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 != iVar7 - iVar5);
      uVar15 = uVar8;
      if ((int)uVar8 <= (int)uVar13) {
        do {
          if (((uVar8 <= uVar15) && (uVar15 <= uVar13)) && ((int)uVar8 <= (int)uVar13)) {
            uVar9 = 0;
            do {
              if (*(ushort *)(iVar4 + 0xe0) == uVar9) break;
              if (uVar9 == uVar15 - uVar8) {
                if (*(int *)(*(int *)(iVar4 + 0xdc) + uVar9 * 0x18 + 0xc) != 0) {
                  FUN_0c88778c(iVar4,uVar15);
                  uVar13 = *(uint *)(iVar4 + 0xb8);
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
          uVar8 = *(uint *)(iVar4 + 0xb4);
          uVar15 = uVar15 + 1;
        } while( true );
      }
LAB_0c88ad78:
      FUN_0c889490(iVar4,0);
      iVar5 = (**(code **)(iVar4 + 0x90))(iVar4,*(undefined4 *)(iVar4 + 0x7c));
      uVar8 = (uint)*(ushort *)(iVar4 + 0xe0);
      if (uVar8 == 0) {
        uVar15 = *(uint *)(iVar4 + 0x108);
        uVar13 = 0;
        if (0 < (int)uVar15) {
          uVar9 = 0;
          goto LAB_0c88ae26;
        }
        if (uVar15 == 0) goto LAB_0c88ae3e;
        uVar8 = (uint)*(byte *)(iVar4 + 0xd9);
        uVar10 = uVar8 & 0x10;
        if ((*(byte *)(iVar4 + 0xd9) & 0x10) == 0) goto LAB_0c88ae2e;
LAB_0c88ae78:
        if (-1 < (int)(uVar8 << 0x1b)) {
          do {
            if (*(ushort *)(iVar4 + 0xe0) < 2) break;
            FUN_0c887cd8(iVar4,1);
            uVar15 = uVar15 + 1;
            if (*(int *)(iVar4 + 0xb8) != 0) {
              *(int *)(iVar4 + 0xb8) = *(int *)(iVar4 + 0xb8) + -1;
            }
          } while (uVar13 != uVar15);
        }
      }
      else {
        uVar9 = 0;
        iVar7 = *(int *)(iVar4 + 0xdc);
        do {
          pbVar1 = (byte *)(iVar7 + 0x14);
          iVar7 = iVar7 + 0x18;
          if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
          uVar9 = uVar9 + 1;
        } while (uVar9 != uVar8);
        uVar13 = 0;
        iVar7 = *(int *)(iVar4 + 0xdc) + (uVar8 - 1) * 0x18;
        do {
          pbVar1 = (byte *)(iVar7 + 0x14);
          iVar7 = iVar7 + -0x18;
          if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
          uVar13 = uVar13 + 1;
        } while (uVar13 != uVar8);
        uVar15 = *(uint *)(iVar4 + 0x108);
        if ((int)uVar9 < (int)uVar15) {
LAB_0c88ae26:
          do {
            uVar10 = uVar13;
            if (*(int *)(iVar4 + 0xb4) == 0) break;
            iVar7 = *(int *)(iVar4 + 0xb4) + -1;
            *(int *)(iVar4 + 0xb4) = iVar7;
            FUN_0c888490(iVar4,iVar7,0);
            uVar15 = *(uint *)(iVar4 + 0x108);
            uVar9 = uVar9 + 1;
          } while ((int)uVar9 < (int)uVar15);
        }
        else {
          uVar10 = uVar13;
          if (((int)uVar15 < (int)uVar9) && (-1 < (int)((uint)*(byte *)(iVar4 + 0xd9) << 0x1b))) {
            while (1 < uVar8) {
              *(int *)(iVar4 + 0xb4) = *(int *)(iVar4 + 0xb4) + 1;
              uVar15 = uVar15 + 1;
              FUN_0c887cd8(iVar4,0);
              if (uVar15 == uVar9) {
                uVar15 = *(uint *)(iVar4 + 0x108);
                goto LAB_0c88ae2e;
              }
              uVar8 = (uint)*(ushort *)(iVar4 + 0xe0);
            }
            uVar15 = *(uint *)(iVar4 + 0x108);
          }
        }
LAB_0c88ae2e:
        if ((int)uVar10 < (int)uVar15) {
          do {
            if (iVar5 + -1 <= *(int *)(iVar4 + 0xb8)) break;
            iVar7 = *(int *)(iVar4 + 0xb8) + 1;
            *(int *)(iVar4 + 0xb8) = iVar7;
            FUN_0c888490(iVar4,iVar7,1);
            uVar10 = uVar10 + 1;
          } while ((int)uVar10 < *(int *)(iVar4 + 0x108));
        }
        else if ((int)uVar15 < (int)uVar10) {
          uVar8 = (uint)*(byte *)(iVar4 + 0xd9);
          uVar13 = uVar10;
          goto LAB_0c88ae78;
        }
      }
LAB_0c88ae3e:
      FUN_0c88a1f0(iVar4,0);
    }
    else {
      uVar9 = (uint)*(ushort *)(iVar4 + 0xe0);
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
                if (*(int *)(*(int *)(iVar4 + 0xdc) + (uVar15 - uVar8) * 0x18 + 0xc) != 0) {
                  FUN_0c88778c(iVar4,uVar15);
                  uVar13 = *(uint *)(iVar4 + 0xb8);
                  uVar9 = (uint)*(ushort *)(iVar4 + 0xe0);
                  if ((int)uVar13 < (int)(uVar15 + 1)) goto LAB_0c88abac;
                  goto LAB_0c88a9da;
                }
                break;
              }
            } while ((int)(uVar10 + uVar8) <= (int)uVar13);
          }
          if ((int)uVar13 < (int)(uVar15 + 1)) break;
LAB_0c88a9da:
          uVar8 = *(uint *)(iVar4 + 0xb4);
          uVar15 = uVar15 + 1;
        } while( true );
      }
LAB_0c88abac:
      if (uVar9 != 0) {
        iVar5 = 0;
        iVar7 = 0;
        do {
          iVar14 = *(int *)(iVar4 + 0xdc) + iVar5;
          iVar5 = iVar5 + 0x18;
          bVar12 = *(byte *)(iVar14 + 0x14) & 1;
          if ((*(byte *)(iVar14 + 0x14) & 1) == 0) {
            uVar3 = func_0x0c597298(*(undefined4 *)(iVar14 + 0xc));
            iVar5 = func_0x0c596100(uVar3,bVar12,0x10);
            iVar6 = func_0x0c596100(*(undefined4 *)(iVar14 + 0xc),bVar12,9);
            iVar5 = iVar5 + iVar6;
            if (2 < *(ushort *)(iVar14 + 0x10)) {
              iVar14 = *(int *)(iVar14 + 8) * (uint)*(ushort *)(iVar14 + 0x10);
              iVar5 = iVar5 + ((iVar14 >> 8) - (iVar14 >> 0x1f) >> 1);
            }
            *(int *)(iVar4 + 0x134) = iVar5 - (*(int *)(iVar4 + 0x128) - *(int *)(iVar4 + 0x138));
            *(undefined4 *)(iVar4 + 0x124) = 0x80;
            *(char *)(iVar4 + 0x122) = (char)iVar7;
            FUN_0c889490(iVar4,0);
            iVar5 = (**(code **)(iVar4 + 0x90))(iVar4,*(undefined4 *)(iVar4 + 0x7c));
            uVar8 = (uint)*(ushort *)(iVar4 + 0xe0);
            if (uVar8 != 0) {
              uVar13 = 0;
              iVar7 = *(int *)(iVar4 + 0xdc);
              goto LAB_0c88ac60;
            }
            uVar9 = *(uint *)(iVar4 + 0x108);
            uVar15 = 0;
            if (0 < (int)uVar9) {
              uVar13 = 0;
              goto LAB_0c88ad1a;
            }
            if (uVar9 == 0) goto LAB_0c88ae3e;
            uVar8 = (uint)*(byte *)(iVar4 + 0xd9);
            uVar10 = uVar8 & 0x10;
            if ((*(byte *)(iVar4 + 0xd9) & 0x10) != 0) goto LAB_0c88aee0;
            goto LAB_0c88ad22;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)uVar9);
      }
    }
LAB_0c88a9e6:
    if (*(int *)(iVar4 + 0xbc) == 0) goto LAB_0c88a9f8;
  }
  if (*(int *)(iVar4 + 0x540) == 0) {
    FUN_0c887524(iVar4);
  }
LAB_0c88a9f8:
  uVar8 = (uint)*(byte *)(iVar4 + 0x3c);
  if (uVar8 == 1) {
    return;
  }
  uVar13 = func_0x0c596fa0(iVar4);
  uVar15 = *(uint *)(iVar4 + 0xbc);
  if ((uVar15 != 0) && (uVar15 = *(uint *)(iVar4 + 0x540), uVar15 == 0)) {
    uVar15 = FUN_0c887524(iVar4);
  }
  if (uVar13 < uVar15) {
    *(uint *)(iVar4 + 0x50) = uVar13;
    *(uint *)(iVar4 + 0x54) = uVar15;
    *(byte *)(iVar4 + 0x58) = *(byte *)(iVar4 + 0x58) | 1;
    if ((*(char *)(iVar4 + 0x3c) == '\x02') && (*(int *)(iVar4 + 0x44) == 0)) {
      uVar3 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar4,0,uVar8,unaff_r4,unaff_r7,in_lr);
      *(undefined4 *)(iVar4 + 0x44) = uVar3;
      func_0x0c595ea0();
    }
    (*(code *)0x1c02b969)(iVar4);
    return;
  }
  *(byte *)(iVar4 + 0x58) = *(byte *)(iVar4 + 0x58) & 0xfe;
  return;
  while (uVar13 = uVar13 + 1, uVar8 != uVar13) {
LAB_0c88ac60:
    pbVar1 = (byte *)(iVar7 + 0x14);
    iVar7 = iVar7 + 0x18;
    if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
  }
  uVar15 = 0;
  iVar7 = *(int *)(iVar4 + 0xdc) + (uVar8 - 1) * 0x18;
  do {
    pbVar1 = (byte *)(iVar7 + 0x14);
    iVar7 = iVar7 + -0x18;
    if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
    uVar15 = uVar15 + 1;
  } while (uVar8 != uVar15);
  uVar9 = *(uint *)(iVar4 + 0x108);
  if ((int)uVar13 < (int)uVar9) {
LAB_0c88ad1a:
    do {
      uVar10 = uVar15;
      if (*(int *)(iVar4 + 0xb4) == 0) break;
      iVar7 = *(int *)(iVar4 + 0xb4) + -1;
      *(int *)(iVar4 + 0xb4) = iVar7;
      FUN_0c888490(iVar4,iVar7,0);
      uVar9 = *(uint *)(iVar4 + 0x108);
      uVar13 = uVar13 + 1;
    } while ((int)uVar13 < (int)uVar9);
  }
  else {
    uVar10 = uVar15;
    if (((int)uVar9 < (int)uVar13) && (-1 < (int)((uint)*(byte *)(iVar4 + 0xd9) << 0x1b))) {
      while (1 < uVar8) {
        *(int *)(iVar4 + 0xb4) = *(int *)(iVar4 + 0xb4) + 1;
        uVar9 = uVar9 + 1;
        FUN_0c887cd8(iVar4,0);
        if (uVar9 == uVar13) {
          uVar9 = *(uint *)(iVar4 + 0x108);
          goto LAB_0c88ad22;
        }
        uVar8 = (uint)*(ushort *)(iVar4 + 0xe0);
      }
      uVar9 = *(uint *)(iVar4 + 0x108);
    }
  }
LAB_0c88ad22:
  if ((int)uVar10 < (int)uVar9) {
    do {
      if (iVar5 + -1 <= *(int *)(iVar4 + 0xb8)) break;
      iVar7 = *(int *)(iVar4 + 0xb8) + 1;
      *(int *)(iVar4 + 0xb8) = iVar7;
      FUN_0c888490(iVar4,iVar7,1);
      uVar10 = uVar10 + 1;
    } while ((int)uVar10 < *(int *)(iVar4 + 0x108));
  }
  else if ((int)uVar9 < (int)uVar10) {
    uVar8 = (uint)*(byte *)(iVar4 + 0xd9);
    uVar15 = uVar10;
LAB_0c88aee0:
    if (-1 < (int)(uVar8 << 0x1b)) {
      do {
        if (*(ushort *)(iVar4 + 0xe0) < 2) break;
        FUN_0c887cd8(iVar4,1);
        uVar9 = uVar9 + 1;
        if (*(int *)(iVar4 + 0xb8) != 0) {
          *(int *)(iVar4 + 0xb8) = *(int *)(iVar4 + 0xb8) + -1;
        }
      } while (uVar15 != uVar9);
    }
  }
  goto LAB_0c88ae3e;
}


