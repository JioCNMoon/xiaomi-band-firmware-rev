// FUN_0cb4eb62 @ 0xcb4eb62  (thumb)

undefined4 FUN_0cb4eb62(int param_1,int param_2,int param_3)

{
  if (param_2 != 0) {
    FUN_0cb4f334();
    if (param_3 == 0) {
      param_3 = 1;
    }
    *(char *)(param_1 + 0x9c) = (char)param_3;
    func_0x0cbbb388(param_1 + 8,param_2,0x42);
    *(undefined4 *)(param_1 + 4) = 0xbeefcafe;
    return 0;
  }
  return 0xfffffffe;
}


