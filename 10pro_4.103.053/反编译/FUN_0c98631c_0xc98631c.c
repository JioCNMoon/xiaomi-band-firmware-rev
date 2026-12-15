// FUN_0c98631c @ 0xc98631c  (thumb)

undefined4
FUN_0c98631c(int param_1,undefined1 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_e0 [2];
  undefined2 uStack_d8;
  undefined1 auStack_d6 [14];
  undefined2 uStack_c8;
  undefined1 uStack_c0;
  int iStack_bc;
  
  if (param_1 == 0) {
    return 6;
  }
  if (param_3 == 0) {
    uVar2 = 6;
  }
  else {
    func_0x0c596e18(&uStack_d8,0,0xc0);
    iVar1 = -((param_4 + 3U & 0xfffffffe) + 7 & 0xfffffff8);
    uStack_c8 = 0xc;
    uStack_d8._0_1_ = 6;
    uStack_c0 = param_2;
    func_0x0c595e30(auStack_d6 + iVar1,param_3,param_4);
    *(short *)((int)&uStack_d8 + iVar1) = (short)param_4;
    *(undefined4 *)((int)auStack_e0 + iVar1) = param_6;
    iStack_bc = (int)&uStack_d8 + iVar1;
    iVar1 = FUN_0c9875a0(param_1,&uStack_d8,0xc9858f1,param_5);
    if (iVar1 < 1) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


