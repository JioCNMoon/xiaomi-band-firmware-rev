// win_state_event_handler @ 0xc155c18  (thumb)

undefined4
win_state_event_handler
          (int param_1,undefined4 param_2,int *param_3,int param_4,uint param_5,undefined4 param_6,
          undefined4 param_7,int param_8,uint param_9)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 extraout_r1;
  int *extraout_r1_00;
  undefined4 extraout_r1_01;
  int *extraout_r1_02;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  undefined8 uVar12;
  int aiStack_48 [2];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  if (param_4 == -1) {
LAB_0c155cd2:
    iVar5 = param_3[6];
    uVar7 = *(uint *)(iVar5 + (*(uint *)(iVar5 + 0x20) & param_5) * -4 + -4);
    iVar5 = iVar5 + 0x38;
    do {
      piVar10 = param_3;
      piVar11 = param_3;
      if (uVar7 == 0) goto LAB_0c155ce6;
      uVar7 = uVar7 + 0x1fffffff;
      iVar1 = iVar5 + uVar7 * 8;
      if (param_5 == *(uint *)(iVar1 + 4)) {
        uVar9 = (uint)(*(byte *)(iVar1 + 3) >> 2);
        piVar4 = (int *)(param_3[7] + uVar7 * 8);
        if ((uVar9 & 0x3a) == 2) goto LAB_0c155d72;
        if (-1 < (int)(uVar9 << 0x1c)) goto LAB_0c155d9e;
        uVar7 = (uint)*(ushort *)((int)param_3 + 6);
        if (uVar7 == 2) {
          if (param_5 == 0x32) {
            uVar2 = FUN_0c153ac4(param_1,param_3,param_7,param_8,param_9);
            return uVar2;
          }
          uVar2 = 0x22f7;
        }
        else {
          uVar2 = 0x22f6;
        }
        iVar5 = 0;
        func_0x0c064b8a(0x2c65dea0,uVar2);
      }
      uVar7 = *(uint *)(iVar5 + uVar7 * 8) & 0x3ffffff;
    } while( true );
  }
  if (param_4 == 2) {
    FUN_0c14c0d0(param_1,param_2,param_7,param_8);
    uVar2 = 0x2c66171a;
  }
  else {
    if (param_4 != 3) {
      uVar12 = FUN_0c14bc5a();
      piVar11 = (int *)0x0;
      do {
        piVar4 = (int *)((ulonglong)uVar12 >> 0x20);
        piVar10 = (int *)uVar12;
        if (piVar10 == (int *)0x0) {
LAB_0c155fb0:
          if ((param_9 & 0x10000) != 0) {
            FUN_0c14c0d0(param_1,piVar4,param_7,param_8);
            FUN_0c14d724(param_1,param_5);
            return 0xffffffff;
          }
          if (piVar11 == (int *)0x0) {
            FUN_0c14c0d0(param_1,piVar4,param_7,param_8);
            uVar2 = 0x2c6616f8;
          }
          else {
            if ((int)((uint)*(byte *)((int)piVar11 + 5) << 0x1f) < 0) {
              if (-1 < (int)((uint)*(byte *)((int)piVar11 + 5) << 0x1d)) {
                uVar12 = reset_setting(param_1,piVar11,param_5,7);
                piVar4 = (int *)((ulonglong)uVar12 >> 0x20);
                puVar3 = (undefined4 *)uVar12;
                if (puVar3 != (undefined4 *)0x0) {
                  *puVar3 = param_7;
                  puVar3[1] = param_8;
                  return 1;
                }
LAB_0c155e06:
                FUN_0c14c0d0(param_1,piVar4,param_7,param_8);
                return 0xffffffff;
              }
              if ((((piVar11[1] & 0xffff0800U) == 0x20800) && ((int)param_5 < 0)) &&
                 (piVar11[0xc] == (param_5 & 0x7fffffff))) {
                uVar2 = FUN_0c152172(param_1,piVar11,param_7,param_8,param_9);
                return uVar2;
              }
              uVar12 = FUN_0c15357c(param_1,piVar11,param_5,param_8,param_7,param_8,0,3,0,3,
                                    param_9 | 0x2707);
LAB_0c155f22:
              FUN_0c14c0d0(param_1,(int)((ulonglong)uVar12 >> 0x20),param_7,param_8);
              return (int)uVar12;
            }
            FUN_0c14c0d0(param_1,piVar4,param_7,param_8);
            uVar2 = 0x2c65df9c;
          }
LAB_0c155e3c:
          uVar2 = FUN_0c14d6c0(param_1,param_9,uVar2);
          return uVar2;
        }
        while( true ) {
          iVar5 = piVar10[6];
          uVar7 = *(uint *)(iVar5 + (*(uint *)(iVar5 + 0x20) & param_5) * -4 + -4);
          while( true ) {
            if (uVar7 == 0) goto LAB_0c155ce6;
            iVar8 = uVar7 + 0x1fffffff;
            iVar1 = iVar5 + 0x38 + iVar8 * 8;
            if (param_5 == *(uint *)(iVar1 + 4)) break;
            uVar7 = *(uint *)(iVar5 + 0x38 + iVar8 * 8) & 0x3ffffff;
          }
          uVar7 = (uint)(*(byte *)(iVar1 + 3) >> 2);
          uVar9 = uVar7 & 0x30;
          piVar4 = (int *)(piVar10[7] + iVar8 * 8);
          if (uVar9 == 0x10) goto LAB_0c155db8;
          if (uVar9 != 0x30) break;
          iVar5 = FUN_0c14c340(param_1,piVar10,param_5,piVar4,iVar1);
          if (iVar5 != 0) {
            return 0xffffffff;
          }
        }
        piVar4 = (int *)(uVar7 << 0x1e);
        if (-1 < (int)piVar4) goto LAB_0c155dce;
LAB_0c155ce6:
        piVar4 = (int *)((uint)*(byte *)((int)piVar10 + 5) << 0x1d);
        if ((int)piVar4 < 0) {
          if ((int)((uint)*(byte *)((int)piVar10 + 5) << 0x1c) < 0) {
            if ((int)param_5 < 0) {
              if ((param_5 & 0x7fffffff) < (uint)piVar10[0xc]) {
                if (piVar11 == piVar10) {
                  uVar2 = on_language_changed(param_1,param_7,param_3,param_4,param_5 & 0x7fffffff,0
                                              ,param_7,param_8,param_9);
                  return uVar2;
                }
                goto LAB_0c155fb0;
              }
              if ((ushort)(*(short *)((int)piVar10 + 6) - 0x15U) < 9) {
LAB_0c155e1e:
                uVar12 = on_create(param_1,piVar4,param_7,param_8);
                iVar5 = (int)((ulonglong)uVar12 >> 0x20);
                FUN_0c14c0d0(param_1,iVar5,(int)uVar12,iVar5);
                if (iVar5 == 6) {
                  return 0xffffffff;
                }
                uVar2 = 0x2c66163a;
                goto LAB_0c155e3c;
              }
            }
            else if ((ushort)(*(short *)((int)piVar10 + 6) - 0x15U) < 9) {
              uVar12 = FUN_0c14cdbc(param_1,param_5);
              piVar4 = (int *)((ulonglong)uVar12 >> 0x20);
              if ((int)uVar12 != 0) {
                if (-1 < (int)uVar12) goto LAB_0c155e1e;
                goto LAB_0c155e06;
              }
            }
          }
          else {
            piVar4 = (int *)0x18;
            piVar6 = *(int **)((uint)*(ushort *)((int)piVar10 + 6) * 0x18 +
                               *(int *)(*(int *)(param_1 + 0x18) + 0x44) + 0x14);
            if (piVar6 != (int *)0x0) {
              if (piVar6[6] != 0) {
                *piVar10 = *piVar10 + 1;
                uVar12 = (*(code *)piVar6[6])(param_1,(code *)piVar6[6],piVar10,0xffffffff,param_5);
                FUN_0c14c0d0(param_1,(int)((ulonglong)uVar12 >> 0x20),piVar10,0xffffffff);
                uVar12 = CONCAT44(extraout_r1,(int)uVar12);
                goto LAB_0c155f22;
              }
              if (*piVar6 != 0) {
                *piVar10 = *piVar10 + 1;
                uVar12 = (*(code *)*piVar6)(param_1,aiStack_48,piVar10,0xffffffff,param_5);
                iVar5 = (int)uVar12;
                FUN_0c14c0d0(param_1,(int)((ulonglong)uVar12 >> 0x20),piVar10,0xffffffff);
                uVar12 = CONCAT44(extraout_r1_00,iVar5);
                if (iVar5 < 0) goto LAB_0c155f22;
                piVar4 = extraout_r1_00;
                if (iVar5 != 0) {
                  if (aiStack_48[0] << 0x1b < 0) {
                    uVar2 = uStack_30;
                    if (iStack_2c == 3) {
                      uVar2 = 0;
                    }
                    uVar12 = reset_setting(param_1,uVar2,param_3,param_4,param_7,param_8,param_9);
                    FUN_0c14c0d0(param_1,(int)((ulonglong)uVar12 >> 0x20),uStack_38,uStack_34);
                    uVar12 = CONCAT44(extraout_r1_01,(int)uVar12);
                    param_7 = uStack_30;
                    param_8 = iStack_2c;
                    goto LAB_0c155f22;
                  }
                  FUN_0c14c0d0(param_1,extraout_r1_00,uStack_40,uStack_3c);
                  piVar4 = extraout_r1_02;
                  if (-1 < aiStack_48[0] << 0x1e) {
LAB_0c155dce:
                    FUN_0c14c0d0(param_1,piVar4,param_7,param_8);
                    uVar2 = FUN_0c14d270(param_1,param_9,param_5);
                    return uVar2;
                  }
                  if (piVar11 == piVar10) {
                    uVar12 = on_create(param_1,extraout_r1_02,param_3,param_4,param_5);
                    goto LAB_0c155f22;
                  }
                  goto LAB_0c155fb0;
                }
              }
            }
          }
        }
        uVar12 = CONCAT44(piVar4,*(undefined4 *)(piVar10[6] + 0x34));
      } while( true );
    }
    FUN_0c14c0d0(param_1,param_2,param_7,param_8);
    uVar2 = 0x2c66173b;
  }
  FUN_0c14d246(param_1,param_5,uVar2,0x2c62996e);
  return 0xffffffff;
LAB_0c155d9e:
  uVar9 = uVar9 & 0x30;
  if (uVar9 == 0x10) {
    param_4 = -1;
LAB_0c155db8:
    uVar2 = reset_setting(param_1,piVar4[1],param_3,param_4,param_7,param_8,param_9);
    return uVar2;
  }
  if (uVar9 == 0x20) {
    if (*(short *)((int)param_3 + 6) != 0xb) {
      piVar4 = *(int **)(*piVar4 + 0x18);
LAB_0c155d72:
      FUN_0c14c0ec(param_1,piVar4,param_7,param_8);
      return 1;
    }
    goto LAB_0c155dce;
  }
  if (uVar9 != 0x30) goto LAB_0c155dce;
  uVar12 = FUN_0c14c340(param_1,param_3,param_5,piVar4,iVar1);
  piVar4 = (int *)((ulonglong)uVar12 >> 0x20);
  if ((int)uVar12 != 0) goto LAB_0c155e06;
  goto LAB_0c155cd2;
}


