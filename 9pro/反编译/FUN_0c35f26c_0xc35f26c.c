// FUN_0c35f26c @ 0xc35f26c  (thumb)

void FUN_0c35f26c(int param_1,int param_2,int param_3)

{
  undefined4 extraout_r1;
  undefined4 uVar1;
  undefined4 extraout_r1_00;
  int iVar2;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uStack_28;
  
  uVar5 = FUN_0c14dd80(*(undefined4 *)(param_1 + 8));
  if (param_2 == 1) {
    FUN_0c06b0e8(6,0x2c70c7f6,0x35);
    uVar3 = 0x2c6b2e1f;
    uVar1 = extraout_r1;
  }
  else {
    FUN_0c06b0e8(6,0x2c70c814,0x38);
    uVar3 = 0x2c746484;
    uVar1 = extraout_r1_03;
  }
  FUN_0c4699c4(*(undefined4 *)(param_1 + 8),uVar1,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),
               0x2c6240ea,uVar3);
  uStack_28 = uVar5;
  FUN_0c35e5e0(1,0x2c70c847,0x2c70c832,0x44,param_2);
  iVar4 = param_1 + param_3 * 8;
  uVar5 = sport_set_algo_stop_args
                    (*(undefined4 *)(param_1 + 8),extraout_r1_00,*(undefined4 *)(iVar4 + 0x68),
                     *(undefined4 *)(iVar4 + 0x6c),0,3,1,&uStack_28);
  iVar2 = (int)((ulonglong)uVar5 >> 0x20);
  iVar4 = iVar2;
  if (iVar2 == 6) {
    FUN_0c14da0e(*(undefined4 *)(param_1 + 8),0x2c70c878,(int)uVar5);
    FUN_0c35f0d4(*(undefined4 *)(param_1 + 8));
    iVar4 = extraout_r1_01;
  }
  FUN_0c35baf8(*(undefined4 *)(param_1 + 8),iVar4,(int)uVar5,iVar2);
  FUN_0c35baf8(*(undefined4 *)(param_1 + 8),extraout_r1_02,(undefined4)uStack_28,uStack_28._4_4_);
  return;
}


