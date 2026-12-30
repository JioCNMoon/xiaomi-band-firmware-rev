// FUN_0c357488 @ 0xc357488  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c357488(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  int aiStack_40 [2];
  undefined8 uStack_38;
  ulonglong uStack_30;
  
  puVar8 = (undefined4 *)param_2[4];
  if (puVar8 == (undefined4 *)0x0) {
    return;
  }
  uVar4 = param_2[2];
  uVar7 = *puVar8;
  iVar2 = param_1;
  FUN_0c35e5e0(1,0x2c70ab99,0x2c70ab8c,0xc1,param_1,uVar4);
  uVar1 = extraout_r1;
  if (param_2[2] == 0) {
    FUN_0c35e5e0(3,0x2c70abc6,0x2c70ab8c,0xc4,iVar2,uVar4);
    param_1 = 1;
    uVar1 = extraout_r1_00;
  }
  aiStack_40[1] = 0;
  aiStack_40[0] = param_1;
  uStack_38 = FUN_0c14dd6e(uVar7,uVar1,0,2);
  if (param_1 == 1) {
    if (param_2[2] == 0) {
      uVar9 = 0x300000000;
    }
    else {
      uVar9 = FUN_0c14ea7a(uVar7);
    }
    uVar4 = param_2[2];
    FUN_0c35e5e0(3,0x2c70ac06,0x2c70ab8c,0xd1,*param_2,uVar4);
    uVar1 = extraout_r1_01;
    uVar10 = uStack_38;
    goto LAB_0c35750e;
  }
  if (param_1 == 2) {
    uVar9 = FUN_0c14ea7a(uVar7,0x2c70ac51);
    FUN_0c35e5e0(3,0x2c70ac65,0x2c70ab8c,0xd4,iVar2);
    uVar1 = extraout_r1_09;
    uVar10 = uStack_38;
    goto LAB_0c35750e;
  }
  if (puVar8[3] == 1) {
    uVar1 = FUN_0c3573e0(puVar8[0xb],param_2[2]);
    uVar9 = FUN_0c14ea7a(uVar7,uVar1);
    FUN_0c070790(uVar1);
  }
  else {
    iVar2 = FUN_0c06662a(param_2[1],0x2c655648);
    if (iVar2 != 0) {
      iVar6 = FUN_0c0667a4(iVar2,10);
      if (iVar6 != 0) goto LAB_0c357676;
      uVar4 = 0x2c70acab;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70ab8c,0xe1,0x2c70acda,0x2c70acab,_FUN_0c357718,0x2c70ac99);
      uVar1 = 0xe1;
      while( true ) {
        iVar6 = FUN_0c064b8a(0x2c709e33,uVar1,0);
LAB_0c357676:
        iVar6 = iVar6 - iVar2;
        iVar3 = FUN_0c14da68(uVar7,iVar6 + 1);
        if (iVar3 != 0) break;
        uVar4 = 0x2c70acab;
        FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70ab8c,0xe3,0x2c70acfc,0x2c70acab,_FUN_0c357718,0x2c70acee);
        uVar1 = 0xe3;
      }
      *(undefined1 *)(iVar3 + iVar6) = 0;
      func_0x0c4349f0(iVar3,iVar2,iVar6);
      iVar2 = FUN_0c06662a(iVar3,0x2c65e3d0);
      FUN_0c14ad84(uVar7,iVar3);
      if (iVar2 != 0) {
        uVar9 = charger_reminder(uVar7,param_2[2],param_2[3] + -1,0x2c70ad10);
        if ((int)(uVar9 >> 0x20) != 6) goto LAB_0c357606;
      }
    }
    uVar9 = FUN_0c14ea7a(uVar7,param_2[2]);
  }
LAB_0c357606:
  uVar10 = FUN_0c14ea7a(uVar7,param_2[1]);
  FUN_0c35c634(uVar7,(int)((ulonglong)uVar10 >> 0x20),(undefined4)uStack_38,uStack_38._4_4_,
               0x2c6234e5,uVar4,uVar10,7);
  uVar1 = extraout_r1_10;
  uVar10 = uStack_38;
LAB_0c35750e:
  uStack_38._4_4_ = (undefined4)((ulonglong)uVar10 >> 0x20);
  uStack_38._0_4_ = (undefined4)uVar10;
  if (0xfffffff4ffffffff < uVar9) {
    *(int *)uVar9 = *(int *)uVar9 + 1;
  }
  uStack_30 = uVar9;
  FUN_0c35c634(uVar7,uVar1,(undefined4)uStack_38,uStack_38._4_4_,0x2c654950,uVar4,uVar9,7);
  uStack_38 = uVar10;
  FUN_0c35c634(uVar7,extraout_r1_02,(undefined4)uStack_38,uStack_38._4_4_,0x2c70ad1a,uVar4,*param_2,
               0,7);
  sport_set_algo_stop_args(uVar7,extraout_r1_03,puVar8[4],puVar8[5],0,3,3,aiStack_40);
  iVar2 = extraout_r1_04;
  if (extraout_r1_04 == 6) {
    FUN_0c35e5e0(3,0x2c70ad25,0x2c70ab8c,0xfe);
    FUN_0c35f0d4(uVar7);
    iVar2 = extraout_r1_05;
  }
  iVar6 = 3;
  piVar5 = aiStack_40;
  do {
    FUN_0c35baf8(uVar7,iVar2,*piVar5,piVar5[1]);
    iVar6 = iVar6 + -1;
    iVar2 = extraout_r1_06;
    piVar5 = piVar5 + 2;
  } while (iVar6 != 0);
  FUN_0c3526b2(puVar8 + 0x10);
  FUN_0c35baf8(uVar7,extraout_r1_07,puVar8[4],puVar8[5]);
  FUN_0c35baf8(uVar7,extraout_r1_08,puVar8[6],puVar8[7]);
  return;
}


