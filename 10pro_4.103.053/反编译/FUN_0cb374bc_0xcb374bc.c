// FUN_0cb374bc @ 0xcb374bc  (thumb)

int FUN_0cb374bc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uStack_114;
  undefined1 auStack_110 [80];
  undefined1 auStack_c0 [4];
  undefined1 auStack_bc [32];
  undefined4 uStack_9c;
  undefined1 auStack_98 [128];
  
  func_0x0cbbb510(auStack_98,0,0x80);
  uStack_9c = 0x80;
  FUN_0cb2dfa8(param_1,extraout_r1,param_2,0,auStack_bc);
  FUN_0cb38c46(auStack_c0,0x20);
  func_0x0cbbb510(auStack_110,0,0x50);
  uStack_114 = 0x50;
  iVar1 = FUN_0cb372c0(8,auStack_c0,0x24,auStack_110,&uStack_114);
  if (iVar1 == 0) {
    FUN_0cb2bcca(auStack_110,auStack_98,&uStack_9c);
    iVar1 = FUN_0cb2bb1c(auStack_98,uStack_9c,param_3,param_4);
  }
  else {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1bda0,0x2ce991f8,0x11,0x2cd1c28c);
  }
  return iVar1;
}


