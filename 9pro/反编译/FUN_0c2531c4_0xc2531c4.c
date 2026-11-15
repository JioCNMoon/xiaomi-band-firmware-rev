//  @ 0xc2531c4  (thumb)

void FUN_0c2531c4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar1 = func_0x0c41d95c(0x2c68b1d1,0);
    if (iVar1 != 1) {
      func_0x0c068350(auStack_3c,4,0x2c7af0ac,1);
    }
    else {
      func_0x0c068350(auStack_3c,4,0x2c7af0ac,0);
    }
    func_0x0c06b0e8(6,0x2c6aea45,0x2c6ac64b,0x2c6afba0,iVar1 != 1);
    iVar2 = func_0x0c417d3a(0x2c68b1d1,auStack_3c);
    if (iVar2 != 0) {
      func_0x0c06b0e8(3,0x2c6aea65,0x2c6ac64b,0x2c6afba0,0x2c68b1d1,iVar2,iVar1);
    }
    iVar1 = func_0x0c41d95c(0x2c68b1d1,0);
    if (iVar1 == 0) {
      func_0x0c42db70();
    }
    else {
      func_0x0c43714c();
    }
  }
  else if (*(int *)(param_1 + 0xc) == 1) {
    func_0x0c4349c0(auStack_3c,0,0x2c);
    uStack_38 = 0x160029;
    func_0x0c3ca7b4(auStack_3c);
  }
  return;
}


