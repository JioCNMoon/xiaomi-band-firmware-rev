// FUN_0c9863a0 @ 0xc9863a0  (thumb)

bool FUN_0c9863a0(int param_1,int param_2,undefined1 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined1 auStack_d8 [16];
  undefined2 uStack_c8;
  undefined1 auStack_c0 [64];
  undefined1 uStack_80;
  undefined1 uStack_7f;
  
  if (param_1 == 0) {
    return (bool)6;
  }
  if (param_2 == 0) {
    return (bool)6;
  }
  func_0x0c596e18(auStack_d8,0,0xc0);
  uStack_c8 = 0xe;
  auStack_d8[0] = 7;
  FUN_0ca4ee20(auStack_c0,param_2,0x40);
  uStack_80 = 0;
  uStack_7f = param_3;
  iVar1 = FUN_0c9875a0(param_1,auStack_d8,0xc9858f1,param_4,param_5);
  return iVar1 < 1;
}


