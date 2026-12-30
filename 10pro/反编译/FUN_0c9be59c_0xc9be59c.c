// FUN_0c9be59c @ 0xc9be59c  (thumb)

undefined4 FUN_0c9be59c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined1 auStack_68 [68];
  
  if (((param_1 == 0) || (param_3 == 0)) || (param_2 == 0)) {
    FUN_0c130d20(3,0x2ccb06d4,0x2cb8991c,0x2cdbca6c);
    return 0xffffffff;
  }
  func_0x0ca00c08(auStack_68,0,0x40);
  iVar1 = FUN_0c176920();
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb8991c,0x2cdbca50,0x2cbcd084);
  }
  else {
    iVar2 = FUN_0c176920();
    if (iVar2 == 0) {
      uVar6 = 0x2cb655ec;
    }
    else {
      FUN_0c176148(iVar1,0x2ccb0700,iVar2);
      iVar3 = FUN_0c1768a4(param_2);
      if (iVar3 == 0) {
        uVar6 = 0x2cb60d24;
      }
      else {
        FUN_0c176148(iVar2,0x2ccb070c,iVar3);
        FUN_0c12a8bc(auStack_68,0x40,0x2cbbd668,*(undefined4 *)(param_2 + 0x40));
        iVar3 = FUN_0c1768a4(auStack_68);
        if (iVar3 == 0) {
          uVar6 = 0x2cc916e0;
        }
        else {
          FUN_0c176148(iVar2,0x2ccb072c,iVar3);
          FUN_0c12a8bc(auStack_68,0x40,0x2cbbd668,*(undefined4 *)(param_2 + 0x44));
          iVar3 = FUN_0c1768a4(auStack_68);
          if (iVar3 == 0) {
            uVar6 = 0x2ccb075c;
          }
          else {
            FUN_0c176148(iVar2,0x2ccb075c,iVar3);
            iVar2 = PhJfKmI();
            if (iVar2 != 0) {
              FUN_0c176148(iVar1,0x2ccb0788,iVar2);
              for (iVar3 = *(int *)(param_3 + 4); param_3 != iVar3; iVar3 = *(int *)(iVar3 + 4)) {
                iVar4 = FUN_0c176920();
                if (iVar4 == 0) {
                  uVar6 = 0x2cb98ef0;
                  goto LAB_0c9bec9c;
                }
                FUN_0c176110(iVar2,iVar4);
                iVar5 = FUN_0c1768a4(iVar3 + 8);
                if (iVar5 == 0) {
                  uVar6 = 0x2cb2df40;
                  goto LAB_0c9bec9c;
                }
                FUN_0c176148(iVar4,0x2cb2df40,iVar5);
                iVar5 = FUN_0c1768a4(iVar3 + 0x48);
                if (iVar5 == 0) {
                  uVar6 = 0x2ccbbda8;
                  goto LAB_0c9bec9c;
                }
                FUN_0c176148(iVar4,0x2ccbbda8,iVar5);
                iVar5 = PhJfKmI();
                if (iVar5 == 0) {
                  FUN_0c130d20(3,0x2ccb09d8,0x2cb8991c,0x2cdbca50);
                  goto LAB_0c9be758;
                }
                FUN_0c176148(iVar4,0x2ccb07d0,iVar5);
                if (0 < *(int *)(iVar3 + 0xb4)) {
                  iVar8 = 0;
                  do {
                    iVar7 = FUN_0c176920();
                    if (iVar7 == 0) {
                      FUN_0c130d20(3,0x2ccb0a04,0x2cb8991c,0x2cdbca50);
                      goto LAB_0c9be758;
                    }
                    FUN_0c176110(iVar5,iVar7);
                    iVar10 = *(int *)(iVar3 + 0xb8);
                    FUN_0c12a8bc(auStack_68,0x40,0x2cbbd668,*(undefined1 *)(iVar10 + iVar8 * 8));
                    uVar6 = FUN_0c1768a4(auStack_68);
                    FUN_0c176148(iVar7,0x2cbd9440,uVar6);
                    FUN_0c12a8bc(auStack_68,0x40,0x2cb417c4,*(undefined4 *)(iVar10 + iVar8 * 8 + 4));
                    uVar6 = FUN_0c1768a4(auStack_68);
                    FUN_0c176148(iVar7,0x2cca78b0,uVar6);
                    iVar8 = iVar8 + 1;
                  } while (iVar8 < *(int *)(iVar3 + 0xb4));
                }
                FUN_0c12a8bc(auStack_68,0x40,0x2cb75ab0,*(undefined4 *)(iVar3 + 0x8c));
                iVar5 = FUN_0c1768a4(auStack_68);
                if (iVar5 == 0) {
                  uVar6 = 0x2ccb0a2c;
                  goto LAB_0c9bec9c;
                }
                FUN_0c176148(iVar4,0x2cb60d24,iVar5);
                FUN_0c12a8bc(auStack_68,0x40,0x2cb76660,*(undefined1 *)(iVar3 + 0x88));
                iVar5 = FUN_0c1768a4(auStack_68);
                if (iVar5 == 0) {
                  uVar6 = 0x2cc96c58;
                  goto LAB_0c9bec9c;
                }
                FUN_0c176148(iVar4,0x2cc96c58,iVar5);
                FUN_0c12a8bc(auStack_68,0x40,0x2cb76660,*(undefined1 *)(iVar3 + 0x90));
                iVar5 = FUN_0c1768a4(auStack_68);
                if (iVar5 == 0) {
                  uVar6 = 0x2cb36500;
                  goto LAB_0c9bec9c;
                }
                FUN_0c176148(iVar4,0x2cb36500,iVar5);
                FUN_0c12a8bc(auStack_68,0x40,0x2cb76660,*(undefined1 *)(iVar3 + 0x91));
                iVar5 = FUN_0c1768a4(auStack_68);
                if (iVar5 == 0) {
                  uVar6 = 0x2cc8f5e8;
                  goto LAB_0c9bec9c;
                }
                FUN_0c176148(iVar4,0x2ccb083c,iVar5);
                FUN_0c12a8bc(auStack_68,0x40,0x2cb76660,*(undefined1 *)(iVar3 + 0x92));
                iVar5 = FUN_0c1768a4(auStack_68);
                if (iVar5 == 0) {
                  uVar6 = 0x2ccb0848;
                  goto LAB_0c9bec9c;
                }
                FUN_0c176148(iVar4,0x2ccb0848,iVar5);
                FUN_0c12a8bc(auStack_68,0x40,0x2cb76660,*(undefined1 *)(iVar3 + 0x93));
                iVar5 = FUN_0c1768a4(auStack_68);
                if (iVar5 == 0) {
                  uVar6 = 0x2ccb085c;
                  goto LAB_0c9bec9c;
                }
                FUN_0c176148(iVar4,0x2ccb0854,iVar5);
                FUN_0c12a8bc(auStack_68,0x40,0x2cb76660,*(undefined1 *)(iVar3 + 0x99));
                iVar5 = FUN_0c1768a4(auStack_68);
                if (iVar5 == 0) {
                  uVar6 = 0x2ccb086c;
                  goto LAB_0c9bec9c;
                }
                FUN_0c176148(iVar4,0x2ccb0864,iVar5);
                FUN_0c12a8bc(auStack_68,0x40,0x2cb76660,*(undefined1 *)(iVar3 + 0x94));
                iVar5 = FUN_0c1768a4(auStack_68);
                if (iVar5 == 0) {
                  uVar6 = 0x2ccb0880;
                  goto LAB_0c9bec9c;
                }
                FUN_0c176148(iVar4,0x2ccb0874,iVar5);
                FUN_0c12a8bc(auStack_68,0x40,0x2cb76660,*(undefined1 *)(iVar3 + 0x97));
                iVar5 = FUN_0c1768a4(auStack_68);
                if (iVar5 == 0) {
                  uVar6 = 0x2ccb088c;
                  goto LAB_0c9bec9c;
                }
                FUN_0c176148(iVar4,0x2ccb0884,iVar5);
                FUN_0c12a8bc(auStack_68,0x40,0x2cb76660,*(undefined1 *)(iVar3 + 0x9a));
                iVar5 = FUN_0c1768a4(auStack_68);
                if (iVar5 == 0) {
                  uVar6 = 0x2ccb08c0;
                  goto LAB_0c9bec9c;
                }
                FUN_0c176148(iVar4,0x2ccb08c0,iVar5);
                FUN_0c12a8bc(auStack_68,0x40,0x2cb76660,*(undefined2 *)(iVar3 + 0xbc));
                iVar5 = FUN_0c1768a4(auStack_68);
                if (iVar5 == 0) {
                  uVar6 = 0x2ccb08d0;
                  goto LAB_0c9bec9c;
                }
                FUN_0c176148(iVar4,0x2ccb08d0,iVar5);
                FUN_0c12a8bc(auStack_68,0x40,0x2cb76660,*(undefined1 *)(iVar3 + 0x98));
                iVar5 = FUN_0c1768a4(auStack_68);
                if (iVar5 == 0) {
                  uVar6 = 0x2ccb08e4;
                  goto LAB_0c9bec9c;
                }
                FUN_0c176148(iVar4,0x2ccb08e4,iVar5);
                FUN_0c12a8bc(auStack_68,0x40,0x2cb76660,*(undefined1 *)(iVar3 + 0x95));
                iVar5 = FUN_0c1768a4(auStack_68);
                if (iVar5 == 0) {
                  uVar6 = 0x2ccb0898;
                  goto LAB_0c9bec9c;
                }
                FUN_0c176148(iVar4,0x2ccb0898,iVar5);
                FUN_0c12a8bc(auStack_68,0x40,0x2cb76660,*(undefined1 *)(iVar3 + 0x96));
                iVar5 = FUN_0c1768a4(auStack_68);
                if (iVar5 == 0) {
                  uVar6 = 0x2ccb08a8;
                  goto LAB_0c9bec9c;
                }
                FUN_0c176148(iVar4,0x2ccb08a8,iVar5);
                FUN_0c12a8bc(auStack_68,0x40,0x2cb75ab0,*(undefined4 *)(iVar3 + 0x9c));
                iVar5 = FUN_0c1768a4(auStack_68);
                if (iVar5 == 0) {
                  uVar6 = 0x2ccb0904;
                  goto LAB_0c9bec9c;
                }
                FUN_0c176148(iVar4,0x2ccb0904,iVar5);
                iVar5 = PhJfKmI();
                if (iVar5 == 0) {
                  uVar6 = 0x2cbccc70;
                  goto LAB_0c9bec9c;
                }
                FUN_0c176148(iVar4,0x2cbccc70,iVar5);
                if (0 < *(int *)(iVar3 + 0xa4)) {
                  iVar8 = 0;
                  do {
                    while( true ) {
                      FUN_0c12a8bc(auStack_68,0x40,0x2cb75ab0,
                         *(undefined4 *)(*(int *)(iVar3 + 0xa8) + iVar8 * 4));
                      iVar7 = FUN_0c1768a4(auStack_68);
                      if (iVar7 == 0) break;
                      FUN_0c176110(iVar5,iVar7);
                      iVar8 = iVar8 + 1;
                      if (*(int *)(iVar3 + 0xa4) <= iVar8) goto LAB_0c9bea74;
                    }
                    FUN_0c130d20(3,0x2cb88760,0x2cb8991c,0x2cdbca50,0x2cb4fee8);
                    FUN_0c176110(iVar5,0);
                    iVar8 = iVar8 + 1;
                  } while (iVar8 < *(int *)(iVar3 + 0xa4));
                }
LAB_0c9bea74:
                iVar5 = PhJfKmI();
                if (iVar5 == 0) {
                  uVar6 = 0x2ccb0910;
                  goto LAB_0c9bec9c;
                }
                FUN_0c176148(iVar4,0x2ccb0910,iVar5);
                if (0 < *(int *)(iVar3 + 0xac)) {
                  iVar8 = 0;
                  do {
                    while( true ) {
                      FUN_0c12a8bc(auStack_68,0x40,0x2cb75ab0,
                         *(undefined4 *)(*(int *)(iVar3 + 0xb0) + iVar8 * 4));
                      iVar7 = FUN_0c1768a4(auStack_68);
                      if (iVar7 == 0) break;
                      FUN_0c176110(iVar5,iVar7);
                      iVar8 = iVar8 + 1;
                      if (*(int *)(iVar3 + 0xac) <= iVar8) goto LAB_0c9bead2;
                    }
                    FUN_0c130d20(3,0x2cb88760,0x2cb8991c,0x2cdbca50,0x2cb4fee8);
                    FUN_0c176110(iVar5,0);
                    iVar8 = iVar8 + 1;
                  } while (iVar8 < *(int *)(iVar3 + 0xac));
                }
LAB_0c9bead2:
                FUN_0c12a8bc(auStack_68,0x40,0x2cb991f0,*(undefined4 *)(iVar3 + 0xc0));
                iVar5 = FUN_0c1768a4(auStack_68);
                if (iVar5 == 0) {
                  uVar6 = 0x2ccb08f4;
                  goto LAB_0c9bec9c;
                }
                FUN_0c176148(iVar4,0x2ccb08f4,iVar5);
                iVar5 = PhJfKmI();
                if (iVar5 == 0) {
                  FUN_0c130d20(3,0x2ccb0a38,0x2cb8991c,0x2cdbca50);
                  goto LAB_0c9be758;
                }
                FUN_0c176148(iVar4,0x2ccb093c,iVar5);
                if (*(int *)(iVar3 + 0x9c) != 0) {
                  uVar9 = 0;
                  do {
                    iVar4 = FUN_0c176920();
                    if (iVar4 == 0) {
                      FUN_0c130d20(3,0x2ccb0a60,0x2cb8991c,0x2cdbca50);
                      goto LAB_0c9be758;
                    }
                    FUN_0c176110(iVar5,iVar4);
                    uVar6 = FUN_0c1768a4(*(int *)(iVar3 + 0xa0) + uVar9 * 0x41);
                    FUN_0c176148(iVar4,0x2ccbbda8,uVar6);
                    FUN_0c12a8bc(auStack_68,0x40,0x2cb75ab0,
                       *(undefined1 *)(*(int *)(iVar3 + 0xa0) + uVar9 * 0x41 + 0x40));
                    uVar6 = FUN_0c1768a4(auStack_68);
                    FUN_0c176148(iVar4,0x2cc96c58,uVar6);
                    uVar9 = uVar9 + 1;
                  } while (uVar9 < *(uint *)(iVar3 + 0x9c));
                }
              }
              iVar2 = FUN_0c175efc(iVar1);
              png_set_keep_unknown_chunks(iVar1);
              if (iVar2 != 0) {
                uVar6 = func_0x0ca00c88(iVar2);
                uVar6 = FUN_0c40621c(param_1,0x20,iVar2,uVar6);
                FUN_0c176b20(iVar2);
                return uVar6;
              }
              goto LAB_0c9be75e;
            }
            uVar6 = 0x2cb3adfc;
          }
        }
      }
    }
LAB_0c9bec9c:
    FUN_0c130d20(3,0x2cb88760,0x2cb8991c,0x2cdbca50,uVar6);
LAB_0c9be758:
    png_set_keep_unknown_chunks(iVar1);
  }
LAB_0c9be75e:
  FUN_0c130d20(3,0x2ccb0a84,0x2cb8991c,0x2cdbca6c);
  return 0xffffffff;
}


