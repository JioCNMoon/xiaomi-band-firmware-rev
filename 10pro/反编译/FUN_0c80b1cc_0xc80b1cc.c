// FUN_0c80b1cc @ 0xc80b1cc  (thumb)

int FUN_0c80b1cc(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar4 = *param_1;
  uVar5 = Anim(uVar4);
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  FUN_0c80ae44(param_1,uVar2,(int)uVar5,uVar2);
  FUN_0c7d63f8(uVar4,extraout_r1,(int)uVar5,uVar2);
  uVar5 = FUN_0c80b0b8(param_1,param_2);
  uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uVar2 = (undefined4)uVar5;
  uVar5 = FUN_0c7d62a8();
  if ((int)uVar5 == 0) {
    uVar5 = app_flashlight_subscribe_task
                      (*param_1,(int)((ulonglong)uVar5 >> 0x20),uVar2,uVar3,0x2ccb9a18);
    *(undefined8 *)(param_1 + 4) = uVar5;
    iVar1 = FUN_0c80ac64(param_1,(int)((ulonglong)uVar5 >> 0x20),uVar2,uVar3);
    if (iVar1 != 0) {
      FUN_0c80a298(param_1[8],*param_1,uVar2,uVar3,param_1[6],param_1[7],param_1[2],param_1[3]);
      FUN_0c7d63f8(uVar4,extraout_r1_00,uVar2,uVar3);
      return iVar1;
    }
    FUN_0c85475c(3,0x2cc9b488,0x2cc9b450,0x59);
    FUN_0c7d63f8(uVar4,extraout_r1_01,uVar2,uVar3);
  }
  else {
    FUN_0c85475c(3,0x2cc9b460,0x2cc9b450,0x51);
  }
  return 0;
}


