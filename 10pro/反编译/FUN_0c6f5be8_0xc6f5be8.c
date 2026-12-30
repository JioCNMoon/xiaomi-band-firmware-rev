// FUN_0c6f5be8 @ 0xc6f5be8  (thumb)

int FUN_0c6f5be8(uint param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined1 auStack_90 [128];
  uint uStack_10;
  int iStack_c;
  
  uVar1 = param_1;
  FUN_0c6f2da4(0x2cd8e050,0x2cd8e048,0x2cd8e03a,0x2cd8e370,0x19,param_1);
  iStack_c = 99;
  uStack_98 = 0;
  func_0x0c4c8980(auStack_94,0,0x84);
  uStack_9c = 0;
  uStack_a0 = 4;
  uStack_10 = param_1;
  if (param_1 < 0x1f) {
    FUN_0c6e9db8(&uStack_98,param_1);
    if (param_3 < 0x81) {
      FUN_0c6e9db8(auStack_94,param_3);
      func_0x0c4c8db0(auStack_90,param_2,param_3);
      iStack_c = FUN_0c6f5878(4,&uStack_98,0x88,&uStack_9c,&uStack_a0);
      if (iStack_c == 0) {
        FUN_0c6f2da4(0x2cd8e170,0x2cd8e048,0x2cd8e03a,0x2cd8e370,0x2d,param_1);
        iStack_c = 0;
      }
      else {
        FUN_0c6f2da4(0x2cd8e084,0x2cd8e07c,0x2cd8e03a,0x2cd8e370,0x2c,0x2cd8e0ec);
      }
    }
    else {
      FUN_0c6f2da4(0x2cd8e0c0,0x2cd8e07c,0x2cd8e03a,0x2cd8e370,0x27,uVar1);
      iStack_c = 1;
    }
  }
  else {
    FUN_0c6f2da4(0x2cd8e084,0x2cd8e07c,0x2cd8e03a,0x2cd8e370,0x24,0x2cd8e0ac);
    iStack_c = 99;
  }
  return iStack_c;
}


