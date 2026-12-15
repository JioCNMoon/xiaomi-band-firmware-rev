// FUN_0c9871e0 @ 0xc9871e0  (thumb)

bool FUN_0c9871e0(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  undefined1 auStack_d8 [16];
  undefined2 uStack_c8;
  undefined1 auStack_c0 [128];
  undefined2 uStack_40;
  undefined1 auStack_3e [38];
  
  if (param_1 == 0) {
    return (bool)6;
  }
  if (((param_2 != 0) && (param_3 != 0)) && (param_4 - 1U < 0x20)) {
    func_0x0c596e18(auStack_d8,0,0xc0);
    uStack_c8 = 0x37;
    auStack_d8[0] = 0x29;
    FUN_0ca4ecfc(auStack_c0,param_2,0x80);
    func_0x0c595e30(auStack_3e,param_3,param_4);
    uStack_40 = (undefined2)param_4;
    iVar1 = FUN_0c9875a0(param_1,auStack_d8,0xc986cf5,param_5,param_6);
    return iVar1 < 1;
  }
  return (bool)6;
}


