// FUN_0c03bda4 @ 0xc03bda4  (thumb)

undefined4 FUN_0c03bda4(undefined4 *param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  uint uStack_48;
  int iStack_44;
  int aiStack_40 [5];
  int iStack_2c;
  int aiStack_28 [5];
  int iStack_14;
  
  func_0x0c4349c0(param_1,0,0x38);
  FUN_0c03bd40(0,&uStack_48);
  if (uStack_48 != 0) {
    uStack_48 = ((uStack_48 - iStack_44) * 0x10000) / uStack_48;
    param_1[1] = uStack_48;
    param_1[2] = uStack_48;
    param_1[3] = uStack_48;
  }
  FUN_0c070900(aiStack_40,uRam200b0d44);
  param_1[4] = param_1[4] + aiStack_40[0];
  param_1[5] = param_1[5] + iStack_2c;
  FUN_0c070900(aiStack_28,uRam200b0840);
  param_1[4] = param_1[4] + aiStack_28[0];
  param_1[5] = param_1[5] + iStack_14;
  lVar2 = FUN_0c03a90a();
  uVar1 = FUN_0c486a24((int)(lVar2 + 5000),(int)((ulonglong)(lVar2 + 5000) >> 0x20),10000,0);
  *param_1 = uVar1;
  *(undefined2 *)(param_1 + 10) = 1;
  param_1[0xd] = 1;
  return 0;
}


