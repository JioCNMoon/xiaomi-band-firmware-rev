// FUN_0c80af44 @ 0xc80af44  (thumb)

void FUN_0c80af44(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = func_0x0c596e18(param_1 + 0x68,0,0x4c,param_1 + 0x68,param_4);
  *(undefined4 *)(param_1 + 0x68) = 0xa8;
  *(undefined4 *)(param_1 + 0x74) = 0xa8;
  func_0x0c597580(uVar1,0xa8);
  func_0x0c597580((undefined4 *)(param_1 + 0x74),0xa8);
  *(undefined1 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x80) = 5;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined1 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  return;
}


