// AlexaResultType_ALEXA_ERROR_PLAY_NOT_SUPPORT @ 0xc63381c  (thumb)

undefined4
AlexaResultType_ALEXA_ERROR_PLAY_NOT_SUPPORT
          (undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_18 [8];
  
  iVar1 = FUN_0c2e8fd4(*param_3,auStack_18);
  if (iVar1 < 0) {
    uVar3 = 0xfffffffb;
  }
  else {
    uVar2 = FUN_0c12bcd8(param_3[1]);
    if (uVar2 < 2) {
      FUN_0c2ef83c(param_1,auStack_18,uVar2 & 1);
      uVar3 = 0;
    }
    else {
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}


