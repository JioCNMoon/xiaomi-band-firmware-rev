// FUN_0c817164 @ 0xc817164  (thumb)

void FUN_0c817164(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined8 uVar2;
  
  uVar2 = Anim();
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  bt_pm_remote_device_disconnected(param_1,&UNK_0c8d6d85,0x2cc9c0a0,0);
  FUN_0c7d6a4c(param_1,7,(int)uVar2,uVar1,0x2cc9c0ac);
  FUN_0c7d63f8(param_1,extraout_r1,(int)uVar2,uVar1);
  return;
}


