//  @ 0xc25463c  (thumb)

void FUN_0c25463c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (iRam200cd054 == 0) {
    uVar3 = 0x2c75d60e;
  }
  else {
    if (*(int *)(iRam200cd054 + 8) != 0) {
      func_0x0c1f6ab8(*(int *)(iRam200cd054 + 8),uRam200cd1d0);
      iVar1 = func_0x0c3ddad8();
      uVar3 = *(undefined4 *)(iRam200cd054 + 8);
      if (iVar1 == 0) {
        uVar2 = 0x2c6adcde;
      }
      else {
        uVar2 = 0x2c6ad344;
      }
      uVar2 = func_0x0c0645e0(uVar2);
      func_0x0c1f6acc(uVar3,uVar2);
      iVar1 = func_0x0c41d95c(0x2c68b1e9,0);
      func_0x0c06b0e8(4,0x2c6aef31,0x2c6ad471,0x2c6af96d,iVar1);
      func_0x0c1f02ec(uRam200cd218,iVar1 == 1);
      FUN_0c254328();
      return;
    }
    uVar3 = 0x2c6ac610;
  }
  func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6af96d,uVar3);
  return;
}


