// FUN_0c1cd070 @ 0xc1cd070  (thumb)

undefined4 FUN_0c1cd070(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  int iStack_14;
  
  if (param_1 == 2) {
    iStack_14 = func_0x0c597140(*param_2,0x2cbc5a3c);
    if (iStack_14 == 0) {
      FUN_0c1cca78(0x2cbc5a40);
      uStack_18 = 0xc1ccfb1;
      FUN_0c37a2fc(param_2[1],&uStack_18);
      FUN_0c1cca78(0x2cbc5a54);
    }
    else {
      iVar1 = func_0x0c597140(*param_2,0x2cbbe670);
      if (iVar1 == 0) {
        FUN_0c1cca78(0x2cbc5a68);
        FUN_0c37a36c(param_2[1]);
        FUN_0c1cca78(0x2cbc5a80);
      }
    }
    uVar2 = 0;
  }
  else {
    FUN_0ca46bb8(0x2cbc5a0c);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


