//  @ 0xc21936c  (thumb)

int FUN_0c21936c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = iRam200cacd4;
  if (iRam200cacd4 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = func_0x0c2e8740(iRam200cacd4);
    if (iVar1 == 0) {
      func_0x0c06b0e8(4,0x2c69a4c3,0x2c6ea7f5,0x2c69bbbd);
    }
    else {
      uVar2 = func_0x0c2e6ca0();
      uVar3 = func_0x0c2e6cc0(iVar1);
      iVar4 = func_0x0c3bad90(iVar4,4,iVar1,uVar2,uVar3);
      if (iVar4 != 1) {
        func_0x0c46ab98(iVar1);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


