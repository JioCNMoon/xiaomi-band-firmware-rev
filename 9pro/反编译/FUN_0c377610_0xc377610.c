// FUN_0c377610 @ 0xc377610  (thumb)

char FUN_0c377610(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  char cVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uStack_38;
  
  cVar7 = *(char *)(param_1 + 0x44);
  if (cVar7 == '\0') {
    FUN_0c375548(&uStack_38,param_3,*(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54),
                 *(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c));
    for (; (int)uStack_38 != uStack_38._4_4_; uStack_38._0_4_ = (int)uStack_38 + 8) {
      aod_off(param_1,*(undefined4 *)((int)uStack_38 + 4));
    }
    FUN_0c187518(&uStack_38);
    cVar7 = '\x01';
  }
  else {
    iVar8 = *(int *)(param_1 + 0x20);
    if (iVar8 != 0) goto LAB_0c37765e;
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c73f159,0x1ad,0x2c742176,0x2c742122,0x2c5e8ede,0x2c73f5ae);
    uVar4 = 0x1ad;
    while( true ) {
      while( true ) {
        FUN_0c064b8a(0x2c73f6c9,uVar4,0);
LAB_0c37765e:
        uVar9 = FUN_0c14bbb4(param_2);
        uVar4 = 0x2c70a211;
        uVar10 = FUN_0c1520f8(param_2);
        iVar5 = (int)((ulonglong)uVar10 >> 0x20);
        FUN_0c35baf8(param_2,iVar5,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar4);
        if (iVar5 == 3) {
          return '\0';
        }
        uStack_38 = uVar10;
        uVar9 = sport_set_algo_stop_args
                          (param_2,extraout_r1,*(undefined4 *)(param_1 + 0x48),
                           *(undefined4 *)(param_1 + 0x4c),0,3,1,&uStack_38);
        uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
        uVar4 = (undefined4)uVar9;
        uVar9 = FUN_0c35c45e();
        uVar1 = (undefined4)((ulonglong)uVar9 >> 0x20);
        if ((int)uVar9 != 0) break;
        uVar9 = FUN_0c35c486(param_2,uVar1,uVar4,uVar6);
        uVar1 = (undefined4)((ulonglong)uVar9 >> 0x20);
        if ((int)uVar9 == 0) goto LAB_0c377712;
        uVar9 = FUN_0c35cf5c(param_2,uVar1,uVar4,uVar6);
        uVar1 = (undefined4)((ulonglong)uVar9 >> 0x20);
        iVar2 = 0;
        while( true ) {
          if (iVar2 == (int)uVar9) goto LAB_0c377712;
          uVar1 = FUN_0c427e66(param_2,uVar1,uVar4,uVar6,iVar2);
          iVar3 = FUN_0c36dac0(iVar8,uVar1);
          if (iVar3 == 0) break;
          iVar2 = iVar2 + 1;
          aod_off(param_1,iVar3);
          uVar1 = extraout_r1_02;
        }
        FUN_0c35e5e0(3,0x2c6aaf8d,0x2c73f159,0x1c4,0x2c7421bc,0x2c742122,0x2c5e8ede,0x2c74207c);
        uVar4 = 0x1c4;
      }
      uVar1 = media_session_async_send(param_2,uVar1,uVar4,uVar6);
      iVar2 = FUN_0c36dac0(iVar8,uVar1);
      if (iVar2 != 0) break;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c73f159,0x1bd,0x2c742199,0x2c742122,0x2c5e8ede,0x2c74207c);
      uVar4 = 0x1bd;
    }
    aod_off(param_1,iVar2);
    uVar1 = extraout_r1_00;
LAB_0c377712:
    FUN_0c35baf8(param_2,uVar1,uVar4,uVar6);
    FUN_0c35baf8(param_2,extraout_r1_01,(int)uVar10,iVar5);
  }
  return cVar7;
}


