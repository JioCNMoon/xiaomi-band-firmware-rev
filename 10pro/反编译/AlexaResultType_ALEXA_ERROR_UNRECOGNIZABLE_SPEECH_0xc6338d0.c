// AlexaResultType_ALEXA_ERROR_UNRECOGNIZABLE_SPEECH @ 0xc6338d0  (thumb)

undefined4
AlexaResultType_ALEXA_ERROR_UNRECOGNIZABLE_SPEECH
          (undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 < 1) {
    uVar3 = 0xfffffffa;
  }
  else {
    uVar1 = sgateway(*param_3,0,0x10,param_3,param_4);
    if ((uVar1 < 0x1000000) && ((uVar1 & 3) == 0)) {
      iVar2 = FUN_0c2ef6b0(param_1,uVar1);
      if (iVar2 == 0) {
        FUN_0c12a810(0x2cc09b2c,uVar1);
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


