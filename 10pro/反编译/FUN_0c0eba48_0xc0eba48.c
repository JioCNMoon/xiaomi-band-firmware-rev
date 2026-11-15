// FUN_0c0eba48 @ 0xc0eba48  (FUN_0c3a2658)

void FUN_0c0eba48(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 8) = 0xffffffff;
  *(undefined4 *)(param_2 + 0xc) = 0;
  if (*(char *)(param_2 + 3) != '\0') {
    *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) | 0xb;
    *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) | 0x100;
    *(undefined1 *)(param_2 + 2) = 0;
    *(undefined4 *)(param_2 + 0x14) = 5;
  }
  func_0x0c1268d8(param_2 + 0x44);
  func_0x0c1268d8(param_2 + 0x60);
  func_0x0c1268d8(param_2 + 0x34);
  func_0x0c12a25c(param_2 + 0x1c,0);
  func_0x0c12a25c(param_2 + 0x28,0);
  *(undefined2 *)(param_2 + 0xad) = 1;
  func_0x0c0eff60(param_1,0x2ccbea20,0x1b6,param_2);
  return;
}


