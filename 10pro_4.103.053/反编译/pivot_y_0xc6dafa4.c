// pivot_y @ 0xc6dafa4  (thumb)

void pivot_y(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_118 [264];
  
  iVar1 = FUN_0c6e00c8();
  if (iVar1 != 0) {
    FUN_0c6e2db8(iVar1,0);
    func_0x0c596e18(auStack_118,0,0x108);
    iVar2 = FUN_0c9873d0(iVar1,0x2cc4ae1c,0x2cdd2fc0,9,auStack_118);
    if (iVar2 == 0) {
      iVar2 = FUN_0c6daea4(iVar1,auStack_118[0],param_1);
      *(int *)(param_1 + 0x48) = iVar2;
      if (iVar2 == 0) {
        FUN_0c6e29a0();
      }
      FUN_0c9874c0(iVar1,auStack_118[0]);
      FUN_0c6e2db8(iVar1,0x4c0);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc6fde0,0x2cc6f468,0x2cdd2ec8,iVar2);
    FUN_0c6e2db8(iVar1,0x4c0);
  }
  *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
  return;
}


