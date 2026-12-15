// FUN_0c6fe5c0 @ 0xc6fe5c0  (thumb)

void FUN_0c6fe5c0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  
  iVar2 = func_0x0c597210(*(undefined4 *)(param_1 + 0x38),1);
  if (iVar2 == 0) goto LAB_0c6fe5fc;
  uVar3 = func_0x0c596828(*(int *)(iVar2 + 0x20) - *(int *)(*(int *)(param_1 + 0x38) + 0x20),0x77,
                          0x17d,*(undefined4 *)(param_1 + 0x84),0);
  *(undefined4 *)(param_1 + 0x88) = uVar3;
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x8c) << 0x1f)) goto LAB_0c6fe5fc;
  switch(*(undefined1 *)(param_1 + 0x8d)) {
  case 1:
    uVar3 = 0x22;
    break;
  case 2:
    uVar3 = 0xffffffde;
    break;
  case 3:
    uVar3 = 0x22;
    goto code_r0x0c6fea7c;
  case 4:
    uVar3 = 0xffffffde;
code_r0x0c6fea7c:
    iVar2 = func_0x0c596828(*(undefined4 *)(param_1 + 0x94),0,0x106,uVar3,0);
    *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + iVar2;
  default:
    goto LAB_0c6fe5fc;
  }
  iVar2 = func_0x0c596828(*(undefined4 *)(param_1 + 0x94),0,0x106,0,uVar3);
  *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + iVar2;
LAB_0c6fe5fc:
  iVar2 = func_0x0c596478(*(undefined4 *)(param_1 + 0x38));
  if (0 < iVar2) {
    iVar13 = iVar2 + -1;
    if (0 < iVar13) {
      iVar13 = 1;
    }
    iVar11 = 0;
    do {
      iVar4 = func_0x0c597210(*(undefined4 *)(param_1 + 0x38),iVar11);
      iVar4 = *(int *)(iVar4 + 0x20) - *(int *)(*(int *)(param_1 + 0x38) + 0x20);
      if (((int)((uint)*(byte *)(param_1 + 0x8c) << 0x1f) < 0) && (1 < *(int *)(param_1 + 0x90))) {
        iVar4 = iVar4 - *(int *)(param_1 + 0x94);
      }
      iVar5 = func_0x0c597210(*(int *)(param_1 + 0x38),iVar11);
      iVar6 = func_0x0c597210(*(undefined4 *)(param_1 + 0x34),iVar11);
      if (iVar4 + 0x29bU < 0x51e) {
        for (iVar6 = func_0x0c596478(*(undefined4 *)(param_1 + 0x34));
            (iVar6 <= iVar11 && (iVar6 < *(int *)(param_1 + 0x68))); iVar6 = iVar6 + 1) {
          FUN_0c6fe218(param_1,iVar6);
        }
        iVar6 = func_0x0c597210(*(undefined4 *)(param_1 + 0x34),iVar11);
        if (iVar6 != 0) {
          iVar7 = FUN_0c7001b0();
          if (iVar7 != 0) {
            if (*(code **)(param_1 + 0x4c) != (code *)0x0) {
              (**(code **)(param_1 + 0x4c))(param_1,iVar6,iVar11,*(undefined4 *)(param_1 + 0x60));
              FUN_0c700580(iVar6);
            }
            FUN_0c7001a0(iVar6,0);
          }
          iVar7 = FUN_0c7005b4(iVar6);
          if (iVar7 == 0) {
            iVar8 = *(int *)(*(int *)(param_1 + 0x38) + 0x1c);
            iVar9 = *(int *)(iVar5 + 0x1c);
            iVar7 = func_0x0c595f78(iVar5);
            if ((-1 < (int)((uint)*(byte *)(param_1 + 0x8c) << 0x1f)) &&
               (iVar10 = FUN_0c700190(iVar6), iVar10 == 2)) {
              iVar10 = func_0x0c596fa0(param_1);
              iVar5 = func_0x0c596fa0(iVar5);
              if (iVar4 < iVar10 - iVar5) {
                iVar4 = iVar10 - iVar5;
              }
            }
            *(uint *)(iVar6 + 0x2c) = *(uint *)(iVar6 + 0x2c) & 0xfffffffe;
            FUN_0c70054c(iVar6,0);
            iVar5 = FUN_0c7005d4(iVar6);
            if ((iVar5 == 0) && (cVar1 = func_0x0c596100(iVar6,0,0x5f), cVar1 != -1)) {
              func_0x0c597338(0);
              func_0x0c596708(iVar6,0xff,0);
              func_0x0c597338(1);
            }
            iVar5 = func_0x0c596100(iVar6,0,0x6c);
            if (iVar5 != 0x100) {
              func_0x0c597338(0);
              func_0x0c596960(0);
              func_0x0c596340(iVar6,0x100,0);
              func_0x0c596a80(iVar6,0x100,0);
              func_0x0c596960(0,1);
              func_0x0c597338(1);
              func_0x0c5976e0(iVar6);
            }
            iVar12 = *(int *)(iVar6 + 4);
            iVar10 = *(int *)(iVar12 + 0x1c);
            iVar5 = func_0x0c595f78(iVar12);
            iVar8 = ((iVar9 - iVar8) - iVar7) + (iVar10 - iVar5);
            iVar7 = *(int *)(iVar12 + 0x20);
            iVar5 = func_0x0c597318(iVar12);
            iVar4 = (iVar7 - iVar5) + iVar4;
            iVar5 = iVar8 - *(int *)(iVar6 + 0x1c);
            iVar7 = iVar4 - *(int *)(iVar6 + 0x20);
            if (iVar5 != 0 || iVar7 != 0) {
              *(int *)(iVar6 + 0x1c) = iVar8;
              *(int *)(iVar6 + 0x20) = iVar4;
              *(int *)(iVar6 + 0x24) = *(int *)(iVar6 + 0x24) + iVar5;
              *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + iVar7;
              func_0x0c5976c8(iVar6,iVar5,iVar7,0);
            }
          }
        }
      }
      else if (iVar6 != 0) {
        *(uint *)(iVar6 + 0x2c) = *(uint *)(iVar6 + 0x2c) | 1;
      }
      iVar4 = iVar11 + 1;
      iVar11 = 1;
    } while (iVar4 <= iVar13);
    if (iVar4 < iVar2) {
      do {
        iVar13 = func_0x0c597210(*(undefined4 *)(param_1 + 0x38),iVar4);
        iVar13 = *(int *)(iVar13 + 0x20) - *(int *)(*(int *)(param_1 + 0x38) + 0x20);
        if ((int)((uint)*(byte *)(param_1 + 0x8c) << 0x1f) < 0) {
          iVar11 = *(int *)(param_1 + 0x90);
          if (iVar11 == 1) {
            iVar13 = iVar13 + *(int *)(param_1 + 0x94);
          }
          else if ((1 < iVar11) && (iVar4 < iVar11)) {
            iVar13 = iVar13 - *(int *)(param_1 + 0x94);
          }
        }
        iVar11 = func_0x0c597210(*(int *)(param_1 + 0x38),iVar4);
        iVar5 = func_0x0c597210(*(undefined4 *)(param_1 + 0x34),iVar4);
        if (iVar13 + 0x29bU < 0x51e) {
          for (iVar5 = func_0x0c596478(*(undefined4 *)(param_1 + 0x34));
              (iVar5 <= iVar4 && (iVar5 < *(int *)(param_1 + 0x68))); iVar5 = iVar5 + 1) {
            FUN_0c6fe218(param_1,iVar5);
          }
          iVar5 = func_0x0c597210(*(undefined4 *)(param_1 + 0x34),iVar4);
          if (iVar5 != 0) {
            iVar6 = FUN_0c7001b0();
            if (iVar6 != 0) {
              if (*(code **)(param_1 + 0x4c) != (code *)0x0) {
                (**(code **)(param_1 + 0x4c))(param_1,iVar5,iVar4,*(undefined4 *)(param_1 + 0x60));
                FUN_0c700580(iVar5);
              }
              FUN_0c7001a0(iVar5,0);
            }
            iVar6 = FUN_0c7005b4(iVar5);
            if (iVar6 == 0) {
              iVar7 = *(int *)(*(int *)(param_1 + 0x38) + 0x1c);
              iVar8 = *(int *)(iVar11 + 0x1c);
              iVar6 = func_0x0c595f78(iVar11);
              if ((-1 < (int)((uint)*(byte *)(param_1 + 0x8c) << 0x1f)) &&
                 (iVar9 = FUN_0c700190(iVar5), iVar9 == 2)) {
                iVar9 = func_0x0c596fa0(param_1);
                iVar11 = func_0x0c596fa0(iVar11);
                if (iVar13 < iVar9 - iVar11) {
                  iVar13 = iVar9 - iVar11;
                }
              }
              *(uint *)(iVar5 + 0x2c) = *(uint *)(iVar5 + 0x2c) & 0xfffffffe;
              FUN_0c70054c(iVar5,0);
              iVar11 = FUN_0c7005d4(iVar5);
              if ((iVar11 == 0) && (cVar1 = func_0x0c596100(iVar5,0,0x5f), cVar1 != -1)) {
                func_0x0c597338(0);
                func_0x0c596708(iVar5,0xff,0);
                func_0x0c597338(1);
              }
              iVar11 = func_0x0c596100(iVar5,0,0x6c);
              if (iVar11 != 0x100) {
                func_0x0c597338(0);
                func_0x0c596960(0);
                func_0x0c596340(iVar5,0x100,0);
                func_0x0c596a80(iVar5,0x100,0);
                func_0x0c596960(0,1);
                func_0x0c597338(1);
                func_0x0c5976e0(iVar5);
              }
              iVar9 = *(int *)(iVar5 + 4);
              iVar10 = *(int *)(iVar9 + 0x1c);
              iVar11 = func_0x0c595f78(iVar9);
              iVar7 = ((iVar8 - iVar7) - iVar6) + (iVar10 - iVar11);
              iVar6 = *(int *)(iVar9 + 0x20);
              iVar11 = func_0x0c597318(iVar9);
              iVar13 = (iVar6 - iVar11) + iVar13;
              iVar11 = iVar7 - *(int *)(iVar5 + 0x1c);
              iVar6 = iVar13 - *(int *)(iVar5 + 0x20);
              if (iVar11 != 0 || iVar6 != 0) {
                *(int *)(iVar5 + 0x1c) = iVar7;
                *(int *)(iVar5 + 0x20) = iVar13;
                *(int *)(iVar5 + 0x24) = *(int *)(iVar5 + 0x24) + iVar11;
                *(int *)(iVar5 + 0x28) = *(int *)(iVar5 + 0x28) + iVar6;
                func_0x0c5976c8(iVar5,iVar11,iVar6,0);
              }
            }
          }
        }
        else if (iVar5 != 0) {
          *(uint *)(iVar5 + 0x2c) = *(uint *)(iVar5 + 0x2c) | 1;
        }
        iVar4 = iVar4 + 1;
      } while (iVar2 != iVar4);
    }
  }
  if ((*(byte *)(param_1 + 0x6c) & 4) == 0) {
    *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) | 4;
    FUN_0c6fe184(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x38));
    *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) & 0xfb;
    return;
  }
  return;
}


