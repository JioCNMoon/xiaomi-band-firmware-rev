// FUN_0c33e3b0 @ 0xc33e3b0  (thumb)

void FUN_0c33e3b0(undefined4 param_1,undefined2 param_2,uint param_3)

{
  int iVar1;
  undefined1 auStack_2c [2];
  undefined2 uStack_2a;
  undefined1 auStack_20 [6];
  undefined1 uStack_1a;
  
  func_0x0c4349c0(auStack_2c,0,0x14);
  if (param_3 == 2) {
    iVar1 = FUN_0c3413d0(7);
    if (iVar1 != 0) {
      FUN_0c06b0e8(7,0x2c6fb0a8);
    }
  }
  else if (param_3 != 3) {
    param_3 = (uint)(param_3 == 1);
  }
  auStack_2c[0] = 0;
  uStack_1a = (undefined1)param_3;
  uStack_2a = param_2;
  func_0x0c4349f0(auStack_20,param_1,6);
  FUN_0c33e298(auStack_2c);
  return;
}


