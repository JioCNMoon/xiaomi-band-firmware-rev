// FUN_0c6fed20 @ 0xc6fed20  (thumb)

void FUN_0c6fed20(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int unaff_r5;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 *unaff_r7;
  undefined4 uVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 unaff_r11;
  
  iVar5 = func_0x0c597318(*(undefined4 *)(param_1 + 0x38));
  func_0x0c596060(*(undefined4 *)(unaff_r5 + 0x38));
  func_0x0c596ae8(*(undefined4 *)(unaff_r5 + 0x38));
  iVar6 = func_0x0c597770();
  if ((iVar6 != 0) && (iVar7 = func_0x0c5970d8(), *(int *)(unaff_r5 + 0x38) == iVar7)) {
    func_0x0c5973f8(iVar6,unaff_r7 + 1);
    if ((iVar5 < 1) && (0 < (int)unaff_r7[2])) {
      func_0x0c5964b8(*(undefined4 *)(unaff_r5 + 0x38),0x300);
    }
    else {
      func_0x0c596cf0();
    }
  }
  if ((*(byte *)(unaff_r5 + 0x6c) & 9) != 0) {
    return;
  }
  uVar10 = unaff_r7[8];
  uVar11 = unaff_r7[9];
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
  unaff_r7[8] = uVar11;
  unaff_r7[7] = uVar10;
  iVar5 = func_0x0c597210(*(undefined4 *)(unaff_r5 + 0x38),1);
  if (iVar5 == 0) goto LAB_0c6fe5fc;
  iVar6 = *(int *)(iVar5 + 0x20);
  iVar5 = *(int *)(*(int *)(unaff_r5 + 0x38) + 0x20);
  uVar10 = *(undefined4 *)(unaff_r5 + 0x84);
  *unaff_r7 = 0;
  uVar10 = func_0x0c596828(iVar6 - iVar5,0x77,0x17d,uVar10);
  *(undefined4 *)(unaff_r5 + 0x88) = uVar10;
  if (-1 < (int)((uint)*(byte *)(unaff_r5 + 0x8c) << 0x1f)) goto LAB_0c6fe5fc;
  switch(*(undefined1 *)(unaff_r5 + 0x8d)) {
  case 1:
    uVar10 = 0x22;
    break;
  case 2:
    uVar10 = 0xffffffde;
    break;
  case 3:
    uVar10 = 0x22;
    goto code_r0x0c6fea7c;
  case 4:
    uVar10 = 0xffffffde;
code_r0x0c6fea7c:
    uVar11 = *(undefined4 *)(unaff_r5 + 0x94);
    *unaff_r7 = 0;
    iVar5 = func_0x0c596828(uVar11,0,0x106,uVar10);
    *(int *)(unaff_r5 + 0x88) = *(int *)(unaff_r5 + 0x88) + iVar5;
  default:
    goto LAB_0c6fe5fc;
  }
  uVar11 = *(undefined4 *)(unaff_r5 + 0x94);
  *unaff_r7 = uVar10;
  iVar5 = func_0x0c596828(uVar11,0,0x106);
  *(int *)(unaff_r5 + 0x88) = *(int *)(unaff_r5 + 0x88) + iVar5;
LAB_0c6fe5fc:
  iVar5 = func_0x0c596478(*(undefined4 *)(unaff_r5 + 0x38));
  if (0 < iVar5) {
    iVar6 = iVar5 + -1;
    if (0 < iVar6) {
      iVar6 = 1;
    }
    iVar7 = 0;
    unaff_r7[3] = iVar5;
    do {
      iVar5 = func_0x0c597210(*(undefined4 *)(unaff_r5 + 0x38),iVar7);
      iVar5 = *(int *)(iVar5 + 0x20) - *(int *)(*(int *)(unaff_r5 + 0x38) + 0x20);
      if (((int)((uint)*(byte *)(unaff_r5 + 0x8c) << 0x1f) < 0) && (1 < *(int *)(unaff_r5 + 0x90)))
      {
        iVar5 = iVar5 - *(int *)(unaff_r5 + 0x94);
      }
      iVar1 = func_0x0c597210(*(int *)(unaff_r5 + 0x38),iVar7);
      iVar2 = func_0x0c597210(*(undefined4 *)(unaff_r5 + 0x34),iVar7);
      if (iVar5 + 0x29bU < 0x51e) {
        for (iVar2 = func_0x0c596478(*(undefined4 *)(unaff_r5 + 0x34));
            (iVar2 <= iVar7 && (iVar2 < *(int *)(unaff_r5 + 0x68))); iVar2 = iVar2 + 1) {
          FUN_0c6fe218();
        }
        iVar2 = func_0x0c597210(*(undefined4 *)(unaff_r5 + 0x34),iVar7);
        if (iVar2 != 0) {
          iVar3 = FUN_0c7001b0();
          if (iVar3 != 0) {
            if (*(code **)(unaff_r5 + 0x4c) != (code *)0x0) {
              (**(code **)(unaff_r5 + 0x4c))();
              FUN_0c700580(iVar2);
            }
            FUN_0c7001a0(iVar2,0);
          }
          iVar3 = FUN_0c7005b4(iVar2);
          if (iVar3 == 0) {
            iVar8 = *(int *)(*(int *)(unaff_r5 + 0x38) + 0x1c);
            iVar9 = *(int *)(iVar1 + 0x1c);
            iVar3 = func_0x0c595f78(iVar1);
            if ((-1 < (int)((uint)*(byte *)(unaff_r5 + 0x8c) << 0x1f)) &&
               (iVar15 = FUN_0c700190(iVar2), iVar15 == 2)) {
              iVar15 = func_0x0c596fa0();
              iVar1 = func_0x0c596fa0(iVar1);
              if (iVar5 < iVar15 - iVar1) {
                iVar5 = iVar15 - iVar1;
              }
            }
            *(uint *)(iVar2 + 0x2c) = *(uint *)(iVar2 + 0x2c) & 0xfffffffe;
            FUN_0c70054c(iVar2,0);
            iVar1 = FUN_0c7005d4(iVar2);
            if (iVar1 == 0) {
              uVar4 = func_0x0c596100(iVar2,0,0x5f);
              unaff_r7[5] = uVar4;
              if ((uVar4 & 0xff) != 0xff) {
                func_0x0c597338(0);
                func_0x0c596708(iVar2,0xff,0);
                func_0x0c597338(1);
              }
            }
            iVar1 = func_0x0c596100(iVar2,0,0x6c);
            unaff_r7[5] = iVar1;
            if (iVar1 != 0x100) {
              func_0x0c597338(0);
              func_0x0c596960(0);
              func_0x0c596340(iVar2,0x100,0);
              func_0x0c596a80(iVar2,0x100,0);
              func_0x0c596960(0,1);
              func_0x0c597338(1);
              func_0x0c5976e0(iVar2);
            }
            iVar15 = *(int *)(iVar2 + 4);
            unaff_r7[2] = *(int *)(iVar15 + 0x1c);
            iVar1 = func_0x0c595f78(iVar15);
            iVar8 = ((iVar9 - iVar8) - iVar3) + (unaff_r7[2] - iVar1);
            iVar3 = *(int *)(iVar15 + 0x20);
            iVar1 = func_0x0c597318(iVar15);
            iVar5 = (iVar3 - iVar1) + iVar5;
            iVar1 = iVar8 - *(int *)(iVar2 + 0x1c);
            iVar3 = iVar5 - *(int *)(iVar2 + 0x20);
            if (iVar1 != 0 || iVar3 != 0) {
              *(int *)(iVar2 + 0x1c) = iVar8;
              *(int *)(iVar2 + 0x20) = iVar5;
              *(int *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) + iVar1;
              *(int *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) + iVar3;
              func_0x0c5976c8(iVar2,iVar1,iVar3,0);
            }
          }
        }
      }
      else if (iVar2 != 0) {
        *(uint *)(iVar2 + 0x2c) = *(uint *)(iVar2 + 0x2c) | 1;
      }
      iVar5 = iVar7 + 1;
      iVar7 = 1;
    } while (iVar5 <= iVar6);
    iVar6 = unaff_r7[3];
    if (iVar5 < iVar6) {
      do {
        iVar7 = func_0x0c597210(*(undefined4 *)(unaff_r5 + 0x38),iVar5);
        iVar7 = *(int *)(iVar7 + 0x20) - *(int *)(*(int *)(unaff_r5 + 0x38) + 0x20);
        if ((int)((uint)*(byte *)(unaff_r5 + 0x8c) << 0x1f) < 0) {
          iVar1 = *(int *)(unaff_r5 + 0x90);
          if (iVar1 == 1) {
            iVar7 = iVar7 + *(int *)(unaff_r5 + 0x94);
          }
          else if ((1 < iVar1) && (iVar5 < iVar1)) {
            iVar7 = iVar7 - *(int *)(unaff_r5 + 0x94);
          }
        }
        iVar1 = func_0x0c597210(*(int *)(unaff_r5 + 0x38),iVar5);
        iVar2 = func_0x0c597210(*(undefined4 *)(unaff_r5 + 0x34),iVar5);
        if (iVar7 + 0x29bU < 0x51e) {
          for (iVar2 = func_0x0c596478(*(undefined4 *)(unaff_r5 + 0x34));
              (iVar2 <= iVar5 && (iVar2 < *(int *)(unaff_r5 + 0x68))); iVar2 = iVar2 + 1) {
            FUN_0c6fe218();
          }
          iVar2 = func_0x0c597210(*(undefined4 *)(unaff_r5 + 0x34),iVar5);
          if (iVar2 != 0) {
            iVar3 = FUN_0c7001b0();
            if (iVar3 != 0) {
              if (*(code **)(unaff_r5 + 0x4c) != (code *)0x0) {
                (**(code **)(unaff_r5 + 0x4c))();
                FUN_0c700580(iVar2);
              }
              FUN_0c7001a0(iVar2,0);
            }
            iVar3 = FUN_0c7005b4(iVar2);
            if (iVar3 == 0) {
              iVar8 = *(int *)(*(int *)(unaff_r5 + 0x38) + 0x1c);
              iVar9 = *(int *)(iVar1 + 0x1c);
              iVar3 = func_0x0c595f78(iVar1);
              if ((-1 < (int)((uint)*(byte *)(unaff_r5 + 0x8c) << 0x1f)) &&
                 (iVar15 = FUN_0c700190(iVar2), iVar15 == 2)) {
                iVar15 = func_0x0c596fa0();
                iVar1 = func_0x0c596fa0(iVar1);
                if (iVar7 < iVar15 - iVar1) {
                  iVar7 = iVar15 - iVar1;
                }
              }
              *(uint *)(iVar2 + 0x2c) = *(uint *)(iVar2 + 0x2c) & 0xfffffffe;
              FUN_0c70054c(iVar2,0);
              iVar1 = FUN_0c7005d4(iVar2);
              if (iVar1 == 0) {
                uVar4 = func_0x0c596100(iVar2,0,0x5f);
                unaff_r7[5] = uVar4;
                if ((uVar4 & 0xff) != 0xff) {
                  func_0x0c597338(0);
                  func_0x0c596708(iVar2,0xff,0);
                  func_0x0c597338(1);
                }
              }
              iVar1 = func_0x0c596100(iVar2,0,0x6c);
              unaff_r7[5] = iVar1;
              if (iVar1 != 0x100) {
                func_0x0c597338(0);
                func_0x0c596960(0);
                func_0x0c596340(iVar2,0x100,0);
                func_0x0c596a80(iVar2,0x100,0);
                func_0x0c596960(0,1);
                func_0x0c597338(1);
                func_0x0c5976e0(iVar2);
              }
              iVar1 = *(int *)(iVar2 + 4);
              iVar15 = *(int *)(iVar1 + 0x1c);
              unaff_r7[3] = iVar1;
              iVar1 = func_0x0c595f78(iVar1);
              iVar8 = ((iVar9 - iVar8) - iVar3) + (iVar15 - iVar1);
              iVar3 = *(int *)(unaff_r7[3] + 0x20);
              iVar1 = func_0x0c597318(unaff_r7[3]);
              iVar7 = (iVar3 - iVar1) + iVar7;
              iVar1 = iVar8 - *(int *)(iVar2 + 0x1c);
              iVar3 = iVar7 - *(int *)(iVar2 + 0x20);
              if (iVar1 != 0 || iVar3 != 0) {
                *(int *)(iVar2 + 0x1c) = iVar8;
                *(int *)(iVar2 + 0x20) = iVar7;
                *(int *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) + iVar1;
                *(int *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) + iVar3;
                func_0x0c5976c8(iVar2,iVar1,iVar3,0);
              }
            }
          }
        }
        else if (iVar2 != 0) {
          *(uint *)(iVar2 + 0x2c) = *(uint *)(iVar2 + 0x2c) | 1;
        }
        iVar5 = iVar5 + 1;
      } while (iVar6 != iVar5);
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


