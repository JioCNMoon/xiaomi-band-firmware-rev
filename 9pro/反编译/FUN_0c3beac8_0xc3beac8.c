//  @ 0xc3beac8  (thumb)

void FUN_0c3beac8(undefined4 param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  *(undefined2 *)(param_2 + 0x50) = param_4;
  *(byte *)(param_2 + 0x69) = *(byte *)(param_2 + 0x69) & 0xfe;
  *(undefined4 *)(param_2 + 0x4c) = 0;
  *(undefined4 *)(param_2 + 0x54) = 0;
  *(undefined2 *)(param_2 + 0x58) = 0;
  *(undefined2 *)(param_2 + 0x5c) = 0;
  *(undefined4 *)(param_2 + 0x48) = 0;
  *(undefined1 *)(param_2 + 0x5b) = 1;
  *(undefined2 *)(param_2 + 0x62) = 3;
  uVar1 = func_0x0c1baf34(param_2,0);
  *(undefined1 *)(param_2 + 0x68) = uVar1;
  func_0x0c1f0074(param_2,0,0);
  func_0x0c434f50(param_2,0);
  func_0x0c1baf58(param_2,0x150,0x1e0);
  func_0x0c1c96dc(param_2,9,9);
  func_0x0c1be9ee(param_2,0);
  func_0x0c1bba44(param_2,0x80);
  func_0x0c1bba44(param_2,0x1000);
  func_0x0c1bbaba(param_2,0x400);
  func_0x0c1bea34(param_2,3);
  func_0x0c1bea4c(param_2,3);
  FUN_0c3bea8c(param_2,0);
  FUN_0c3be6bc(param_2,1);
  uVar2 = bg_grad_stop(0x14,&UNK_0c43c119,0,param_2);
  *(undefined4 *)(param_2 + 100) = uVar2;
  return;
}


