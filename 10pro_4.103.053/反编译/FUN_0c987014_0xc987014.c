// FUN_0c987014 @ 0xc987014  (thumb)

bool FUN_0c987014(int param_1,int param_2,int param_3,uint param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  undefined4 auStack_e8 [2];
  undefined2 uStack_e0;
  undefined1 auStack_de [14];
  undefined2 uStack_d0;
  undefined1 uStack_c8;
  int iStack_c4;
  undefined2 *puStack_c0;
  
  if (param_1 == 0) {
    return (bool)6;
  }
  if (0x10 < param_4) {
    return (bool)6;
  }
  func_0x0c596e18(&uStack_e0,0,0xc0);
  uStack_e0._0_1_ = 0x22;
  iVar1 = -((param_4 + 3 & 0xfffffffe) + 7 & 0xfffffff8);
  uStack_d0 = 0x28;
  *(undefined2 *)((int)&uStack_e0 + iVar1) = (short)param_4;
  if ((param_3 != 0) && (param_4 != 0)) {
    func_0x0c595e30(auStack_de + iVar1,param_3,param_4);
  }
  if (param_2 == 0) {
    param_2 = 0x2ccef414;
  }
  *(undefined4 *)((int)auStack_e8 + iVar1) = param_6;
  uStack_c8 = 1;
  iStack_c4 = param_2;
  puStack_c0 = (undefined2 *)((int)&uStack_e0 + iVar1);
  iVar1 = FUN_0c9875a0(param_1,&uStack_e0,0xc986cf5,param_5);
  return iVar1 < 1;
}


