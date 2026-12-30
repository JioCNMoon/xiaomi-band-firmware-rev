// FUN_0c7df010 @ 0xc7df010  (thumb)

undefined4 FUN_0c7df010(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr9;
  int iVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 in_stack_0000002c;
  undefined4 *in_stack_00000034;
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  param_1 = (undefined4 *)*param_1;
  uVar1 = FUN_0c85475c(3,0x2cc96f30,0x2cc96f18,0x9a,0x2cc96f18,param_2);
  if ((param_2 != 0) || (param_3 == 0)) {
    return uVar1;
  }
  if (param_1[0x5f] == 3 && param_1[0x5e] == 0) {
    iVar10 = (int)*(float *)(param_3 + 0x14);
    if (*(char *)(param_1 + 100) == '\0') {
      param_1[0x61] = iVar10;
      iVar10 = param_1[0x62];
      *(undefined1 *)(param_1 + 100) = 1;
    }
    else {
      param_1[0x62] = iVar10;
    }
    FUN_0c85475c(3,0x2cc96f64,0x2cc96f18,0xa6,0x2cc96f18,iVar10);
  }
  else {
    uStack_28 = common_settings_ecb(*param_1);
    uStack_20 = FUN_0c7e0d9c(*param_1,0x2cbbd668,(int)*(float *)(param_3 + 0x14));
  }
  uVar1 = FUN_0c85475c(1,0x2cc96f64,0x2cc96f18,0xac,0x2cc96f18,(int)*(float *)(param_3 + 0x14));
  if (param_1[0x5f] != 3 || param_1[0x5e] != 0) {
    iVar10 = connect_newphone_create(*param_1,&UNK_0c89ee75,2,&uStack_28);
    if (iVar10 == 0) {
      return 0;
    }
    puVar7 = (undefined4 *)0xaf;
    FUN_0c85475c(3,0x2cc960e0,0x2cc96f18,0xaf,0x2cc96fe0,0x2cc96f98,0x2cb343d8,0x2cc96ca8);
    FUN_0c124180(0x2cc96d78,0xaf,0);
    iVar10 = iRam00000074;
    coprocessor_function(0xc,7,4,in_cr0,in_cr5,in_cr9);
    if (!SBORROW4(iRam00000074,0xc9)) {
      *(undefined4 *)(iRam00000074 + 0xc) = puVar7[0x1e];
      uVar1 = uRam2013cea4;
      iVar10 = execute_scene();
      if (iVar10 == 0) {
        return 0;
      }
      if (*(char *)(iVar10 + 0xb8) == '\0') {
        uVar2 = FUN_0c858040(in_stack_0000002c);
        iVar8 = FUN_0c2265f8(uVar2,iVar10 + 8,0x2ccdb8c0,&UNK_0c89edbd,uVar1);
        if (iVar8 != 0) {
          uVar1 = FUN_0c7e0d9c(in_stack_0000002c,0x2cbbd668,iVar8);
          return uVar1;
        }
        *(undefined4 *)(iVar10 + 0xb0) = 0;
        *(undefined4 *)(iVar10 + 0xb4) = 3;
        *(undefined1 *)(iVar10 + 0xb8) = 1;
      }
      uVar6 = (uint)*(byte *)(iVar10 + 200);
      if (uVar6 != 0) {
        uVar6 = *(uint *)(iVar10 + 0xc0);
        iVar8 = *(int *)(iVar10 + 0xc4) + 1;
        *(int *)(iVar10 + 0xc4) = iVar8;
        if (iVar8 == 3) {
          *(undefined1 *)(iVar10 + 200) = 0;
          *(undefined4 *)(iVar10 + 0xc4) = 0;
        }
      }
      uVar1 = FUN_0c7e0d9c(in_stack_0000002c,0x2cbbd668,uVar6);
      return uVar1;
    }
    iVar8 = FUN_0c7e0f74(iRam00000074,extraout_r1,*puVar7,puVar7[1]);
    if (iVar8 == 0) {
      uVar1 = FUN_0c1cfd50(iVar10,0x2cb62a90);
    }
    else {
      uRam0000019b = uRam2cc96f98;
      uRam0000019f = uRam2cc96f9c;
      uRam000001a3 = uRam2cc96fa0;
      uRam000001a7 = uRam2cc96fa4;
      uRam000001ab = uRam2cc96fa8;
      uRam000001b7 = uRam2cc96fb4;
      uRam000001af = uRam2cc96fac;
      uRam000001b3 = uRam2cc96fb0;
      uVar11 = app_flashlight_subscribe_task
                         (iVar10,uRam2cc96fac,*in_stack_00000034,in_stack_00000034[1],0x2cc97030);
      uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar1 = (undefined4)uVar11;
      uVar11 = FUN_0c7d6290();
      uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
      if ((int)uVar11 == 0) {
        uVar11 = app_flashlight_subscribe_task
                           (iVar10,uVar5,*in_stack_00000034,in_stack_00000034[1],0x2cc0b188);
        uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
        uVar12 = FUN_0c7d63b8(iVar10,uVar5,(int)uVar11,uVar5);
        if ((int)uVar12 == 0) {
          uVar1 = FUN_0c1cfd50(iVar10,0x2cc96c60);
        }
        else {
          uVar12 = FUN_0c7d7604(iVar10,(int)((ulonglong)uVar12 >> 0x20),uVar1,uVar2);
          iVar8 = (int)uVar12;
          if (iVar8 == 0) {
            FUN_0c7d63f8(iVar10,(int)((ulonglong)uVar12 >> 0x20),uVar1,uVar2);
            uVar1 = FUN_0c1cfd50(iVar10,0x2cc96c30);
          }
          else {
            uStack_28._4_4_ = (int *)iVar8;
            uVar12 = screen_init(iVar8 * 0xc0);
            iVar8 = (int)uStack_28._4_4_;
            uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
            piVar3 = (int *)uVar12;
            if (piVar3 == (int *)0x0) {
              uVar1 = FUN_0c1cfd50(iVar10,0x2cb59ae4);
            }
            else {
              if (0 < (int)uStack_28._4_4_) {
                uStack_28._4_4_ = piVar3 + 1;
                iVar9 = 0;
                uStack_28._0_4_ = uVar1;
                do {
                  uStack_20._4_4_ = -1;
                  iVar4 = FUN_0c7d7788(iVar10,uVar5,(undefined4)uStack_28,uVar2,iVar9,0);
                  free_watchface_resource(iVar10,(int)&uStack_20 + 4,iVar4,iVar4 >> 0x1f);
                  *piVar3 = uStack_20._4_4_;
                  *(undefined8 *)(piVar3 + 0x2c) = uVar11;
                  piVar3[0x2e] = iVar10;
                  uVar1 = FUN_0c858040(iVar10);
                  uVar12 = FUN_0c2265f8(uVar1,uStack_28._4_4_,
                                        *(undefined4 *)(uStack_20._4_4_ * 4 + 0x2cda6b68),
                                        &UNK_0c89f385);
                  uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
                  iVar9 = iVar9 + 1;
                  if ((int)uVar12 != 0) {
                    uStack_28._4_4_ = (int *)(int)uVar12;
                    aod_alarm_cb(piVar3);
                    uVar1 = FUN_0c7d6b50(iVar10,uStack_28._4_4_);
                    return uVar1;
                  }
                } while (iVar8 != iVar9);
              }
              uVar1 = 1;
            }
          }
        }
      }
      else {
        FUN_0c7d63f8(iVar10,uVar5,uVar1,uVar2);
        uVar1 = FUN_0c1cfd50(iVar10,0x2cc97028);
      }
    }
    return uVar1;
  }
  return uVar1;
}


