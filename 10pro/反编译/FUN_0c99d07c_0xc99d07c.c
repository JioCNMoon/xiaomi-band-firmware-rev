// FUN_0c99d07c @ 0xc99d07c  (thumb)

void FUN_0c99d07c(int param_1)

{
  byte *pbVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  
  if (*(char *)(param_1 + 0xb8) == '\0') {
    iVar3 = (**(code **)(param_1 + 0x70))();
    if (iVar3 < *(int *)(param_1 + 0x9c)) {
      *(int *)(param_1 + 0x9c) = iVar3;
      FUN_0c99bcc8(param_1);
    }
    else {
      iVar10 = *(int *)(param_1 + 0x94);
      iVar8 = *(int *)(param_1 + 0x98);
      *(int *)(param_1 + 0x9c) = iVar3;
      if (iVar10 <= iVar8) {
        do {
          while (iVar8 = FUN_0c99b688(param_1,iVar10), iVar8 == 0) {
            iVar8 = *(int *)(param_1 + 0x98);
            iVar10 = iVar10 + 1;
            if (iVar8 < iVar10) goto LAB_0c99d0d0;
          }
          (**(code **)(param_1 + 0x68))(param_1,iVar8,iVar10,*(undefined4 *)(param_1 + 0x5c));
          iVar8 = *(int *)(param_1 + 0x98);
          iVar10 = iVar10 + 1;
        } while (iVar10 <= iVar8);
      }
LAB_0c99d0d0:
      iVar8 = iVar8 + 1;
      if (iVar8 < iVar3) {
        do {
          while( true ) {
            if (*(int *)(param_1 + 0x9c) == 0) goto LAB_0c99d0f6;
            if ((int)((uint)*(byte *)(param_1 + 0xb9) << 0x1e) < 0) break;
            iVar8 = iVar8 + 1;
            if (iVar3 == iVar8) goto LAB_0c99d0f6;
          }
          if (-1 < (int)((uint)*(byte *)(param_1 + 0xb9) << 0x1d)) {
            FUN_0c99a0a8(param_1);
          }
          iVar8 = iVar8 + 1;
        } while (iVar3 != iVar8);
      }
    }
    goto LAB_0c99d0f6;
  }
  uVar5 = (**(code **)(param_1 + 0x70))(param_1,*(undefined4 *)(param_1 + 0x5c));
  iVar3 = *(int *)(param_1 + 0x9c);
  *(uint *)(param_1 + 0x9c) = uVar5;
  if (uVar5 < 2) {
    FUN_0c99bcc8(param_1);
    goto LAB_0c99d0f6;
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x524) << 0x1f)) {
    uVar6 = (uint)*(byte *)(param_1 + 0x115);
    *(byte *)(param_1 + 0x524) = *(byte *)(param_1 + 0x524) | 1;
    if ((int)(uVar6 << 0x1d) < 0) {
      func_0x0ca00e68(param_1,&UNK_0ca5da09);
      uVar6 = (uint)*(byte *)(param_1 + 0x115);
    }
    if ((int)(uVar6 << 0x1e) < 0) {
      func_0x0ca00e68(param_1,&UNK_0ca5d995);
    }
    *(byte *)(param_1 + 0x115) = *(byte *)(param_1 + 0x115) & 0xd8;
    *(undefined4 *)(param_1 + 0x10c) = 0;
    *(undefined4 *)(param_1 + 0x110) = 0;
    *(undefined1 *)(param_1 + 0xf8) = 0;
    *(undefined4 *)(param_1 + 0xb0) = 0;
    func_0x0ca00540(param_1,0x300);
    *(byte *)(param_1 + 0x524) = *(byte *)(param_1 + 0x524) & 0xfe;
  }
  iVar10 = *(int *)(param_1 + 0x94);
  iVar8 = *(int *)(param_1 + 0x98);
  if (iVar3 <= (int)uVar5) {
    for (; iVar10 <= iVar8; iVar10 = iVar10 + 1) {
      while (iVar3 = FUN_0c99b688(param_1,iVar10), iVar3 != 0) {
        FUN_0c99974c(param_1,iVar10);
        iVar10 = iVar10 + 1;
        if (*(int *)(param_1 + 0x98) < iVar10) goto LAB_0c99d28c;
      }
      iVar8 = *(int *)(param_1 + 0x98);
    }
LAB_0c99d28c:
    if (*(ushort *)(param_1 + 0xc0) != 0) {
      iVar3 = 0;
      uVar5 = 0;
      do {
        iVar8 = *(int *)(param_1 + 0xbc) + iVar3;
        iVar3 = iVar3 + 0x18;
        bVar9 = *(byte *)(iVar8 + 0x14) & 1;
        if ((*(byte *)(iVar8 + 0x14) & 1) == 0) {
          uVar4 = func_0x0ca002b8(*(undefined4 *)(iVar8 + 0xc));
          iVar3 = func_0x0ca00e08(uVar4,bVar9,0x10);
          iVar10 = func_0x0ca00e08(*(undefined4 *)(iVar8 + 0xc),bVar9,9);
          uVar2 = *(ushort *)(iVar8 + 0x10);
          iVar3 = iVar3 + iVar10;
          if (2 < uVar2) {
            iVar8 = func_0x0ca00e08(*(undefined4 *)(iVar8 + 0xc),bVar9,2);
            iVar8 = iVar8 * (uint)uVar2;
            iVar3 = iVar3 + ((iVar8 >> 8) - (iVar8 >> 0x1f) >> 1);
          }
          *(int *)(param_1 + 0x10c) =
               iVar3 - (*(int *)(param_1 + 0x100) - *(int *)(param_1 + 0x110));
          *(undefined4 *)(param_1 + 0xfc) = 0x80;
          *(char *)(param_1 + 0xf8) = (char)uVar5;
          FUN_0c99b1b0(param_1,0);
          iVar3 = (**(code **)(param_1 + 0x70))(param_1,*(undefined4 *)(param_1 + 0x5c));
          uVar5 = (uint)*(ushort *)(param_1 + 0xc0);
          if (uVar5 != 0) {
            uVar6 = 0;
            iVar8 = *(int *)(param_1 + 0xbc);
            goto LAB_0c99d34e;
          }
          uVar12 = *(uint *)(param_1 + 0xe8);
          uVar13 = 0;
          if (0 < (int)uVar12) {
            uVar6 = 0;
            goto LAB_0c99d4e6;
          }
          if (uVar12 == 0) goto LAB_0c99d258;
          uVar7 = *(byte *)(param_1 + 0xb9) & 0x10;
          if ((*(byte *)(param_1 + 0xb9) & 0x10) == 0) goto LAB_0c99d4ee;
          goto LAB_0c99d554;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 != *(ushort *)(param_1 + 0xc0));
    }
    goto LAB_0c99d0f6;
  }
  iVar11 = 0;
  iVar3 = iVar3 - uVar5;
  do {
    while ((int)uVar5 <= iVar8 - iVar10) {
      if (0 < iVar10) goto LAB_0c99d19c;
      if ((int)uVar5 <= iVar8) {
        *(int *)(param_1 + 0x98) = iVar8 + -1;
        FUN_0c9998d0(param_1,1);
        iVar10 = *(int *)(param_1 + 0x94);
        iVar8 = *(int *)(param_1 + 0x98);
      }
LAB_0c99d1a4:
      iVar11 = iVar11 + 1;
      if (iVar11 == iVar3) goto LAB_0c99d1ba;
    }
    if (0 < iVar10) {
LAB_0c99d19c:
      iVar10 = iVar10 + -1;
      iVar8 = iVar8 + -1;
      *(int *)(param_1 + 0x94) = iVar10;
      *(int *)(param_1 + 0x98) = iVar8;
      goto LAB_0c99d1a4;
    }
    iVar11 = iVar11 + 1;
  } while (iVar11 != iVar3);
LAB_0c99d1ba:
  if (iVar10 <= iVar8) {
    do {
      while (iVar3 = FUN_0c99b688(param_1,iVar10), iVar3 == 0) {
        iVar10 = iVar10 + 1;
        if (*(int *)(param_1 + 0x98) < iVar10) goto LAB_0c99d1de;
      }
      FUN_0c99974c(param_1,iVar10);
      iVar10 = iVar10 + 1;
    } while (iVar10 <= *(int *)(param_1 + 0x98));
  }
LAB_0c99d1de:
  FUN_0c99b1b0(param_1,0);
  iVar3 = (**(code **)(param_1 + 0x70))(param_1,*(undefined4 *)(param_1 + 0x5c));
  uVar5 = (uint)*(ushort *)(param_1 + 0xc0);
  if (uVar5 == 0) {
    uVar13 = *(uint *)(param_1 + 0xe8);
    uVar6 = 0;
    if (0 < (int)uVar13) {
      uVar12 = 0;
      goto LAB_0c99d402;
    }
    if (uVar13 == 0) goto LAB_0c99d258;
    uVar7 = *(byte *)(param_1 + 0xb9) & 0x10;
    if ((*(byte *)(param_1 + 0xb9) & 0x10) == 0) goto LAB_0c99d244;
  }
  else {
    uVar12 = 0;
    iVar8 = *(int *)(param_1 + 0xbc);
    do {
      pbVar1 = (byte *)(iVar8 + 0x14);
      iVar8 = iVar8 + 0x18;
      if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
      uVar12 = uVar12 + 1;
    } while (uVar12 != uVar5);
    uVar6 = 0;
    iVar8 = *(int *)(param_1 + 0xbc) + (uVar5 - 1) * 0x18;
    do {
      pbVar1 = (byte *)(iVar8 + 0x14);
      iVar8 = iVar8 + -0x18;
      if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
      uVar6 = uVar6 + 1;
    } while (uVar6 != uVar5);
    uVar13 = *(uint *)(param_1 + 0xe8);
    if ((int)uVar12 < (int)uVar13) {
LAB_0c99d402:
      do {
        if (*(int *)(param_1 + 0x94) == 0) {
          if ((int)uVar13 <= (int)uVar6) goto LAB_0c99d44c;
          goto LAB_0c99d24a;
        }
        iVar8 = *(int *)(param_1 + 0x94) + -1;
        *(int *)(param_1 + 0x94) = iVar8;
        FUN_0c99a354(param_1,iVar8,0);
        uVar13 = *(uint *)(param_1 + 0xe8);
        uVar12 = uVar12 + 1;
        uVar7 = uVar6;
      } while ((int)uVar12 < (int)uVar13);
    }
    else {
      uVar7 = uVar6;
      if (((int)uVar13 < (int)uVar12) && (-1 < (int)((uint)*(byte *)(param_1 + 0xb9) << 0x1b))) {
        while (1 < uVar5) {
          *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
          uVar13 = uVar13 + 1;
          FUN_0c9998d0(param_1,0);
          if (uVar13 == uVar12) {
            uVar13 = *(uint *)(param_1 + 0xe8);
            goto LAB_0c99d244;
          }
          uVar5 = (uint)*(ushort *)(param_1 + 0xc0);
        }
        uVar13 = *(uint *)(param_1 + 0xe8);
      }
    }
LAB_0c99d244:
    uVar6 = uVar7;
    if ((int)uVar7 < (int)uVar13) {
LAB_0c99d24a:
      do {
        if (iVar3 + -1 <= *(int *)(param_1 + 0x98)) break;
        iVar8 = *(int *)(param_1 + 0x98) + 1;
        *(int *)(param_1 + 0x98) = iVar8;
        FUN_0c99a354(param_1,iVar8,1);
        uVar6 = uVar6 + 1;
      } while ((int)uVar6 < *(int *)(param_1 + 0xe8));
      goto LAB_0c99d258;
    }
  }
LAB_0c99d44c:
  if (((int)uVar13 < (int)uVar6) && (-1 < (int)((uint)*(byte *)(param_1 + 0xb9) << 0x1b))) {
    do {
      if (*(ushort *)(param_1 + 0xc0) < 2) break;
      FUN_0c9998d0(param_1,1);
      uVar13 = uVar13 + 1;
      if (*(int *)(param_1 + 0x98) != 0) {
        *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + -1;
      }
    } while (uVar6 != uVar13);
  }
  goto LAB_0c99d258;
  while (uVar6 = uVar6 + 1, uVar5 != uVar6) {
LAB_0c99d34e:
    pbVar1 = (byte *)(iVar8 + 0x14);
    iVar8 = iVar8 + 0x18;
    if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
  }
  uVar13 = 0;
  iVar8 = *(int *)(param_1 + 0xbc) + (uVar5 - 1) * 0x18;
  do {
    pbVar1 = (byte *)(iVar8 + 0x14);
    iVar8 = iVar8 + -0x18;
    if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
    uVar13 = uVar13 + 1;
  } while (uVar5 != uVar13);
  uVar12 = *(uint *)(param_1 + 0xe8);
  if ((int)uVar6 < (int)uVar12) {
LAB_0c99d4e6:
    do {
      uVar7 = uVar13;
      if (*(int *)(param_1 + 0x94) == 0) break;
      iVar8 = *(int *)(param_1 + 0x94) + -1;
      *(int *)(param_1 + 0x94) = iVar8;
      FUN_0c99a354(param_1,iVar8,0);
      uVar12 = *(uint *)(param_1 + 0xe8);
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < (int)uVar12);
  }
  else {
    uVar7 = uVar13;
    if (((int)uVar12 < (int)uVar6) && (-1 < (int)((uint)*(byte *)(param_1 + 0xb9) << 0x1b))) {
      while (1 < uVar5) {
        *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        uVar12 = uVar12 + 1;
        FUN_0c9998d0(param_1,0);
        if (uVar12 == uVar6) {
          uVar12 = *(uint *)(param_1 + 0xe8);
          goto LAB_0c99d4ee;
        }
        uVar5 = (uint)*(ushort *)(param_1 + 0xc0);
      }
      uVar12 = *(uint *)(param_1 + 0xe8);
    }
  }
LAB_0c99d4ee:
  uVar13 = uVar7;
  if ((int)uVar7 < (int)uVar12) {
    do {
      if (iVar3 + -1 <= *(int *)(param_1 + 0x98)) break;
      iVar8 = *(int *)(param_1 + 0x98) + 1;
      *(int *)(param_1 + 0x98) = iVar8;
      FUN_0c99a354(param_1,iVar8,1);
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < *(int *)(param_1 + 0xe8));
  }
  else {
LAB_0c99d554:
    if (((int)uVar12 < (int)uVar13) && (-1 < (int)((uint)*(byte *)(param_1 + 0xb9) << 0x1b))) {
      do {
        if (*(ushort *)(param_1 + 0xc0) < 2) break;
        FUN_0c9998d0(param_1,1);
        uVar12 = uVar12 + 1;
        if (*(int *)(param_1 + 0x98) != 0) {
          *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + -1;
        }
      } while (uVar13 != uVar12);
    }
  }
LAB_0c99d258:
  FUN_0c99ca40(param_1,0);
LAB_0c99d0f6:
  if (*(char *)(param_1 + 0x3c) != '\x01') {
    uVar4 = func_0x0ca009b8(param_1);
    iVar3 = *(int *)(param_1 + 0x9c);
    if (iVar3 != 0) {
      iVar3 = FUN_0c99ba3c(param_1);
    }
    FUN_0c9a72ec(param_1,uVar4,iVar3);
  }
  return;
}


