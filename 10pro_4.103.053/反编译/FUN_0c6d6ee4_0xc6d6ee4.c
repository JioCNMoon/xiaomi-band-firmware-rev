// FUN_0c6d6ee4 @ 0xc6d6ee4  (thumb)

void FUN_0c6d6ee4(undefined4 param_1)

{
  byte *pbVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  code *pcVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 unaff_r4;
  byte bVar12;
  undefined4 *puVar13;
  uint uVar14;
  int iVar15;
  undefined4 unaff_r7;
  uint uVar16;
  undefined4 in_lr;
  bool bVar17;
  
  iVar3 = func_0x0c597408();
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc6f35c,0x2cdd2acc);
    return;
  }
  if (*(int *)(iVar3 + 0x20) == 0) {
    FUN_0ca4ef40(3,0,0x2cc6ecd8,0x2cc6f35c,0x2cdd2acc);
    return;
  }
  iVar4 = func_0x0c5976f0(param_1);
  iVar9 = *(int *)(iVar3 + 0x20);
  if ((iVar9 == 0) || ((int)(uint)*(ushort *)(iVar9 + 8) <= *(int *)(iVar4 + 0x18))) {
    FUN_0ca4ef40(3,0,0x2cc6ec5c,0x2cc6f35c,0x2cdd2acc);
    return;
  }
  if (*(char *)(iVar3 + 0x11) != '\0') {
    uVar5 = FUN_0ca41974(0x2cc6ecf8);
    FUN_0c910764(&UNK_0c6d7749,6000,0,uVar5,0,0);
    FUN_0ca4ef40(4,0,0x2cc6ed10,0x2cc6f35c,0x2cdd2acc);
    return;
  }
  puVar13 = (undefined4 *)(*(int *)(iVar9 + 0xc) + *(int *)(iVar4 + 0x18) * 0x20);
  FUN_0ca4ef40(6,0,0x2cc6ed44,0x2cc6f35c,0x2cdd2ab8,puVar13[2]);
  *(undefined4 **)(iVar3 + 0xc) = puVar13;
  pcVar7 = *(code **)(*(int *)(iVar3 + 0x1c) + 0x14);
  (*pcVar7)(*(int *)(iVar3 + 0x1c),pcVar7,*puVar13,puVar13[1],puVar13[3]);
  (**(code **)(*(int *)(iVar3 + 0x1c) + 0x34))();
  iVar4 = *(int *)(iVar3 + 4);
  *(undefined1 *)(iVar3 + 0x11) = 1;
  if (*(char *)(iVar4 + 0xd8) == '\0') {
    iVar3 = (**(code **)(iVar4 + 0x90))();
    iVar9 = *(int *)(iVar4 + 0xbc);
    *(undefined4 *)(iVar4 + 0x540) = 0;
    *(int *)(iVar4 + 0xbc) = iVar3;
    if ((iVar3 == 0) || (iVar9 == 0)) {
LAB_0c88a9e0:
      FUN_0c8899d8(iVar4);
      goto LAB_0c88a9e6;
    }
    uVar14 = *(uint *)(iVar4 + 0xb4);
    uVar8 = *(uint *)(iVar4 + 0xb8);
    if (iVar3 < iVar9) {
      iVar9 = iVar9 - iVar3;
      uVar2 = *(ushort *)(iVar4 + 0xe0);
      iVar15 = 0;
      while( true ) {
        if (iVar3 < (int)(uint)uVar2) goto LAB_0c88ab1c;
        if ((int)uVar14 < 1) break;
        uVar14 = uVar14 - 1;
        uVar8 = uVar8 - 1;
        *(uint *)(iVar4 + 0xb4) = uVar14;
        *(uint *)(iVar4 + 0xb8) = uVar8;
        do {
          iVar15 = iVar15 + 1;
          if (iVar15 == iVar9) goto LAB_0c88aade;
          if ((int)(uint)uVar2 <= iVar3) goto LAB_0c88aaca;
LAB_0c88ab1c:
          if (0 < (int)uVar14) {
            uVar14 = uVar14 - 1;
            uVar8 = uVar8 - 1;
            *(uint *)(iVar4 + 0xb4) = uVar14;
            *(uint *)(iVar4 + 0xb8) = uVar8;
            goto LAB_0c88ab2a;
          }
        } while ((int)uVar8 < iVar3);
        FUN_0c887a04(iVar4,1);
        uVar14 = *(uint *)(iVar4 + 0xb4);
        uVar8 = *(int *)(iVar4 + 0xb8) - 1;
        *(uint *)(iVar4 + 0xb8) = uVar8;
LAB_0c88ab2a:
        iVar15 = iVar15 + 1;
        if (iVar9 == iVar15) goto LAB_0c88aade;
        uVar2 = *(ushort *)(iVar4 + 0xe0);
      }
      iVar15 = iVar15 + 1;
      if (iVar9 != iVar15) {
LAB_0c88aaca:
        do {
          iVar15 = iVar15 + 1;
          if (0 < (int)uVar14) {
            uVar14 = uVar14 - 1;
            uVar8 = uVar8 - 1;
            *(uint *)(iVar4 + 0xb4) = uVar14;
            *(uint *)(iVar4 + 0xb8) = uVar8;
          }
        } while (iVar15 < iVar9);
      }
LAB_0c88aade:
      uVar16 = uVar14;
      if ((int)uVar14 <= (int)uVar8) {
LAB_0c88aae6:
        do {
          if (((uVar14 <= uVar16) && (uVar16 <= uVar8)) && ((int)uVar14 <= (int)uVar8)) {
            uVar10 = 0;
            do {
              if (*(ushort *)(iVar4 + 0xe0) == uVar10) break;
              bVar17 = uVar16 - uVar14 == uVar10;
              uVar10 = uVar10 + 1;
              if (bVar17) {
                if (*(int *)(*(int *)(iVar4 + 0xdc) + (uVar16 - uVar14) * 0x18 + 0xc) != 0) {
                  uVar10 = uVar16 + 1;
                  FUN_0c887134(iVar4,uVar16);
                  uVar14 = *(uint *)(iVar4 + 0xb4);
                  uVar8 = *(uint *)(iVar4 + 0xb8);
                  uVar16 = uVar10;
                  if ((int)uVar10 <= (int)uVar8) goto LAB_0c88aae6;
                  goto LAB_0c88a83c;
                }
                break;
              }
            } while ((int)(uVar10 + uVar14) <= (int)uVar8);
          }
          uVar16 = uVar16 + 1;
        } while ((int)uVar16 <= (int)uVar8);
      }
    }
    else {
      uVar16 = uVar14;
      if ((int)uVar14 <= (int)uVar8) {
        do {
          if (((uVar14 <= uVar16) && (uVar16 <= uVar8)) && ((int)uVar14 <= (int)uVar8)) {
            uVar10 = 0;
            while (*(ushort *)(iVar4 + 0xe0) != uVar10) {
              bVar17 = uVar16 - uVar14 == uVar10;
              uVar10 = uVar10 + 1;
              if (bVar17) {
                if (*(int *)(*(int *)(iVar4 + 0xdc) + (uVar16 - uVar14) * 0x18 + 0xc) != 0) {
                  FUN_0c887134(iVar4,uVar16);
                  uVar14 = *(uint *)(iVar4 + 0xb4);
                  uVar8 = *(uint *)(iVar4 + 0xb8);
                }
                break;
              }
              if ((int)uVar8 < (int)(uVar10 + uVar14)) break;
            }
          }
          uVar16 = uVar16 + 1;
        } while ((int)uVar16 <= (int)uVar8);
      }
    }
LAB_0c88a83c:
    iVar3 = (**(code **)(iVar4 + 0x90))(iVar4,*(undefined4 *)(iVar4 + 0x7c));
    if (iVar3 < 1) {
      iVar3 = 0;
    }
    else if (*(code **)(iVar4 + 0xa0) == (code *)0x0) {
      iVar3 = 0;
      if (0 < (int)uVar14) {
        iVar3 = 0;
        uVar8 = 0;
        do {
          iVar9 = FUN_0c887240(iVar4,uVar8);
          uVar8 = uVar8 + 1;
          iVar3 = iVar3 + iVar9;
        } while (uVar8 != uVar14);
      }
    }
    else {
      iVar3 = (**(code **)(iVar4 + 0xa0))(iVar4,*(undefined4 *)(iVar4 + 0x7c));
    }
    *(int *)(iVar4 + 0x54c) = iVar3;
    func_0x0c5974f0(iVar4);
    func_0x0c596558(iVar4,0);
    while( true ) {
      if (*(short *)(iVar4 + 0xe0) != 0) {
        iVar9 = *(int *)(*(int *)(iVar4 + 0xdc) + 0xc);
        iVar3 = func_0x0c597298(iVar9);
        if (((iVar3 != 0) && (*(int *)(iVar3 + 0x20) <= *(int *)(iVar9 + 0x28))) &&
           (*(int *)(iVar9 + 0x20) <= *(int *)(iVar3 + 0x28))) {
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
      iVar3 = *(int *)(iVar4 + 0xbc);
      if (iVar3 + -1 <= *(int *)(iVar4 + 0xb8)) goto LAB_0c88a910;
      *(int *)(iVar4 + 0xb8) = *(int *)(iVar4 + 0xb8) + 1;
      FUN_0c886db4(iVar4);
      func_0x0c5974f0(iVar4);
      goto LAB_0c88a8da;
    }
LAB_0c88a8e2:
    iVar9 = *(int *)(*(int *)(iVar4 + 0xdc) + uVar8 * 0x18 + -0xc);
    iVar3 = func_0x0c597298(iVar9);
    if (((iVar3 == 0) || (*(int *)(iVar9 + 0x28) < *(int *)(iVar3 + 0x20))) ||
       (*(int *)(iVar3 + 0x28) < *(int *)(iVar9 + 0x20))) goto LAB_0c88a8bc;
    iVar3 = *(int *)(iVar4 + 0xbc);
LAB_0c88a910:
    if (iVar3 == 0) goto LAB_0c88a9f8;
    if (((int)((uint)*(byte *)(iVar4 + 0xd9) << 0x1e) < 0) &&
       (-1 < (int)((uint)*(byte *)(iVar4 + 0xd9) << 0x1d))) {
      FUN_0c887b58(iVar4);
      goto LAB_0c88a9e6;
    }
  }
  else {
    iVar3 = (**(code **)(iVar4 + 0x90))(iVar4,*(undefined4 *)(iVar4 + 0x7c));
    iVar9 = *(int *)(iVar4 + 0xbc);
    *(undefined4 *)(iVar4 + 0x540) = 0;
    *(int *)(iVar4 + 0xbc) = iVar3;
    if ((iVar3 == 0) || (iVar9 == 0)) goto LAB_0c88a9e0;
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
    uVar14 = *(uint *)(iVar4 + 0xb8);
    if (iVar3 < iVar9) {
      iVar15 = 0;
      do {
        while (iVar3 <= (int)(uVar14 - uVar8)) {
          if (0 < (int)uVar8) goto LAB_0c88aa44;
          if (iVar3 <= (int)uVar14) {
            *(uint *)(iVar4 + 0xb8) = uVar14 - 1;
            FUN_0c887cd8(iVar4,1);
            uVar8 = *(uint *)(iVar4 + 0xb4);
            uVar14 = *(uint *)(iVar4 + 0xb8);
          }
LAB_0c88aa4c:
          iVar15 = iVar15 + 1;
          if (iVar15 == iVar9 - iVar3) goto LAB_0c88aa66;
        }
        if (0 < (int)uVar8) {
LAB_0c88aa44:
          uVar8 = uVar8 - 1;
          uVar14 = uVar14 - 1;
          *(uint *)(iVar4 + 0xb4) = uVar8;
          *(uint *)(iVar4 + 0xb8) = uVar14;
          goto LAB_0c88aa4c;
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 != iVar9 - iVar3);
LAB_0c88aa66:
      uVar16 = uVar8;
      if ((int)uVar8 <= (int)uVar14) {
        do {
          if (((uVar8 <= uVar16) && (uVar16 <= uVar14)) && ((int)uVar8 <= (int)uVar14)) {
            uVar10 = 0;
            do {
              if (*(ushort *)(iVar4 + 0xe0) == uVar10) break;
              if (uVar10 == uVar16 - uVar8) {
                if (*(int *)(*(int *)(iVar4 + 0xdc) + uVar10 * 0x18 + 0xc) != 0) {
                  FUN_0c88778c(iVar4,uVar16);
                  uVar14 = *(uint *)(iVar4 + 0xb8);
                  if ((int)(uVar16 + 1) <= (int)uVar14) goto LAB_0c88aaa0;
                  goto LAB_0c88ad78;
                }
                break;
              }
              uVar10 = uVar10 + 1;
            } while ((int)(uVar10 + uVar8) <= (int)uVar14);
          }
          if ((int)uVar14 < (int)(uVar16 + 1)) break;
LAB_0c88aaa0:
          uVar8 = *(uint *)(iVar4 + 0xb4);
          uVar16 = uVar16 + 1;
        } while( true );
      }
LAB_0c88ad78:
      FUN_0c889490(iVar4,0);
      iVar3 = (**(code **)(iVar4 + 0x90))(iVar4,*(undefined4 *)(iVar4 + 0x7c));
      uVar8 = (uint)*(ushort *)(iVar4 + 0xe0);
      if (uVar8 == 0) {
        uVar16 = *(uint *)(iVar4 + 0x108);
        uVar14 = 0;
        if (0 < (int)uVar16) {
          uVar10 = 0;
          goto LAB_0c88ae26;
        }
        if (uVar16 == 0) goto LAB_0c88ae3e;
        uVar8 = (uint)*(byte *)(iVar4 + 0xd9);
        uVar11 = uVar8 & 0x10;
        if ((*(byte *)(iVar4 + 0xd9) & 0x10) == 0) goto LAB_0c88ae2e;
LAB_0c88ae78:
        if (-1 < (int)(uVar8 << 0x1b)) {
          do {
            if (*(ushort *)(iVar4 + 0xe0) < 2) break;
            FUN_0c887cd8(iVar4,1);
            uVar16 = uVar16 + 1;
            if (*(int *)(iVar4 + 0xb8) != 0) {
              *(int *)(iVar4 + 0xb8) = *(int *)(iVar4 + 0xb8) + -1;
            }
          } while (uVar14 != uVar16);
        }
      }
      else {
        uVar10 = 0;
        iVar9 = *(int *)(iVar4 + 0xdc);
        do {
          pbVar1 = (byte *)(iVar9 + 0x14);
          iVar9 = iVar9 + 0x18;
          if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
          uVar10 = uVar10 + 1;
        } while (uVar10 != uVar8);
        uVar14 = 0;
        iVar9 = *(int *)(iVar4 + 0xdc) + (uVar8 - 1) * 0x18;
        do {
          pbVar1 = (byte *)(iVar9 + 0x14);
          iVar9 = iVar9 + -0x18;
          if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
          uVar14 = uVar14 + 1;
        } while (uVar14 != uVar8);
        uVar16 = *(uint *)(iVar4 + 0x108);
        if ((int)uVar10 < (int)uVar16) {
LAB_0c88ae26:
          do {
            uVar11 = uVar14;
            if (*(int *)(iVar4 + 0xb4) == 0) break;
            iVar9 = *(int *)(iVar4 + 0xb4) + -1;
            *(int *)(iVar4 + 0xb4) = iVar9;
            FUN_0c888490(iVar4,iVar9,0);
            uVar16 = *(uint *)(iVar4 + 0x108);
            uVar10 = uVar10 + 1;
          } while ((int)uVar10 < (int)uVar16);
        }
        else {
          uVar11 = uVar14;
          if (((int)uVar16 < (int)uVar10) && (-1 < (int)((uint)*(byte *)(iVar4 + 0xd9) << 0x1b))) {
            while (1 < uVar8) {
              *(int *)(iVar4 + 0xb4) = *(int *)(iVar4 + 0xb4) + 1;
              uVar16 = uVar16 + 1;
              FUN_0c887cd8(iVar4,0);
              if (uVar16 == uVar10) {
                uVar16 = *(uint *)(iVar4 + 0x108);
                goto LAB_0c88ae2e;
              }
              uVar8 = (uint)*(ushort *)(iVar4 + 0xe0);
            }
            uVar16 = *(uint *)(iVar4 + 0x108);
          }
        }
LAB_0c88ae2e:
        if ((int)uVar11 < (int)uVar16) {
          do {
            if (iVar3 + -1 <= *(int *)(iVar4 + 0xb8)) break;
            iVar9 = *(int *)(iVar4 + 0xb8) + 1;
            *(int *)(iVar4 + 0xb8) = iVar9;
            FUN_0c888490(iVar4,iVar9,1);
            uVar11 = uVar11 + 1;
          } while ((int)uVar11 < *(int *)(iVar4 + 0x108));
        }
        else if ((int)uVar16 < (int)uVar11) {
          uVar8 = (uint)*(byte *)(iVar4 + 0xd9);
          uVar14 = uVar11;
          goto LAB_0c88ae78;
        }
      }
LAB_0c88ae3e:
      FUN_0c88a1f0(iVar4,0);
    }
    else {
      uVar10 = (uint)*(ushort *)(iVar4 + 0xe0);
      uVar16 = uVar8;
      if ((int)uVar8 <= (int)uVar14) {
        do {
          if (((uVar8 <= uVar16) && (uVar16 <= uVar14)) && ((int)uVar8 <= (int)uVar14)) {
            uVar11 = 0;
            do {
              if (uVar11 == uVar10) break;
              bVar17 = uVar16 - uVar8 == uVar11;
              uVar11 = uVar11 + 1;
              if (bVar17) {
                if (*(int *)(*(int *)(iVar4 + 0xdc) + (uVar16 - uVar8) * 0x18 + 0xc) != 0) {
                  FUN_0c88778c(iVar4,uVar16);
                  uVar14 = *(uint *)(iVar4 + 0xb8);
                  uVar10 = (uint)*(ushort *)(iVar4 + 0xe0);
                  if ((int)(uVar16 + 1) <= (int)uVar14) goto LAB_0c88a9da;
                  goto LAB_0c88abac;
                }
                break;
              }
            } while ((int)(uVar11 + uVar8) <= (int)uVar14);
          }
          if ((int)uVar14 < (int)(uVar16 + 1)) break;
LAB_0c88a9da:
          uVar8 = *(uint *)(iVar4 + 0xb4);
          uVar16 = uVar16 + 1;
        } while( true );
      }
LAB_0c88abac:
      if (uVar10 != 0) {
        iVar3 = 0;
        iVar9 = 0;
        do {
          iVar15 = *(int *)(iVar4 + 0xdc) + iVar3;
          iVar3 = iVar3 + 0x18;
          bVar12 = *(byte *)(iVar15 + 0x14) & 1;
          if ((*(byte *)(iVar15 + 0x14) & 1) == 0) {
            uVar5 = func_0x0c597298(*(undefined4 *)(iVar15 + 0xc));
            iVar3 = func_0x0c596100(uVar5,bVar12,0x10);
            iVar6 = func_0x0c596100(*(undefined4 *)(iVar15 + 0xc),bVar12,9);
            iVar3 = iVar3 + iVar6;
            if (2 < *(ushort *)(iVar15 + 0x10)) {
              iVar15 = *(int *)(iVar15 + 8) * (uint)*(ushort *)(iVar15 + 0x10);
              iVar3 = iVar3 + ((iVar15 >> 8) - (iVar15 >> 0x1f) >> 1);
            }
            *(int *)(iVar4 + 0x134) = iVar3 - (*(int *)(iVar4 + 0x128) - *(int *)(iVar4 + 0x138));
            *(undefined4 *)(iVar4 + 0x124) = 0x80;
            *(char *)(iVar4 + 0x122) = (char)iVar9;
            FUN_0c889490(iVar4,0);
            iVar3 = (**(code **)(iVar4 + 0x90))(iVar4,*(undefined4 *)(iVar4 + 0x7c));
            uVar8 = (uint)*(ushort *)(iVar4 + 0xe0);
            if (uVar8 != 0) {
              uVar14 = 0;
              iVar9 = *(int *)(iVar4 + 0xdc);
              goto LAB_0c88ac60;
            }
            uVar10 = *(uint *)(iVar4 + 0x108);
            uVar16 = 0;
            if (0 < (int)uVar10) {
              uVar14 = 0;
              goto LAB_0c88ad1a;
            }
            if (uVar10 == 0) goto LAB_0c88ae3e;
            uVar8 = (uint)*(byte *)(iVar4 + 0xd9);
            uVar11 = uVar8 & 0x10;
            if ((*(byte *)(iVar4 + 0xd9) & 0x10) == 0) goto LAB_0c88ad22;
            goto LAB_0c88aee0;
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)uVar10);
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
  uVar14 = func_0x0c596fa0(iVar4);
  uVar16 = *(uint *)(iVar4 + 0xbc);
  if ((uVar16 != 0) && (uVar16 = *(uint *)(iVar4 + 0x540), uVar16 == 0)) {
    uVar16 = FUN_0c887524(iVar4);
  }
  if (uVar16 <= uVar14) {
    *(byte *)(iVar4 + 0x58) = *(byte *)(iVar4 + 0x58) & 0xfe;
    return;
  }
  *(uint *)(iVar4 + 0x50) = uVar14;
  *(uint *)(iVar4 + 0x54) = uVar16;
  *(byte *)(iVar4 + 0x58) = *(byte *)(iVar4 + 0x58) | 1;
  if ((*(char *)(iVar4 + 0x3c) == '\x02') && (*(int *)(iVar4 + 0x44) == 0)) {
    uVar5 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar4,0,uVar8,unaff_r4,unaff_r7,in_lr);
    *(undefined4 *)(iVar4 + 0x44) = uVar5;
    func_0x0c595ea0();
  }
  (*(code *)0x1c02b969)(iVar4);
  return;
  while (uVar14 = uVar14 + 1, uVar8 != uVar14) {
LAB_0c88ac60:
    pbVar1 = (byte *)(iVar9 + 0x14);
    iVar9 = iVar9 + 0x18;
    if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
  }
  uVar16 = 0;
  iVar9 = *(int *)(iVar4 + 0xdc) + (uVar8 - 1) * 0x18;
  do {
    pbVar1 = (byte *)(iVar9 + 0x14);
    iVar9 = iVar9 + -0x18;
    if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
    uVar16 = uVar16 + 1;
  } while (uVar8 != uVar16);
  uVar10 = *(uint *)(iVar4 + 0x108);
  if ((int)uVar14 < (int)uVar10) {
LAB_0c88ad1a:
    do {
      uVar11 = uVar16;
      if (*(int *)(iVar4 + 0xb4) == 0) break;
      iVar9 = *(int *)(iVar4 + 0xb4) + -1;
      *(int *)(iVar4 + 0xb4) = iVar9;
      FUN_0c888490(iVar4,iVar9,0);
      uVar10 = *(uint *)(iVar4 + 0x108);
      uVar14 = uVar14 + 1;
    } while ((int)uVar14 < (int)uVar10);
  }
  else {
    uVar11 = uVar16;
    if (((int)uVar10 < (int)uVar14) && (-1 < (int)((uint)*(byte *)(iVar4 + 0xd9) << 0x1b))) {
      while (1 < uVar8) {
        *(int *)(iVar4 + 0xb4) = *(int *)(iVar4 + 0xb4) + 1;
        uVar10 = uVar10 + 1;
        FUN_0c887cd8(iVar4,0);
        if (uVar10 == uVar14) {
          uVar10 = *(uint *)(iVar4 + 0x108);
          goto LAB_0c88ad22;
        }
        uVar8 = (uint)*(ushort *)(iVar4 + 0xe0);
      }
      uVar10 = *(uint *)(iVar4 + 0x108);
    }
  }
LAB_0c88ad22:
  if ((int)uVar11 < (int)uVar10) {
    do {
      if (iVar3 + -1 <= *(int *)(iVar4 + 0xb8)) break;
      iVar9 = *(int *)(iVar4 + 0xb8) + 1;
      *(int *)(iVar4 + 0xb8) = iVar9;
      FUN_0c888490(iVar4,iVar9,1);
      uVar11 = uVar11 + 1;
    } while ((int)uVar11 < *(int *)(iVar4 + 0x108));
  }
  else if ((int)uVar10 < (int)uVar11) {
    uVar8 = (uint)*(byte *)(iVar4 + 0xd9);
    uVar16 = uVar11;
LAB_0c88aee0:
    if (-1 < (int)(uVar8 << 0x1b)) {
      do {
        if (*(ushort *)(iVar4 + 0xe0) < 2) break;
        FUN_0c887cd8(iVar4,1);
        uVar10 = uVar10 + 1;
        if (*(int *)(iVar4 + 0xb8) != 0) {
          *(int *)(iVar4 + 0xb8) = *(int *)(iVar4 + 0xb8) + -1;
        }
      } while (uVar16 != uVar10);
    }
  }
  goto LAB_0c88ae3e;
}


