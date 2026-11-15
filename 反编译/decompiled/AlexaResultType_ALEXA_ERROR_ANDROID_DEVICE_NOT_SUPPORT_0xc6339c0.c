/* AlexaResultType_ALEXA_ERROR_ANDROID_DEVICE_NOT_SUPPORT @ 0xc6339c0 */

undefined4
AlexaResultType_ALEXA_ERROR_ANDROID_DEVICE_NOT_SUPPORT
          (undefined4 param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  
  if (param_2 < 1) {
    return 0xfffffffa;
  }
  pbVar3 = (byte *)*param_3;
  uVar1 = func_0x0c4c8604(pbVar3);
  if ((uVar1 < 2) && (uVar1 = *pbVar3 - 0x30, uVar1 < 5)) {
    iVar2 = func_0x0c2ef754(param_1,uVar1 & 0xff);
    if (iVar2 == 0) {
      func_0x0c12a864(uRam0c633a0c,uVar1);
      return 0;
    }
    return 0xfffffff7;
  }
  return 0xffffffff;
}

