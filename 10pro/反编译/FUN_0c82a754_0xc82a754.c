// FUN_0c82a754 @ 0xc82a754  (thumb)

undefined8
FUN_0c82a754(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,undefined4 param_7,undefined4 *param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  uVar4 = Anim();
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uStack_38 = app_flashlight_subscribe_task(param_1,uVar2,(int)uVar4,uVar2,0x2cc9c0ac);
  uVar3 = (undefined4)((ulonglong)uStack_38 >> 0x20);
  uVar1 = (undefined4)uStack_38;
  uStack_30 = *(undefined8 *)(param_6 + 0x18);
  uStack_28 = uStack_30;
  uVar5 = app_signal(param_1,uVar3,*param_8,param_8[1],param_3,param_4,3,&uStack_38);
  FUN_0c7d63f8(param_1,(int)((ulonglong)uVar5 >> 0x20),(int)uVar4,uVar2);
  FUN_0c7d63f8(param_1,extraout_r1,uVar1,uVar3);
  return uVar5;
}


