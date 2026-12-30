// FUN_0c402818 @ 0xc402818  (FUN_0c3a2658)

void FUN_0c402818(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    func_0x0c130d20(3,0x2cb88760,0x2cb88208,0x2cd199cc,0x2cb88778);
    return;
  }
  FUN_0c4027a0();
  iVar1 = func_0x0c4c8df0(0x200cec64);
  if (iVar1 != 0) {
    iVar1 = func_0x0c4c9050(0x200cec64);
    if (iVar1 == 0) {
      uVar2 = 0x2cba2be4;
    }
    else {
      iVar1 = func_0x0c4c8c50(0x200cec64);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0x1c) == 0) {
          iRam2010d384 = iVar1;
          return;
        }
        iRam2010d384 = iVar1;
        func_0x0c4c8e30(*(int *)(iVar1 + 0x1c),0xff,0);
        func_0x0c4c91b0(*(undefined4 *)(iVar1 + 0x1c),1);
        return;
      }
      uVar2 = 0x2cbdcf74;
    }
    func_0x0c130d20(3,0x2cb88760,0x2cb88208,0x2cd199e4,uVar2);
    iRam2010d384 = 0;
    return;
  }
  iRam2010d384 = iVar1;
  return;
}


