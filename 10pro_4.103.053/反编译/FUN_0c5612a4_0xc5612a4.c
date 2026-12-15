// FUN_0c5612a4 @ 0xc5612a4  (thumb)

int FUN_0c5612a4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 *param_7,undefined1 param_8,
                undefined1 param_9,undefined1 param_10)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  
  func_0x0c596e18(param_1,0,0x60,param_4,param_4);
  uVar1 = *param_7;
  uVar2 = param_7[1];
  *(undefined4 *)(param_1 + 0x60) = param_3;
  *(undefined4 *)(param_1 + 100) = param_4;
  *(undefined4 *)(param_1 + 0x68) = uVar1;
  *(undefined4 *)(param_1 + 0x6c) = uVar2;
  *(undefined1 *)(param_1 + 0x70) = param_8;
  *(undefined1 *)(param_1 + 0x71) = param_9;
  *(undefined1 *)(param_1 + 0x72) = param_10;
  FUN_0c2809d0(param_2,param_1);
  FUN_0c280d9c(param_1,extraout_r1,param_5,param_6);
  *(int *)param_1 = param_1;
  return param_1;
}


