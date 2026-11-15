// sport_set_algo_train_feel @ 0xc5a938c  (FUN_0c3a2658)

void sport_set_algo_train_feel(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 auStack_d0 [8];
  undefined2 uStack_c8;
  undefined2 uStack_c4;
  
  iVar2 = func_0x0c4c8310();
  func_0x0c4c8980(auStack_d0,0,0xc0);
  auStack_d0[0] = 2;
  uStack_c8 = 0x204;
  uVar1 = (undefined2)iVar2;
  if (iVar2 == 3) {
    func_0x0c130d20(6,0x2cbe6c94,0x2cbe24b8,0x2cd3e190);
    uStack_c4 = uVar1;
  }
  else if (iVar2 == 4) {
    func_0x0c130d20(6,0x2cbe6cbc,0x2cbe24b8,0x2cd3e190);
    uStack_c4 = uVar1;
  }
  else if (iVar2 == 5) {
    func_0x0c130d20(6,0x2cbe6ce0,0x2cbe24b8,0x2cd3e190);
    uStack_c4 = uVar1;
  }
  func_0x0c403e60(auStack_d0);
  if (puRam2011fa1c != (undefined4 *)0x0) {
    func_0x0c9dabbc(*puRam2011fa1c,puRam2011fa1c[1],puRam2011fa1c[2]);
  }
  func_0x0c9d9860(0x140000);
  return;
}


