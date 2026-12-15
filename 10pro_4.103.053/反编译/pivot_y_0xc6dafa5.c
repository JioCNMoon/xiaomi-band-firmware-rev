// pivot_y @ 0xc6dafa5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void pivot_y(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_118 [264];
  
  iVar1 = func_0x0c6e00c8();
  if (iVar1 != 0) {
    func_0x0c6e2db8(iVar1,0);
    func_0x0c596e18(auStack_118,0,0x108);
    iVar2 = func_0x0c9873d0(iVar1,_DAT_0c6db034,_DAT_0c6db030,9,auStack_118);
    if (iVar2 == 0) {
      iVar2 = func_0x0c6daea4(iVar1,auStack_118[0],param_1);
      *(int *)(param_1 + 0x48) = iVar2;
      if (iVar2 == 0) {
        func_0x0c6e29a0();
      }
      func_0x0c9874c0(iVar1,auStack_118[0]);
      func_0x0c6e2db8(iVar1,0x4c0);
      return;
    }
    func_0x0ca4ef40(3,0,_DAT_0c6db040,_DAT_0c6db03c,_DAT_0c6db038,iVar2);
    func_0x0c6e2db8(iVar1,0x4c0);
  }
  *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
  return;
}


