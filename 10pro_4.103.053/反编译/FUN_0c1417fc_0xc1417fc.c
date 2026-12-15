// FUN_0c1417fc @ 0xc1417fc  (thumb)

uint FUN_0c1417fc(int param_1,int *param_2,int *param_3)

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
  uint uStack_44;
  int iStack_3c;
  uint uStack_34;
  
  uVar4 = *(uint *)(param_1 + 8);
  if (uVar4 == 0) {
    iVar5 = FUN_0c1675d0();
    bVar19 = 3;
  }
  else {
    bVar19 = *(byte *)(uVar4 + 0x36) & 3;
    if ((*(byte *)(uVar4 + 0x36) & 3) == 0) {
      return uVar4;
    }
    iVar5 = FUN_0c1675d0(0);
    if (bVar19 == 2) {
      while( true ) {
        if (iVar5 == 0) {
          return 0;
        }
        iVar6 = FUN_0c167b68(iVar5);
        if (param_1 == iVar6) break;
        iVar5 = FUN_0c1675d0(iVar5);
      }
    }
  }
  iVar6 = *(int *)(param_1 + 8);
  if (iVar6 != 0) {
    iVar6 = -*(int *)(iVar6 + 0x28);
  }
  iVar7 = FUN_0c141718(param_1);
  cVar3 = func_0x0c195d2c(param_1,0,0x27);
  if (cVar3 == '\x01') {
    iStack_3c = FUN_0c141340(param_1);
  }
  else if (*(int *)(param_1 + 8) == 0) {
    iStack_3c = 0;
  }
  else {
    iStack_3c = -*(int *)(*(int *)(param_1 + 8) + 0x24);
  }
  cVar3 = func_0x0c195d2c(param_1,0,0x27);
  if (cVar3 == '\x01') {
    iVar16 = *(int *)(param_1 + 8);
    uVar4 = 1;
    if (iVar16 == 0) {
      uStack_44 = 0;
      if (bVar19 == 1) {
LAB_0c141910:
        uStack_34 = 3;
LAB_0c141912:
        if (uStack_34 != 0) {
          uStack_34 = 1;
        }
        bVar2 = true;
      }
      else {
        if (bVar19 != 3) {
          iVar16 = FUN_0c167b44(iVar5);
          if (iVar16 == 0xc) goto LAB_0c141bbe;
LAB_0c1418ae:
          uVar4 = FUN_0c167b44(iVar5);
          if (uVar4 != 3) {
            return uVar4;
          }
          goto LAB_0c141bf0;
        }
        if ((iVar6 < 1) && (iVar7 < 1)) {
          if (iStack_3c < 1) {
            return 1;
          }
          uStack_34 = 1;
          bVar2 = false;
        }
        else {
LAB_0c141c2e:
          if (iStack_3c < 1) {
            bVar2 = true;
            uStack_34 = (uint)(0 < (int)uStack_44);
          }
          else {
            bVar2 = true;
            uStack_34 = 1;
          }
        }
      }
    }
    else {
      uStack_44 = *(uint *)(iVar16 + 0x24);
LAB_0c141896:
      uStack_34 = ((uint)*(ushort *)(iVar16 + 0x36) << 0x16) >> 0x1c;
      if (uStack_34 < 4) {
        if (uStack_34 == 0) {
          return uVar4;
        }
        if (bVar19 != 1) {
          if (bVar19 != 3) goto LAB_0c1418ae;
LAB_0c141bea:
          if ((iStack_3c < 1) && ((int)uStack_44 < 1)) {
            return uVar4;
          }
        }
LAB_0c141bf0:
        bVar2 = false;
        uStack_34 = 1;
      }
      else {
        uStack_34 = uStack_34 & 3;
        if (bVar19 == 1) goto LAB_0c141912;
        if (bVar19 == 3) {
          if ((iVar6 < 1) && (iVar7 < 1)) {
            if (uStack_34 == 0) {
              return uVar4;
            }
            goto LAB_0c141bea;
          }
          if (uStack_34 != 0) goto LAB_0c141c2e;
        }
        else {
          uVar4 = FUN_0c167b44(iVar5);
          if (uVar4 != 0xc) {
            if (uStack_34 == 0) {
              return uVar4;
            }
            goto LAB_0c1418ae;
          }
          if (uStack_34 != 0) goto LAB_0c141bbe;
        }
        bVar2 = true;
        uStack_34 = 0;
      }
    }
  }
  else {
    uVar4 = FUN_0c141428(param_1);
    iVar16 = *(int *)(param_1 + 8);
    uStack_44 = uVar4;
    if (iVar16 != 0) goto LAB_0c141896;
    if (bVar19 == 1) goto LAB_0c141910;
    if (bVar19 == 3) {
      if ((0 < iVar6) || (0 < iVar7)) goto LAB_0c141c2e;
      goto LAB_0c141bea;
    }
    iVar16 = FUN_0c167b44(iVar5);
    if (iVar16 != 0xc) goto LAB_0c1418ae;
LAB_0c141bbe:
    iVar5 = FUN_0c167b44(iVar5);
    uStack_34 = (uint)(iVar5 == 3);
    bVar2 = true;
  }
  cVar3 = func_0x0c195d2c(param_1,0x10000,0x27);
  iVar16 = func_0x0c195d2c(param_1,0x10000,0x10);
  iVar8 = func_0x0c195d2c(param_1,0x10000,0x11);
  iVar9 = func_0x0c195d2c(param_1,0x10000,0x12);
  iVar10 = func_0x0c195d2c(param_1,0x10000,0x13);
  iVar11 = func_0x0c195d2c(param_1,0x10000,1);
  iVar12 = FUN_0c13f4dc(param_1);
  iVar13 = FUN_0c13f4c8(param_1);
  iVar5 = iVar11;
  if (!bVar2) {
    iVar5 = 0;
  }
  iVar17 = iVar11;
  if (uStack_34 == 0) {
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
  if ((bVar2) && (iVar6 = iVar6 + iVar12 + iVar7, lVar1 = CONCAT44(uVar14,uVar4), iVar6 != 0)) {
    param_3[1] = *(int *)(param_1 + 0x20);
    param_3[3] = *(int *)(param_1 + 0x28);
    if (cVar3 == '\x01') {
      iVar15 = *(int *)(param_1 + 0x1c) + iVar9;
      iVar18 = iVar11 + iVar15 + -1;
    }
    else {
      iVar18 = *(int *)(param_1 + 0x24) - iVar10;
      iVar15 = (iVar18 - iVar11) + 1;
    }
    param_3[2] = iVar18;
    *param_3 = iVar15;
    iVar20 = ((iVar12 - iVar16) - iVar8) - iVar17;
    iVar15 = (iVar20 * iVar12) / iVar6;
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
    if (iVar6 - iVar12 < 1) {
      param_3[1] = iVar16 + *(int *)(param_1 + 0x20);
      param_3[3] = ((*(int *)(param_1 + 0x28) - iVar8) - iVar17) + -1;
    }
    else {
      iVar20 = iVar20 - iVar15;
      iVar12 = *(int *)(param_1 + 0x20) + (iVar20 - (iVar20 * iVar7) / (iVar6 - iVar12));
      iVar7 = iVar16 + iVar12;
      iVar6 = iVar15 + iVar7 + -1;
      param_3[1] = iVar7;
      param_3[3] = iVar6;
      if (iVar12 < *(int *)(param_1 + 0x20)) {
        iVar16 = iVar16 + *(int *)(param_1 + 0x20);
        param_3[1] = iVar16;
        uVar21 = FUN_0c1447a0(0);
        if ((int)uVar21 * 10 < 0xf0) {
          iVar12 = 1;
        }
        else {
          iVar6 = FUN_0c1447a0(0);
          iVar12 = iVar6 * 10 + 0x50;
          uVar21 = CONCAT44(iVar12 * 0x66666667,iVar6);
          iVar12 = iVar12 / 0xa0;
        }
        iVar7 = (int)((ulonglong)uVar21 >> 0x20);
        iVar18 = (int)uVar21 * 5;
        iVar6 = param_3[3];
        if (iVar6 < iVar16 + iVar12) {
          iVar16 = param_3[1];
          uVar21 = FUN_0c1447a0(0,iVar7);
          if ((int)uVar21 * 10 < 0xf0) {
            iVar6 = 1;
          }
          else {
            iVar7 = FUN_0c1447a0(0);
            iVar6 = iVar7 * 10 + 0x50;
            uVar21 = CONCAT44(iVar6 * 0x66666667,iVar7);
            iVar6 = iVar6 / 0xa0;
          }
          iVar7 = (int)((ulonglong)uVar21 >> 0x20);
          iVar18 = (int)uVar21 * 5;
          iVar6 = iVar6 + iVar16;
          param_3[3] = iVar6;
        }
      }
      lVar1 = CONCAT44(iVar7,iVar18);
      iVar16 = (*(int *)(param_1 + 0x28) - iVar17) - iVar8;
      if (iVar16 < iVar6) {
        param_3[3] = iVar16;
        uVar21 = FUN_0c1447a0(0,iVar7);
        if ((int)uVar21 * 10 < 0xf0) {
          iVar6 = 1;
        }
        else {
          iVar7 = FUN_0c1447a0(0);
          iVar6 = iVar7 * 10 + 0x50;
          uVar21 = CONCAT44(iVar6 * 0x66666667,iVar7);
          iVar6 = iVar6 / 0xa0;
        }
        uVar14 = (undefined4)((ulonglong)uVar21 >> 0x20);
        lVar1 = CONCAT44(uVar14,(int)uVar21 * 5);
        if (iVar16 - iVar6 < param_3[1]) {
          iVar6 = param_3[3];
          uVar21 = FUN_0c1447a0(0,uVar14);
          if ((int)uVar21 * 10 < 0xf0) {
            iVar7 = 1;
          }
          else {
            iVar16 = FUN_0c1447a0(0);
            iVar7 = iVar16 * 10 + 0x50;
            uVar21 = CONCAT44(iVar7 * 0x66666667,iVar16);
            iVar7 = iVar7 / 0xa0;
          }
          lVar1 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),(int)uVar21 * 5);
          param_3[1] = iVar6 - iVar7;
        }
      }
    }
  }
  if (uStack_34 == 0) {
    return (uint)lVar1;
  }
  iVar6 = iStack_3c + iVar13 + uStack_44;
  if (iVar6 == 0) {
    return (uint)lVar1;
  }
  iVar8 = *(int *)(param_1 + 0x28) - iVar8;
  param_2[3] = iVar8;
  param_2[1] = (iVar8 - iVar11) + 1;
  iVar8 = ((iVar13 - iVar9) - iVar10) - iVar5;
  *param_2 = *(int *)(param_1 + 0x1c);
  iVar16 = (iVar8 * iVar13) / iVar6;
  param_2[2] = *(int *)(param_1 + 0x24);
  uVar21 = FUN_0c1447a0(0,(int)((ulonglong)lVar1 >> 0x20));
  iVar7 = (int)((ulonglong)uVar21 >> 0x20);
  uVar4 = (int)uVar21 * 10;
  if ((int)uVar4 < 0xf0) {
    iVar11 = 1;
  }
  else {
    iVar7 = FUN_0c1447a0(0);
    uVar4 = iVar7 * 5;
    iVar11 = iVar7 * 10 + 0x50;
    iVar7 = iVar11 * 0x66666667;
    iVar11 = iVar11 / 0xa0;
  }
  if (iVar16 <= iVar11) {
    iVar7 = FUN_0c1447a0(0,iVar7);
    uVar4 = iVar7 * 5;
    if (iVar7 * 10 < 0xf0) {
      iVar16 = 1;
    }
    else {
      iVar7 = FUN_0c1447a0(0);
      uVar4 = iVar7 * 5;
      iVar16 = (iVar7 * 10 + 0x50) / 0xa0;
    }
  }
  if (iVar6 - iVar13 < 1) {
    iVar9 = iVar9 + *(int *)(param_1 + 0x1c);
    if (cVar3 != '\x01') {
      *param_2 = iVar9;
      param_2[2] = ((*(int *)(param_1 + 0x24) - iVar10) - iVar5) + -1;
      return uVar4;
    }
    *param_2 = iVar5 + iVar9 + -1;
    param_2[2] = *(int *)(param_1 + 0x24) - iVar10;
    return uVar4;
  }
  iVar8 = iVar8 - iVar16;
  iVar7 = iVar8 * uStack_44;
  iVar8 = (iVar8 - iVar7 / (iVar6 - iVar13)) + *(int *)(param_1 + 0x1c);
  iVar6 = iVar9 + iVar8;
  if (cVar3 == '\x01') {
    iVar16 = iVar16 + iVar6 + iVar5 + -1;
    *param_2 = iVar6 + iVar5;
    param_2[2] = iVar16;
    if (iVar8 < *(int *)(param_1 + 0x1c)) {
      iVar5 = iVar5 + iVar9 + *(int *)(param_1 + 0x1c);
      *param_2 = iVar5;
      uVar21 = FUN_0c1447a0(0);
      if ((int)uVar21 * 10 < 0xf0) {
        iVar6 = 1;
      }
      else {
        iVar7 = FUN_0c1447a0(0);
        iVar6 = iVar7 * 10 + 0x50;
        uVar21 = CONCAT44(iVar6 * 0x66666667,iVar7);
        iVar6 = iVar6 / 0xa0;
      }
      iVar7 = (int)((ulonglong)uVar21 >> 0x20);
      uVar4 = (int)uVar21 * 5;
      iVar16 = param_2[2];
      if (iVar16 < iVar5 + iVar6) {
        iVar16 = *param_2;
        uVar21 = FUN_0c1447a0(0,iVar7);
        iVar7 = (int)((ulonglong)uVar21 >> 0x20);
        uVar4 = (int)uVar21 * 5;
        if ((int)uVar21 * 10 < 0xf0) {
          iVar5 = 1;
        }
        else {
          uVar4 = FUN_0c1447a0(0);
          iVar7 = 10;
          iVar5 = (int)(uVar4 * 10 + 0x50) / 0xa0;
        }
        iVar16 = iVar16 + iVar5;
        param_2[2] = iVar16;
      }
    }
    iVar10 = *(int *)(param_1 + 0x24) - iVar10;
    if (iVar16 <= iVar10) {
      return uVar4;
    }
    param_2[2] = iVar10;
    uVar21 = FUN_0c1447a0(0,iVar7);
    if ((int)uVar21 * 10 < 0xf0) {
      iVar5 = 1;
    }
    else {
      iVar6 = FUN_0c1447a0(0);
      iVar5 = iVar6 * 10 + 0x50;
      uVar21 = CONCAT44(iVar5 * 0x66666667,iVar6);
      iVar5 = iVar5 / 0xa0;
    }
    if (*param_2 <= iVar10 - iVar5) {
      return (int)uVar21 * 5;
    }
    iVar6 = param_2[2];
    iVar5 = FUN_0c1447a0(0,(int)((ulonglong)uVar21 >> 0x20));
    if (0xef < iVar5 * 10) {
      uVar4 = FUN_0c1447a0(0);
      iVar5 = (int)(uVar4 * 10 + 0x50) / 0xa0;
      goto LAB_0c141b6e;
    }
  }
  else {
    iVar16 = iVar16 + iVar6 + -1;
    *param_2 = iVar6;
    param_2[2] = iVar16;
    if (iVar8 < *(int *)(param_1 + 0x1c)) {
      iVar9 = iVar9 + *(int *)(param_1 + 0x1c);
      *param_2 = iVar9;
      uVar21 = FUN_0c1447a0(0);
      if ((int)uVar21 * 10 < 0xf0) {
        iVar6 = 1;
      }
      else {
        iVar7 = FUN_0c1447a0(0);
        iVar6 = iVar7 * 10 + 0x50;
        uVar21 = CONCAT44(iVar6 * 0x66666667,iVar7);
        iVar6 = iVar6 / 0xa0;
      }
      iVar7 = (int)((ulonglong)uVar21 >> 0x20);
      uVar4 = (int)uVar21 * 5;
      iVar16 = param_2[2];
      if (iVar16 < iVar9 + iVar6) {
        iVar6 = *param_2;
        uVar21 = FUN_0c1447a0(0,iVar7);
        if ((int)uVar21 * 10 < 0xf0) {
          iVar16 = 1;
        }
        else {
          iVar7 = FUN_0c1447a0(0);
          iVar16 = iVar7 * 10 + 0x50;
          uVar21 = CONCAT44(iVar16 * 0x66666667,iVar7);
          iVar16 = iVar16 / 0xa0;
        }
        iVar7 = (int)((ulonglong)uVar21 >> 0x20);
        uVar4 = (int)uVar21 * 5;
        iVar16 = iVar16 + iVar6;
        param_2[2] = iVar16;
      }
    }
    iVar10 = (*(int *)(param_1 + 0x24) - iVar5) - iVar10;
    if (iVar16 <= iVar10) {
      return uVar4;
    }
    param_2[2] = iVar10;
    uVar21 = FUN_0c1447a0(0,iVar7);
    if ((int)uVar21 * 10 < 0xf0) {
      iVar5 = 1;
    }
    else {
      iVar6 = FUN_0c1447a0(0);
      iVar5 = iVar6 * 10 + 0x50;
      uVar21 = CONCAT44(iVar5 * 0x66666667,iVar6);
      iVar5 = iVar5 / 0xa0;
    }
    if (*param_2 <= iVar10 - iVar5) {
      return (int)uVar21 * 5;
    }
    iVar6 = param_2[2];
    iVar5 = FUN_0c1447a0(0,(int)((ulonglong)uVar21 >> 0x20));
    if (0xef < iVar5 * 10) {
      iVar5 = FUN_0c1447a0(0);
      uVar4 = iVar5 * 5;
      iVar5 = (iVar5 * 10 + 0x50) / 0xa0;
      goto LAB_0c141b6e;
    }
  }
  uVar4 = iVar5 * 5;
  iVar5 = 1;
LAB_0c141b6e:
  *param_2 = iVar6 - iVar5;
  return uVar4;
}


