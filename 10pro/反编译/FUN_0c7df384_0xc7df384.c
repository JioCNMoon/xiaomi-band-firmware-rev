// FUN_0c7df384 @ 0xc7df384  (thumb)

void FUN_0c7df384(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uStack_30;
  
  uVar4 = *(undefined4 *)(param_1 + 0xb4);
  uStack_30 = bes_dmareceive(uVar4);
  if (*(int *)(param_1 + -4) != 0) {
    FUN_0c85475c(3,0x2cc970c0,0x2cc9703c,0xde,0x2cc9703c);
    return;
  }
  uVar5 = unsubscribe_hr_data(uVar4);
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uVar6 = unsubscribe_hr_data(uVar4);
  uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
  uVar7 = FUN_0c67e7f8(*param_3,param_3[1],1000,0);
  FUN_0c7d7308(uVar4,(int)((ulonglong)uVar7 >> 0x20),(int)uVar6,uVar3,0x2cba21cc,(int)uVar7);
  FUN_0c7d7308(uVar4,extraout_r1,(int)uVar6,uVar3,0x2cb434f4,param_3[2]);
  uVar3 = *(undefined4 *)(param_1 + -4);
  FUN_0c7d7308(uVar4,extraout_r1_00,(int)uVar5,uVar2,0x2cc96c38,uVar3);
  adjust_temp_by_spec(uVar4,extraout_r1_01,(int)uVar5,uVar2,0x2cb47da8,uVar3,uVar6);
  FUN_0c7d76b8(uVar4,extraout_r1_02,(undefined4)uStack_30,uStack_30._4_4_,0,uVar3,uVar5);
  app_signal(uVar4,3,*(undefined4 *)(param_1 + 0xac),*(undefined4 *)(param_1 + 0xb0),0,3,1,
             &uStack_30);
  FUN_0c7d63f8(uVar4,extraout_r1_03,(undefined4)uStack_30,uStack_30._4_4_);
  iVar1 = FUN_0c2266f8(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_0c226788(param_1,&UNK_0c89eac5);
  }
  else {
    FUN_0c85475c(3,0x2cc97050,0x2cc9703c,0xd3,0x2cc9703c);
    iVar1 = FUN_0c226788(param_1,&UNK_0c89eac5);
  }
  if (iVar1 == 0) {
    return;
  }
  FUN_0c85475c(3,0x2cc9708c,0x2cc9703c,0xd8,0x2cc9703c);
  return;
}


