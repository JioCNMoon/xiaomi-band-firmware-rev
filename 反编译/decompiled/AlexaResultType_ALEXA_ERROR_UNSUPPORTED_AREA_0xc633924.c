/* AlexaResultType_ALEXA_ERROR_UNSUPPORTED_AREA @ 0xc633924 */

undefined4
AlexaResultType_ALEXA_ERROR_UNSUPPORTED_AREA
          (undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 < 1) {
    uVar3 = 0xfffffffa;
  }
  else {
    uVar1 = func_0x0c12c1f4(*param_3,0,0x10,param_3,param_4);
    if ((uVar1 < 0x1000000) && ((uVar1 & 3) == 0)) {
      iVar2 = func_0x0c2ef704(param_1,uVar1);
      if (iVar2 == 0) {
        func_0x0c12a864(uRam0c633970,uVar1);
        uVar3 = 0;
      }
      else {
        uVar3 = 0xfffffff7;
      }
    }
    else {
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}

