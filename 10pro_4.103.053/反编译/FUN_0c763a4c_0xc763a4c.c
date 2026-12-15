// FUN_0c763a4c @ 0xc763a4c  (thumb)

void FUN_0c763a4c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int aiStack_b4 [2];
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined1 uStack_a0;
  undefined4 uStack_9c;
  
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc8acb4,0x2cbe2cf8,0x2cddbb38,param_1,param_2,param_3);
  }
  else {
    iVar1 = FUN_0c20f48c(1,param_3);
    iVar2 = norflash_calib_magic_word_valid();
    if ((iVar1 < 1) || (iVar2 < 1)) {
      FUN_0ca4ef40(3,0,0x2cc8acec,0x2cbe2cf8,0x2cddbb38,param_3,iVar1,iVar2);
      return;
    }
    iVar1 = 0xd2;
    if (0xd2 / iVar2 < 5) {
      iVar1 = iVar2 * 5;
    }
    iVar2 = func_0x0c595bb0(param_1);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc8ad28,0x2cbe2cf8,0x2cddbb38);
    }
    else {
      func_0x0c597388();
      func_0x0c5964b8(iVar2,0x10);
      func_0x0c596248(iVar2,iVar1,iVar1);
      func_0x0c597290(iVar2,2,0,0x48);
      func_0x0c596748(aiStack_b4);
      uStack_ac = 0;
      uStack_a8 = 0x3f000000;
      uStack_9c = 0x3f000000;
      uStack_a0 = 0;
      aiStack_b4[0] = iVar1;
      iVar1 = func_0x0c5962c0(iVar2,aiStack_b4);
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2cc8ad4c,0x2cbe2cf8,0x2cddbb38);
      }
      else {
        func_0x0c597290(iVar1,9,0,0);
        iVar1 = func_0x0c5962a8(iVar1,aiStack_b4,param_2,param_3);
        if (iVar1 == 1) {
          func_0x0c596cf0(iVar2,2);
          func_0x0c595e50(iVar2,0xc763191,4,0);
        }
        else {
          FUN_0ca4ef40(3,0,0x2cc8ad7c,0x2cbe2cf8,0x2cddbb38,param_3);
        }
      }
    }
  }
  return;
}


