// FUN_0c6f5ee8 @ 0xc6f5ee8  (thumb)

int FUN_0c6f5ee8(int param_1)

{
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [132];
  int iStack_10;
  int iStack_c;
  
  if (param_1 == 2) {
    iStack_c = FUN_0c6f5e68();
  }
  else {
    iStack_c = 99;
    uStack_98 = 0;
    func_0x0c4c8980(auStack_94,0,0x84);
    uStack_9c = 0;
    uStack_a0 = 4;
    iStack_10 = param_1;
    FUN_0c6e9db8(&uStack_98,param_1);
    iStack_c = FUN_0c6f5878(4,&uStack_98,0x88,&uStack_9c,&uStack_a0);
    if (iStack_c == 0) {
      iStack_c = 0;
    }
    else {
      FUN_0c6f2da4(0x2cd8e084,0x2cd8e07c,0x2cd8e03a,0x2cd8e3c0,0x81,0x2cd8e0ec);
    }
  }
  return iStack_c;
}


