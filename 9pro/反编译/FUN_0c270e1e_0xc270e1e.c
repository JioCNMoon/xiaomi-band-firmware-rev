//  @ 0xc270e1e  (thumb)

void FUN_0c270e1e(undefined2 *param_1,int param_2)

{
  undefined2 *puVar1;
  
  puVar1 = param_1 + 1;
  func_0x0c27c260(param_2 + 0x4c,*param_1);
  *(undefined4 *)(param_2 + 0x58) = 4;
  *(undefined2 **)(param_2 + 0x50) = param_1;
  *(undefined2 **)(param_2 + 0x54) = puVar1;
  func_0x0c27c238(param_2 + 0x4c,*(undefined4 *)(param_1 + 0x322));
  *(undefined2 **)(param_2 + 0x54) = param_1 + 2;
  *(undefined1 *)(param_2 + 0x4e) = 2;
  func_0x0c27c260(param_2 + 0x70,*param_1);
  *(undefined2 **)(param_2 + 0x74) = param_1;
  *(undefined2 **)(param_2 + 0x78) = puVar1;
  *(undefined4 *)(param_2 + 0x7c) = 4;
  func_0x0c27c238(param_2 + 0x70,*(undefined4 *)(param_1 + 0x322));
  *(undefined2 **)(param_2 + 0x78) = puVar1;
  *(undefined1 *)(param_2 + 0x72) = 2;
  return;
}


