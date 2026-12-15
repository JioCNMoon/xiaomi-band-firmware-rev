// FUN_0c98ce38 @ 0xc98ce38  (thumb)

void FUN_0c98ce38(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 uStack_d8;
  undefined1 auStack_d6 [14];
  undefined2 uStack_c8;
  int iStack_c0;
  undefined1 *puStack_bc;
  
  func_0x0c596e18(&uStack_d8,0,0xc0);
  uVar2 = param_1[0x12];
  uStack_d8._0_1_ = 0x20;
  iStack_c0 = param_1[1];
  iVar1 = -((uVar2 + 3 & 0xfffffffe) + 7 & 0xfffffff8);
  uStack_c8 = 0x26;
  if (iStack_c0 == 0) {
    *(short *)((int)&uStack_d8 + iVar1) = (short)uVar2;
    func_0x0c595e30(auStack_d6 + iVar1,param_1 + 2,uVar2 & 0xffff);
    puStack_bc = (undefined1 *)((int)&uStack_d8 + iVar1);
  }
  FUN_0c9891e0(*param_1,&uStack_d8);
  FUN_0ca57f88(param_1);
  return;
}


