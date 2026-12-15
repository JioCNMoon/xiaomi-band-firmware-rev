// FUN_0c6ce2d8 @ 0xc6ce2d8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c6cddf6) */
/* WARNING: Removing unreachable block (ram,0x0c6cde0a) */
/* WARNING: Removing unreachable block (ram,0x0c6cd886) */
/* WARNING: Removing unreachable block (ram,0x0c6cd888) */
/* WARNING: Removing unreachable block (ram,0x0c6cd8c2) */

void FUN_0c6ce2d8(int *param_1)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int unaff_r8;
  uint uVar17;
  int in_lr;
  bool bVar18;
  float fVar19;
  float fVar20;
  int iStack_48;
  uint uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  iVar6 = *param_1;
  if (iVar6 == 0) {
    return;
  }
  uVar17 = *(uint *)(iVar6 + 0x8c0);
  bVar18 = (uVar17 & 0xfffeffff) != 2;
  if (bVar18) {
    in_lr = 0x49;
  }
  if (!bVar18) {
    in_lr = 100;
  }
  bVar1 = *(byte *)(iVar6 + 0x8e0);
  uVar12 = bVar1 & 4;
  bVar18 = (bVar1 & 4) != 0;
  if (bVar18) {
    unaff_r8 = -*(int *)(iVar6 + 0x94);
  }
  if (bVar18) {
    unaff_r8 = in_lr * unaff_r8;
  }
  iVar11 = in_lr * ((*(int *)(iVar6 + 0x8c) + *(int *)(iVar6 + 0x90) + *(int *)(iVar6 + 0xa0)) -
                   *(int *)(iVar6 + 0x94));
  uVar7 = *(uint *)(iVar6 + 0x8d0);
  if (bVar18) {
    uVar12 = -unaff_r8;
  }
  iStack_48 = in_lr + iVar11;
  if ((((bVar1 & 0xc) == 0) && ((int)uVar7 <= (int)uVar12)) &&
     (-uVar7 == iVar11 || -iVar11 < (int)uVar7)) {
    *(uint *)(iVar6 + 0x8d0) = uVar7;
LAB_0c6cd9fa:
    if (uVar17 < 0x10000) {
      func_0x0c5964b8(iVar6,0x300);
      uVar7 = *(uint *)(iVar6 + 0x8d0);
    }
  }
  else {
    *(uint *)(iVar6 + 0x8d0) = uVar7;
    if ((int)uVar7 <= (int)uVar12) goto LAB_0c6cd9fa;
    uVar7 = uVar12;
    if (uVar17 < 0x10000) {
      func_0x0c596cf0(iVar6,0x300);
      *(uint *)(iVar6 + 0x8d0) = uVar12;
    }
    else {
      *(uint *)(iVar6 + 0x8d0) = uVar12;
    }
  }
  uStack_44 = -iStack_48;
  if (-uVar7 == iStack_48 || (int)uStack_44 < (int)uVar7) {
    iStack_48 = -uVar7;
    uStack_44 = uVar7;
  }
  else {
    *(uint *)(iVar6 + 0x8d0) = uStack_44;
  }
  uVar17 = func_0x0c596478(iVar6);
  if (uVar17 == 0) {
    FUN_0ca4ef40(6,0,0x2cc6da3c,0x2cc6cf4c,0x2cdd2234);
    return;
  }
  if ((*(uint *)(iVar6 + 0x8c0) & 0xfffeffff) == 2) {
    uVar12 = 100;
  }
  else {
    uVar12 = 0x49;
  }
  iVar11 = *(int *)(iVar6 + 0x8c) * uVar12;
  if (iVar11 - iStack_48 == 0 || iVar11 < iStack_48) {
    iVar11 = (uint)(iStack_48 - iVar11) / uVar12 + 1;
  }
  else {
    iVar11 = 0;
  }
  *(int *)(iVar6 + 0x88) = iVar11;
  func_0x0c597338(0);
  FUN_0c6cd330(iVar6);
  if (uVar17 != 1) {
    uVar7 = 0;
    do {
      uVar13 = *(uint *)(iVar6 + 0x98);
      iVar11 = func_0x0c597210(iVar6,uVar7);
      if (iVar11 == 0) break;
      iVar3 = func_0x0c595eb8(iVar11,0x40000);
      if ((iVar3 == 0) && (*(char *)(*(int *)(iVar11 + 0x18) + 0x13) == '\0')) {
        uVar4 = uVar7 / uVar13;
        if ((uVar4 < *(uint *)(iVar6 + 0x88)) ||
           (*(uint *)(iVar6 + 0x88) + *(int *)(iVar6 + 0x94) < uVar4)) {
LAB_0c6cda12:
          uVar13 = *(uint *)(iVar11 + 0x2c) | 1;
        }
        else {
          iVar8 = uVar12 * (*(int *)(iVar6 + 0x94) + -1);
          iVar3 = uVar4 * uVar12 + *(int *)(iVar6 + 0x8c) * uVar12 + uStack_44;
          if (iVar8 <= iVar3) {
            iVar3 = iVar8;
          }
          iVar14 = uVar12 * (uVar7 - uVar13 * uVar4);
          iVar8 = uVar12 * (*(int *)(iVar6 + 0x98) + -1);
          if (iVar14 <= iVar8) {
            iVar8 = iVar14;
          }
          iVar14 = iVar3 / (int)uVar12;
          iVar9 = *(int *)(iVar6 + 0x8c0);
          iVar8 = iVar8 / (int)uVar12;
          if (iVar9 == 1) {
            iVar9 = (iVar14 * 3 + iVar8) * 8;
            iVar8 = iVar9 + 0xa4 + iVar6;
            iVar15 = iVar9 + 0x14c + iVar6;
            iVar9 = iVar9 + 500 + iVar6;
          }
          else if (iVar9 == 2) {
            iVar9 = (iVar14 * 3 + iVar8) * 8;
            iVar8 = iVar9 + 0x494 + iVar6;
            iVar15 = iVar9 + 0x50c + iVar6;
            iVar9 = iVar9 + 0x584 + iVar6;
          }
          else if (iVar9 == 0x10001) {
            iVar9 = (iVar14 * 3 + iVar8) * 8;
            iVar8 = iVar9 + 0x29c + iVar6;
            iVar15 = iVar9 + 0x344 + iVar6;
            iVar9 = iVar9 + 0x3ec + iVar6;
          }
          else if (iVar9 == 0x10002) {
            iVar9 = (iVar8 + iVar14 * 3) * 8;
            iVar8 = iVar9 + 0x5fc + iVar6;
            iVar15 = iVar9 + 0x674 + iVar6;
            iVar9 = iVar6 + iVar9 + 0x6ec;
          }
          else if (iVar9 == 3) {
            iVar9 = (iVar8 + iVar14) * 8;
            iVar8 = iVar9 + 0x764 + iVar6;
            iVar15 = iVar9 + 0x79c + iVar6;
            iVar9 = iVar6 + iVar9 + 0x7d4;
          }
          else if (iVar9 == 0x10003) {
            iVar9 = (iVar8 + iVar14) * 8;
            iVar8 = iVar9 + 0x80c + iVar6;
            iVar15 = iVar9 + 0x844 + iVar6;
            iVar9 = iVar6 + iVar9 + 0x87c;
          }
          else {
            iVar9 = 0;
            iVar15 = 0;
            iVar8 = 0;
          }
          fVar19 = (float)FUN_0c6cffb0(iVar8);
          fVar20 = (float)FUN_0c6cffb0(iVar15,iVar3);
          iVar3 = (int)fVar20;
          fVar20 = (float)FUN_0c6cffb0(iVar9,iVar3);
          uVar13 = (uint)(short)(int)fVar20;
          if ((iVar11 == *(int *)(iVar6 + 0x8b4)) && (uVar13 == 0)) {
            uVar13 = (uint)(*(int *)(iVar6 + 0x8c0) == 0x10003) << 8;
          }
          if (*(int *)(iVar11 + 0x44) != 0) {
            uVar13 = (uint)(short)((int)(uVar13 * 0x60) / *(int *)(iVar11 + 0x44));
          }
          if (299 < (int)uVar13) {
            uVar13 = 300;
          }
          uVar13 = uVar13 & ~((int)uVar13 >> 0x1f);
          func_0x0c597708(iVar11,uVar13);
          iVar9 = uVar13 * *(int *)(iVar11 + 0x44);
          iVar16 = (int)fVar19 - (iVar9 >> 9);
          iVar9 = iVar9 >> 8;
          iVar15 = *(int *)(iVar11 + 0x48) * uVar13;
          iVar8 = iVar15 >> 8;
          if (*(int *)(iVar6 + 0x8c0) == 0x10001) {
            iVar3 = iVar3 + 0x1e;
          }
          else {
            iVar3 = iVar3 - (iVar15 >> 9);
          }
          if (cRam200dd384 != '\0') {
            iVar15 = FUN_0c901270();
            iVar3 = iVar3 + iVar15;
          }
          piVar10 = *(int **)(iVar11 + 0x18);
          *piVar10 = iVar16;
          piVar10[1] = iVar3;
          iVar15 = *(int *)(iVar11 + 0x18);
          *(int *)(iVar15 + 8) = iVar9;
          *(int *)(iVar15 + 0xc) = iVar8;
          iVar15 = func_0x0c596478(iVar11);
          if (iVar15 != 0) {
            iVar15 = func_0x0c597210(iVar11,0);
            iVar5 = func_0x0c596168(iVar15,0x2cdc4700);
            if (iVar5 != 0) {
              iVar5 = iStack_48 % 100;
              uVar13 = *(uint *)(iVar6 + 0x8c0);
              if (iVar5 < 0) {
                iVar5 = iVar5 + 100;
              }
              if ((uVar13 & 0xffff) == 2) {
                uVar4 = *(uint *)(iVar15 + 0x2c) & 0xfffffffe;
                *(uint *)(iVar15 + 0x2c) = uVar4;
                if (uVar13 < 0x10000) {
                  if (iVar14 == 0) {
                    uVar2 = func_0x0c596828(iVar5,0,100,0xff,0);
                  }
                  else {
                    if (iVar14 == 3) {
                      if (iVar5 != 0) {
                        uVar2 = func_0x0c596828(iVar5,0,100,0,0xff);
                        goto LAB_0c6cdf66;
                      }
                    }
                    else if (iVar14 == 4) {
                      *(uint *)(iVar15 + 0x2c) = uVar4 | 1;
                    }
                    uVar2 = 0xff;
                  }
LAB_0c6cdf66:
                  func_0x0c596790(iVar15,uVar2,0);
                }
              }
              else {
                *(uint *)(iVar15 + 0x2c) = *(uint *)(iVar15 + 0x2c) | 1;
              }
            }
          }
          iStack_38 = iVar9 + iVar16;
          iStack_34 = iVar3 + iVar8;
          iStack_40 = iVar16;
          iStack_3c = iVar3;
          iVar3 = func_0x0c596f48(iVar6 + 0x1c,&iStack_40);
          if (iVar3 == 0) goto LAB_0c6cda12;
          if (iVar9 <= iVar8) {
            iVar8 = iVar9;
          }
          if (iVar8 < 3) goto LAB_0c6cda12;
          uVar13 = *(uint *)(iVar11 + 0x2c) & 0xfffffffe;
        }
        *(uint *)(iVar11 + 0x2c) = uVar13;
      }
      uVar7 = uVar7 + 1;
    } while (uVar17 != uVar7);
    goto SUB_0c596820;
  }
  iVar11 = func_0x0c597210(iVar6,0);
  if (((iVar11 == 0) || (iVar3 = func_0x0c595eb8(iVar11,0x40000), iVar3 != 0)) ||
     (*(char *)(*(int *)(iVar11 + 0x18) + 0x13) != '\0')) goto SUB_0c596820;
  if (*(int *)(iVar6 + 0x88) != 0) {
    *(uint *)(iVar11 + 0x2c) = *(uint *)(iVar11 + 0x2c) | 1;
    goto SUB_0c596820;
  }
  iVar3 = *(int *)(iVar6 + 0x8c) * uVar12 + uStack_44;
  iVar8 = *(int *)(iVar6 + 0x8c0);
  iVar14 = uVar12 * (*(int *)(iVar6 + 0x94) + -1);
  if (iVar14 <= iVar3) {
    iVar3 = iVar14;
  }
  iVar14 = iVar3 / (int)uVar12;
  uVar17 = uVar12 * (*(int *)(iVar6 + 0x98) + -1);
  if ((int)uVar12 <= (int)uVar17) {
    uVar17 = uVar12;
  }
  iVar9 = (int)uVar17 / (int)uVar12;
  if (iVar8 == 1) {
    iVar15 = (iVar14 * 3 + iVar9) * 8;
    iVar8 = iVar15 + 0xa4 + iVar6;
    iVar9 = iVar15 + 0x14c + iVar6;
    iVar15 = iVar15 + 500 + iVar6;
  }
  else if (iVar8 == 2) {
    iVar15 = (iVar9 + iVar14 * 3) * 8;
    iVar8 = iVar15 + 0x494 + iVar6;
    iVar9 = iVar15 + 0x50c + iVar6;
    iVar15 = iVar6 + iVar15 + 0x584;
  }
  else if (iVar8 == 0x10001) {
    iVar15 = (iVar9 + iVar14 * 3) * 8;
    iVar8 = iVar15 + 0x29c + iVar6;
    iVar9 = iVar15 + 0x344 + iVar6;
    iVar15 = iVar6 + iVar15 + 0x3ec;
  }
  else if (iVar8 == 0x10002) {
    iVar15 = (iVar9 + iVar14 * 3) * 8;
    iVar8 = iVar15 + 0x5fc + iVar6;
    iVar9 = iVar15 + 0x674 + iVar6;
    iVar15 = iVar6 + iVar15 + 0x6ec;
  }
  else if (iVar8 == 3) {
    iVar15 = (iVar9 + iVar14) * 8;
    iVar8 = iVar15 + 0x764 + iVar6;
    iVar9 = iVar15 + 0x79c + iVar6;
    iVar15 = iVar6 + iVar15 + 0x7d4;
  }
  else if (iVar8 == 0x10003) {
    iVar15 = (iVar9 + iVar14) * 8;
    iVar8 = iVar15 + 0x80c + iVar6;
    iVar9 = iVar15 + 0x844 + iVar6;
    iVar15 = iVar6 + iVar15 + 0x87c;
  }
  else {
    iVar15 = 0;
    iVar9 = 0;
    iVar8 = 0;
  }
  fVar19 = (float)FUN_0c6cffb0(iVar8,iVar3);
  fVar20 = (float)FUN_0c6cffb0(iVar9,iVar3);
  iVar3 = (int)fVar20;
  fVar20 = (float)FUN_0c6cffb0(iVar15,iVar3);
  uVar17 = (uint)(short)(int)fVar20;
  if ((iVar11 == *(int *)(iVar6 + 0x8b4)) && (uVar17 == 0)) {
    uVar17 = (uint)(*(int *)(iVar6 + 0x8c0) == 0x10003) << 8;
  }
  if (*(int *)(iVar11 + 0x44) != 0) {
    uVar17 = (uint)(short)((int)(uVar17 * 0x60) / *(int *)(iVar11 + 0x44));
  }
  if (299 < (int)uVar17) {
    uVar17 = 300;
  }
  uVar17 = uVar17 & ~((int)uVar17 >> 0x1f);
  func_0x0c597708(iVar11,uVar17);
  iVar9 = *(int *)(iVar11 + 0x44) * uVar17;
  bVar18 = *(int *)(iVar6 + 0x8c0) != 0x10001;
  iVar15 = *(int *)(iVar11 + 0x48) * uVar17;
  iVar8 = iVar15 >> 8;
  if (bVar18) {
    iVar3 = iVar3 - (iVar15 >> 9);
  }
  iVar15 = (int)fVar19 - (iVar9 >> 9);
  iVar9 = iVar9 >> 8;
  if (!bVar18) {
    iVar3 = iVar3 + 0x1e;
  }
  if (cRam200dd384 != '\0') {
    iVar16 = FUN_0c901270();
    iVar3 = iVar3 + iVar16;
  }
  piVar10 = *(int **)(iVar11 + 0x18);
  *piVar10 = iVar15;
  piVar10[1] = iVar3;
  iVar16 = *(int *)(iVar11 + 0x18);
  *(int *)(iVar16 + 8) = iVar9;
  *(int *)(iVar16 + 0xc) = iVar8;
  iVar16 = func_0x0c596478(iVar11);
  if (iVar16 != 0) {
    iVar16 = func_0x0c597210(iVar11,0);
    iVar5 = func_0x0c596168(iVar16,0x2cdc4700);
    if (iVar5 != 0) {
      iStack_48 = iStack_48 % 100;
      uVar17 = *(uint *)(iVar6 + 0x8c0);
      if (iStack_48 < 0) {
        iStack_48 = iStack_48 + 100;
      }
      if ((uVar17 & 0xffff) == 2) {
        uVar12 = *(uint *)(iVar16 + 0x2c) & 0xfffffffe;
        *(uint *)(iVar16 + 0x2c) = uVar12;
        if (uVar17 < 0x10000) {
          if (iVar14 == 0) {
            uVar2 = func_0x0c596828(iStack_48,0,100,0xff,0);
          }
          else {
            if (iVar14 == 3) {
              if (iStack_48 != 0) {
                uVar2 = func_0x0c596828(iStack_48,0,100,0,0xff);
                goto LAB_0c6cdfb2;
              }
            }
            else {
              if (iVar14 == 4) {
                uVar12 = uVar12 | 1;
              }
              if (iVar14 == 4) {
                *(uint *)(iVar16 + 0x2c) = uVar12;
              }
            }
            uVar2 = 0xff;
          }
LAB_0c6cdfb2:
          func_0x0c596790(iVar16,uVar2,0);
        }
      }
      else {
        *(uint *)(iVar16 + 0x2c) = *(uint *)(iVar16 + 0x2c) | 1;
      }
    }
  }
  iStack_34 = iVar8 + iVar3;
  iStack_38 = iVar15 + iVar9;
  iStack_40 = iVar15;
  iStack_3c = iVar3;
  iVar3 = func_0x0c596f48(iVar6 + 0x1c,&iStack_40);
  if (iVar3 == 0) {
LAB_0c6cddf0:
    uVar17 = *(uint *)(iVar11 + 0x2c) | 1;
  }
  else {
    if (iVar8 <= iVar9) {
      iVar9 = iVar8;
    }
    if (iVar9 < 3) goto LAB_0c6cddf0;
    uVar17 = *(uint *)(iVar11 + 0x2c) & 0xfffffffe;
  }
  *(uint *)(iVar11 + 0x2c) = uVar17;
SUB_0c596820:
  func_0x0c597338(1);
  FUN_0c6cd3dc(iVar6,0);
  func_0x0c5969b8(*(undefined4 *)(iVar6 + 0x7c));
  (*(code *)0x1c02b969)(iVar6);
  return;
}


