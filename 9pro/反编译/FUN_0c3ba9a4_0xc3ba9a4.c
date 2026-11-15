//  @ 0xc3ba9a4  (thumb)

void FUN_0c3ba9a4(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5)

{
  undefined4 uVar1;
  undefined1 auStack_20 [8];
  
  func_0x0c1bc880();
  FUN_0c3b3c54(param_1,auStack_20);
  func_0x0c1bb34e(param_1,auStack_20);
  *(undefined2 *)(param_1 + 0x82) = param_5;
  *(undefined2 *)(param_1 + 0x80) = param_4;
  *(undefined2 *)(param_1 + 0x84) = param_2;
  *(undefined2 *)(param_1 + 0x7e) = param_3;
  FUN_0c3ba898(param_1);
  uVar1 = func_0x0c1c06dc(param_1);
  func_0x0c1b9db0(uVar1,0);
  func_0x0c1be980(param_1);
  func_0x0c1b9db0(uVar1,1);
  FUN_0c3b3c54(param_1,auStack_20);
  func_0x0c1bb34e(param_1,auStack_20);
  return;
}


