// pair_continue_timer_refresh @ 0xc15ed70  (thumb)

void pair_continue_timer_refresh(int param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined8 *extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined8 *extraout_r1_07;
  int extraout_r1_08;
  int *piVar5;
  undefined1 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  while (puVar3 = (undefined4 *)param_2[0x13], puVar3 != param_2 + 0x12) {
    switch(*(undefined1 *)(param_2 + 1)) {
    case 0:
      if (puVar3[2] == 0) {
code_r0x0c15eef8:
        uVar10 = 0;
        goto code_r0x0c15eea0;
      }
      projection_ctrl_tv(param_1,param_2);
      break;
    case 1:
    case 2:
      piVar5 = (int *)puVar3[4];
      uVar8 = puVar3[5];
      if (0xfffffff4 < uVar8) {
        *piVar5 = *piVar5 + 1;
      }
      if ((puVar3[2] != 2) || (*(char *)(param_2 + 1) != '\x01')) {
        iVar9 = param_2[0x11];
        *(int **)(iVar9 + -8) = piVar5;
        *(uint *)(iVar9 + -4) = uVar8;
        puVar7 = (undefined4 *)param_2[0x11];
        *puVar7 = puVar3[2];
        puVar7[1] = 0;
        param_2[0x11] = param_2[0x11] + 8;
        goto code_r0x0c15eef8;
      }
      FUN_0c14c184(param_1);
      uVar10 = 1;
code_r0x0c15eea0:
      param_2[5] = uVar10;
      *(undefined1 *)(param_2 + 1) = 3;
    case 3:
      uVar12 = get_gps_from_mobile_cb(param_1,param_2 + 2);
      iVar9 = (int)((ulonglong)uVar12 >> 0x20);
      iVar2 = (int)uVar12;
      if (iVar9 == 6) {
        uVar12 = FUN_0c4751f4(*(undefined4 *)(param_1 + 0x18));
        projection_ctrl_tv(param_1,param_2);
        FUN_0c47505a(param_1,param_2[0x13],(int)uVar12,(int)((ulonglong)uVar12 >> 0x20),1);
        uVar10 = extraout_r1_02;
      }
      else {
        if (iVar9 == 0) {
          iVar9 = param_2[0x11];
          puVar4 = (undefined8 *)(iVar9 + -8);
          uVar10 = *(undefined4 *)puVar4;
          uVar11 = *(undefined4 *)(iVar9 + -4);
          uVar1 = *puVar4;
          uVar12 = *puVar4;
          *(undefined8 *)(iVar9 + -8) = 0x300000000;
          if (iVar2 == 0) {
            uStack_58 = uVar10;
            uStack_54 = uVar11;
            uVar13 = del_vibrator_effect_item
                               (param_1,0,*(undefined4 *)(param_1 + 0x58),
                                *(undefined4 *)(param_1 + 0x5c),1,&uStack_58,0);
            puVar4 = (undefined8 *)((ulonglong)uVar13 >> 0x20);
            if (puVar4 != (undefined8 *)0x6) {
              uVar12 = pair_timer_refresh(param_1,&uStack_50,*param_2,0xffffffff,&uStack_50,0);
              uVar10 = (undefined4)((ulonglong)uVar12 >> 0x20);
              if ((int)uVar12 == 0) {
                uStack_40 = 0x300000000;
                uStack_38 = 0x300000000;
                FUN_0c17a958(param_1,&uStack_50,(int)uVar13,puVar4,&uStack_50,&uStack_40);
                FUN_0c14c0d0(param_1,extraout_r1_04,(int)uVar13,puVar4);
                FUN_0c14c0d0(param_1,extraout_r1_05,uStack_50,uStack_4c);
                uVar13 = CONCAT44(uStack_44,uStack_48);
                uVar10 = extraout_r1_06;
              }
              FUN_0c14c0d0(param_1,uVar10,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
              puVar4 = extraout_r1_07;
              uVar12 = uVar1;
            }
code_r0x0c15ee2c:
            FUN_0c14c0d0(param_1,puVar4,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
            return;
          }
          uVar8 = iVar2 - 1;
          if (1 < uVar8) {
LAB_0c15efb2:
            FUN_0c064b80();
            iVar9 = extraout_r1_08;
            goto code_r0x0c15efb6;
          }
          if (iVar2 == 2) {
            uVar8 = 2;
          }
          uVar6 = (undefined1)uVar8;
          if (iVar2 != 2) {
            uVar6 = 1;
          }
          *(undefined1 *)(param_2 + 1) = uVar6;
          uVar14 = 0;
        }
        else {
code_r0x0c15efb6:
          if (iVar9 != 3) {
            FUN_0c064b8a(0x2c65dea0,0x4ec4,0);
          }
          iVar9 = param_2[0x11];
          uVar10 = *(undefined4 *)(iVar9 + -8);
          uVar11 = *(undefined4 *)(iVar9 + -4);
          *(undefined8 *)(iVar9 + -8) = 0x300000000;
          projection_ctrl_tv(param_1,param_2);
          uVar14 = 1;
        }
        uVar12 = CONCAT44(uVar11,uVar10);
        FUN_0c156ee4(param_1,param_2,uVar10,uVar11,uVar14);
        uVar10 = extraout_r1_03;
      }
      FUN_0c14c0d0(param_1,uVar10,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
      break;
    case 4:
      goto LAB_0c15edd0;
    case 5:
      if (puVar3[2] == 0) {
        FUN_0c156ee4(param_1,param_2,0,3,1);
        return;
      }
      if (puVar3[2] != 1) {
        FUN_0c47505a(param_1,puVar3,puVar3[4],puVar3[5],1);
        return;
      }
      *(undefined1 *)(param_2 + 1) = 4;
      uStack_58 = puVar3[4];
      uStack_54 = puVar3[5];
      uVar12 = del_vibrator_effect_item
                         (param_1,puVar3,*(undefined4 *)(param_1 + 0x58),
                          *(undefined4 *)(param_1 + 0x5c),1,&uStack_58,0);
      iVar9 = (int)((ulonglong)uVar12 >> 0x20);
      if (iVar9 == 6) {
        return;
      }
      iVar2 = pair_timer_refresh(param_1,&uStack_40,*param_2,0xffffffff,&uStack_40,1);
      puVar4 = &uStack_40;
      if (iVar2 == 0) {
        uStack_50 = 0;
        uStack_4c = 3;
        uStack_48 = 0;
        uStack_44 = 3;
        FUN_0c17a958(param_1,puVar4,(int)uVar12,iVar9,puVar4,&uStack_50);
        FUN_0c14c0d0(param_1,extraout_r1,(undefined4)uStack_40,uStack_40._4_4_);
        FUN_0c14c0d0(param_1,extraout_r1_00,(undefined4)uStack_38,uStack_38._4_4_);
        puVar4 = extraout_r1_01;
      }
      goto code_r0x0c15ee2c;
    default:
      goto LAB_0c15efb2;
    }
  }
LAB_0c15edd0:
  return;
}


