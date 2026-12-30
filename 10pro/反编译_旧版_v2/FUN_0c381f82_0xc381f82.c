// FUN_0c381f82 @ 0xc381f82  (FUN_0c3a2658)

void FUN_0c381f82(int param_1,char *param_2,undefined4 param_3,undefined1 param_4)

{
  undefined2 uVar1;
  undefined1 in_r12;
  
  *(undefined1 *)(param_1 + 0x60) = param_4;
  *(undefined1 *)(param_1 + 0x120) = in_r12;
  func_0x0c4c8db0(param_1 + 0x68,param_2 + 8,0xb8);
  uVar1 = uRam2cd11308;
  if (param_2[10] == '\x01') {
    func_0x0c381a94(param_1,param_2);
    return;
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    func_0x0c130d20(3,0x2cb75194,0x2cb71b50,0x2cb7480c);
    return;
  }
  switch(param_2[10]) {
  case '\x02':
    *(undefined1 *)(param_1 + 0x120) = 4;
    *(undefined1 *)(param_1 + 0x6a) = 0xe;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    func_0x0c2297a0(*(undefined4 *)(param_1 + 0x28),param_1 + 0x60,uVar1);
    break;
  case '\x03':
    func_0x0c381bf4(param_1,param_2);
    return;
  case '\t':
    func_0x0c381eac(param_1,param_2);
    return;
  case '\x1d':
    if (-1 < *(int *)(param_1 + 0x28)) {
      func_0x0c2297a0(*(int *)(param_1 + 0x28),param_1 + 0x60,uRam2cd11308);
      return;
    }
    func_0x0c130d20(3,0x2cb74eb0,0x2cb71b50,0x2cb7480c);
    return;
  }
  if (*param_2 != '\x01') {
    func_0x0c130d20(4,0x2cb74f14,0x2cb71b50,0x2cb7480c);
    return;
  }
  func_0x0c380830(param_1,param_2);
  return;
}


