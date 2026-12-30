// FUN_0c590920 @ 0xc590920  (thumb)

void FUN_0c590920(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 auStack_d0 [8];
  undefined2 uStack_c8;
  
  if (param_2 == 2) {
    FUN_0c130d20(6,0x2cbe234c,0x2cbe1d24,0x2cd3c1e4);
    FUN_0c58f7ac();
    func_0x0c4c8980(auStack_d0,0,0xc0);
    auStack_d0[0] = 2;
    uStack_c8 = 0x90a;
    PcCmd(auStack_d0);
    return;
  }
  if (param_2 != 0x12) {
    return;
  }
  uVar1 = (**(code **)(iRam200eb688 + 0xc))();
  func_0x0c4c8a30();
  FUN_0c58fdf8(uVar1);
  return;
}


