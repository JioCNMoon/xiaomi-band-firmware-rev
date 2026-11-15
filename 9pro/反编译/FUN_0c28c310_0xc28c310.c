//  @ 0xc28c310  (thumb)

int FUN_0c28c310(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = iRam200ce98c;
  if (iRam200ce98c != 0) {
    iVar1 = func_0x0c2e8740(iRam200ce98c);
    if (iVar1 == 0) {
      func_0x0c06b0e8(4,0x2c69a4c3,0x2c6c58e6,0x2c6c5aee);
    }
    else {
      uVar2 = func_0x0c2e6ca0();
      uVar3 = func_0x0c2e6cc0(iVar1);
      iVar4 = func_0x0c3bad90(iRam200ce98c,4,iVar1,uVar2,uVar3);
      if (iVar4 != 1) {
        func_0x0c46ab98(iVar1);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


