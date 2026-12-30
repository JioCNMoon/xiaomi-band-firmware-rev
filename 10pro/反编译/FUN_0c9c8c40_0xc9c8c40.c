// FUN_0c9c8c40 @ 0xc9c8c40  (thumb)

int FUN_0c9c8c40(int param_1)

{
  undefined4 uVar1;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  
  func_0x0ca000b8();
  uVar1 = func_0x0ca00710(0x2cdbdbe4,param_1);
  func_0x0ca000b8();
  func_0x0ca000e8(uVar1,9);
  *(uint *)(param_1 + 0x88) = *(uint *)(unaff_r7 + 0x30) & 0xffffff;
  *(undefined4 *)(param_1 + 0x8c) = unaff_r6;
  *(undefined4 *)(param_1 + 0x9c) = unaff_r8;
  *(undefined4 *)(param_1 + 0xa0) = unaff_r9;
  *(undefined4 *)(param_1 + 0xa4) = unaff_r5;
  *(char *)(param_1 + 0x84) = (char)unaff_r6;
  *(undefined4 *)(param_1 + 0x94) = uVar1;
  connection_state_process(param_1);
  return param_1;
}


