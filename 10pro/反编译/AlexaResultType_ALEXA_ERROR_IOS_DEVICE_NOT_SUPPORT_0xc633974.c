// AlexaResultType_ALEXA_ERROR_IOS_DEVICE_NOT_SUPPORT @ 0xc633974  (thumb)

undefined4
AlexaResultType_ALEXA_ERROR_IOS_DEVICE_NOT_SUPPORT
          (undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)*param_3;
  uVar1 = func_0x0c4c85b0(pbVar3);
  if ((uVar1 < 2) && (uVar1 = *pbVar3 - 0x30, uVar1 < 5)) {
    iVar2 = FUN_0c2ef700(param_1,uVar1 & 0xff);
    if (iVar2 == 0) {
      FUN_0c12a810(0x2cc09ba4,uVar1);
      return 0;
    }
    return 0xfffffff7;
  }
  return 0xffffffff;
}


