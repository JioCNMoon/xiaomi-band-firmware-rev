// repot_data_judgment @ 0xc1775e8  (thumb)

undefined8 repot_data_judgment(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = param_1;
  if (param_2 != 3) {
    param_3 = (undefined4 *)0x0;
    iVar1 = FUN_0c064b8a(0x2c65dea0,0xb7c7);
  }
  uVar4 = param_3[2];
  uVar5 = param_3[3];
  uVar2 = param_3[4];
  uVar3 = param_3[5];
  uVar6 = FUN_0c174a9a(iVar1,&uStack_38,*param_3,param_3[1]);
  if ((int)uVar6 < 0) {
    uVar2 = 0;
    iVar1 = 6;
  }
  else {
    uVar6 = sport_set_algo_stop_args
                      (param_1,(int)((ulonglong)uVar6 >> 0x20),uVar2,uVar3,uVar4,uVar5,2,&uStack_38)
    ;
    iVar1 = (int)((ulonglong)uVar6 >> 0x20);
    if (iVar1 == 6) {
      uStack_40 = FUN_0c4751f4(*(undefined4 *)(param_1 + 0x18));
      uVar6 = sport_set_algo_stop_args
                        (param_1,(int)((ulonglong)uStack_40 >> 0x20),uStack_30,uStack_2c,0,3,1,
                         &uStack_40);
      iVar1 = (int)((ulonglong)uVar6 >> 0x20);
      FUN_0c14c0d0(param_1,iVar1,(undefined4)uStack_40,uStack_40._4_4_);
      uVar6 = CONCAT44(extraout_r1,(int)uVar6);
    }
    uVar2 = (undefined4)uVar6;
    FUN_0c14c0d0(param_1,(int)((ulonglong)uVar6 >> 0x20),uStack_38,uStack_34);
    FUN_0c14c0d0(param_1,extraout_r1_00,uStack_30,uStack_2c);
  }
  return CONCAT44(iVar1,uVar2);
}


