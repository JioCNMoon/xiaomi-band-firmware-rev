// reset_setting @ 0xc156630  (thumb)

undefined4
reset_setting(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = on_language_changed(param_1,param_2,param_5,param_6);
  iVar1 = (int)uVar3;
  FUN_0c14c0d0(param_1,(int)((ulonglong)uVar3 >> 0x20),param_5,param_6);
  if (iVar1 == 0) {
    FUN_0c14c0d0(param_1,extraout_r1,param_7,param_8);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = on_signal(param_1,extraout_r1,param_3,param_4,iVar1);
    FUN_0c14ae90(param_1,iVar1);
  }
  return uVar2;
}


