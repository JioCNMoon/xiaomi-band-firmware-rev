// FUN_0c6f54fc @ 0xc6f54fc  (thumb)

int FUN_0c6f54fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [76];
  undefined1 auStack_bc [4];
  undefined1 auStack_b8 [32];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [124];
  int iStack_14;
  
  uStack_94 = 0;
  uStack_114 = param_1;
  func_0x0c4c8980(auStack_90,0,0x7c);
  uStack_98 = 0x80;
  FUN_0c6f49c4(uStack_114,&uStack_114,param_2,0,auStack_b8);
  FUN_0c6e9db8(auStack_bc,0x20);
  uStack_10c = 0;
  func_0x0c4c8980(auStack_108,0,0x4c);
  uStack_110 = 0x50;
  iStack_14 = FUN_0c6f5878(8,auStack_bc,0x24,&uStack_10c,&uStack_110);
  if (iStack_14 == 0) {
    FUN_0c6f422e(&uStack_10c,&uStack_94,&uStack_98);
    iStack_14 = FUN_0c6f3f88(&uStack_94,uStack_98,param_3,param_4);
  }
  else {
    FUN_0c6f2da4(0x2cd8d918,0x2cd8d910,0x2cd8d902,0x2cd8de84,0x11,0x2cd8d940);
  }
  return iStack_14;
}


