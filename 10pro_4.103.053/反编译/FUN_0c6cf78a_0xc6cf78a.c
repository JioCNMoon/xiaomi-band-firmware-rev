// FUN_0c6cf78a @ 0xc6cf78a  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c6cddf6) */
/* WARNING: Removing unreachable block (ram,0x0c6cde0a) */
/* WARNING: Removing unreachable block (ram,0x0c6cd886) */
/* WARNING: Removing unreachable block (ram,0x0c6cd8c2) */

void FUN_0c6cf78a(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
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
  
  *(byte *)(param_1 + 0x8e0) = *(byte *)(param_1 + 0x8e0) & 0xfb | (byte)(((param_3 ^ 1) & 1) << 2);
  cVar2 = (char)param_2;
  if (*(int *)(param_1 + 0x8d0) == 0) {
    if (param_2 != 0) {
      cRam200dd384 = cVar2;
      return;
    }
LAB_0c6cf7e8:
    cRam200dd384 = cVar2;
    if (param_3 == 0) {
      return;
    }
  }
  else {
    if (param_2 == 0) goto LAB_0c6cf7e8;
    if (cRam200dd384 != '\0') {
      return;
    }
    func_0x0c5966b0(param_1,0xc6ce2f9);
    *(undefined4 *)(param_1 + 0x8d0) = 0;
    *(byte *)(param_1 + 0x8e0) =
         *(byte *)(param_1 + 0x8e0) & 0xfb | (byte)(((param_3 ^ 1) & 1) << 2);
    cRam200dd384 = '\x01';
  }
  uVar17 = *(uint *)(param_1 + 0x8c0);
  bVar18 = (uVar17 & 0xfffeffff) != 2;
  if (bVar18) {
    in_lr = 0x49;
  }
  if (!bVar18) {
    in_lr = 100;
  }
  bVar1 = *(byte *)(param_1 + 0x8e0);
  uVar12 = bVar1 & 4;
  bVar18 = (bVar1 & 4) != 0;
  if (bVar18) {
    unaff_r8 = -*(int *)(param_1 + 0x94);
  }
  if (bVar18) {
    unaff_r8 = in_lr * unaff_r8;
  }
  iVar11 = in_lr * ((*(int *)(param_1 + 0x8c) + *(int *)(param_1 + 0x90) + *(int *)(param_1 + 0xa0))
                   - *(int *)(param_1 + 0x94));
  uVar7 = *(uint *)(param_1 + 0x8d0);
  if (bVar18) {
    uVar12 = -unaff_r8;
  }
  iStack_48 = in_lr + iVar11;
  if ((((bVar1 & 0xc) == 0) && ((int)uVar7 <= (int)uVar12)) &&
     (-uVar7 == iVar11 || -iVar11 < (int)uVar7)) {
    *(uint *)(param_1 + 0x8d0) = uVar7;
LAB_0c6cd9fa:
    if (uVar17 < 0x10000) {
      func_0x0c5964b8(param_1,0x300);
      uVar7 = *(uint *)(param_1 + 0x8d0);
    }
  }
  else {
    *(uint *)(param_1 + 0x8d0) = uVar7;
    if ((int)uVar7 <= (int)uVar12) goto LAB_0c6cd9fa;
    uVar7 = uVar12;
    if (uVar17 < 0x10000) {
      func_0x0c596cf0(param_1,0x300);
      *(uint *)(param_1 + 0x8d0) = uVar12;
    }
    else {
      *(uint *)(param_1 + 0x8d0) = uVar12;
    }
  }
  uStack_44 = -iStack_48;
  if (-uVar7 == iStack_48 || (int)uStack_44 < (int)uVar7) {
    iStack_48 = -uVar7;
    uStack_44 = uVar7;
  }
  else {
    *(uint *)(param_1 + 0x8d0) = uStack_44;
  }
  uVar17 = func_0x0c596478(param_1);
  if (uVar17 == 0) {
    FUN_0ca4ef40(6,0,0x2cc6da3c,0x2cc6cf4c,0x2cdd2234);
    return;
  }
  if ((*(uint *)(param_1 + 0x8c0) & 0xfffeffff) == 2) {
    uVar12 = 100;
  }
  else {
    uVar12 = 0x49;
  }
  iVar11 = *(int *)(param_1 + 0x8c) * uVar12;
  if (iVar11 - iStack_48 == 0 || iVar11 < iStack_48) {
    iVar11 = (uint)(iStack_48 - iVar11) / uVar12 + 1;
  }
  else {
    iVar11 = 0;
  }
  *(int *)(param_1 + 0x88) = iVar11;
  func_0x0c597338(0);
  FUN_0c6cd330(param_1);
  if (uVar17 != 1) {
    uVar7 = 0;
    do {
      uVar13 = *(uint *)(param_1 + 0x98);
      iVar11 = func_0x0c597210(param_1,uVar7);
      if (iVar11 == 0) break;
      iVar4 = func_0x0c595eb8(iVar11,0x40000);
      if ((iVar4 == 0) && (*(char *)(*(int *)(iVar11 + 0x18) + 0x13) == '\0')) {
        uVar5 = uVar7 / uVar13;
        if ((uVar5 < *(uint *)(param_1 + 0x88)) ||
           (*(uint *)(param_1 + 0x88) + *(int *)(param_1 + 0x94) < uVar5)) {
LAB_0c6cda12:
          uVar13 = *(uint *)(iVar11 + 0x2c) | 1;
        }
        else {
          iVar8 = uVar12 * (*(int *)(param_1 + 0x94) + -1);
          iVar4 = uVar5 * uVar12 + *(int *)(param_1 + 0x8c) * uVar12 + uStack_44;
          if (iVar8 <= iVar4) {
            iVar4 = iVar8;
          }
          iVar14 = uVar12 * (uVar7 - uVar13 * uVar5);
          iVar8 = uVar12 * (*(int *)(param_1 + 0x98) + -1);
          if (iVar14 <= iVar8) {
            iVar8 = iVar14;
          }
          iVar14 = iVar4 / (int)uVar12;
          iVar9 = *(int *)(param_1 + 0x8c0);
          iVar8 = iVar8 / (int)uVar12;
          if (iVar9 == 1) {
            iVar9 = (iVar14 * 3 + iVar8) * 8;
            iVar8 = iVar9 + 0xa4 + param_1;
            iVar15 = iVar9 + 0x14c + param_1;
            iVar9 = iVar9 + 500 + param_1;
          }
          else if (iVar9 == 2) {
            iVar9 = (iVar14 * 3 + iVar8) * 8;
            iVar8 = iVar9 + 0x494 + param_1;
            iVar15 = iVar9 + 0x50c + param_1;
            iVar9 = iVar9 + 0x584 + param_1;
          }
          else if (iVar9 == 0x10001) {
            iVar9 = (iVar14 * 3 + iVar8) * 8;
            iVar8 = iVar9 + 0x29c + param_1;
            iVar15 = iVar9 + 0x344 + param_1;
            iVar9 = iVar9 + 0x3ec + param_1;
          }
          else if (iVar9 == 0x10002) {
            iVar9 = (iVar8 + iVar14 * 3) * 8;
            iVar8 = iVar9 + 0x5fc + param_1;
            iVar15 = iVar9 + 0x674 + param_1;
            iVar9 = param_1 + iVar9 + 0x6ec;
          }
          else if (iVar9 == 3) {
            iVar9 = (iVar8 + iVar14) * 8;
            iVar8 = iVar9 + 0x764 + param_1;
            iVar15 = iVar9 + 0x79c + param_1;
            iVar9 = param_1 + iVar9 + 0x7d4;
          }
          else if (iVar9 == 0x10003) {
            iVar9 = (iVar8 + iVar14) * 8;
            iVar8 = iVar9 + 0x80c + param_1;
            iVar15 = iVar9 + 0x844 + param_1;
            iVar9 = param_1 + iVar9 + 0x87c;
          }
          else {
            iVar9 = 0;
            iVar15 = 0;
            iVar8 = 0;
          }
          fVar19 = (float)FUN_0c6cffb0(iVar8);
          fVar20 = (float)FUN_0c6cffb0(iVar15,iVar4);
          iVar4 = (int)fVar20;
          fVar20 = (float)FUN_0c6cffb0(iVar9,iVar4);
          uVar13 = (uint)(short)(int)fVar20;
          if ((iVar11 == *(int *)(param_1 + 0x8b4)) && (uVar13 == 0)) {
            uVar13 = (uint)(*(int *)(param_1 + 0x8c0) == 0x10003) << 8;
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
          if (*(int *)(param_1 + 0x8c0) == 0x10001) {
            iVar4 = iVar4 + 0x1e;
          }
          else {
            iVar4 = iVar4 - (iVar15 >> 9);
          }
          if (cRam200dd384 != '\0') {
            iVar15 = FUN_0c901270();
            iVar4 = iVar4 + iVar15;
          }
          piVar10 = *(int **)(iVar11 + 0x18);
          *piVar10 = iVar16;
          piVar10[1] = iVar4;
          iVar15 = *(int *)(iVar11 + 0x18);
          *(int *)(iVar15 + 8) = iVar9;
          *(int *)(iVar15 + 0xc) = iVar8;
          iVar15 = func_0x0c596478(iVar11);
          if (iVar15 != 0) {
            iVar15 = func_0x0c597210(iVar11,0);
            iVar6 = func_0x0c596168(iVar15,0x2cdc4700);
            if (iVar6 != 0) {
              iVar6 = iStack_48 % 100;
              uVar13 = *(uint *)(param_1 + 0x8c0);
              if (iVar6 < 0) {
                iVar6 = iVar6 + 100;
              }
              if ((uVar13 & 0xffff) == 2) {
                uVar5 = *(uint *)(iVar15 + 0x2c) & 0xfffffffe;
                *(uint *)(iVar15 + 0x2c) = uVar5;
                if (uVar13 < 0x10000) {
                  if (iVar14 == 0) {
                    uVar3 = func_0x0c596828(iVar6,0,100,0xff,0);
                  }
                  else {
                    if (iVar14 == 3) {
                      if (iVar6 != 0) {
                        uVar3 = func_0x0c596828(iVar6,0,100,0,0xff);
                        goto LAB_0c6cdf66;
                      }
                    }
                    else if (iVar14 == 4) {
                      *(uint *)(iVar15 + 0x2c) = uVar5 | 1;
                    }
                    uVar3 = 0xff;
                  }
LAB_0c6cdf66:
                  func_0x0c596790(iVar15,uVar3,0);
                }
              }
              else {
                *(uint *)(iVar15 + 0x2c) = *(uint *)(iVar15 + 0x2c) | 1;
              }
            }
          }
          iStack_38 = iVar9 + iVar16;
          iStack_34 = iVar4 + iVar8;
          iStack_40 = iVar16;
          iStack_3c = iVar4;
          iVar4 = func_0x0c596f48(param_1 + 0x1c,&iStack_40);
          if (iVar4 == 0) goto LAB_0c6cda12;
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
  iVar11 = func_0x0c597210(param_1,0);
  if (((iVar11 == 0) || (iVar4 = func_0x0c595eb8(iVar11,0x40000), iVar4 != 0)) ||
     (*(char *)(*(int *)(iVar11 + 0x18) + 0x13) != '\0')) goto SUB_0c596820;
  if (*(int *)(param_1 + 0x88) != 0) {
    *(uint *)(iVar11 + 0x2c) = *(uint *)(iVar11 + 0x2c) | 1;
    goto SUB_0c596820;
  }
  iVar4 = *(int *)(param_1 + 0x8c) * uVar12 + uStack_44;
  iVar8 = *(int *)(param_1 + 0x8c0);
  iVar14 = uVar12 * (*(int *)(param_1 + 0x94) + -1);
  if (iVar14 <= iVar4) {
    iVar4 = iVar14;
  }
  iVar14 = iVar4 / (int)uVar12;
  uVar17 = uVar12 * (*(int *)(param_1 + 0x98) + -1);
  if ((int)uVar12 <= (int)uVar17) {
    uVar17 = uVar12;
  }
  iVar9 = (int)uVar17 / (int)uVar12;
  if (iVar8 == 1) {
    iVar15 = (iVar14 * 3 + iVar9) * 8;
    iVar8 = iVar15 + 0xa4 + param_1;
    iVar9 = iVar15 + 0x14c + param_1;
    iVar15 = iVar15 + 500 + param_1;
  }
  else if (iVar8 == 2) {
    iVar15 = (iVar9 + iVar14 * 3) * 8;
    iVar8 = iVar15 + 0x494 + param_1;
    iVar9 = iVar15 + 0x50c + param_1;
    iVar15 = param_1 + iVar15 + 0x584;
  }
  else if (iVar8 == 0x10001) {
    iVar15 = (iVar9 + iVar14 * 3) * 8;
    iVar8 = iVar15 + 0x29c + param_1;
    iVar9 = iVar15 + 0x344 + param_1;
    iVar15 = param_1 + iVar15 + 0x3ec;
  }
  else if (iVar8 == 0x10002) {
    iVar15 = (iVar9 + iVar14 * 3) * 8;
    iVar8 = iVar15 + 0x5fc + param_1;
    iVar9 = iVar15 + 0x674 + param_1;
    iVar15 = param_1 + iVar15 + 0x6ec;
  }
  else if (iVar8 == 3) {
    iVar15 = (iVar9 + iVar14) * 8;
    iVar8 = iVar15 + 0x764 + param_1;
    iVar9 = iVar15 + 0x79c + param_1;
    iVar15 = param_1 + iVar15 + 0x7d4;
  }
  else if (iVar8 == 0x10003) {
    iVar15 = (iVar9 + iVar14) * 8;
    iVar8 = iVar15 + 0x80c + param_1;
    iVar9 = iVar15 + 0x844 + param_1;
    iVar15 = param_1 + iVar15 + 0x87c;
  }
  else {
    iVar15 = 0;
    iVar9 = 0;
    iVar8 = 0;
  }
  fVar19 = (float)FUN_0c6cffb0(iVar8,iVar4);
  fVar20 = (float)FUN_0c6cffb0(iVar9,iVar4);
  iVar4 = (int)fVar20;
  fVar20 = (float)FUN_0c6cffb0(iVar15,iVar4);
  uVar17 = (uint)(short)(int)fVar20;
  if ((iVar11 == *(int *)(param_1 + 0x8b4)) && (uVar17 == 0)) {
    uVar17 = (uint)(*(int *)(param_1 + 0x8c0) == 0x10003) << 8;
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
  bVar18 = *(int *)(param_1 + 0x8c0) != 0x10001;
  iVar15 = *(int *)(iVar11 + 0x48) * uVar17;
  iVar8 = iVar15 >> 8;
  if (bVar18) {
    iVar4 = iVar4 - (iVar15 >> 9);
  }
  iVar15 = (int)fVar19 - (iVar9 >> 9);
  iVar9 = iVar9 >> 8;
  if (!bVar18) {
    iVar4 = iVar4 + 0x1e;
  }
  if (cRam200dd384 != '\0') {
    iVar16 = FUN_0c901270();
    iVar4 = iVar4 + iVar16;
  }
  piVar10 = *(int **)(iVar11 + 0x18);
  *piVar10 = iVar15;
  piVar10[1] = iVar4;
  iVar16 = *(int *)(iVar11 + 0x18);
  *(int *)(iVar16 + 8) = iVar9;
  *(int *)(iVar16 + 0xc) = iVar8;
  iVar16 = func_0x0c596478(iVar11);
  if (iVar16 != 0) {
    iVar16 = func_0x0c597210(iVar11,0);
    iVar6 = func_0x0c596168(iVar16,0x2cdc4700);
    if (iVar6 != 0) {
      iStack_48 = iStack_48 % 100;
      uVar17 = *(uint *)(param_1 + 0x8c0);
      if (iStack_48 < 0) {
        iStack_48 = iStack_48 + 100;
      }
      if ((uVar17 & 0xffff) == 2) {
        uVar12 = *(uint *)(iVar16 + 0x2c) & 0xfffffffe;
        *(uint *)(iVar16 + 0x2c) = uVar12;
        if (uVar17 < 0x10000) {
          if (iVar14 == 0) {
            uVar3 = func_0x0c596828(iStack_48,0,100,0xff,0);
          }
          else {
            if (iVar14 == 3) {
              if (iStack_48 != 0) {
                uVar3 = func_0x0c596828(iStack_48,0,100,0,0xff);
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
            uVar3 = 0xff;
          }
LAB_0c6cdfb2:
          func_0x0c596790(iVar16,uVar3,0);
        }
      }
      else {
        *(uint *)(iVar16 + 0x2c) = *(uint *)(iVar16 + 0x2c) | 1;
      }
    }
  }
  iStack_34 = iVar8 + iVar4;
  iStack_38 = iVar15 + iVar9;
  iStack_40 = iVar15;
  iStack_3c = iVar4;
  iVar4 = func_0x0c596f48(param_1 + 0x1c,&iStack_40);
  if (iVar4 == 0) {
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
  FUN_0c6cd3dc(param_1,0);
  func_0x0c5969b8(*(undefined4 *)(param_1 + 0x7c));
  (*(code *)0x1c02b969)(param_1);
  return;
}


