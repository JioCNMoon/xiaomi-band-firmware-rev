// system_exchange_onCreate @ 0xc3b5b48  (FUN_0c3a2658)

undefined4
system_exchange_onCreate(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  func_0x0c130d20(6,0x2cb7a064,0x2cb7a058,param_4,param_4);
  if (*(int *)(param_1 + 0x10) != 0) {
    func_0x0c3b25d4(*(undefined4 *)(param_1 + 4),0x2cd112fc,0);
    FUN_0c3b23bc(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
    func_0x0c130d20(6,0x2cb7a07c,0x2cb7a058,0,param_4);
  }
  return 0;
}


