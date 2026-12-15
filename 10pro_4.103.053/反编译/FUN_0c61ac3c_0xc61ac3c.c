// FUN_0c61ac3c @ 0xc61ac3c  (thumb)

undefined4 FUN_0c61ac3c(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  iVar1 = FUN_0c901054();
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  func_0x0c596378(&uStack_2c,iVar1 + 0x20);
  param_1[2] = uStack_24;
  *param_1 = uStack_2c;
  param_1[1] = uStack_28;
  param_1[3] = uStack_20;
  *(undefined2 *)(param_1 + 4) = uStack_1c;
  *param_2 = 0x11;
  FUN_0ca4ef40(6,0,0x2cc4bef4,0x2cc4bec8,0x2cdc6e34,param_1);
  return 0;
}


