// FUN_0c986748 @ 0xc986748  (thumb)

undefined4 FUN_0c986748(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_e0 [2];
  undefined2 uStack_d8;
  undefined1 auStack_d6 [14];
  undefined2 uStack_c8;
  int iStack_c0;
  
  if (param_1 == 0) {
    return 6;
  }
  if (param_2 == 0) {
    uVar2 = 6;
  }
  else {
    func_0x0c596e18(&uStack_d8,0,0xc0);
    iVar1 = -((param_3 + 3U & 0xfffffffe) + 7 & 0xfffffff8);
    uStack_c8 = 0x18;
    uStack_d8._0_1_ = 0x10;
    func_0x0c595e30(auStack_d6 + iVar1,param_2,param_3);
    *(short *)((int)&uStack_d8 + iVar1) = (short)param_3;
    *(undefined4 *)((int)auStack_e0 + iVar1) = param_5;
    iStack_c0 = (int)&uStack_d8 + iVar1;
    iVar1 = FUN_0c9875a0(param_1,&uStack_d8,0xc9858f1,param_4);
    if (iVar1 < 1) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


