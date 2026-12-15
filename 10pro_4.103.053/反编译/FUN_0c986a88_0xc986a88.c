// FUN_0c986a88 @ 0xc986a88  (thumb)

bool FUN_0c986a88(int param_1,undefined1 param_2,undefined2 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined1 auStack_d8 [16];
  undefined2 uStack_c8;
  undefined1 uStack_c0;
  undefined2 uStack_be;
  
  if (param_1 == 0) {
    return (bool)6;
  }
  func_0x0c596e18(auStack_d8,0,0xc0);
  uStack_c8 = 0x24;
  auStack_d8[0] = 0x17;
  uStack_c0 = param_2;
  uStack_be = param_3;
  iVar1 = FUN_0c9875a0(param_1,auStack_d8,0xc9858f1,param_4,param_5);
  return iVar1 < 1;
}


