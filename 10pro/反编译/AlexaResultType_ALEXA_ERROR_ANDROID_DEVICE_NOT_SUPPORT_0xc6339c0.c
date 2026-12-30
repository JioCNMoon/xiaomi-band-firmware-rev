// AlexaResultType_ALEXA_ERROR_ANDROID_DEVICE_NOT_SUPPORT @ 0xc6339c0  (thumb)

undefined4
AlexaResultType_ALEXA_ERROR_ANDROID_DEVICE_NOT_SUPPORT
          (undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_0c12bcd8(*param_3);
  if (2 < (int)uVar1) {
    return 0xffffffff;
  }
  iVar2 = FUN_0c2ef64c(param_1,uVar1 & 0xff,1);
  if (iVar2 == 0) {
    FUN_0c12a810(0x2cc09bcc,uVar1);
    return 0;
  }
  return 0xfffffff7;
}


