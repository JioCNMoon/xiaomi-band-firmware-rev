// FUN_0c88a7c0 @ 0xc88a7c0  (thumb)

void FUN_0c88a7c0(int param_1)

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
  undefined4 unaff_r4;
  byte bVar10;
  uint uVar11;
  int iVar12;
  undefined4 unaff_r7;
  uint uVar13;
  undefined4 in_lr;
  bool bVar14;
  
  if (*(char *)(param_1 + 0xd8) == '\0') {
    iVar3 = (**(code **)(param_1 + 0x90))();
    iVar6 = *(int *)(param_1 + 0xbc);
    *(undefined4 *)(param_1 + 0x540) = 0;
    *(int *)(param_1 + 0xbc) = iVar3;
    if ((iVar3 == 0) || (iVar6 == 0)) {
LAB_0c88a9e0:
      FUN_0c8899d8(param_1);
      goto LAB_0c88a9e6;
    }
    uVar11 = *(uint *)(param_1 + 0xb4);
    uVar7 = *(uint *)(param_1 + 0xb8);
    if (iVar3 < iVar6) {
      iVar6 = iVar6 - iVar3;
      uVar2 = *(ushort *)(param_1 + 0xe0);
      iVar12 = 0;
      while( true ) {
        if (iVar3 < (int)(uint)uVar2) goto LAB_0c88ab1c;
        if ((int)uVar11 < 1) break;
        uVar11 = uVar11 - 1;
        uVar7 = uVar7 - 1;
        *(uint *)(param_1 + 0xb4) = uVar11;
        *(uint *)(param_1 + 0xb8) = uVar7;
        do {
          iVar12 = iVar12 + 1;
          if (iVar12 == iVar6) goto LAB_0c88aade;
          if ((int)(uint)uVar2 <= iVar3) goto LAB_0c88aaca;
LAB_0c88ab1c:
          if (0 < (int)uVar11) {
            uVar11 = uVar11 - 1;
            uVar7 = uVar7 - 1;
            *(uint *)(param_1 + 0xb4) = uVar11;
            *(uint *)(param_1 + 0xb8) = uVar7;
            goto LAB_0c88ab2a;
          }
        } while ((int)uVar7 < iVar3);
        FUN_0c887a04(param_1,1);
        uVar11 = *(uint *)(param_1 + 0xb4);
        uVar7 = *(int *)(param_1 + 0xb8) - 1;
        *(uint *)(param_1 + 0xb8) = uVar7;
LAB_0c88ab2a:
        iVar12 = iVar12 + 1;
        if (iVar6 == iVar12) goto LAB_0c88aade;
        uVar2 = *(ushort *)(param_1 + 0xe0);
      }
      iVar12 = iVar12 + 1;
      if (iVar6 != iVar12) {
LAB_0c88aaca:
        do {
          iVar12 = iVar12 + 1;
          if (0 < (int)uVar11) {
            uVar11 = uVar11 - 1;
            uVar7 = uVar7 - 1;
            *(uint *)(param_1 + 0xb4) = uVar11;
            *(uint *)(param_1 + 0xb8) = uVar7;
          }
        } while (iVar12 < iVar6);
      }
LAB_0c88aade:
      uVar13 = uVar11;
      if ((int)uVar11 <= (int)uVar7) {
LAB_0c88aae6:
        do {
          if (((uVar11 <= uVar13) && (uVar13 <= uVar7)) && ((int)uVar11 <= (int)uVar7)) {
            uVar8 = 0;
            do {
              if (*(ushort *)(param_1 + 0xe0) == uVar8) break;
              bVar14 = uVar13 - uVar11 == uVar8;
              uVar8 = uVar8 + 1;
              if (bVar14) {
                if (*(int *)(*(int *)(param_1 + 0xdc) + (uVar13 - uVar11) * 0x18 + 0xc) != 0) {
                  uVar8 = uVar13 + 1;
                  FUN_0c887134(param_1,uVar13);
                  uVar11 = *(uint *)(param_1 + 0xb4);
                  uVar7 = *(uint *)(param_1 + 0xb8);
                  uVar13 = uVar8;
                  if ((int)uVar7 < (int)uVar8) goto LAB_0c88a83c;
                  goto LAB_0c88aae6;
                }
                break;
              }
            } while ((int)(uVar8 + uVar11) <= (int)uVar7);
          }
          uVar13 = uVar13 + 1;
        } while ((int)uVar13 <= (int)uVar7);
      }
    }
    else {
      uVar13 = uVar11;
      if ((int)uVar11 <= (int)uVar7) {
        do {
          if (((uVar11 <= uVar13) && (uVar13 <= uVar7)) && ((int)uVar11 <= (int)uVar7)) {
            uVar8 = 0;
            while (*(ushort *)(param_1 + 0xe0) != uVar8) {
              bVar14 = uVar13 - uVar11 == uVar8;
              uVar8 = uVar8 + 1;
              if (bVar14) {
                if (*(int *)(*(int *)(param_1 + 0xdc) + (uVar13 - uVar11) * 0x18 + 0xc) != 0) {
                  FUN_0c887134(param_1,uVar13);
                  uVar11 = *(uint *)(param_1 + 0xb4);
                  uVar7 = *(uint *)(param_1 + 0xb8);
                }
                break;
              }
              if ((int)uVar7 < (int)(uVar8 + uVar11)) break;
            }
          }
          uVar13 = uVar13 + 1;
        } while ((int)uVar13 <= (int)uVar7);
      }
    }
LAB_0c88a83c:
    iVar3 = (**(code **)(param_1 + 0x90))(param_1,*(undefined4 *)(param_1 + 0x7c));
    if (iVar3 < 1) {
      iVar3 = 0;
    }
    else if (*(code **)(param_1 + 0xa0) == (code *)0x0) {
      iVar3 = 0;
      if (0 < (int)uVar11) {
        iVar3 = 0;
        uVar7 = 0;
        do {
          iVar6 = FUN_0c887240(param_1,uVar7);
          uVar7 = uVar7 + 1;
          iVar3 = iVar3 + iVar6;
        } while (uVar7 != uVar11);
      }
    }
    else {
      iVar3 = (**(code **)(param_1 + 0xa0))(param_1,*(undefined4 *)(param_1 + 0x7c));
    }
    *(int *)(param_1 + 0x54c) = iVar3;
    func_0x0c5974f0(param_1);
    func_0x0c596558(param_1,0);
    while( true ) {
      if (*(short *)(param_1 + 0xe0) != 0) {
        iVar6 = *(int *)(*(int *)(param_1 + 0xdc) + 0xc);
        iVar3 = func_0x0c597298(iVar6);
        if (((iVar3 != 0) && (*(int *)(iVar3 + 0x20) <= *(int *)(iVar6 + 0x28))) &&
           (*(int *)(iVar6 + 0x20) <= *(int *)(iVar3 + 0x28))) {
          uVar7 = (uint)*(ushort *)(param_1 + 0xe0);
          if (uVar7 != 0) goto LAB_0c88a8e2;
          goto LAB_0c88a8bc;
        }
      }
      if (*(int *)(param_1 + 0xb4) < 1) break;
      *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + -1;
      FUN_0c886ebc(param_1);
      func_0x0c5974f0(param_1);
    }
LAB_0c88a8da:
    uVar7 = (uint)*(ushort *)(param_1 + 0xe0);
    if (uVar7 == 0) {
LAB_0c88a8bc:
      iVar3 = *(int *)(param_1 + 0xbc);
      if (iVar3 + -1 <= *(int *)(param_1 + 0xb8)) goto LAB_0c88a910;
      *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
      FUN_0c886db4(param_1);
      func_0x0c5974f0(param_1);
      goto LAB_0c88a8da;
    }
LAB_0c88a8e2:
    iVar6 = *(int *)(*(int *)(param_1 + 0xdc) + uVar7 * 0x18 + -0xc);
    iVar3 = func_0x0c597298(iVar6);
    if (((iVar3 == 0) || (*(int *)(iVar6 + 0x28) < *(int *)(iVar3 + 0x20))) ||
       (*(int *)(iVar3 + 0x28) < *(int *)(iVar6 + 0x20))) goto LAB_0c88a8bc;
    iVar3 = *(int *)(param_1 + 0xbc);
LAB_0c88a910:
    if (iVar3 == 0) goto LAB_0c88a9f8;
    if (((int)((uint)*(byte *)(param_1 + 0xd9) << 0x1e) < 0) &&
       (-1 < (int)((uint)*(byte *)(param_1 + 0xd9) << 0x1d))) {
      FUN_0c887b58(param_1);
      goto LAB_0c88a9e6;
    }
  }
  else {
    iVar3 = (**(code **)(param_1 + 0x90))(param_1,*(undefined4 *)(param_1 + 0x7c));
    iVar6 = *(int *)(param_1 + 0xbc);
    *(undefined4 *)(param_1 + 0x540) = 0;
    *(int *)(param_1 + 0xbc) = iVar3;
    if ((iVar3 == 0) || (iVar6 == 0)) goto LAB_0c88a9e0;
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x550) << 0x1f)) {
      uVar7 = (uint)*(byte *)(param_1 + 0x13d);
      *(byte *)(param_1 + 0x550) = *(byte *)(param_1 + 0x550) | 1;
      if ((int)(uVar7 << 0x1d) < 0) {
        func_0x0c5966b0(param_1,&UNK_0c88b401);
        uVar7 = (uint)*(byte *)(param_1 + 0x13d);
      }
      if ((int)(uVar7 << 0x1e) < 0) {
        func_0x0c5966b0(param_1,&UNK_0c88b37d);
      }
      *(byte *)(param_1 + 0x13d) = *(byte *)(param_1 + 0x13d) & 0xd8;
      *(undefined4 *)(param_1 + 0x134) = 0;
      *(undefined4 *)(param_1 + 0x138) = 0;
      *(undefined1 *)(param_1 + 0x122) = 0;
      *(undefined4 *)(param_1 + 0xd0) = 0;
      func_0x0c5964b8(param_1,0x300);
      *(byte *)(param_1 + 0x550) = *(byte *)(param_1 + 0x550) & 0xfe;
    }
    uVar7 = *(uint *)(param_1 + 0xb4);
    uVar11 = *(uint *)(param_1 + 0xb8);
    if (iVar3 < iVar6) {
      iVar12 = 0;
LAB_0c88aa54:
      do {
        if ((int)(uVar11 - uVar7) < iVar3) {
          if ((int)uVar7 < 1) {
            iVar12 = iVar12 + 1;
            if (iVar12 == iVar6 - iVar3) break;
            goto LAB_0c88aa54;
          }
LAB_0c88aa44:
          uVar7 = uVar7 - 1;
          uVar11 = uVar11 - 1;
          *(uint *)(param_1 + 0xb4) = uVar7;
          *(uint *)(param_1 + 0xb8) = uVar11;
        }
        else {
          if (0 < (int)uVar7) goto LAB_0c88aa44;
          if (iVar3 <= (int)uVar11) {
            *(uint *)(param_1 + 0xb8) = uVar11 - 1;
            FUN_0c887cd8(param_1,1);
            uVar7 = *(uint *)(param_1 + 0xb4);
            uVar11 = *(uint *)(param_1 + 0xb8);
          }
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 != iVar6 - iVar3);
      uVar13 = uVar7;
      if ((int)uVar7 <= (int)uVar11) {
        do {
          if (((uVar7 <= uVar13) && (uVar13 <= uVar11)) && ((int)uVar7 <= (int)uVar11)) {
            uVar8 = 0;
            do {
              if (*(ushort *)(param_1 + 0xe0) == uVar8) break;
              if (uVar8 == uVar13 - uVar7) {
                if (*(int *)(*(int *)(param_1 + 0xdc) + uVar8 * 0x18 + 0xc) != 0) {
                  FUN_0c88778c(param_1,uVar13);
                  uVar11 = *(uint *)(param_1 + 0xb8);
                  if ((int)uVar11 < (int)(uVar13 + 1)) goto LAB_0c88ad78;
                  goto LAB_0c88aaa0;
                }
                break;
              }
              uVar8 = uVar8 + 1;
            } while ((int)(uVar8 + uVar7) <= (int)uVar11);
          }
          if ((int)uVar11 < (int)(uVar13 + 1)) break;
LAB_0c88aaa0:
          uVar7 = *(uint *)(param_1 + 0xb4);
          uVar13 = uVar13 + 1;
        } while( true );
      }
LAB_0c88ad78:
      FUN_0c889490(param_1,0);
      iVar3 = (**(code **)(param_1 + 0x90))(param_1,*(undefined4 *)(param_1 + 0x7c));
      uVar7 = (uint)*(ushort *)(param_1 + 0xe0);
      if (uVar7 == 0) {
        uVar13 = *(uint *)(param_1 + 0x108);
        uVar11 = 0;
        if (0 < (int)uVar13) {
          uVar8 = 0;
          goto LAB_0c88ae26;
        }
        if (uVar13 == 0) goto LAB_0c88ae3e;
        uVar7 = (uint)*(byte *)(param_1 + 0xd9);
        uVar9 = uVar7 & 0x10;
        if ((*(byte *)(param_1 + 0xd9) & 0x10) == 0) goto LAB_0c88ae2e;
LAB_0c88ae78:
        if (-1 < (int)(uVar7 << 0x1b)) {
          do {
            if (*(ushort *)(param_1 + 0xe0) < 2) break;
            FUN_0c887cd8(param_1,1);
            uVar13 = uVar13 + 1;
            if (*(int *)(param_1 + 0xb8) != 0) {
              *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + -1;
            }
          } while (uVar11 != uVar13);
        }
      }
      else {
        uVar8 = 0;
        iVar6 = *(int *)(param_1 + 0xdc);
        do {
          pbVar1 = (byte *)(iVar6 + 0x14);
          iVar6 = iVar6 + 0x18;
          if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
          uVar8 = uVar8 + 1;
        } while (uVar8 != uVar7);
        uVar11 = 0;
        iVar6 = *(int *)(param_1 + 0xdc) + (uVar7 - 1) * 0x18;
        do {
          pbVar1 = (byte *)(iVar6 + 0x14);
          iVar6 = iVar6 + -0x18;
          if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
          uVar11 = uVar11 + 1;
        } while (uVar11 != uVar7);
        uVar13 = *(uint *)(param_1 + 0x108);
        if ((int)uVar8 < (int)uVar13) {
LAB_0c88ae26:
          do {
            uVar9 = uVar11;
            if (*(int *)(param_1 + 0xb4) == 0) break;
            iVar6 = *(int *)(param_1 + 0xb4) + -1;
            *(int *)(param_1 + 0xb4) = iVar6;
            FUN_0c888490(param_1,iVar6,0);
            uVar13 = *(uint *)(param_1 + 0x108);
            uVar8 = uVar8 + 1;
          } while ((int)uVar8 < (int)uVar13);
        }
        else {
          uVar9 = uVar11;
          if (((int)uVar13 < (int)uVar8) && (-1 < (int)((uint)*(byte *)(param_1 + 0xd9) << 0x1b))) {
            while (1 < uVar7) {
              *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + 1;
              uVar13 = uVar13 + 1;
              FUN_0c887cd8(param_1,0);
              if (uVar13 == uVar8) {
                uVar13 = *(uint *)(param_1 + 0x108);
                goto LAB_0c88ae2e;
              }
              uVar7 = (uint)*(ushort *)(param_1 + 0xe0);
            }
            uVar13 = *(uint *)(param_1 + 0x108);
          }
        }
LAB_0c88ae2e:
        if ((int)uVar9 < (int)uVar13) {
          do {
            if (iVar3 + -1 <= *(int *)(param_1 + 0xb8)) break;
            iVar6 = *(int *)(param_1 + 0xb8) + 1;
            *(int *)(param_1 + 0xb8) = iVar6;
            FUN_0c888490(param_1,iVar6,1);
            uVar9 = uVar9 + 1;
          } while ((int)uVar9 < *(int *)(param_1 + 0x108));
        }
        else if ((int)uVar13 < (int)uVar9) {
          uVar7 = (uint)*(byte *)(param_1 + 0xd9);
          uVar11 = uVar9;
          goto LAB_0c88ae78;
        }
      }
LAB_0c88ae3e:
      FUN_0c88a1f0(param_1,0);
    }
    else {
      uVar8 = (uint)*(ushort *)(param_1 + 0xe0);
      uVar13 = uVar7;
      if ((int)uVar7 <= (int)uVar11) {
        do {
          if (((uVar7 <= uVar13) && (uVar13 <= uVar11)) && ((int)uVar7 <= (int)uVar11)) {
            uVar9 = 0;
            do {
              if (uVar9 == uVar8) break;
              bVar14 = uVar13 - uVar7 == uVar9;
              uVar9 = uVar9 + 1;
              if (bVar14) {
                if (*(int *)(*(int *)(param_1 + 0xdc) + (uVar13 - uVar7) * 0x18 + 0xc) != 0) {
                  FUN_0c88778c(param_1,uVar13);
                  uVar11 = *(uint *)(param_1 + 0xb8);
                  uVar8 = (uint)*(ushort *)(param_1 + 0xe0);
                  if ((int)uVar11 < (int)(uVar13 + 1)) goto LAB_0c88abac;
                  goto LAB_0c88a9da;
                }
                break;
              }
            } while ((int)(uVar9 + uVar7) <= (int)uVar11);
          }
          if ((int)uVar11 < (int)(uVar13 + 1)) break;
LAB_0c88a9da:
          uVar7 = *(uint *)(param_1 + 0xb4);
          uVar13 = uVar13 + 1;
        } while( true );
      }
LAB_0c88abac:
      if (uVar8 != 0) {
        iVar3 = 0;
        iVar6 = 0;
        do {
          iVar12 = *(int *)(param_1 + 0xdc) + iVar3;
          iVar3 = iVar3 + 0x18;
          bVar10 = *(byte *)(iVar12 + 0x14) & 1;
          if ((*(byte *)(iVar12 + 0x14) & 1) == 0) {
            uVar5 = func_0x0c597298(*(undefined4 *)(iVar12 + 0xc));
            iVar3 = func_0x0c596100(uVar5,bVar10,0x10);
            iVar4 = func_0x0c596100(*(undefined4 *)(iVar12 + 0xc),bVar10,9);
            iVar3 = iVar3 + iVar4;
            if (2 < *(ushort *)(iVar12 + 0x10)) {
              iVar12 = *(int *)(iVar12 + 8) * (uint)*(ushort *)(iVar12 + 0x10);
              iVar3 = iVar3 + ((iVar12 >> 8) - (iVar12 >> 0x1f) >> 1);
            }
            *(int *)(param_1 + 0x134) =
                 iVar3 - (*(int *)(param_1 + 0x128) - *(int *)(param_1 + 0x138));
            *(undefined4 *)(param_1 + 0x124) = 0x80;
            *(char *)(param_1 + 0x122) = (char)iVar6;
            FUN_0c889490(param_1,0);
            iVar3 = (**(code **)(param_1 + 0x90))(param_1,*(undefined4 *)(param_1 + 0x7c));
            uVar7 = (uint)*(ushort *)(param_1 + 0xe0);
            if (uVar7 != 0) {
              uVar11 = 0;
              iVar6 = *(int *)(param_1 + 0xdc);
              goto LAB_0c88ac60;
            }
            uVar8 = *(uint *)(param_1 + 0x108);
            uVar13 = 0;
            if (0 < (int)uVar8) {
              uVar11 = 0;
              goto LAB_0c88ad1a;
            }
            if (uVar8 == 0) goto LAB_0c88ae3e;
            uVar7 = (uint)*(byte *)(param_1 + 0xd9);
            uVar9 = uVar7 & 0x10;
            if ((*(byte *)(param_1 + 0xd9) & 0x10) != 0) goto LAB_0c88aee0;
            goto LAB_0c88ad22;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)uVar8);
      }
    }
LAB_0c88a9e6:
    if (*(int *)(param_1 + 0xbc) == 0) goto LAB_0c88a9f8;
  }
  if (*(int *)(param_1 + 0x540) == 0) {
    FUN_0c887524(param_1);
  }
LAB_0c88a9f8:
  uVar7 = (uint)*(byte *)(param_1 + 0x3c);
  if (uVar7 == 1) {
    return;
  }
  uVar11 = func_0x0c596fa0(param_1);
  uVar13 = *(uint *)(param_1 + 0xbc);
  if ((uVar13 != 0) && (uVar13 = *(uint *)(param_1 + 0x540), uVar13 == 0)) {
    uVar13 = FUN_0c887524(param_1);
  }
  if (uVar11 < uVar13) {
    *(uint *)(param_1 + 0x50) = uVar11;
    *(uint *)(param_1 + 0x54) = uVar13;
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 1;
    if ((*(char *)(param_1 + 0x3c) == '\x02') && (*(int *)(param_1 + 0x44) == 0)) {
      uVar5 = func_0x0c596ed8(&UNK_0c89d88d,100,param_1,0,uVar7,unaff_r4,unaff_r7,in_lr);
      *(undefined4 *)(param_1 + 0x44) = uVar5;
      func_0x0c595ea0();
    }
    (*(code *)0x1c02b969)(param_1);
    return;
  }
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfe;
  return;
  while (uVar11 = uVar11 + 1, uVar7 != uVar11) {
LAB_0c88ac60:
    pbVar1 = (byte *)(iVar6 + 0x14);
    iVar6 = iVar6 + 0x18;
    if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
  }
  uVar13 = 0;
  iVar6 = *(int *)(param_1 + 0xdc) + (uVar7 - 1) * 0x18;
  do {
    pbVar1 = (byte *)(iVar6 + 0x14);
    iVar6 = iVar6 + -0x18;
    if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
    uVar13 = uVar13 + 1;
  } while (uVar7 != uVar13);
  uVar8 = *(uint *)(param_1 + 0x108);
  if ((int)uVar11 < (int)uVar8) {
LAB_0c88ad1a:
    do {
      uVar9 = uVar13;
      if (*(int *)(param_1 + 0xb4) == 0) break;
      iVar6 = *(int *)(param_1 + 0xb4) + -1;
      *(int *)(param_1 + 0xb4) = iVar6;
      FUN_0c888490(param_1,iVar6,0);
      uVar8 = *(uint *)(param_1 + 0x108);
      uVar11 = uVar11 + 1;
    } while ((int)uVar11 < (int)uVar8);
  }
  else {
    uVar9 = uVar13;
    if (((int)uVar8 < (int)uVar11) && (-1 < (int)((uint)*(byte *)(param_1 + 0xd9) << 0x1b))) {
      while (1 < uVar7) {
        *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + 1;
        uVar8 = uVar8 + 1;
        FUN_0c887cd8(param_1,0);
        if (uVar8 == uVar11) {
          uVar8 = *(uint *)(param_1 + 0x108);
          goto LAB_0c88ad22;
        }
        uVar7 = (uint)*(ushort *)(param_1 + 0xe0);
      }
      uVar8 = *(uint *)(param_1 + 0x108);
    }
  }
LAB_0c88ad22:
  if ((int)uVar9 < (int)uVar8) {
    do {
      if (iVar3 + -1 <= *(int *)(param_1 + 0xb8)) break;
      iVar6 = *(int *)(param_1 + 0xb8) + 1;
      *(int *)(param_1 + 0xb8) = iVar6;
      FUN_0c888490(param_1,iVar6,1);
      uVar9 = uVar9 + 1;
    } while ((int)uVar9 < *(int *)(param_1 + 0x108));
  }
  else if ((int)uVar8 < (int)uVar9) {
    uVar7 = (uint)*(byte *)(param_1 + 0xd9);
    uVar13 = uVar9;
LAB_0c88aee0:
    if (-1 < (int)(uVar7 << 0x1b)) {
      do {
        if (*(ushort *)(param_1 + 0xe0) < 2) break;
        FUN_0c887cd8(param_1,1);
        uVar8 = uVar8 + 1;
        if (*(int *)(param_1 + 0xb8) != 0) {
          *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + -1;
        }
      } while (uVar13 != uVar8);
    }
  }
  goto LAB_0c88ae3e;
}


