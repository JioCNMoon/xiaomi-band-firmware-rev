// FUN_0c986464 @ 0xc986464  (thumb)

bool FUN_0c986464(int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined1 auStack_d8 [16];
  undefined2 uStack_c8;
  undefined1 uStack_c0;
  undefined1 uStack_bf;
  undefined1 uStack_be;
  
  if (param_1 == 0) {
    return (bool)6;
  }
  func_0x0c596e18(auStack_d8,0,0xc0);
  uStack_c8 = 0x10;
  auStack_d8[0] = 8;
  uStack_c0 = param_2;
  uStack_bf = param_3;
  uStack_be = param_4;
  iVar1 = FUN_0c9875a0(param_1,auStack_d8,0xc9858f1,param_5,param_6);
  return iVar1 < 1;
}


