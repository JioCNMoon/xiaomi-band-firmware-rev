// FUN_0c14343c @ 0xc14343c  (thumb)

uint FUN_0c14343c(int param_1,int *param_2,int *param_3)

{
  longlong lVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  byte bVar19;
  int iVar20;
  undefined8 uVar21;
  uint uStackY_44;
  int iStackY_3c;
  uint uStackY_34;
  
  FUN_0c172d78(param_2,0,0,0xffffffff,0xffffffff);
  FUN_0c172d78(param_3,0,0,0xffffffff,0xffffffff);
  iVar13 = FUN_0c13d740(param_1,0x10);
  if (iVar13 == 0) {
    return 0;
  }
  uVar4 = *(uint *)(param_1 + 8);
  if (uVar4 == 0) {
    iVar13 = FUN_0c1675d0();
    bVar19 = 3;
  }
  else {
    bVar19 = *(byte *)(uVar4 + 0x36) & 3;
    if ((*(byte *)(uVar4 + 0x36) & 3) == 0) {
      return uVar4;
    }
    iVar13 = FUN_0c1675d0(0);
    if (bVar19 == 2) {
      while( true ) {
        if (iVar13 == 0) {
          return 0;
        }
        iVar5 = FUN_0c167b68(iVar13);
        if (param_1 == iVar5) break;
        iVar13 = FUN_0c1675d0(iVar13);
      }
    }
  }
  iVar5 = *(int *)(param_1 + 8);
  if (iVar5 != 0) {
    iVar5 = -*(int *)(iVar5 + 0x28);
  }
  iVar6 = FUN_0c141718(param_1);
  cVar3 = func_0x0c195d2c(param_1,0,0x27);
  if (cVar3 == '\x01') {
    iStackY_3c = FUN_0c141340(param_1);
  }
  else if (*(int *)(param_1 + 8) == 0) {
    iStackY_3c = 0;
  }
  else {
    iStackY_3c = -*(int *)(*(int *)(param_1 + 8) + 0x24);
  }
  cVar3 = func_0x0c195d2c(param_1,0,0x27);
  if (cVar3 == '\x01') {
    iVar16 = *(int *)(param_1 + 8);
    uVar4 = 1;
    if (iVar16 == 0) {
      uStackY_44 = 0;
      if (bVar19 == 1) {
LAB_0c141910:
        uStackY_34 = 3;
LAB_0c141912:
        if (uStackY_34 != 0) {
          uStackY_34 = 1;
        }
        bVar2 = true;
      }
      else {
        if (bVar19 != 3) {
          iVar16 = FUN_0c167b44(iVar13);
          if (iVar16 == 0xc) goto LAB_0c141bbe;
LAB_0c1418ae:
          uVar4 = FUN_0c167b44(iVar13);
          if (uVar4 != 3) {
            return uVar4;
          }
          goto LAB_0c141bf0;
        }
        if ((iVar5 < 1) && (iVar6 < 1)) {
          if (iStackY_3c < 1) {
            return 1;
          }
          uStackY_34 = 1;
          bVar2 = false;
        }
        else {
LAB_0c141c2e:
          if (iStackY_3c < 1) {
            bVar2 = true;
            uStackY_34 = (uint)(0 < (int)uStackY_44);
          }
          else {
            bVar2 = true;
            uStackY_34 = 1;
          }
        }
      }
    }
    else {
      uStackY_44 = *(uint *)(iVar16 + 0x24);
LAB_0c141896:
      uStackY_34 = ((uint)*(ushort *)(iVar16 + 0x36) << 0x16) >> 0x1c;
      if (uStackY_34 < 4) {
        if (uStackY_34 == 0) {
          return uVar4;
        }
        if (bVar19 != 1) {
          if (bVar19 != 3) goto LAB_0c1418ae;
LAB_0c141bea:
          if ((iStackY_3c < 1) && ((int)uStackY_44 < 1)) {
            return uVar4;
          }
        }
LAB_0c141bf0:
        bVar2 = false;
        uStackY_34 = 1;
      }
      else {
        uStackY_34 = uStackY_34 & 3;
        if (bVar19 == 1) goto LAB_0c141912;
        if (bVar19 == 3) {
          if ((iVar5 < 1) && (iVar6 < 1)) {
            if (uStackY_34 == 0) {
              return uVar4;
            }
            goto LAB_0c141bea;
          }
          if (uStackY_34 != 0) goto LAB_0c141c2e;
        }
        else {
          uVar4 = FUN_0c167b44(iVar13);
          if (uVar4 != 0xc) {
            if (uStackY_34 == 0) {
              return uVar4;
            }
            goto LAB_0c1418ae;
          }
          if (uStackY_34 != 0) goto LAB_0c141bbe;
        }
        bVar2 = true;
        uStackY_34 = 0;
      }
    }
  }
  else {
    uVar4 = FUN_0c141428(param_1);
    iVar16 = *(int *)(param_1 + 8);
    uStackY_44 = uVar4;
    if (iVar16 != 0) goto LAB_0c141896;
    if (bVar19 == 1) goto LAB_0c141910;
    if (bVar19 == 3) {
      if ((0 < iVar5) || (0 < iVar6)) goto LAB_0c141c2e;
      goto LAB_0c141bea;
    }
    iVar16 = FUN_0c167b44(iVar13);
    if (iVar16 != 0xc) goto LAB_0c1418ae;
LAB_0c141bbe:
    iVar13 = FUN_0c167b44(iVar13);
    uStackY_34 = (uint)(iVar13 == 3);
    bVar2 = true;
  }
  cVar3 = func_0x0c195d2c(param_1,0x10000,0x27);
  iVar16 = func_0x0c195d2c(param_1,0x10000,0x10);
  iVar7 = func_0x0c195d2c(param_1,0x10000,0x11);
  iVar8 = func_0x0c195d2c(param_1,0x10000,0x12);
  iVar9 = func_0x0c195d2c(param_1,0x10000,0x13);
  iVar10 = func_0x0c195d2c(param_1,0x10000,1);
  iVar11 = FUN_0c13f4dc(param_1);
  iVar12 = FUN_0c13f4c8(param_1);
  iVar13 = iVar10;
  if (!bVar2) {
    iVar13 = 0;
  }
  iVar17 = iVar10;
  if (uStackY_34 == 0) {
    iVar17 = 0;
  }
  uVar21 = func_0x0c195d2c(param_1,0x10000,0x1d);
  uVar14 = (undefined4)((ulonglong)uVar21 >> 0x20);
  uVar4 = (uint)uVar21 & 0xff;
  if (uVar4 < 2) {
    uVar21 = func_0x0c195d2c(param_1,0x10000,0x32);
    uVar14 = (undefined4)((ulonglong)uVar21 >> 0x20);
    uVar4 = (uint)uVar21 & 0xff;
    if (uVar4 < 2) {
      return uVar4;
    }
  }
  lVar1 = CONCAT44(uVar14,uVar4);
  if ((bVar2) && (iVar5 = iVar5 + iVar11 + iVar6, lVar1 = CONCAT44(uVar14,uVar4), iVar5 != 0)) {
    param_3[1] = *(int *)(param_1 + 0x20);
    param_3[3] = *(int *)(param_1 + 0x28);
    if (cVar3 == '\x01') {
      iVar15 = *(int *)(param_1 + 0x1c) + iVar8;
      iVar18 = iVar10 + iVar15 + -1;
    }
    else {
      iVar18 = *(int *)(param_1 + 0x24) - iVar9;
      iVar15 = (iVar18 - iVar10) + 1;
    }
    param_3[2] = iVar18;
    *param_3 = iVar15;
    iVar20 = ((iVar11 - iVar16) - iVar7) - iVar17;
    iVar15 = (iVar20 * iVar11) / iVar5;
    uVar21 = FUN_0c1447a0(0);
    iVar18 = (int)uVar21 * 10;
    lVar1 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),iVar18);
    if (iVar18 < 0xf0) {
      iVar18 = 1;
    }
    else {
      iVar18 = FUN_0c1447a0(0);
      iVar18 = iVar18 * 10 + 0x50;
      lVar1 = (longlong)iVar18 * 0x66666667;
      iVar18 = iVar18 / 0xa0;
    }
    if (iVar15 <= iVar18) {
      uVar21 = FUN_0c1447a0(0);
      iVar15 = (int)uVar21 * 10;
      lVar1 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),iVar15);
      if (iVar15 < 0xf0) {
        iVar15 = 1;
      }
      else {
        iVar18 = FUN_0c1447a0(0);
        iVar15 = iVar18 * 10 + 0x50;
        lVar1 = CONCAT44(iVar15 * 0x66666667,iVar18 * 5);
        iVar15 = iVar15 / 0xa0;
      }
    }
    iVar18 = (int)lVar1;
    if (iVar5 - iVar11 < 1) {
      param_3[1] = iVar16 + *(int *)(param_1 + 0x20);
      param_3[3] = ((*(int *)(param_1 + 0x28) - iVar7) - iVar17) + -1;
    }
    else {
      iVar20 = iVar20 - iVar15;
      iVar11 = *(int *)(param_1 + 0x20) + (iVar20 - (iVar20 * iVar6) / (iVar5 - iVar11));
      iVar6 = iVar16 + iVar11;
      iVar5 = iVar15 + iVar6 + -1;
      param_3[1] = iVar6;
      param_3[3] = iVar5;
      if (iVar11 < *(int *)(param_1 + 0x20)) {
        iVar16 = iVar16 + *(int *)(param_1 + 0x20);
        param_3[1] = iVar16;
        uVar21 = FUN_0c1447a0(0);
        if ((int)uVar21 * 10 < 0xf0) {
          iVar11 = 1;
        }
        else {
          iVar5 = FUN_0c1447a0(0);
          iVar11 = iVar5 * 10 + 0x50;
          uVar21 = CONCAT44(iVar11 * 0x66666667,iVar5);
          iVar11 = iVar11 / 0xa0;
        }
        iVar6 = (int)((ulonglong)uVar21 >> 0x20);
        iVar18 = (int)uVar21 * 5;
        iVar5 = param_3[3];
        if (iVar5 < iVar16 + iVar11) {
          iVar16 = param_3[1];
          uVar21 = FUN_0c1447a0(0,iVar6);
          if ((int)uVar21 * 10 < 0xf0) {
            iVar5 = 1;
          }
          else {
            iVar6 = FUN_0c1447a0(0);
            iVar5 = iVar6 * 10 + 0x50;
            uVar21 = CONCAT44(iVar5 * 0x66666667,iVar6);
            iVar5 = iVar5 / 0xa0;
          }
          iVar6 = (int)((ulonglong)uVar21 >> 0x20);
          iVar18 = (int)uVar21 * 5;
          iVar5 = iVar5 + iVar16;
          param_3[3] = iVar5;
        }
      }
      lVar1 = CONCAT44(iVar6,iVar18);
      iVar16 = (*(int *)(param_1 + 0x28) - iVar17) - iVar7;
      if (iVar16 < iVar5) {
        param_3[3] = iVar16;
        uVar21 = FUN_0c1447a0(0,iVar6);
        if ((int)uVar21 * 10 < 0xf0) {
          iVar5 = 1;
        }
        else {
          iVar6 = FUN_0c1447a0(0);
          iVar5 = iVar6 * 10 + 0x50;
          uVar21 = CONCAT44(iVar5 * 0x66666667,iVar6);
          iVar5 = iVar5 / 0xa0;
        }
        uVar14 = (undefined4)((ulonglong)uVar21 >> 0x20);
        lVar1 = CONCAT44(uVar14,(int)uVar21 * 5);
        if (iVar16 - iVar5 < param_3[1]) {
          iVar5 = param_3[3];
          uVar21 = FUN_0c1447a0(0,uVar14);
          if ((int)uVar21 * 10 < 0xf0) {
            iVar6 = 1;
          }
          else {
            iVar16 = FUN_0c1447a0(0);
            iVar6 = iVar16 * 10 + 0x50;
            uVar21 = CONCAT44(iVar6 * 0x66666667,iVar16);
            iVar6 = iVar6 / 0xa0;
          }
          lVar1 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),(int)uVar21 * 5);
          param_3[1] = iVar5 - iVar6;
        }
      }
    }
  }
  if (uStackY_34 == 0) {
    return (uint)lVar1;
  }
  iVar5 = iStackY_3c + iVar12 + uStackY_44;
  if (iVar5 == 0) {
    return (uint)lVar1;
  }
  iVar7 = *(int *)(param_1 + 0x28) - iVar7;
  param_2[3] = iVar7;
  param_2[1] = (iVar7 - iVar10) + 1;
  iVar7 = ((iVar12 - iVar8) - iVar9) - iVar13;
  *param_2 = *(int *)(param_1 + 0x1c);
  iVar16 = (iVar7 * iVar12) / iVar5;
  param_2[2] = *(int *)(param_1 + 0x24);
  uVar21 = FUN_0c1447a0(0,(int)((ulonglong)lVar1 >> 0x20));
  iVar6 = (int)((ulonglong)uVar21 >> 0x20);
  uVar4 = (int)uVar21 * 10;
  if ((int)uVar4 < 0xf0) {
    iVar10 = 1;
  }
  else {
    iVar6 = FUN_0c1447a0(0);
    uVar4 = iVar6 * 5;
    iVar10 = iVar6 * 10 + 0x50;
    iVar6 = iVar10 * 0x66666667;
    iVar10 = iVar10 / 0xa0;
  }
  if (iVar16 <= iVar10) {
    iVar6 = FUN_0c1447a0(0,iVar6);
    uVar4 = iVar6 * 5;
    if (iVar6 * 10 < 0xf0) {
      iVar16 = 1;
    }
    else {
      iVar6 = FUN_0c1447a0(0);
      uVar4 = iVar6 * 5;
      iVar16 = (iVar6 * 10 + 0x50) / 0xa0;
    }
  }
  if (iVar5 - iVar12 < 1) {
    iVar8 = iVar8 + *(int *)(param_1 + 0x1c);
    if (cVar3 != '\x01') {
      *param_2 = iVar8;
      param_2[2] = ((*(int *)(param_1 + 0x24) - iVar9) - iVar13) + -1;
      return uVar4;
    }
    *param_2 = iVar13 + iVar8 + -1;
    param_2[2] = *(int *)(param_1 + 0x24) - iVar9;
    return uVar4;
  }
  iVar7 = iVar7 - iVar16;
  iVar6 = iVar7 * uStackY_44;
  iVar7 = (iVar7 - iVar6 / (iVar5 - iVar12)) + *(int *)(param_1 + 0x1c);
  iVar5 = iVar8 + iVar7;
  if (cVar3 == '\x01') {
    iVar16 = iVar16 + iVar5 + iVar13 + -1;
    *param_2 = iVar5 + iVar13;
    param_2[2] = iVar16;
    if (iVar7 < *(int *)(param_1 + 0x1c)) {
      iVar13 = iVar13 + iVar8 + *(int *)(param_1 + 0x1c);
      *param_2 = iVar13;
      uVar21 = FUN_0c1447a0(0);
      if ((int)uVar21 * 10 < 0xf0) {
        iVar5 = 1;
      }
      else {
        iVar6 = FUN_0c1447a0(0);
        iVar5 = iVar6 * 10 + 0x50;
        uVar21 = CONCAT44(iVar5 * 0x66666667,iVar6);
        iVar5 = iVar5 / 0xa0;
      }
      iVar6 = (int)((ulonglong)uVar21 >> 0x20);
      uVar4 = (int)uVar21 * 5;
      iVar16 = param_2[2];
      if (iVar16 < iVar13 + iVar5) {
        iVar16 = *param_2;
        uVar21 = FUN_0c1447a0(0,iVar6);
        iVar6 = (int)((ulonglong)uVar21 >> 0x20);
        uVar4 = (int)uVar21 * 5;
        if ((int)uVar21 * 10 < 0xf0) {
          iVar13 = 1;
        }
        else {
          uVar4 = FUN_0c1447a0(0);
          iVar6 = 10;
          iVar13 = (int)(uVar4 * 10 + 0x50) / 0xa0;
        }
        iVar16 = iVar16 + iVar13;
        param_2[2] = iVar16;
      }
    }
    iVar9 = *(int *)(param_1 + 0x24) - iVar9;
    if (iVar16 <= iVar9) {
      return uVar4;
    }
    param_2[2] = iVar9;
    uVar21 = FUN_0c1447a0(0,iVar6);
    if ((int)uVar21 * 10 < 0xf0) {
      iVar13 = 1;
    }
    else {
      iVar5 = FUN_0c1447a0(0);
      iVar13 = iVar5 * 10 + 0x50;
      uVar21 = CONCAT44(iVar13 * 0x66666667,iVar5);
      iVar13 = iVar13 / 0xa0;
    }
    if (*param_2 <= iVar9 - iVar13) {
      return (int)uVar21 * 5;
    }
    iVar5 = param_2[2];
    iVar13 = FUN_0c1447a0(0,(int)((ulonglong)uVar21 >> 0x20));
    if (0xef < iVar13 * 10) {
      uVar4 = FUN_0c1447a0(0);
      iVar13 = (int)(uVar4 * 10 + 0x50) / 0xa0;
      goto LAB_0c141b6e;
    }
  }
  else {
    iVar16 = iVar16 + iVar5 + -1;
    *param_2 = iVar5;
    param_2[2] = iVar16;
    if (iVar7 < *(int *)(param_1 + 0x1c)) {
      iVar8 = iVar8 + *(int *)(param_1 + 0x1c);
      *param_2 = iVar8;
      uVar21 = FUN_0c1447a0(0);
      if ((int)uVar21 * 10 < 0xf0) {
        iVar5 = 1;
      }
      else {
        iVar6 = FUN_0c1447a0(0);
        iVar5 = iVar6 * 10 + 0x50;
        uVar21 = CONCAT44(iVar5 * 0x66666667,iVar6);
        iVar5 = iVar5 / 0xa0;
      }
      iVar6 = (int)((ulonglong)uVar21 >> 0x20);
      uVar4 = (int)uVar21 * 5;
      iVar16 = param_2[2];
      if (iVar16 < iVar8 + iVar5) {
        iVar5 = *param_2;
        uVar21 = FUN_0c1447a0(0,iVar6);
        if ((int)uVar21 * 10 < 0xf0) {
          iVar16 = 1;
        }
        else {
          iVar6 = FUN_0c1447a0(0);
          iVar16 = iVar6 * 10 + 0x50;
          uVar21 = CONCAT44(iVar16 * 0x66666667,iVar6);
          iVar16 = iVar16 / 0xa0;
        }
        iVar6 = (int)((ulonglong)uVar21 >> 0x20);
        uVar4 = (int)uVar21 * 5;
        iVar16 = iVar16 + iVar5;
        param_2[2] = iVar16;
      }
    }
    iVar9 = (*(int *)(param_1 + 0x24) - iVar13) - iVar9;
    if (iVar16 <= iVar9) {
      return uVar4;
    }
    param_2[2] = iVar9;
    uVar21 = FUN_0c1447a0(0,iVar6);
    if ((int)uVar21 * 10 < 0xf0) {
      iVar13 = 1;
    }
    else {
      iVar5 = FUN_0c1447a0(0);
      iVar13 = iVar5 * 10 + 0x50;
      uVar21 = CONCAT44(iVar13 * 0x66666667,iVar5);
      iVar13 = iVar13 / 0xa0;
    }
    if (*param_2 <= iVar9 - iVar13) {
      return (int)uVar21 * 5;
    }
    iVar5 = param_2[2];
    iVar13 = FUN_0c1447a0(0,(int)((ulonglong)uVar21 >> 0x20));
    if (0xef < iVar13 * 10) {
      iVar13 = FUN_0c1447a0(0);
      uVar4 = iVar13 * 5;
      iVar13 = (iVar13 * 10 + 0x50) / 0xa0;
      goto LAB_0c141b6e;
    }
  }
  uVar4 = iVar13 * 5;
  iVar13 = 1;
LAB_0c141b6e:
  *param_2 = iVar5 - iVar13;
  return uVar4;
}


