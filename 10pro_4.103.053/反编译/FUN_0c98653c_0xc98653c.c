// FUN_0c98653c @ 0xc98653c  (thumb)

bool FUN_0c98653c(int param_1,undefined1 param_2,undefined4 *param_3,undefined1 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined1 auStack_d8 [16];
  undefined2 uStack_c8;
  undefined1 uStack_c0;
  undefined4 uStack_bf;
  undefined2 uStack_bb;
  undefined1 uStack_b9;
  
  if (param_1 == 0) {
    return (bool)6;
  }
  if (param_3 == (undefined4 *)0x0) {
    return (bool)6;
  }
  func_0x0c596e18(auStack_d8,0,0xc0);
  uStack_bf = *param_3;
  uStack_bb = *(undefined2 *)(param_3 + 1);
  uStack_c8 = 0x14;
  auStack_d8[0] = 10;
  uStack_c0 = param_2;
  uStack_b9 = param_4;
  iVar1 = FUN_0c9875a0(param_1,auStack_d8,0xc9858f1,param_5,param_6);
  return iVar1 < 1;
}


