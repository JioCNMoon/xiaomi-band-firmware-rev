//  @ 0xc25372c  (thumb)

void FUN_0c25372c(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    iVar2 = *(int *)(*(short *)(param_1 + 0xc) * 0xc + 0x2c6affc8);
    if (iVar2 == 0) {
      func_0x0c06b0e8(3,0x2c6aeb38,0x2c79d653,0x2c6afe2c);
    }
    else {
      iVar1 = func_0x0c2ea1cc(iVar2);
      if (iVar1 == 0) {
        func_0x0c06b0e8(3,0x2c6aeb51,0x2c79d653,0x2c6afe2c,iVar2);
      }
      else {
        iVar1 = func_0x0c2e8620(iVar2);
        func_0x0c45f08c(0x2c6aeb6d,iVar2);
        func_0x0c06b0e8(6,0x2c6aeb72,0x2c79d653,0x2c6afe2c,0x2c6aeb8d,iVar2);
        func_0x0c417d3a(0x2c6aeb8d,iVar2);
        func_0x0c417d3a(0x2c6aeb9c,iVar2);
        func_0x0c2e86b0(iVar2);
        if (iVar1 == 0) {
          func_0x0c1c1c88(0);
          func_0x0c3b4314(0x2c6aebb3);
          func_0x0c3b6c90(0x2c6aebb3);
        }
      }
    }
    func_0x0c258f7c(1,0);
  }
  return;
}


