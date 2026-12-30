// FUN_0c7216ac @ 0xc7216ac  (thumb)

void FUN_0c7216ac(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  func_0x0c4c8980(param_1,0,0x10);
  func_0x0c4c8980(param_1 + 0x10,0,0x24);
  func_0x0c4c8980(param_1 + 0x34,0,0xc);
  *(undefined1 *)(param_1 + 1) = 6;
  *(undefined2 *)(param_1 + 0x40) = 0;
  *(undefined2 *)(param_1 + 0x42) = 0;
  FUN_0c641d6c(param_1 + 0x44,&UNK_0c7e1ae9,0);
  FUN_0c641d6c(param_1 + 0x48,&UNK_0c7e1929,0);
  FUN_0c641d6c(param_1 + 0x6c,&UNK_0c7e1075,0);
  FUN_0c641d6c(param_1 + 0x70,&UNK_0c7e1411,0);
  uVar1 = FUN_0c642800();
  *(int *)(param_1 + 0x50) = param_1 + 0x50;
  *(int *)(param_1 + 0x54) = param_1 + 0x50;
  *(int *)(param_1 + 0x58) = param_1 + 0x58;
  *(int *)(param_1 + 0x5c) = param_1 + 0x58;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x60) = param_2;
  *(undefined4 *)(param_1 + 0x4c) = uVar1;
  *(undefined1 *)(param_1 + 0x74) = 0;
  uVar2 = FUN_0c714708(0x2cc274c4);
  if (uVar2 < 3) {
    return;
  }
  FUN_0c130cf8(6,0x2cc27a30);
  return;
}


