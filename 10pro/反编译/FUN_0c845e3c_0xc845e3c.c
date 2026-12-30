// FUN_0c845e3c @ 0xc845e3c  (thumb)

undefined4
FUN_0c845e3c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  iVar1 = FUN_0c7d63a0(param_3,param_4);
  if (iVar1 != 0) {
    uVar3 = app_flashlight_subscribe_task(param_1,0x2ccb9a18,param_3,param_4,0x2ccb9a18);
    uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
    uVar4 = FUN_0c845c6c(param_1,param_2,(int)uVar3,uVar2,param_5,param_6);
    FUN_0c7d63f8(param_1,(int)((ulonglong)uVar4 >> 0x20),(int)uVar3,uVar2);
    return (int)uVar4;
  }
  FUN_0c85475c(3,0x2cca3a48,0x2cca3a38,0xea);
  return 0;
}


