// FUN_0c6fed06 @ 0xc6fed06  (thumb)

void FUN_0c6fed06(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint in_r3;
  undefined4 uVar8;
  int unaff_r5;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 *unaff_r7;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 unaff_r11;
  
  if ((in_r3 & 9) != 0) {
    return;
  }
  uVar8 = unaff_r7[8];
  uVar9 = unaff_r7[9];
  uVar12 = unaff_r7[10];
  uVar13 = unaff_r7[0xb];
  uVar14 = unaff_r7[0xc];
  uVar16 = unaff_r7[0xd];
  uVar17 = unaff_r7[0xe];
  unaff_r7[0xf] = unaff_r7[0xf];
  unaff_r7[0xe] = unaff_r11;
  unaff_r7[0xd] = uVar17;
  unaff_r7[0xc] = uVar16;
  unaff_r7[0xb] = uVar14;
  unaff_r7[10] = uVar13;
  unaff_r7[9] = uVar12;
  unaff_r7[8] = uVar9;
  unaff_r7[7] = uVar8;
  iVar1 = func_0x0c597210(*(undefined4 *)(unaff_r5 + 0x38),1);
  if (iVar1 == 0) goto LAB_0c6fe5fc;
  iVar10 = *(int *)(iVar1 + 0x20);
  iVar1 = *(int *)(*(int *)(unaff_r5 + 0x38) + 0x20);
  uVar8 = *(undefined4 *)(unaff_r5 + 0x84);
  *unaff_r7 = 0;
  uVar8 = func_0x0c596828(iVar10 - iVar1,0x77,0x17d,uVar8);
  *(undefined4 *)(unaff_r5 + 0x88) = uVar8;
  if (-1 < (int)((uint)*(byte *)(unaff_r5 + 0x8c) << 0x1f)) goto LAB_0c6fe5fc;
  switch(*(undefined1 *)(unaff_r5 + 0x8d)) {
  case 1:
    uVar8 = 0x22;
    break;
  case 2:
    uVar8 = 0xffffffde;
    break;
  case 3:
    uVar8 = 0x22;
    goto code_r0x0c6fea7c;
  case 4:
    uVar8 = 0xffffffde;
code_r0x0c6fea7c:
    uVar9 = *(undefined4 *)(unaff_r5 + 0x94);
    *unaff_r7 = 0;
    iVar1 = func_0x0c596828(uVar9,0,0x106,uVar8);
    *(int *)(unaff_r5 + 0x88) = *(int *)(unaff_r5 + 0x88) + iVar1;
  default:
    goto LAB_0c6fe5fc;
  }
  uVar9 = *(undefined4 *)(unaff_r5 + 0x94);
  *unaff_r7 = uVar8;
  iVar1 = func_0x0c596828(uVar9,0,0x106);
  *(int *)(unaff_r5 + 0x88) = *(int *)(unaff_r5 + 0x88) + iVar1;
LAB_0c6fe5fc:
  iVar1 = func_0x0c596478(*(undefined4 *)(unaff_r5 + 0x38));
  if (0 < iVar1) {
    iVar10 = iVar1 + -1;
    if (0 < iVar10) {
      iVar10 = 1;
    }
    iVar11 = 0;
    unaff_r7[3] = iVar1;
    do {
      iVar1 = func_0x0c597210(*(undefined4 *)(unaff_r5 + 0x38),iVar11);
      iVar1 = *(int *)(iVar1 + 0x20) - *(int *)(*(int *)(unaff_r5 + 0x38) + 0x20);
      if (((int)((uint)*(byte *)(unaff_r5 + 0x8c) << 0x1f) < 0) && (1 < *(int *)(unaff_r5 + 0x90)))
      {
        iVar1 = iVar1 - *(int *)(unaff_r5 + 0x94);
      }
      iVar2 = func_0x0c597210(*(int *)(unaff_r5 + 0x38),iVar11);
      iVar3 = func_0x0c597210(*(undefined4 *)(unaff_r5 + 0x34),iVar11);
      if (iVar1 + 0x29bU < 0x51e) {
        for (iVar3 = func_0x0c596478(*(undefined4 *)(unaff_r5 + 0x34));
            (iVar3 <= iVar11 && (iVar3 < *(int *)(unaff_r5 + 0x68))); iVar3 = iVar3 + 1) {
          FUN_0c6fe218();
        }
        iVar3 = func_0x0c597210(*(undefined4 *)(unaff_r5 + 0x34),iVar11);
        if (iVar3 != 0) {
          iVar4 = FUN_0c7001b0();
          if (iVar4 != 0) {
            if (*(code **)(unaff_r5 + 0x4c) != (code *)0x0) {
              (**(code **)(unaff_r5 + 0x4c))();
              FUN_0c700580(iVar3);
            }
            FUN_0c7001a0(iVar3,0);
          }
          iVar4 = FUN_0c7005b4(iVar3);
          if (iVar4 == 0) {
            iVar6 = *(int *)(*(int *)(unaff_r5 + 0x38) + 0x1c);
            iVar7 = *(int *)(iVar2 + 0x1c);
            iVar4 = func_0x0c595f78(iVar2);
            if ((-1 < (int)((uint)*(byte *)(unaff_r5 + 0x8c) << 0x1f)) &&
               (iVar15 = FUN_0c700190(iVar3), iVar15 == 2)) {
              iVar15 = func_0x0c596fa0();
              iVar2 = func_0x0c596fa0(iVar2);
              if (iVar1 < iVar15 - iVar2) {
                iVar1 = iVar15 - iVar2;
              }
            }
            *(uint *)(iVar3 + 0x2c) = *(uint *)(iVar3 + 0x2c) & 0xfffffffe;
            FUN_0c70054c(iVar3,0);
            iVar2 = FUN_0c7005d4(iVar3);
            if (iVar2 == 0) {
              uVar5 = func_0x0c596100(iVar3,0,0x5f);
              unaff_r7[5] = uVar5;
              if ((uVar5 & 0xff) != 0xff) {
                func_0x0c597338(0);
                func_0x0c596708(iVar3,0xff,0);
                func_0x0c597338(1);
              }
            }
            iVar2 = func_0x0c596100(iVar3,0,0x6c);
            unaff_r7[5] = iVar2;
            if (iVar2 != 0x100) {
              func_0x0c597338(0);
              func_0x0c596960(0);
              func_0x0c596340(iVar3,0x100,0);
              func_0x0c596a80(iVar3,0x100,0);
              func_0x0c596960(0,1);
              func_0x0c597338(1);
              func_0x0c5976e0(iVar3);
            }
            iVar15 = *(int *)(iVar3 + 4);
            unaff_r7[2] = *(int *)(iVar15 + 0x1c);
            iVar2 = func_0x0c595f78(iVar15);
            iVar6 = ((iVar7 - iVar6) - iVar4) + (unaff_r7[2] - iVar2);
            iVar4 = *(int *)(iVar15 + 0x20);
            iVar2 = func_0x0c597318(iVar15);
            iVar1 = (iVar4 - iVar2) + iVar1;
            iVar2 = iVar6 - *(int *)(iVar3 + 0x1c);
            iVar4 = iVar1 - *(int *)(iVar3 + 0x20);
            if (iVar2 != 0 || iVar4 != 0) {
              *(int *)(iVar3 + 0x1c) = iVar6;
              *(int *)(iVar3 + 0x20) = iVar1;
              *(int *)(iVar3 + 0x24) = *(int *)(iVar3 + 0x24) + iVar2;
              *(int *)(iVar3 + 0x28) = *(int *)(iVar3 + 0x28) + iVar4;
              func_0x0c5976c8(iVar3,iVar2,iVar4,0);
            }
          }
        }
      }
      else if (iVar3 != 0) {
        *(uint *)(iVar3 + 0x2c) = *(uint *)(iVar3 + 0x2c) | 1;
      }
      iVar1 = iVar11 + 1;
      iVar11 = 1;
    } while (iVar1 <= iVar10);
    iVar10 = unaff_r7[3];
    if (iVar1 < iVar10) {
      do {
        iVar11 = func_0x0c597210(*(undefined4 *)(unaff_r5 + 0x38),iVar1);
        iVar11 = *(int *)(iVar11 + 0x20) - *(int *)(*(int *)(unaff_r5 + 0x38) + 0x20);
        if ((int)((uint)*(byte *)(unaff_r5 + 0x8c) << 0x1f) < 0) {
          iVar2 = *(int *)(unaff_r5 + 0x90);
          if (iVar2 == 1) {
            iVar11 = iVar11 + *(int *)(unaff_r5 + 0x94);
          }
          else if ((1 < iVar2) && (iVar1 < iVar2)) {
            iVar11 = iVar11 - *(int *)(unaff_r5 + 0x94);
          }
        }
        iVar2 = func_0x0c597210(*(int *)(unaff_r5 + 0x38),iVar1);
        iVar3 = func_0x0c597210(*(undefined4 *)(unaff_r5 + 0x34),iVar1);
        if (iVar11 + 0x29bU < 0x51e) {
          for (iVar3 = func_0x0c596478(*(undefined4 *)(unaff_r5 + 0x34));
              (iVar3 <= iVar1 && (iVar3 < *(int *)(unaff_r5 + 0x68))); iVar3 = iVar3 + 1) {
            FUN_0c6fe218();
          }
          iVar3 = func_0x0c597210(*(undefined4 *)(unaff_r5 + 0x34),iVar1);
          if (iVar3 != 0) {
            iVar4 = FUN_0c7001b0();
            if (iVar4 != 0) {
              if (*(code **)(unaff_r5 + 0x4c) != (code *)0x0) {
                (**(code **)(unaff_r5 + 0x4c))();
                FUN_0c700580(iVar3);
              }
              FUN_0c7001a0(iVar3,0);
            }
            iVar4 = FUN_0c7005b4(iVar3);
            if (iVar4 == 0) {
              iVar6 = *(int *)(*(int *)(unaff_r5 + 0x38) + 0x1c);
              iVar7 = *(int *)(iVar2 + 0x1c);
              iVar4 = func_0x0c595f78(iVar2);
              if ((-1 < (int)((uint)*(byte *)(unaff_r5 + 0x8c) << 0x1f)) &&
                 (iVar15 = FUN_0c700190(iVar3), iVar15 == 2)) {
                iVar15 = func_0x0c596fa0();
                iVar2 = func_0x0c596fa0(iVar2);
                if (iVar11 < iVar15 - iVar2) {
                  iVar11 = iVar15 - iVar2;
                }
              }
              *(uint *)(iVar3 + 0x2c) = *(uint *)(iVar3 + 0x2c) & 0xfffffffe;
              FUN_0c70054c(iVar3,0);
              iVar2 = FUN_0c7005d4(iVar3);
              if (iVar2 == 0) {
                uVar5 = func_0x0c596100(iVar3,0,0x5f);
                unaff_r7[5] = uVar5;
                if ((uVar5 & 0xff) != 0xff) {
                  func_0x0c597338(0);
                  func_0x0c596708(iVar3,0xff,0);
                  func_0x0c597338(1);
                }
              }
              iVar2 = func_0x0c596100(iVar3,0,0x6c);
              unaff_r7[5] = iVar2;
              if (iVar2 != 0x100) {
                func_0x0c597338(0);
                func_0x0c596960(0);
                func_0x0c596340(iVar3,0x100,0);
                func_0x0c596a80(iVar3,0x100,0);
                func_0x0c596960(0,1);
                func_0x0c597338(1);
                func_0x0c5976e0(iVar3);
              }
              iVar2 = *(int *)(iVar3 + 4);
              iVar15 = *(int *)(iVar2 + 0x1c);
              unaff_r7[3] = iVar2;
              iVar2 = func_0x0c595f78(iVar2);
              iVar6 = ((iVar7 - iVar6) - iVar4) + (iVar15 - iVar2);
              iVar4 = *(int *)(unaff_r7[3] + 0x20);
              iVar2 = func_0x0c597318(unaff_r7[3]);
              iVar11 = (iVar4 - iVar2) + iVar11;
              iVar2 = iVar6 - *(int *)(iVar3 + 0x1c);
              iVar4 = iVar11 - *(int *)(iVar3 + 0x20);
              if (iVar2 != 0 || iVar4 != 0) {
                *(int *)(iVar3 + 0x1c) = iVar6;
                *(int *)(iVar3 + 0x20) = iVar11;
                *(int *)(iVar3 + 0x24) = *(int *)(iVar3 + 0x24) + iVar2;
                *(int *)(iVar3 + 0x28) = *(int *)(iVar3 + 0x28) + iVar4;
                func_0x0c5976c8(iVar3,iVar2,iVar4,0);
              }
            }
          }
        }
        else if (iVar3 != 0) {
          *(uint *)(iVar3 + 0x2c) = *(uint *)(iVar3 + 0x2c) | 1;
        }
        iVar1 = iVar1 + 1;
      } while (iVar10 != iVar1);
    }
  }
  if ((*(byte *)(unaff_r5 + 0x6c) & 4) == 0) {
    *(byte *)(unaff_r5 + 0x6c) = *(byte *)(unaff_r5 + 0x6c) | 4;
    FUN_0c6fe184(*(undefined4 *)(unaff_r5 + 0x34),*(undefined4 *)(unaff_r5 + 0x38));
    *(byte *)(unaff_r5 + 0x6c) = *(byte *)(unaff_r5 + 0x6c) & 0xfb;
    return;
  }
  return;
}


