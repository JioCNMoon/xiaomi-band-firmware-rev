// on_destroy @ 0xc41393c  (FUN_0c3a2658)

void on_destroy(int param_1)

{
  int iVar1;
  char cStack_d1;
  undefined1 auStack_d0 [188];
  
  func_0x0c130d20(6,0x2cb8dee0,0x2cb8dc08,0x2cd1bee8);
  if (param_1 == 2) {
    on_pause();
    return;
  }
  func_0x0c4c8980(auStack_d0,0,0xb8);
  func_0x0c9d989c(auStack_d0,0x130002);
  func_0x0c9d987c(auStack_d0,4);
  iVar1 = func_0x0c52af84();
  if (iVar1 != 0) {
    func_0x0c130d20(3,0x2cb8def4,0x2cb891ac,0x2cd1bee8);
    func_0x0c52b1e0();
    func_0x0c52af70(0);
  }
  cStack_d1 = '\x12';
  iVar1 = func_0x0c52b0a8(0x2cb8df30,&cStack_d1);
  if (iVar1 == -1) {
    func_0x0c130d20(3,0x2cb8df48,0x2cb8dc08,0x2cd1bee8,(int)cStack_d1);
    func_0x0c52b020(0);
    func_0x0c9d988c(auStack_d0,0x12,0);
  }
  else {
    if (iVar1 != 0) {
      return;
    }
    func_0x0c130d20(3,0x2cb8df6c,0x2cb8dc08,0x2cd1bee8);
    func_0x0c52b020(1);
    func_0x0c52af98(0);
    func_0x0c9d988c(auStack_d0,(int)cStack_d1,0);
  }
  func_0x0c9d9994(auStack_d0,0x2cb8dfa0,0x2cb8df98,0);
  func_0x0c9d8d44(auStack_d0,&UNK_0c4d3021);
  func_0x0c9d8d54(auStack_d0,&UNK_0c4d2fe9);
  func_0x0c9d986c(auStack_d0,param_1);
  func_0x0c9d8e7c(auStack_d0);
  return;
}


