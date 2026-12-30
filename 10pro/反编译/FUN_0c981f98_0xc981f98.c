// FUN_0c981f98 @ 0xc981f98  (thumb)

void FUN_0c981f98(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  byte bVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  byte bStack_2c;
  
  iVar16 = *(int *)(param_1 + 0x78);
  if (iVar16 == 0) {
    iVar2 = *(int *)(param_1 + 0x70);
    uVar18 = (uint)*(byte *)(param_1 + 0x2c);
    if (iVar2 == 0) {
      return;
    }
    iVar3 = func_0x0ca00ad8(iVar2,0x10);
    if (iVar3 == 0) {
      return;
    }
    uVar4 = (int)*(uint *)(param_1 + 0x58) >> 0x1f;
    iVar12 = *(int *)(param_1 + 0x5c);
    if (iVar12 < 0) {
      iVar12 = -iVar12;
    }
    if (iVar12 < (int)((*(uint *)(param_1 + 0x58) ^ uVar4) - uVar4)) {
      iVar12 = iVar3;
      iVar3 = 0;
    }
    else {
      iVar12 = 0;
    }
    uVar4 = func_0x0ca005d0(iVar2);
    iVar13 = iVar12;
    if ((uVar4 & 1) == 0) {
      iVar13 = 0;
    }
    iVar14 = iVar12;
    if ((uVar4 & 2) == 0) {
      iVar14 = 0;
    }
    iVar15 = iVar3;
    if ((uVar4 & 4) == 0) {
      iVar15 = 0;
    }
    if ((uVar4 & 8) == 0) {
      iVar3 = 0;
    }
    iVar5 = func_0x0ca00ff8(iVar2);
    iVar6 = func_0x0ca012c8(iVar2);
    iVar7 = func_0x0ca00a78(iVar2);
    iVar8 = func_0x0ca004f8(iVar2);
    if ((iVar5 < 1) && (iVar6 < 1)) {
      bStack_2c = 0;
    }
    else if ((iVar15 == 0) || (*(int *)(param_1 + 0x5c) < (int)uVar18)) {
      if (iVar3 == 0) {
        bStack_2c = 0;
      }
      else {
        iVar10 = *(int *)(param_1 + 0x5c);
        if (iVar10 == -uVar18 || (int)(iVar10 + uVar18) < 0 != SBORROW4(iVar10,-uVar18)) {
          bStack_2c = 0xc;
          iVar16 = iVar2;
        }
        else {
          bStack_2c = 0;
        }
      }
    }
    else {
      bStack_2c = 0xc;
      iVar16 = iVar2;
    }
    if ((iVar7 < 1) && (iVar8 < 1)) {
      if (iVar5 < 1) {
        if (iVar6 < 1) {
LAB_0c9824d8:
          if ((iVar8 < 1) || (iVar14 == 0)) goto LAB_0c982244;
          iVar15 = 0;
          iVar3 = iVar15;
LAB_0c982226:
          iVar2 = *(int *)(param_1 + 0x58);
          if (iVar2 == -uVar18 || (int)(iVar2 + uVar18) < 0 != SBORROW4(iVar2,-uVar18))
          goto LAB_0c9822da;
          goto LAB_0c982230;
        }
LAB_0c9824ac:
        if (((0 < iVar8) && (iVar14 != 0)) && (*(int *)(param_1 + 0x58) <= (int)-uVar18))
        goto LAB_0c9822da;
LAB_0c982238:
        if ((iVar3 != 0) &&
           (iVar2 = *(int *)(param_1 + 0x5c),
           iVar2 == -uVar18 || (int)(iVar2 + uVar18) < 0 != SBORROW4(iVar2,-uVar18)))
        goto LAB_0c9822da;
      }
      else {
        if (0 < iVar6) {
LAB_0c98239a:
          if (0 < iVar8) goto LAB_0c982222;
LAB_0c982230:
          if ((iVar15 != 0) && ((int)uVar18 <= *(int *)(param_1 + 0x5c))) goto LAB_0c9822da;
          goto LAB_0c982238;
        }
LAB_0c9824ca:
        if (0 < iVar8) {
          iVar3 = 0;
          goto LAB_0c982222;
        }
        if ((iVar15 != 0) && ((int)uVar18 <= *(int *)(param_1 + 0x5c))) goto LAB_0c9822da;
      }
    }
    else {
      if ((iVar13 == 0) || (*(int *)(param_1 + 0x58) < (int)uVar18)) {
        if ((iVar14 != 0) &&
           (iVar10 = *(int *)(param_1 + 0x58),
           iVar10 == -uVar18 || (int)(iVar10 + uVar18) < 0 != SBORROW4(iVar10,-uVar18))) {
          bStack_2c = 3;
          iVar16 = iVar2;
        }
      }
      else {
        bStack_2c = 3;
        iVar16 = iVar2;
      }
      if (iVar5 < 1) {
        if (iVar6 < 1) {
          if (iVar7 < 1) goto LAB_0c9824d8;
          if (iVar8 < 1) {
            if (iVar13 != 0) {
              iVar15 = 0;
              iVar3 = iVar15;
              goto LAB_0c9822d4;
            }
            goto LAB_0c982244;
          }
          iVar15 = 0;
          iVar3 = iVar15;
        }
        else {
          if (iVar7 < 1) goto LAB_0c9824ac;
          if (iVar8 < 1) {
            if (iVar13 == 0) goto LAB_0c982238;
            iVar15 = 0;
            goto LAB_0c9822d4;
          }
          iVar15 = 0;
        }
LAB_0c982218:
        if ((iVar13 == 0) || (*(int *)(param_1 + 0x58) < (int)uVar18)) {
LAB_0c982222:
          if (iVar14 != 0) goto LAB_0c982226;
          goto LAB_0c982230;
        }
      }
      else {
        if (iVar6 < 1) {
          if (iVar7 < 1) goto LAB_0c9824ca;
          iVar3 = 0;
        }
        else if (iVar7 < 1) goto LAB_0c98239a;
        if (0 < iVar8) goto LAB_0c982218;
        if (iVar13 == 0) goto LAB_0c982230;
LAB_0c9822d4:
        if (*(int *)(param_1 + 0x58) < (int)uVar18) goto LAB_0c982230;
      }
LAB_0c9822da:
      if (iVar12 == 0) {
        bVar11 = 0xc;
      }
      else {
        bVar11 = 3;
      }
      *(byte *)(param_1 + 0x9c) = *(byte *)(param_1 + 0x9c) & 0xf0 | bVar11;
    }
LAB_0c982244:
    if (iVar16 == 0) {
      return;
    }
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(byte *)(param_1 + 0x9c) = *(byte *)(param_1 + 0x9c) & 0xf0 | bStack_2c;
    *(int *)(param_1 + 0x78) = iVar16;
    iVar2 = func_0x0ca00ad8(iVar16,0x80);
    if (iVar2 == 0) {
      func_0x0ca00958(param_1 + 0x80,0xe0000001,0xe0000001,0x1fffffff,0x1fffffff);
LAB_0c98227e:
      if (*(int *)(param_1 + 0x80) == 0) {
        iVar2 = *(int *)(param_1 + 0x88);
        *(undefined4 *)(param_1 + 0x80) = 0xe0000001;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x88);
      }
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x88) = 0x1fffffff;
      }
    }
    else {
      iVar2 = func_0x0ca00390(iVar16);
      if (iVar2 == 2) {
        uVar9 = FUN_0c981690(iVar16,*(undefined4 *)(iVar16 + 0x28),0x1fffffff,0);
        *(undefined4 *)(param_1 + 0x84) = uVar9;
        uVar9 = FUN_0c981690(iVar16,0xe0000001,*(undefined4 *)(iVar16 + 0x28),0);
      }
      else if (iVar2 == 3) {
        iVar2 = *(int *)(iVar16 + 0x20) +
                ((*(int *)(iVar16 + 0x28) - *(int *)(iVar16 + 0x20)) + 1) / 2;
        uVar9 = FUN_0c981690(iVar16,iVar2 + 1,0x1fffffff,0);
        *(undefined4 *)(param_1 + 0x84) = uVar9;
        uVar9 = FUN_0c981690(iVar16,0xe0000001,iVar2 + -1,0);
      }
      else if (iVar2 == 1) {
        uVar9 = FUN_0c981690(iVar16,*(int *)(iVar16 + 0x20) + 1,0x1fffffff,0);
        *(undefined4 *)(param_1 + 0x84) = uVar9;
        uVar9 = FUN_0c981690(iVar16,0xe0000001,*(int *)(iVar16 + 0x20) + -1,0);
      }
      else {
        uVar9 = 0x1fffffff;
        *(undefined4 *)(param_1 + 0x84) = 0xe0000001;
      }
      *(undefined4 *)(param_1 + 0x8c) = uVar9;
      iVar2 = func_0x0ca00348(iVar16);
      if (iVar2 == 2) {
        uVar9 = FUN_0c981850(iVar16,*(undefined4 *)(iVar16 + 0x24),0x1fffffff,0);
        *(undefined4 *)(param_1 + 0x80) = uVar9;
        uVar9 = FUN_0c981850(iVar16,0xe0000001,*(undefined4 *)(iVar16 + 0x24),0);
        *(undefined4 *)(param_1 + 0x88) = uVar9;
        goto LAB_0c98227e;
      }
      if (iVar2 == 3) {
        iVar2 = *(int *)(iVar16 + 0x1c) +
                ((*(int *)(iVar16 + 0x24) - *(int *)(iVar16 + 0x1c)) + 1) / 2;
        uVar9 = FUN_0c981850(iVar16,iVar2 + 1,0x1fffffff,0);
        *(undefined4 *)(param_1 + 0x80) = uVar9;
        uVar9 = FUN_0c981850(iVar16,0xe0000001,iVar2 + -1,0);
        *(undefined4 *)(param_1 + 0x88) = uVar9;
        goto LAB_0c98227e;
      }
      if (iVar2 == 1) {
        uVar9 = FUN_0c981850(iVar16,*(undefined4 *)(iVar16 + 0x1c),0x1fffffff,0);
        *(undefined4 *)(param_1 + 0x80) = uVar9;
        uVar9 = FUN_0c981850(iVar16,0xe0000001,*(undefined4 *)(iVar16 + 0x1c),0);
        *(undefined4 *)(param_1 + 0x88) = uVar9;
        goto LAB_0c98227e;
      }
      *(undefined4 *)(param_1 + 0x88) = 0x1fffffff;
      *(undefined4 *)(param_1 + 0x80) = 0xe0000001;
    }
    if (*(int *)(param_1 + 0x84) == 0) {
      *(undefined4 *)(param_1 + 0x84) = 0xe0000001;
    }
    if (*(int *)(param_1 + 0x8c) == 0) {
      *(undefined4 *)(param_1 + 0x8c) = 0x1fffffff;
    }
    func_0x0ca010e8(iVar16,9,0);
    if ((int)((uint)*(byte *)(param_1 + 0xe) << 0x1e) < 0) {
      return;
    }
  }
  if ((*(int *)(param_1 + 0x50) == 0) && (*(int *)(param_1 + 0x54) == 0)) {
    return;
  }
  if ((*(byte *)(param_1 + 0x9c) & 0xf) == 3) {
    iVar2 = func_0x0ca004f8(iVar16);
    uVar18 = func_0x0ca00a78(iVar16);
    uVar4 = *(uint *)(param_1 + 0x50);
    iVar3 = func_0x0ca00ad8(iVar16,0x20);
    if (iVar3 == 0) {
      if ((int)(uVar4 + iVar2) < 0) {
        uVar4 = -iVar2;
      }
      if ((int)uVar4 <= (int)uVar18) {
        uVar18 = uVar4;
      }
      uVar4 = func_0x0ca005d0(iVar16);
    }
    else {
      uVar18 = FUN_0c981a6c(iVar16,uVar4,uVar18,iVar2,3);
      uVar4 = func_0x0ca005d0(iVar16);
    }
    if ((uVar4 & 1) != 0) {
      uVar1 = 0;
      goto LAB_0c982004;
    }
    uVar1 = 0;
    if ((int)uVar18 < 1) goto LAB_0c982004;
    uVar18 = 0;
  }
  else {
    uVar1 = func_0x0ca00ff8();
    iVar2 = func_0x0ca012c8(iVar16);
    uVar17 = *(uint *)(param_1 + 0x54);
    iVar3 = func_0x0ca00ad8(iVar16,0x20);
    if (iVar3 == 0) {
      if ((int)(uVar17 + iVar2) < 0) {
        uVar17 = -iVar2;
      }
      if ((int)uVar1 < (int)uVar17) {
        uVar4 = func_0x0ca005d0(iVar16);
        uVar18 = 0;
      }
      else {
        uVar4 = func_0x0ca005d0(iVar16);
        uVar18 = 0;
        uVar1 = uVar17;
      }
    }
    else {
      uVar1 = FUN_0c981a6c(iVar16,uVar17,uVar1,iVar2,0xc);
      uVar4 = func_0x0ca005d0(iVar16);
      uVar18 = 0;
    }
LAB_0c982004:
    if (-1 < (int)(uVar4 << 0x1e)) {
      uVar18 = uVar18 & ~((int)uVar18 >> 0x1f);
    }
    if (((uVar4 & 4) == 0) && (0 < (int)uVar1)) {
      uVar1 = 0;
      goto LAB_0c982018;
    }
  }
  if (-1 < (int)(uVar4 << 0x1c)) {
    uVar1 = uVar1 & ~((int)uVar1 >> 0x1f);
  }
LAB_0c982018:
  iVar12 = *(int *)(param_1 + 0x5c);
  iVar3 = *(int *)(param_1 + 0x84);
  iVar2 = iVar12 + uVar1;
  if ((int)(iVar12 + uVar1) < iVar3) {
    uVar1 = iVar3 - iVar12;
    iVar2 = iVar3;
  }
  if (*(int *)(param_1 + 0x8c) < iVar2) {
    uVar1 = *(int *)(param_1 + 0x8c) - iVar12;
  }
  iVar12 = *(int *)(param_1 + 0x58);
  iVar3 = *(int *)(param_1 + 0x80);
  iVar2 = iVar12 + uVar18;
  if ((int)(iVar12 + uVar18) < iVar3) {
    uVar18 = iVar3 - iVar12;
    iVar2 = iVar3;
  }
  if (*(int *)(param_1 + 0x88) < iVar2) {
    uVar18 = *(int *)(param_1 + 0x88) - iVar12;
  }
  uRam2013df35 = 1;
  func_0x0ca00778(iVar16,uVar18,uVar1);
  uRam2013df35 = 0;
  *(uint *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + uVar18;
  *(uint *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + uVar1;
  return;
}


