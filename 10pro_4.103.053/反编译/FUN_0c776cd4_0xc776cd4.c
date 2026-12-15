// FUN_0c776cd4 @ 0xc776cd4  (thumb)

void FUN_0c776cd4(int param_1)

{
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined2 uStack_14c;
  undefined1 auStack_138 [32];
  undefined1 auStack_118 [260];
  
  func_0x0c596e18(&uStack_158,0,0x20);
  func_0x0c596e18(auStack_138,0);
  if (param_1 == 0xffff) {
    uStack_158 = uRam2cc8e9e0;
    uStack_154 = uRam2cc8e9e4;
    uStack_150 = uRam2cc8e9e8;
    uStack_14c = (undefined2)uRam2cc8e9ec;
    FUN_0ca46938(auStack_138,0x20,0x2cc428d0,0x2cc8e9f0,1);
  }
  else {
    FUN_0ca46938(&uStack_158,0x20,0x2cc8ea08,param_1);
    FUN_0ca46938(auStack_138,0x20,0x2cc8ea14,param_1);
  }
  func_0x0c596e18(auStack_118,0,0x100);
  FUN_0ca46938(auStack_118,0x100,0x2cbf3b7c,0x2cc8ea2c,&uStack_158);
  FUN_0c913794(auStack_118);
  func_0x0c596e18(auStack_118,0,0x100);
  FUN_0ca46938(auStack_118,0x100,0x2cbf3b7c,0x2cc8ea2c,auStack_138);
  FUN_0c913794(auStack_118);
  return;
}


