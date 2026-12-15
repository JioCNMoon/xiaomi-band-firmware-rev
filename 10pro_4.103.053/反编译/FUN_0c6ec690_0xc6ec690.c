// FUN_0c6ec690 @ 0xc6ec690  (thumb)

void FUN_0c6ec690(int param_1)

{
  int iVar1;
  undefined1 auStack_40 [4];
  int iStack_3c;
  undefined1 uStack_1f;
  
  if (iRam20109a8c == 0) {
    FUN_0ca4ef40(6,0,0x2cc75b84,0x2cc0608c,0x2cdd4518);
  }
  else {
    if (param_1 != 0) {
      for (iVar1 = func_0x0c597308(); iVar1 != 0; iVar1 = func_0x0c597628(param_1,iVar1)) {
        if (iRam20109a8c != 0) {
          FUN_0c6ec4d0(iRam20109a8c,iVar1);
        }
      }
    }
    iVar1 = iRam20109a8c;
    func_0x0c596e18(auStack_40,0,0x28);
    auStack_40[0] = 2;
    iStack_3c = iVar1;
    uStack_1f = FUN_0c6e7e3c();
    FUN_0c6ee7cc(3,auStack_40);
  }
  return;
}


