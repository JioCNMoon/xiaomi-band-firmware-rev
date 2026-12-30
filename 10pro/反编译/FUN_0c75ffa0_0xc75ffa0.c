// FUN_0c75ffa0 @ 0xc75ffa0  (thumb)

void FUN_0c75ffa0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0c72af30(*piRam2013c3bc + 0x28,param_1,param_3,piRam2013c3bc,param_4);
  if ((int)((uint)*(byte *)((int)param_1 + 10) << 0x1f) < 0) {
    status_init(*param_1);
    FUN_0c72c0bc(param_1);
    status_init(param_1 + -1);
    return;
  }
  FUN_0c72b3ac(param_1);
  FUN_0c72c0bc(param_1);
  status_init(param_1 + -1);
  return;
}


