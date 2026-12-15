// FUN_0cabc658 @ 0xcabc658  (thumb)

void FUN_0cabc658(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  func_0x0cbbb510(param_1,0,0x10);
  func_0x0cbbb510(param_1 + 0x10,0,0x24);
  func_0x0cbbb510(param_1 + 0x34,0,0xc);
  *(undefined1 *)(param_1 + 1) = 6;
  *(undefined2 *)(param_1 + 0x40) = 0;
  *(undefined2 *)(param_1 + 0x42) = 0;
  FUN_0c1e7328(param_1 + 0x44,&UNK_0cabca95,0);
  FUN_0c1e7328(param_1 + 0x48,&UNK_0cabc8d5,0);
  FUN_0c1e7328(param_1 + 0x6c,0xcabc021,0);
  FUN_0c1e7328(param_1 + 0x70,0xcabc3bd,0);
  uVar1 = FUN_0c1e8090();
  *(int *)(param_1 + 0x50) = param_1 + 0x50;
  *(int *)(param_1 + 0x54) = param_1 + 0x50;
  *(int *)(param_1 + 0x58) = param_1 + 0x58;
  *(int *)(param_1 + 0x5c) = param_1 + 0x58;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x60) = param_2;
  *(undefined4 *)(param_1 + 0x4c) = uVar1;
  *(undefined1 *)(param_1 + 0x74) = 0;
  uVar2 = FUN_0caaf2b4(0x2cd0c4e0);
  if (uVar2 < 3) {
    return;
  }
  FUN_0ca4ef74(6,0x2cd0ca4c);
  return;
}


