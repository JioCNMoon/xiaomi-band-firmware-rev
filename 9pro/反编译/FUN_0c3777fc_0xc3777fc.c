// FUN_0c3777fc @ 0xc3777fc  (thumb)

char FUN_0c3777fc(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar6;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  int iVar7;
  int iVar8;
  char cVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int iStack_4c;
  undefined1 uStack_41;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  cVar9 = (char)param_1[0x11];
  if (cVar9 == '\0') {
    if (param_1[0x17] == 3) {
      FUN_0c35e5e0(2,0x2c7422d4,0x2c73f159,0x244,0x2c73f159,param_1[1]);
      if (param_1[0x14] == 0) {
        return '\0';
      }
      FUN_0c375548(&uStack_40,param_3,param_1[0x14],param_1[0x15],param_1[0x12],param_1[0x13]);
      for (; (int)uStack_40 != uStack_40._4_4_; uStack_40._0_4_ = (int)uStack_40 + 8) {
        aod_off(param_1,*(undefined4 *)((int)uStack_40 + 4));
      }
      FUN_0c187518(&uStack_40);
    }
    else {
      uVar11 = 0x300000000;
      uVar12 = sport_set_algo_stop_args(param_2,param_2,param_1[0x16],param_1[0x17],0,3,0,0);
      iVar7 = (int)((ulonglong)uVar12 >> 0x20);
      if (iVar7 != 3) {
        iVar8 = param_1[8];
        if (iVar8 == 0) {
          FUN_0c35e5e0(3,0x2c6aaf8d,0x2c73f159,0x256,0x2c742305,0x2c7421df,0x2c5e8ede,0x2c73f5ae);
          uVar5 = 0x256;
          iVar7 = 0;
          goto LAB_0c37784a;
        }
        if (param_1[0x13] != 3) {
          uStack_40 = uVar12;
          uVar11 = sport_set_algo_stop_args(param_2,1,param_1[0x12],param_1[0x13],0,3,1,&uStack_40);
        }
        uVar13 = uStack_40;
        if (-1 < (int)((uint)*(byte *)(param_1 + 7) << 0x1f)) {
          (**(code **)(*param_1 + 0x10))(param_1);
          FUN_0c36dcec(param_1);
          uVar13 = uStack_40;
        }
        uStack_40._4_4_ = (int)((ulonglong)uVar13 >> 0x20);
        iVar8 = iVar8 + 0xcc;
        uStack_40._0_4_ = CONCAT31((int3)((ulonglong)uVar13 >> 8),1);
        FUN_0c36d828(iVar8,&uStack_40);
        if (param_1[0x14] != 0) {
          FUN_0c375548(&uStack_40,param_3,param_1[0x14],param_1[0x15],uVar11);
          iVar4 = uStack_40._4_4_;
          for (iVar10 = (int)uStack_40; iVar10 != iVar4; iVar10 = iVar10 + 8) {
            aod_off(param_1,*(undefined4 *)(iVar10 + 4));
          }
          FUN_0c187518(&uStack_40);
          cVar9 = '\x01';
        }
        FUN_0c36d528(iVar8);
        FUN_0c35baf8(param_2,extraout_r1_07,(int)uVar12,iVar7);
        uVar5 = extraout_r1_08;
        goto LAB_0c3779a4;
      }
      FUN_0c35e5e0(2,0x2c741f29,0x2c73f159,0x251,0x2c73f159,param_1[1]);
    }
    cVar9 = '\x01';
  }
  else {
    iVar7 = param_1[8];
    piVar2 = param_1;
    if (iVar7 != 0) goto LAB_0c377850;
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c73f159,0x209,0x2c742236,0x2c7421df,0x2c5e8ede,0x2c73f5ae);
    uVar5 = 0x209;
LAB_0c37784a:
    while( true ) {
      while( true ) {
        piVar2 = (int *)FUN_0c064b8a(0x2c73f6c9,uVar5,0);
LAB_0c377850:
        if (piVar2[0x17] == 3) {
          uVar11 = 0x300000000;
          cVar1 = '\0';
        }
        else {
          uVar11 = sport_set_algo_stop_args(param_2,3,piVar2[0x16],piVar2[0x17],0,3,0,0);
          cVar1 = cVar9;
          if ((int)((ulonglong)uVar11 >> 0x20) == 3) {
            FUN_0c35e5e0(2,0x2c742259,0x2c73f159,0x211,0x2c73f159,param_1[1]);
            return cVar9;
          }
        }
        uVar12 = FUN_0c14bbb4(param_2);
        uVar5 = 0x2c70a211;
        uVar13 = FUN_0c1520f8(param_2);
        iVar8 = (int)((ulonglong)uVar13 >> 0x20);
        FUN_0c35baf8(param_2,iVar8,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar5);
        if (iVar8 == 3) {
          return '\0';
        }
        uVar5 = extraout_r1;
        uStack_38 = uVar13;
        uStack_40 = uVar11;
        if (cVar1 != '\0') {
          uStack_41 = 1;
          FUN_0c36d828(iVar7 + 0xcc,&uStack_41);
          uVar5 = extraout_r1_00;
          if (-1 < (int)((uint)*(byte *)(param_1 + 7) << 0x1f)) {
            (**(code **)(*param_1 + 0x10))(param_1);
            FUN_0c36dcec(param_1);
            uVar5 = extraout_r1_01;
          }
        }
        uVar12 = sport_set_algo_stop_args
                           (param_2,uVar5,param_1[0x12],param_1[0x13],0,3,2,&uStack_40);
        uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
        uVar5 = (undefined4)uVar12;
        uVar12 = FUN_0c35c45e();
        if ((int)uVar12 != 0) break;
        uVar12 = FUN_0c35c486(param_2,(int)((ulonglong)uVar12 >> 0x20),uVar5,uVar6);
        uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
        if ((int)uVar12 == 0) goto LAB_0c377980;
        uVar12 = FUN_0c35cf5c(param_2,uVar3,uVar5,uVar6);
        uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
        iStack_4c = 0;
        while( true ) {
          if (iStack_4c == (int)uVar12) goto LAB_0c377980;
          uVar3 = FUN_0c427e66(param_2,uVar3,uVar5,uVar6,iStack_4c);
          iVar4 = FUN_0c36dac0(iVar7,uVar3);
          if (iVar4 == 0) break;
          aod_off(param_1,iVar4);
          iStack_4c = iStack_4c + 1;
          uVar3 = extraout_r1_06;
        }
        FUN_0c35e5e0(3,0x2c6aaf8d,0x2c73f159,0x235,0x2c7422b1,0x2c7421df,0x2c5e8ede,0x2c74207c);
        uVar5 = 0x235;
      }
      uVar3 = media_session_async_send();
      iVar4 = FUN_0c36dac0(iVar7,uVar3);
      if (iVar4 != 0) break;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c73f159,0x22e,0x2c74228e,0x2c7421df,0x2c5e8ede,0x2c74207c);
      uVar5 = 0x22e;
    }
    aod_off(param_1,iVar4);
    uVar3 = extraout_r1_02;
LAB_0c377980:
    if (cVar1 != '\0') {
      FUN_0c36d528(iVar7 + 0xcc);
      uVar3 = extraout_r1_03;
    }
    FUN_0c35baf8(param_2,uVar3,uVar5,uVar6);
    FUN_0c35baf8(param_2,extraout_r1_04,(int)uVar13,iVar8);
    uVar5 = extraout_r1_05;
LAB_0c3779a4:
    FUN_0c35baf8(param_2,uVar5,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
  }
  return cVar9;
}


