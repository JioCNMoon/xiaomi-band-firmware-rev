// FUN_0c6cbfe8 @ 0xc6cbfe8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c6cddf6) */
/* WARNING: Removing unreachable block (ram,0x0c6cde0a) */
/* WARNING: Removing unreachable block (ram,0x0c6cd886) */
/* WARNING: Removing unreachable block (ram,0x0c6cd8c2) */

void FUN_0c6cbfe8(int param_1,uint param_2)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int unaff_r8;
  int iVar16;
  int iVar17;
  uint uVar18;
  int in_lr;
  bool bVar19;
  float fVar20;
  float fVar21;
  int iStack_48;
  uint uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  if (((cRam20108efd == '\0') || (iVar4 = iRam20108ed4, iRam20108ed4 == 0)) &&
     ((iVar4 = (**(code **)(iRam200eade4 + 0x68))(1), iVar4 == 0 ||
      (((*(int *)(iVar4 + 0x44) == 0 || (*(short *)(iVar4 + 0x14) != 0)) ||
       (iVar4 = *(int *)(*(int *)(iVar4 + 0x44) + 8), iVar4 == 0)))))) {
    return;
  }
  cVar2 = (char)param_1;
  if (iVar4 == 0) {
    cRam200dd384 = cVar2;
    return;
  }
  *(byte *)(iVar4 + 0x8e0) = *(byte *)(iVar4 + 0x8e0) & 0xfb | (byte)(((param_2 ^ 1) & 1) << 2);
  if (*(int *)(iVar4 + 0x8d0) == 0) {
    if (param_1 != 0) {
      cRam200dd384 = cVar2;
      return;
    }
LAB_0c6cf7e8:
    cRam200dd384 = cVar2;
    if (param_2 == 0) {
      return;
    }
  }
  else {
    if (param_1 == 0) goto LAB_0c6cf7e8;
    if (cRam200dd384 != '\0') {
      return;
    }
    func_0x0c5966b0(iVar4,&UNK_0c6ce2f9);
    *(undefined4 *)(iVar4 + 0x8d0) = 0;
    *(byte *)(iVar4 + 0x8e0) = *(byte *)(iVar4 + 0x8e0) & 0xfb | (byte)(((param_2 ^ 1) & 1) << 2);
    cRam200dd384 = '\x01';
  }
  uVar18 = *(uint *)(iVar4 + 0x8c0);
  bVar19 = (uVar18 & 0xfffeffff) != 2;
  if (bVar19) {
    in_lr = 0x49;
  }
  if (!bVar19) {
    in_lr = 100;
  }
  bVar1 = *(byte *)(iVar4 + 0x8e0);
  uVar13 = bVar1 & 4;
  bVar19 = (bVar1 & 4) != 0;
  if (bVar19) {
    unaff_r8 = -*(int *)(iVar4 + 0x94);
  }
  if (bVar19) {
    unaff_r8 = in_lr * unaff_r8;
  }
  iVar12 = in_lr * ((*(int *)(iVar4 + 0x8c) + *(int *)(iVar4 + 0x90) + *(int *)(iVar4 + 0xa0)) -
                   *(int *)(iVar4 + 0x94));
  uVar8 = *(uint *)(iVar4 + 0x8d0);
  if (bVar19) {
    uVar13 = -unaff_r8;
  }
  iStack_48 = in_lr + iVar12;
  if ((((bVar1 & 0xc) == 0) && ((int)uVar8 <= (int)uVar13)) &&
     (-uVar8 == iVar12 || -iVar12 < (int)uVar8)) {
    *(uint *)(iVar4 + 0x8d0) = uVar8;
LAB_0c6cd9fa:
    if (uVar18 < 0x10000) {
      func_0x0c5964b8(iVar4,0x300);
      uVar8 = *(uint *)(iVar4 + 0x8d0);
    }
  }
  else {
    *(uint *)(iVar4 + 0x8d0) = uVar8;
    if ((int)uVar8 <= (int)uVar13) goto LAB_0c6cd9fa;
    uVar8 = uVar13;
    if (uVar18 < 0x10000) {
      func_0x0c596cf0(iVar4,0x300);
      *(uint *)(iVar4 + 0x8d0) = uVar13;
    }
    else {
      *(uint *)(iVar4 + 0x8d0) = uVar13;
    }
  }
  uStack_44 = -iStack_48;
  if (-uVar8 == iStack_48 || (int)uStack_44 < (int)uVar8) {
    iStack_48 = -uVar8;
    uStack_44 = uVar8;
  }
  else {
    *(uint *)(iVar4 + 0x8d0) = uStack_44;
  }
  uVar18 = func_0x0c596478(iVar4);
  if (uVar18 == 0) {
    FUN_0ca4ef40(6,0,0x2cc6da3c,0x2cc6cf4c,0x2cdd2234);
    return;
  }
  if ((*(uint *)(iVar4 + 0x8c0) & 0xfffeffff) == 2) {
    uVar13 = 100;
  }
  else {
    uVar13 = 0x49;
  }
  iVar12 = *(int *)(iVar4 + 0x8c) * uVar13;
  if (iVar12 - iStack_48 == 0 || iVar12 < iStack_48) {
    iVar12 = (uint)(iStack_48 - iVar12) / uVar13 + 1;
  }
  else {
    iVar12 = 0;
  }
  *(int *)(iVar4 + 0x88) = iVar12;
  func_0x0c597338(0);
  FUN_0c6cd330(iVar4);
  if (uVar18 != 1) {
    uVar8 = 0;
    do {
      uVar14 = *(uint *)(iVar4 + 0x98);
      iVar12 = func_0x0c597210(iVar4,uVar8);
      if (iVar12 == 0) break;
      iVar5 = func_0x0c595eb8(iVar12,0x40000);
      if ((iVar5 == 0) && (*(char *)(*(int *)(iVar12 + 0x18) + 0x13) == '\0')) {
        uVar6 = uVar8 / uVar14;
        if ((uVar6 < *(uint *)(iVar4 + 0x88)) ||
           (*(uint *)(iVar4 + 0x88) + *(int *)(iVar4 + 0x94) < uVar6)) {
LAB_0c6cda12:
          uVar14 = *(uint *)(iVar12 + 0x2c) | 1;
        }
        else {
          iVar9 = uVar13 * (*(int *)(iVar4 + 0x94) + -1);
          iVar5 = uVar6 * uVar13 + *(int *)(iVar4 + 0x8c) * uVar13 + uStack_44;
          if (iVar9 <= iVar5) {
            iVar5 = iVar9;
          }
          iVar15 = uVar13 * (uVar8 - uVar14 * uVar6);
          iVar9 = uVar13 * (*(int *)(iVar4 + 0x98) + -1);
          if (iVar15 <= iVar9) {
            iVar9 = iVar15;
          }
          iVar15 = iVar5 / (int)uVar13;
          iVar10 = *(int *)(iVar4 + 0x8c0);
          iVar9 = iVar9 / (int)uVar13;
          if (iVar10 == 1) {
            iVar10 = (iVar15 * 3 + iVar9) * 8;
            iVar9 = iVar10 + 0xa4 + iVar4;
            iVar16 = iVar10 + 0x14c + iVar4;
            iVar10 = iVar10 + 500 + iVar4;
          }
          else if (iVar10 == 2) {
            iVar10 = (iVar15 * 3 + iVar9) * 8;
            iVar9 = iVar10 + 0x494 + iVar4;
            iVar16 = iVar10 + 0x50c + iVar4;
            iVar10 = iVar10 + 0x584 + iVar4;
          }
          else if (iVar10 == 0x10001) {
            iVar10 = (iVar15 * 3 + iVar9) * 8;
            iVar9 = iVar10 + 0x29c + iVar4;
            iVar16 = iVar10 + 0x344 + iVar4;
            iVar10 = iVar10 + 0x3ec + iVar4;
          }
          else if (iVar10 == 0x10002) {
            iVar10 = (iVar9 + iVar15 * 3) * 8;
            iVar9 = iVar10 + 0x5fc + iVar4;
            iVar16 = iVar10 + 0x674 + iVar4;
            iVar10 = iVar4 + iVar10 + 0x6ec;
          }
          else if (iVar10 == 3) {
            iVar10 = (iVar9 + iVar15) * 8;
            iVar9 = iVar10 + 0x764 + iVar4;
            iVar16 = iVar10 + 0x79c + iVar4;
            iVar10 = iVar4 + iVar10 + 0x7d4;
          }
          else if (iVar10 == 0x10003) {
            iVar10 = (iVar9 + iVar15) * 8;
            iVar9 = iVar10 + 0x80c + iVar4;
            iVar16 = iVar10 + 0x844 + iVar4;
            iVar10 = iVar4 + iVar10 + 0x87c;
          }
          else {
            iVar10 = 0;
            iVar16 = 0;
            iVar9 = 0;
          }
          fVar20 = (float)FUN_0c6cffb0(iVar9);
          fVar21 = (float)FUN_0c6cffb0(iVar16,iVar5);
          iVar5 = (int)fVar21;
          fVar21 = (float)FUN_0c6cffb0(iVar10,iVar5);
          uVar14 = (uint)(short)(int)fVar21;
          if ((iVar12 == *(int *)(iVar4 + 0x8b4)) && (uVar14 == 0)) {
            uVar14 = (uint)(*(int *)(iVar4 + 0x8c0) == 0x10003) << 8;
          }
          if (*(int *)(iVar12 + 0x44) != 0) {
            uVar14 = (uint)(short)((int)(uVar14 * 0x60) / *(int *)(iVar12 + 0x44));
          }
          if (299 < (int)uVar14) {
            uVar14 = 300;
          }
          uVar14 = uVar14 & ~((int)uVar14 >> 0x1f);
          func_0x0c597708(iVar12,uVar14);
          iVar10 = uVar14 * *(int *)(iVar12 + 0x44);
          iVar17 = (int)fVar20 - (iVar10 >> 9);
          iVar10 = iVar10 >> 8;
          iVar16 = *(int *)(iVar12 + 0x48) * uVar14;
          iVar9 = iVar16 >> 8;
          if (*(int *)(iVar4 + 0x8c0) == 0x10001) {
            iVar5 = iVar5 + 0x1e;
          }
          else {
            iVar5 = iVar5 - (iVar16 >> 9);
          }
          if (cRam200dd384 != '\0') {
            iVar16 = FUN_0c901270();
            iVar5 = iVar5 + iVar16;
          }
          piVar11 = *(int **)(iVar12 + 0x18);
          *piVar11 = iVar17;
          piVar11[1] = iVar5;
          iVar16 = *(int *)(iVar12 + 0x18);
          *(int *)(iVar16 + 8) = iVar10;
          *(int *)(iVar16 + 0xc) = iVar9;
          iVar16 = func_0x0c596478(iVar12);
          if (iVar16 != 0) {
            iVar16 = func_0x0c597210(iVar12,0);
            iVar7 = func_0x0c596168(iVar16,0x2cdc4700);
            if (iVar7 != 0) {
              iVar7 = iStack_48 % 100;
              uVar14 = *(uint *)(iVar4 + 0x8c0);
              if (iVar7 < 0) {
                iVar7 = iVar7 + 100;
              }
              if ((uVar14 & 0xffff) == 2) {
                uVar6 = *(uint *)(iVar16 + 0x2c) & 0xfffffffe;
                *(uint *)(iVar16 + 0x2c) = uVar6;
                if (uVar14 < 0x10000) {
                  if (iVar15 == 0) {
                    uVar3 = func_0x0c596828(iVar7,0,100,0xff,0);
                  }
                  else {
                    if (iVar15 == 3) {
                      if (iVar7 != 0) {
                        uVar3 = func_0x0c596828(iVar7,0,100,0,0xff);
                        goto LAB_0c6cdf66;
                      }
                    }
                    else if (iVar15 == 4) {
                      *(uint *)(iVar16 + 0x2c) = uVar6 | 1;
                    }
                    uVar3 = 0xff;
                  }
LAB_0c6cdf66:
                  func_0x0c596790(iVar16,uVar3,0);
                }
              }
              else {
                *(uint *)(iVar16 + 0x2c) = *(uint *)(iVar16 + 0x2c) | 1;
              }
            }
          }
          iStack_38 = iVar10 + iVar17;
          iStack_34 = iVar5 + iVar9;
          iStack_40 = iVar17;
          iStack_3c = iVar5;
          iVar5 = func_0x0c596f48(iVar4 + 0x1c,&iStack_40);
          if (iVar5 == 0) goto LAB_0c6cda12;
          if (iVar10 <= iVar9) {
            iVar9 = iVar10;
          }
          if (iVar9 < 3) goto LAB_0c6cda12;
          uVar14 = *(uint *)(iVar12 + 0x2c) & 0xfffffffe;
        }
        *(uint *)(iVar12 + 0x2c) = uVar14;
      }
      uVar8 = uVar8 + 1;
    } while (uVar18 != uVar8);
    goto SUB_0c596820;
  }
  iVar12 = func_0x0c597210(iVar4,0);
  if (((iVar12 == 0) || (iVar5 = func_0x0c595eb8(iVar12,0x40000), iVar5 != 0)) ||
     (*(char *)(*(int *)(iVar12 + 0x18) + 0x13) != '\0')) goto SUB_0c596820;
  if (*(int *)(iVar4 + 0x88) != 0) {
    *(uint *)(iVar12 + 0x2c) = *(uint *)(iVar12 + 0x2c) | 1;
    goto SUB_0c596820;
  }
  iVar5 = *(int *)(iVar4 + 0x8c) * uVar13 + uStack_44;
  iVar9 = *(int *)(iVar4 + 0x8c0);
  iVar15 = uVar13 * (*(int *)(iVar4 + 0x94) + -1);
  if (iVar15 <= iVar5) {
    iVar5 = iVar15;
  }
  iVar15 = iVar5 / (int)uVar13;
  uVar18 = uVar13 * (*(int *)(iVar4 + 0x98) + -1);
  if ((int)uVar13 <= (int)uVar18) {
    uVar18 = uVar13;
  }
  iVar10 = (int)uVar18 / (int)uVar13;
  if (iVar9 == 1) {
    iVar16 = (iVar15 * 3 + iVar10) * 8;
    iVar9 = iVar16 + 0xa4 + iVar4;
    iVar10 = iVar16 + 0x14c + iVar4;
    iVar16 = iVar16 + 500 + iVar4;
  }
  else if (iVar9 == 2) {
    iVar16 = (iVar10 + iVar15 * 3) * 8;
    iVar9 = iVar16 + 0x494 + iVar4;
    iVar10 = iVar16 + 0x50c + iVar4;
    iVar16 = iVar4 + iVar16 + 0x584;
  }
  else if (iVar9 == 0x10001) {
    iVar16 = (iVar10 + iVar15 * 3) * 8;
    iVar9 = iVar16 + 0x29c + iVar4;
    iVar10 = iVar16 + 0x344 + iVar4;
    iVar16 = iVar4 + iVar16 + 0x3ec;
  }
  else if (iVar9 == 0x10002) {
    iVar16 = (iVar10 + iVar15 * 3) * 8;
    iVar9 = iVar16 + 0x5fc + iVar4;
    iVar10 = iVar16 + 0x674 + iVar4;
    iVar16 = iVar4 + iVar16 + 0x6ec;
  }
  else if (iVar9 == 3) {
    iVar16 = (iVar10 + iVar15) * 8;
    iVar9 = iVar16 + 0x764 + iVar4;
    iVar10 = iVar16 + 0x79c + iVar4;
    iVar16 = iVar4 + iVar16 + 0x7d4;
  }
  else if (iVar9 == 0x10003) {
    iVar16 = (iVar10 + iVar15) * 8;
    iVar9 = iVar16 + 0x80c + iVar4;
    iVar10 = iVar16 + 0x844 + iVar4;
    iVar16 = iVar4 + iVar16 + 0x87c;
  }
  else {
    iVar16 = 0;
    iVar10 = 0;
    iVar9 = 0;
  }
  fVar20 = (float)FUN_0c6cffb0(iVar9,iVar5);
  fVar21 = (float)FUN_0c6cffb0(iVar10,iVar5);
  iVar5 = (int)fVar21;
  fVar21 = (float)FUN_0c6cffb0(iVar16,iVar5);
  uVar18 = (uint)(short)(int)fVar21;
  if ((iVar12 == *(int *)(iVar4 + 0x8b4)) && (uVar18 == 0)) {
    uVar18 = (uint)(*(int *)(iVar4 + 0x8c0) == 0x10003) << 8;
  }
  if (*(int *)(iVar12 + 0x44) != 0) {
    uVar18 = (uint)(short)((int)(uVar18 * 0x60) / *(int *)(iVar12 + 0x44));
  }
  if (299 < (int)uVar18) {
    uVar18 = 300;
  }
  uVar18 = uVar18 & ~((int)uVar18 >> 0x1f);
  func_0x0c597708(iVar12,uVar18);
  iVar10 = *(int *)(iVar12 + 0x44) * uVar18;
  bVar19 = *(int *)(iVar4 + 0x8c0) != 0x10001;
  iVar16 = *(int *)(iVar12 + 0x48) * uVar18;
  iVar9 = iVar16 >> 8;
  if (bVar19) {
    iVar5 = iVar5 - (iVar16 >> 9);
  }
  iVar16 = (int)fVar20 - (iVar10 >> 9);
  iVar10 = iVar10 >> 8;
  if (!bVar19) {
    iVar5 = iVar5 + 0x1e;
  }
  if (cRam200dd384 != '\0') {
    iVar17 = FUN_0c901270();
    iVar5 = iVar5 + iVar17;
  }
  piVar11 = *(int **)(iVar12 + 0x18);
  *piVar11 = iVar16;
  piVar11[1] = iVar5;
  iVar17 = *(int *)(iVar12 + 0x18);
  *(int *)(iVar17 + 8) = iVar10;
  *(int *)(iVar17 + 0xc) = iVar9;
  iVar17 = func_0x0c596478(iVar12);
  if (iVar17 != 0) {
    iVar17 = func_0x0c597210(iVar12,0);
    iVar7 = func_0x0c596168(iVar17,0x2cdc4700);
    if (iVar7 != 0) {
      iStack_48 = iStack_48 % 100;
      uVar18 = *(uint *)(iVar4 + 0x8c0);
      if (iStack_48 < 0) {
        iStack_48 = iStack_48 + 100;
      }
      if ((uVar18 & 0xffff) == 2) {
        uVar13 = *(uint *)(iVar17 + 0x2c) & 0xfffffffe;
        *(uint *)(iVar17 + 0x2c) = uVar13;
        if (uVar18 < 0x10000) {
          if (iVar15 == 0) {
            uVar3 = func_0x0c596828(iStack_48,0,100,0xff,0);
          }
          else {
            if (iVar15 == 3) {
              if (iStack_48 != 0) {
                uVar3 = func_0x0c596828(iStack_48,0,100,0,0xff);
                goto LAB_0c6cdfb2;
              }
            }
            else {
              if (iVar15 == 4) {
                uVar13 = uVar13 | 1;
              }
              if (iVar15 == 4) {
                *(uint *)(iVar17 + 0x2c) = uVar13;
              }
            }
            uVar3 = 0xff;
          }
LAB_0c6cdfb2:
          func_0x0c596790(iVar17,uVar3,0);
        }
      }
      else {
        *(uint *)(iVar17 + 0x2c) = *(uint *)(iVar17 + 0x2c) | 1;
      }
    }
  }
  iStack_34 = iVar9 + iVar5;
  iStack_38 = iVar16 + iVar10;
  iStack_40 = iVar16;
  iStack_3c = iVar5;
  iVar5 = func_0x0c596f48(iVar4 + 0x1c,&iStack_40);
  if (iVar5 == 0) {
LAB_0c6cddf0:
    uVar18 = *(uint *)(iVar12 + 0x2c) | 1;
  }
  else {
    if (iVar9 <= iVar10) {
      iVar10 = iVar9;
    }
    if (iVar10 < 3) goto LAB_0c6cddf0;
    uVar18 = *(uint *)(iVar12 + 0x2c) & 0xfffffffe;
  }
  *(uint *)(iVar12 + 0x2c) = uVar18;
SUB_0c596820:
  func_0x0c597338(1);
  FUN_0c6cd3dc(iVar4,0);
  func_0x0c5969b8(*(undefined4 *)(iVar4 + 0x7c));
  (*(code *)0x1c02b969)(iVar4);
  return;
}


