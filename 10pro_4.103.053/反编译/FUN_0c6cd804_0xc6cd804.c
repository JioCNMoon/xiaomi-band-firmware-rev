// FUN_0c6cd804 @ 0xc6cd804  (thumb)

void FUN_0c6cd804(int param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint unaff_r8;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int in_lr;
  bool bVar17;
  float fVar18;
  float fVar19;
  int iStack_48;
  uint uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  uVar16 = *(uint *)(param_1 + 0x8c0);
  bVar17 = (uVar16 & 0xfffeffff) != 2;
  if (bVar17) {
    in_lr = 0x49;
  }
  if (!bVar17) {
    in_lr = 100;
  }
  bVar1 = *(byte *)(param_1 + 0x8e0);
  uVar11 = bVar1 & 4;
  bVar17 = (bVar1 & 4) != 0;
  if (bVar17) {
    unaff_r8 = -*(int *)(param_1 + 0x94);
  }
  if (bVar17) {
    unaff_r8 = in_lr * unaff_r8;
  }
  iVar10 = in_lr * ((*(int *)(param_1 + 0x8c) + *(int *)(param_1 + 0x90) + *(int *)(param_1 + 0xa0))
                   - *(int *)(param_1 + 0x94));
  uVar6 = *(uint *)(param_1 + 0x8d0);
  uVar15 = uVar11;
  if (bVar17) {
    uVar11 = -unaff_r8;
    uVar15 = unaff_r8;
  }
  iStack_48 = in_lr + iVar10;
  uStack_44 = param_2 + uVar6;
  if ((bVar1 & 0xc) == 0) {
    if (((int)uStack_44 <= (int)uVar11) && (-uStack_44 == iVar10 || -iVar10 < (int)uStack_44)) {
      *(uint *)(param_1 + 0x8d0) = uStack_44;
      goto LAB_0c6cd9fa;
    }
    if (-1 < param_2) {
      uStack_44 = uVar6;
      if (param_2 != 0) {
        uStack_44 = uVar6 + (param_2 + 1 >> 1);
      }
      goto LAB_0c6cd88c;
    }
    uStack_44 = uVar6 + (param_2 + -1) / 2;
    *(uint *)(param_1 + 0x8d0) = uStack_44;
    if ((int)uStack_44 <= (int)uVar11) goto LAB_0c6cd9fa;
LAB_0c6cd896:
    uStack_44 = uVar11;
    if (uVar16 < 0x10000) {
      func_0x0c596cf0(param_1,0x300);
      *(uint *)(param_1 + 0x8d0) = uVar11;
    }
    else {
      *(uint *)(param_1 + 0x8d0) = uVar11;
    }
  }
  else {
LAB_0c6cd88c:
    *(uint *)(param_1 + 0x8d0) = uStack_44;
    if ((int)uVar11 < (int)uStack_44) goto LAB_0c6cd896;
LAB_0c6cd9fa:
    if (uVar16 < 0x10000) {
      func_0x0c5964b8(param_1,0x300);
      uStack_44 = *(uint *)(param_1 + 0x8d0);
    }
  }
  uVar16 = -iStack_48;
  if (-uStack_44 == iStack_48 || (int)uVar16 < (int)uStack_44) {
LAB_0c6cd8e2:
    iStack_48 = -uStack_44;
  }
  else {
    *(uint *)(param_1 + 0x8d0) = uVar16;
    uStack_44 = uVar16;
    if (((*(byte *)(param_1 + 0x8e0) & 0xc) == 0) && (param_3 != 0)) {
      *(int *)(param_1 + 0x8e4) = in_lr;
      *(int *)(param_1 + 0x8e8) = iVar10;
      *(uint *)(param_1 + 0x8ec) = uVar15;
      FUN_0c390d98(0xc6cd281,param_1);
      FUN_0c390d64(0xc6cd281,param_1);
      uStack_44 = *(uint *)(param_1 + 0x8d0);
      goto LAB_0c6cd8e2;
    }
  }
  uVar16 = func_0x0c596478(param_1);
  if (uVar16 == 0) {
    FUN_0ca4ef40(6,0,0x2cc6da3c,0x2cc6cf4c,0x2cdd2234);
    return;
  }
  if ((*(uint *)(param_1 + 0x8c0) & 0xfffeffff) == 2) {
    uVar11 = 100;
  }
  else {
    uVar11 = 0x49;
  }
  iVar10 = *(int *)(param_1 + 0x8c) * uVar11;
  if (iVar10 - iStack_48 == 0 || iVar10 < iStack_48) {
    iVar10 = (uint)(iStack_48 - iVar10) / uVar11 + 1;
  }
  else {
    iVar10 = 0;
  }
  *(int *)(param_1 + 0x88) = iVar10;
  func_0x0c597338(0);
  FUN_0c6cd330(param_1);
  if (uVar16 != 1) {
    uVar15 = 0;
    do {
      uVar6 = *(uint *)(param_1 + 0x98);
      iVar10 = func_0x0c597210(param_1,uVar15);
      if (iVar10 == 0) break;
      iVar3 = func_0x0c595eb8(iVar10,0x40000);
      if ((iVar3 == 0) && (*(char *)(*(int *)(iVar10 + 0x18) + 0x13) == '\0')) {
        uVar4 = uVar15 / uVar6;
        if ((uVar4 < *(uint *)(param_1 + 0x88)) ||
           (*(uint *)(param_1 + 0x88) + *(int *)(param_1 + 0x94) < uVar4)) {
LAB_0c6cda12:
          uVar6 = *(uint *)(iVar10 + 0x2c) | 1;
        }
        else {
          iVar7 = uVar11 * (*(int *)(param_1 + 0x94) + -1);
          iVar3 = uVar4 * uVar11 + *(int *)(param_1 + 0x8c) * uVar11 + uStack_44;
          if (iVar7 <= iVar3) {
            iVar3 = iVar7;
          }
          iVar12 = uVar11 * (uVar15 - uVar6 * uVar4);
          iVar7 = uVar11 * (*(int *)(param_1 + 0x98) + -1);
          if (iVar12 <= iVar7) {
            iVar7 = iVar12;
          }
          iVar12 = iVar3 / (int)uVar11;
          iVar8 = *(int *)(param_1 + 0x8c0);
          iVar7 = iVar7 / (int)uVar11;
          if (iVar8 == 1) {
            iVar8 = (iVar12 * 3 + iVar7) * 8;
            iVar7 = iVar8 + 0xa4 + param_1;
            iVar13 = iVar8 + 0x14c + param_1;
            iVar8 = iVar8 + 500 + param_1;
          }
          else if (iVar8 == 2) {
            iVar8 = (iVar12 * 3 + iVar7) * 8;
            iVar7 = iVar8 + 0x494 + param_1;
            iVar13 = iVar8 + 0x50c + param_1;
            iVar8 = iVar8 + 0x584 + param_1;
          }
          else if (iVar8 == 0x10001) {
            iVar8 = (iVar12 * 3 + iVar7) * 8;
            iVar7 = iVar8 + 0x29c + param_1;
            iVar13 = iVar8 + 0x344 + param_1;
            iVar8 = iVar8 + 0x3ec + param_1;
          }
          else if (iVar8 == 0x10002) {
            iVar8 = (iVar7 + iVar12 * 3) * 8;
            iVar7 = iVar8 + 0x5fc + param_1;
            iVar13 = iVar8 + 0x674 + param_1;
            iVar8 = param_1 + iVar8 + 0x6ec;
          }
          else if (iVar8 == 3) {
            iVar8 = (iVar7 + iVar12) * 8;
            iVar7 = iVar8 + 0x764 + param_1;
            iVar13 = iVar8 + 0x79c + param_1;
            iVar8 = param_1 + iVar8 + 0x7d4;
          }
          else if (iVar8 == 0x10003) {
            iVar8 = (iVar7 + iVar12) * 8;
            iVar7 = iVar8 + 0x80c + param_1;
            iVar13 = iVar8 + 0x844 + param_1;
            iVar8 = param_1 + iVar8 + 0x87c;
          }
          else {
            iVar8 = 0;
            iVar13 = 0;
            iVar7 = 0;
          }
          fVar18 = (float)FUN_0c6cffb0(iVar7);
          fVar19 = (float)FUN_0c6cffb0(iVar13,iVar3);
          iVar3 = (int)fVar19;
          fVar19 = (float)FUN_0c6cffb0(iVar8,iVar3);
          uVar6 = (uint)(short)(int)fVar19;
          if ((iVar10 == *(int *)(param_1 + 0x8b4)) && (uVar6 == 0)) {
            uVar6 = (uint)(*(int *)(param_1 + 0x8c0) == 0x10003) << 8;
          }
          if (*(int *)(iVar10 + 0x44) != 0) {
            uVar6 = (uint)(short)((int)(uVar6 * 0x60) / *(int *)(iVar10 + 0x44));
          }
          if (299 < (int)uVar6) {
            uVar6 = 300;
          }
          uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
          func_0x0c597708(iVar10,uVar6);
          iVar8 = uVar6 * *(int *)(iVar10 + 0x44);
          iVar14 = (int)fVar18 - (iVar8 >> 9);
          iVar8 = iVar8 >> 8;
          iVar13 = *(int *)(iVar10 + 0x48) * uVar6;
          iVar7 = iVar13 >> 8;
          if (*(int *)(param_1 + 0x8c0) == 0x10001) {
            iVar3 = iVar3 + 0x1e;
          }
          else {
            iVar3 = iVar3 - (iVar13 >> 9);
          }
          if (cRam200dd384 != '\0') {
            iVar13 = FUN_0c901270();
            iVar3 = iVar3 + iVar13;
          }
          piVar9 = *(int **)(iVar10 + 0x18);
          *piVar9 = iVar14;
          piVar9[1] = iVar3;
          iVar13 = *(int *)(iVar10 + 0x18);
          *(int *)(iVar13 + 8) = iVar8;
          *(int *)(iVar13 + 0xc) = iVar7;
          iVar13 = func_0x0c596478(iVar10);
          if (iVar13 != 0) {
            iVar13 = func_0x0c597210(iVar10,0);
            iVar5 = func_0x0c596168(iVar13,0x2cdc4700);
            if (iVar5 != 0) {
              iVar5 = iStack_48 % 100;
              uVar6 = *(uint *)(param_1 + 0x8c0);
              if (iVar5 < 0) {
                iVar5 = iVar5 + 100;
              }
              if ((uVar6 & 0xffff) == 2) {
                uVar4 = *(uint *)(iVar13 + 0x2c) & 0xfffffffe;
                *(uint *)(iVar13 + 0x2c) = uVar4;
                if (uVar6 < 0x10000) {
                  if (iVar12 == 0) {
                    uVar2 = func_0x0c596828(iVar5,0,100,0xff,0);
                  }
                  else {
                    if (iVar12 == 3) {
                      if (iVar5 != 0) {
                        uVar2 = func_0x0c596828(iVar5,0,100,0,0xff);
                        goto LAB_0c6cdf66;
                      }
                    }
                    else if (iVar12 == 4) {
                      *(uint *)(iVar13 + 0x2c) = uVar4 | 1;
                    }
                    uVar2 = 0xff;
                  }
LAB_0c6cdf66:
                  func_0x0c596790(iVar13,uVar2,0);
                }
              }
              else {
                *(uint *)(iVar13 + 0x2c) = *(uint *)(iVar13 + 0x2c) | 1;
              }
            }
          }
          iStack_38 = iVar8 + iVar14;
          iStack_34 = iVar3 + iVar7;
          iStack_40 = iVar14;
          iStack_3c = iVar3;
          iVar3 = func_0x0c596f48(param_1 + 0x1c,&iStack_40);
          if (iVar3 == 0) goto LAB_0c6cda12;
          if (iVar8 <= iVar7) {
            iVar7 = iVar8;
          }
          if (iVar7 < 3) goto LAB_0c6cda12;
          uVar6 = *(uint *)(iVar10 + 0x2c) & 0xfffffffe;
        }
        *(uint *)(iVar10 + 0x2c) = uVar6;
      }
      uVar15 = uVar15 + 1;
    } while (uVar16 != uVar15);
    goto SUB_0c596820;
  }
  iVar10 = func_0x0c597210(param_1,0);
  if (((iVar10 == 0) || (iVar3 = func_0x0c595eb8(iVar10,0x40000), iVar3 != 0)) ||
     (*(char *)(*(int *)(iVar10 + 0x18) + 0x13) != '\0')) goto SUB_0c596820;
  if (*(int *)(param_1 + 0x88) != 0) {
    *(uint *)(iVar10 + 0x2c) = *(uint *)(iVar10 + 0x2c) | 1;
    goto SUB_0c596820;
  }
  iVar3 = *(int *)(param_1 + 0x8c) * uVar11 + uStack_44;
  iVar7 = *(int *)(param_1 + 0x8c0);
  iVar12 = uVar11 * (*(int *)(param_1 + 0x94) + -1);
  if (iVar12 <= iVar3) {
    iVar3 = iVar12;
  }
  iVar12 = iVar3 / (int)uVar11;
  uVar16 = uVar11 * (*(int *)(param_1 + 0x98) + -1);
  if ((int)uVar11 <= (int)uVar16) {
    uVar16 = uVar11;
  }
  iVar8 = (int)uVar16 / (int)uVar11;
  if (iVar7 == 1) {
    iVar13 = (iVar12 * 3 + iVar8) * 8;
    iVar7 = iVar13 + 0xa4 + param_1;
    iVar8 = iVar13 + 0x14c + param_1;
    iVar13 = iVar13 + 500 + param_1;
  }
  else if (iVar7 == 2) {
    iVar13 = (iVar8 + iVar12 * 3) * 8;
    iVar7 = iVar13 + 0x494 + param_1;
    iVar8 = iVar13 + 0x50c + param_1;
    iVar13 = param_1 + iVar13 + 0x584;
  }
  else if (iVar7 == 0x10001) {
    iVar13 = (iVar8 + iVar12 * 3) * 8;
    iVar7 = iVar13 + 0x29c + param_1;
    iVar8 = iVar13 + 0x344 + param_1;
    iVar13 = param_1 + iVar13 + 0x3ec;
  }
  else if (iVar7 == 0x10002) {
    iVar13 = (iVar8 + iVar12 * 3) * 8;
    iVar7 = iVar13 + 0x5fc + param_1;
    iVar8 = iVar13 + 0x674 + param_1;
    iVar13 = param_1 + iVar13 + 0x6ec;
  }
  else if (iVar7 == 3) {
    iVar13 = (iVar8 + iVar12) * 8;
    iVar7 = iVar13 + 0x764 + param_1;
    iVar8 = iVar13 + 0x79c + param_1;
    iVar13 = param_1 + iVar13 + 0x7d4;
  }
  else if (iVar7 == 0x10003) {
    iVar13 = (iVar8 + iVar12) * 8;
    iVar7 = iVar13 + 0x80c + param_1;
    iVar8 = iVar13 + 0x844 + param_1;
    iVar13 = param_1 + iVar13 + 0x87c;
  }
  else {
    iVar13 = 0;
    iVar8 = 0;
    iVar7 = 0;
  }
  fVar18 = (float)FUN_0c6cffb0(iVar7,iVar3);
  fVar19 = (float)FUN_0c6cffb0(iVar8,iVar3);
  iVar3 = (int)fVar19;
  fVar19 = (float)FUN_0c6cffb0(iVar13,iVar3);
  uVar16 = (uint)(short)(int)fVar19;
  if ((iVar10 == *(int *)(param_1 + 0x8b4)) && (uVar16 == 0)) {
    uVar16 = (uint)(*(int *)(param_1 + 0x8c0) == 0x10003) << 8;
  }
  if (*(int *)(iVar10 + 0x44) != 0) {
    uVar16 = (uint)(short)((int)(uVar16 * 0x60) / *(int *)(iVar10 + 0x44));
  }
  if (299 < (int)uVar16) {
    uVar16 = 300;
  }
  uVar16 = uVar16 & ~((int)uVar16 >> 0x1f);
  func_0x0c597708(iVar10,uVar16);
  iVar8 = *(int *)(iVar10 + 0x44) * uVar16;
  bVar17 = *(int *)(param_1 + 0x8c0) != 0x10001;
  iVar13 = *(int *)(iVar10 + 0x48) * uVar16;
  iVar7 = iVar13 >> 8;
  if (bVar17) {
    iVar3 = iVar3 - (iVar13 >> 9);
  }
  iVar13 = (int)fVar18 - (iVar8 >> 9);
  iVar8 = iVar8 >> 8;
  if (!bVar17) {
    iVar3 = iVar3 + 0x1e;
  }
  if (cRam200dd384 != '\0') {
    iVar14 = FUN_0c901270();
    iVar3 = iVar3 + iVar14;
  }
  piVar9 = *(int **)(iVar10 + 0x18);
  *piVar9 = iVar13;
  piVar9[1] = iVar3;
  iVar14 = *(int *)(iVar10 + 0x18);
  *(int *)(iVar14 + 8) = iVar8;
  *(int *)(iVar14 + 0xc) = iVar7;
  iVar14 = func_0x0c596478(iVar10);
  if (iVar14 != 0) {
    iVar14 = func_0x0c597210(iVar10,0);
    iVar5 = func_0x0c596168(iVar14,0x2cdc4700);
    if (iVar5 != 0) {
      iStack_48 = iStack_48 % 100;
      uVar16 = *(uint *)(param_1 + 0x8c0);
      if (iStack_48 < 0) {
        iStack_48 = iStack_48 + 100;
      }
      if ((uVar16 & 0xffff) == 2) {
        uVar11 = *(uint *)(iVar14 + 0x2c) & 0xfffffffe;
        *(uint *)(iVar14 + 0x2c) = uVar11;
        if (uVar16 < 0x10000) {
          if (iVar12 == 0) {
            uVar2 = func_0x0c596828(iStack_48,0,100,0xff,0);
          }
          else {
            if (iVar12 == 3) {
              if (iStack_48 != 0) {
                uVar2 = func_0x0c596828(iStack_48,0,100,0,0xff);
                goto LAB_0c6cdfb2;
              }
            }
            else {
              if (iVar12 == 4) {
                uVar11 = uVar11 | 1;
              }
              if (iVar12 == 4) {
                *(uint *)(iVar14 + 0x2c) = uVar11;
              }
            }
            uVar2 = 0xff;
          }
LAB_0c6cdfb2:
          func_0x0c596790(iVar14,uVar2,0);
        }
      }
      else {
        *(uint *)(iVar14 + 0x2c) = *(uint *)(iVar14 + 0x2c) | 1;
      }
    }
  }
  iStack_34 = iVar7 + iVar3;
  iStack_38 = iVar13 + iVar8;
  iStack_40 = iVar13;
  iStack_3c = iVar3;
  iVar3 = func_0x0c596f48(param_1 + 0x1c,&iStack_40);
  if (iVar3 == 0) {
LAB_0c6cddf0:
    uVar16 = *(uint *)(iVar10 + 0x2c) | 1;
  }
  else {
    if (iVar7 <= iVar8) {
      iVar8 = iVar7;
    }
    if (iVar8 < 3) goto LAB_0c6cddf0;
    uVar16 = *(uint *)(iVar10 + 0x2c) & 0xfffffffe;
  }
  *(uint *)(iVar10 + 0x2c) = uVar16;
SUB_0c596820:
  func_0x0c597338(1);
  FUN_0c6cd3dc(param_1,0);
  func_0x0c5969b8(*(undefined4 *)(param_1 + 0x7c));
  (*(code *)0x1c02b969)(param_1);
  return;
}


