// FUN_0c986604 @ 0xc986604  (thumb)

bool FUN_0c986604(int param_1,undefined1 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined1 auStack_d8 [16];
  undefined2 uStack_c8;
  undefined1 uStack_c0;
  undefined4 uStack_bf;
  undefined4 uStack_bb;
  undefined4 uStack_b7;
  undefined4 uStack_b3;
  
  if (param_1 == 0) {
    return (bool)6;
  }
  if (param_3 == (undefined4 *)0x0) {
    return (bool)6;
  }
  func_0x0c596e18(auStack_d8,0,0xc0);
  uStack_c8 = 0x16;
  uStack_bf = *param_3;
  uStack_bb = param_3[1];
  auStack_d8[0] = 0xc;
  uStack_b7 = param_3[2];
  uStack_b3 = param_3[3];
  uStack_c0 = param_2;
  iVar1 = FUN_0c9875a0(param_1,auStack_d8,0xc9858f1,param_4,param_5);
  return iVar1 < 1;
}


