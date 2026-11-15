/* AlexaResultType_ALEXA_ERROR_IOS_DEVICE_NOT_SUPPORT @ 0xc633974 */

undefined4
AlexaResultType_ALEXA_ERROR_IOS_DEVICE_NOT_SUPPORT
          (undefined4 param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 < 1) {
    return 0xfffffffa;
  }
  uVar3 = *param_3;
  uVar1 = func_0x0c4c8604(uVar3);
  if (uVar1 < 0x40) {
    iVar2 = func_0x0c2ef61c(param_1,uVar3);
    if (iVar2 == 0) {
      func_0x0c12a864(uRam0c6339bc,uVar3);
      return 0;
    }
    return 0xfffffff7;
  }
  func_0x0c12ab84(uRam0c6339c0);
  return 0xffffffff;
}

