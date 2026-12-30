// FUN_0c8e7090 @ 0xc8e7090  (thumb)

undefined4 FUN_0c8e7090(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uStack_14;
  
  uVar1 = func_0x0ca00a38(param_2);
  *(undefined4 *)(param_1 + 8) = uVar1;
  func_0x0ca00200();
  func_0x0ca000c0(*(undefined4 *)(param_1 + 8),0x4000);
  func_0x0ca00ac8(*(undefined4 *)(param_1 + 8),7);
  func_0x0ca010b0(*(undefined4 *)(param_1 + 8),500,0x60000);
  uStack_14 = uStack_14 & 0xff000000;
  func_0x0ca007b0(*(undefined4 *)(param_1 + 8),uStack_14,0x60000);
  func_0x0ca01278(*(undefined4 *)(param_1 + 8),4,0x60000);
  uVar1 = func_0x0ca00b00(*(undefined4 *)(param_1 + 8));
  func_0x0ca005c8(uVar1,7,0);
  uVar1 = func_0x0ca00b00(*(undefined4 *)(param_1 + 8));
  func_0x0ca00e48(uVar1,10,0);
  func_0x0ca00e48(*(undefined4 *)(param_1 + 8),0xfffffff6,0x60000);
  uVar1 = func_0x0ca00b00(*(undefined4 *)(param_1 + 8));
  func_0x0ca00d98(uVar1,2,0);
  func_0x0ca00a50(*(undefined4 *)(param_1 + 8),1);
  return *(undefined4 *)(param_1 + 8);
}


