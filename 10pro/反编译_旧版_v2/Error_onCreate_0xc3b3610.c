// Error_onCreate @ 0xc3b3610  (FUN_0c3a2658)

undefined4 Error_onCreate(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 auStack_1c [2];
  
  func_0x0c3b39e4();
  auStack_1c[0] = 0;
  uVar1 = func_0x0c22965c(0x2cd4648c,0,auStack_1c,1,0);
  *(undefined4 *)(param_1 + 8) = uVar1;
  func_0x0c130d20(6,0x2cb79b30,0x2cb79b24,cRam2010a181);
  if (cRam2010a181 == '\0') {
    uVar1 = 0;
    uVar2 = 0xffffffff;
  }
  else {
    uVar1 = 0x1d;
    uVar2 = 0x1e;
  }
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  return 0;
}


