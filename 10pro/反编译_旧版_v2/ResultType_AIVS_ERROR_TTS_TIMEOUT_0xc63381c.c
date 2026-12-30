// ResultType_AIVS_ERROR_TTS_TIMEOUT @ 0xc63381c  (FUN_0c3a2658)

undefined4
ResultType_AIVS_ERROR_TTS_TIMEOUT(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_18 [8];
  
  iVar1 = func_0x0c2e8fd4(*param_3,auStack_18);
  if (iVar1 < 0) {
    uVar3 = 0xfffffffb;
  }
  else {
    uVar2 = func_0x0c12bcd8(param_3[1]);
    if (uVar2 < 2) {
      func_0x0c2ef83c(param_1,auStack_18,uVar2 & 1);
      uVar3 = 0;
    }
    else {
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}


