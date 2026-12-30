// FUN_0c470a24 @ 0xc470a24  (thumb)

void FUN_0c470a24(undefined4 *param_1,undefined4 param_2,uint *param_3,uint param_4,
                 undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r1;
  int iVar4;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar5;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 uVar6;
  undefined1 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int iStack_30;
  int aiStack_2c [2];
  
  *param_1 = 0x2c70f5d0;
  param_1[2] = 0xffffffff;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  FUN_0c36dd74();
  if (param_4 == 0xfffffff9) {
    uVar2 = FUN_0c35c2f8(param_2,extraout_r1,param_3,0xfffffff9);
    lvx_anim_create_snapshot_image(param_1,uVar2);
    FUN_0c14c12c(param_2,uVar2);
    goto LAB_0c470a6e;
  }
  if (param_4 == 1) {
    uVar1 = FUN_0c425ab2(param_2,extraout_r1,param_3,1);
    uVar7 = 3;
    *(undefined1 *)(param_1 + 6) = uVar1;
  }
  else {
    uVar12 = FUN_0c35c45e(param_3,param_4);
    if ((int)uVar12 == 0) {
      uVar8 = param_4;
      uVar12 = FUN_0c35c476(param_2,(int)((ulonglong)uVar12 >> 0x20),param_3);
      if ((int)uVar12 == 0) {
        uVar12 = FUN_0c35c486(param_2,(int)((ulonglong)uVar12 >> 0x20),param_3,param_4);
        if ((int)uVar12 == 0) {
          if (param_4 == 0xffffffff) {
            iVar10 = FUN_0c14ddac(param_2,&iStack_30,aiStack_2c,param_3,0x11);
            iVar11 = aiStack_2c[0];
            if (iVar10 == 0) {
              iVar3 = FUN_0c071170(aiStack_2c[0] << 2);
              param_1[6] = iVar3;
              *(undefined1 *)(param_1 + 1) = 7;
              param_1[3] = iVar11;
              iVar10 = 0;
              iVar4 = iStack_30;
              if (iVar3 == 0) {
                FUN_0c35e5e0(3,0x2c70d56d,0x2c79a62c,0x23f);
                aiStack_2c[0] = iVar11;
              }
              else {
                for (; iVar11 != iVar10; iVar10 = iVar10 + 1) {
                  uVar12 = FUN_0c15047a(param_2,*(undefined4 *)(iVar4 + 4));
                  iVar3 = (int)uVar12;
                  uVar12 = FUN_0c35ce40(param_2,(int)((ulonglong)uVar12 >> 0x20),param_3,0xffffffff,
                                        *(undefined4 *)(iVar4 + 4));
                  iVar9 = (int)((ulonglong)uVar12 >> 0x20);
                  if ((iVar9 == 6) || (iVar3 == 0)) {
                    FUN_0c35baf8(param_2);
                    FUN_0c35e5e0(3,0x2c79a666,0x2c79a62c,0x249);
                    *(undefined4 *)(param_1[6] + iVar10 * 4) = 0;
                  }
                  else {
                    uVar2 = FUN_0c4916d8(0x20);
                    FUN_0c470a24(uVar2,param_2,(int)uVar12,iVar9,iVar3);
                    *(undefined4 *)(param_1[6] + iVar10 * 4) = uVar2;
                    FUN_0c14c12c(param_2,iVar3);
                    FUN_0c35baf8(param_2,extraout_r1_06,(int)uVar12,iVar9);
                  }
                  iVar4 = iVar4 + 8;
                }
              }
            }
            else {
              FUN_0c35e5e0(2,0x2c79a636,0x2c79a62c,0x238);
            }
            FUN_0c35ce78(param_2,iStack_30,aiStack_2c[0]);
            goto LAB_0c470a6e;
          }
          uVar2 = 0x255;
          uVar6 = 0x2c79a62c;
          uVar5 = 0x2c79a693;
        }
        else {
          uVar12 = FUN_0c35cf5c(param_2,(int)((ulonglong)uVar12 >> 0x20),param_3,param_4);
          uVar2 = (undefined4)((ulonglong)uVar12 >> 0x20);
          iVar10 = (int)uVar12;
          iVar11 = 0;
          if (iVar10 == 0) goto LAB_0c470a6e;
          do {
            uVar12 = FUN_0c35cfb4(param_2,uVar2,param_3,param_4,iVar11);
            iVar4 = (int)((ulonglong)uVar12 >> 0x20) + 7;
            if (iVar4 != 0) {
              FUN_0c35baf8(param_2,iVar4,(int)uVar12);
              if (iVar10 != iVar11) {
                uVar12 = FUN_0c071170(iVar10 << 2);
                uVar2 = (undefined4)((ulonglong)uVar12 >> 0x20);
                param_1[6] = (int)uVar12;
                *(undefined1 *)(param_1 + 1) = 7;
                param_1[3] = iVar10;
                if ((int)uVar12 != 0) {
                  iVar11 = 0;
                  do {
                    uVar12 = FUN_0c35cfb4(param_2,uVar2,param_3,param_4,iVar11);
                    uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
                    uVar2 = FUN_0c4916d8(0x20);
                    FUN_0c470a24(uVar2,param_2,(int)uVar12,uVar5,0);
                    iVar4 = param_1[6];
                    *(undefined4 *)(iVar4 + iVar11 * 4) = uVar2;
                    iVar11 = iVar11 + 1;
                    FUN_0c35baf8(param_2,iVar4,(int)uVar12,uVar5);
                    uVar2 = extraout_r1_05;
                  } while (iVar10 != iVar11);
                  goto LAB_0c470a6e;
                }
                uVar2 = 0x229;
                uVar6 = 0x2c79a62c;
                goto LAB_0c470b52;
              }
              break;
            }
            iVar11 = iVar11 + 1;
            FUN_0c35baf8(param_2,0,(int)uVar12);
            uVar2 = extraout_r1_00;
          } while (iVar10 != iVar11);
          FUN_0c36dd74(param_1);
          uVar12 = FUN_0c35c486(param_2,extraout_r1_01,param_3,param_4);
          if ((int)uVar12 == 0) {
            *(undefined1 *)(param_1 + 1) = 0;
            goto LAB_0c470a6e;
          }
          iVar11 = FUN_0c35cf5c(param_2,(int)((ulonglong)uVar12 >> 0x20),param_3,param_4);
          uVar12 = FUN_0c071170(iVar11 << 2);
          uVar2 = (undefined4)((ulonglong)uVar12 >> 0x20);
          param_1[6] = (int)uVar12;
          if ((int)uVar12 != 0) {
            for (iVar10 = 0; iVar11 != iVar10; iVar10 = iVar10 + 1) {
              uVar12 = FUN_0c35cfb4(param_2,uVar2,param_3,param_4,iVar10);
              iVar4 = (int)((ulonglong)uVar12 >> 0x20);
              if (iVar4 == -7) {
                uVar13 = FUN_0c35c2f8(param_2,0xfffffff9,(int)uVar12,0xfffffff9);
                uVar2 = (undefined4)((ulonglong)uVar13 >> 0x20);
                iVar4 = (int)uVar13;
                if (iVar4 != 0) {
                  iVar3 = func_0x0c434888();
                  iVar9 = param_1[6];
                  uVar2 = FUN_0c071170(iVar3 + 1);
                  *(undefined4 *)(iVar9 + iVar10 * 4) = uVar2;
                  iVar9 = *(int *)(param_1[6] + iVar10 * 4);
                  if (iVar9 == 0) {
                    uVar2 = 0x1ee;
                    goto LAB_0c470b50;
                  }
                  func_0x0c4349c0(iVar9,0,iVar3 + 1);
                  FUN_0c0669b4(*(undefined4 *)(param_1[6] + iVar10 * 4),iVar4);
                  FUN_0c14c12c(param_2,iVar4);
                  uVar2 = extraout_r1_04;
                }
                iVar4 = -7;
              }
              else {
                if (iVar4 == -1) {
                  uVar2 = 0x2c79a5df;
                }
                else {
                  uVar2 = 0x2c79a609;
                }
                FUN_0c35e5e0(3,uVar2);
                uVar2 = extraout_r1_02;
              }
              FUN_0c35baf8(param_2,uVar2,(int)uVar12,iVar4);
              uVar2 = extraout_r1_03;
            }
            param_1[3] = iVar11;
            uVar7 = 6;
            goto LAB_0c470a92;
          }
          uVar2 = 0x1d0;
LAB_0c470b50:
          uVar6 = 0x2c79a5cb;
LAB_0c470b52:
          uVar5 = 0x2c70d56d;
        }
        FUN_0c35e5e0(3,uVar5,uVar6,uVar2);
        goto LAB_0c470a6e;
      }
      FUN_0c36dd74(param_1);
      if (0xfffffff4 < param_4) {
        uVar8 = *param_3;
      }
      param_1[6] = param_3;
      param_1[7] = param_4;
      if (0xfffffff4 < param_4) {
        *param_3 = uVar8 + 1;
      }
      param_1[5] = param_2;
      uVar7 = 8;
    }
    else {
      uVar12 = FUN_0c425ad2(param_2);
      uVar7 = 4;
      *(undefined8 *)(param_1 + 6) = uVar12;
    }
  }
LAB_0c470a92:
  *(undefined1 *)(param_1 + 1) = uVar7;
LAB_0c470a6e:
  enqueue_event(param_1,param_5);
  return;
}


