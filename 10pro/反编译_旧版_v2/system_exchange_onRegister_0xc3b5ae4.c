// system_exchange_onRegister @ 0xc3b5ae4  (FUN_0c3a2658)

undefined4 system_exchange_onRegister(int param_1)

{
  undefined4 uVar1;
  undefined4 auStack_1c [2];
  
  Error_onUnregister();
  auStack_1c[0] = 0;
  uVar1 = func_0x0c22965c(0x2cd4648c,0,auStack_1c,1,0);
  *(undefined4 *)(param_1 + 8) = uVar1;
  func_0x0c130d20(6,0x2cb79b30,0x2cb7a058,cRam2010a1e4);
  if (cRam2010a1e4 == '\0') {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 10;
  }
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return 0;
}


