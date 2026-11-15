//  @ 0xc2c0690  (thumb)

void FUN_0c2c0690(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    uVar2 = 0x2c6d8504;
  }
  else {
    iRam200cf8f4 = param_2;
    iRam200cfe24 = func_0x0c071170(8);
    if (iRam200cfe24 == 0) {
      uVar2 = 0x2c6d8556;
    }
    else {
      func_0x0c066740(iRam200cfe24,8);
      iRam200cfe1c = func_0x0c071170(0xc);
      if (iRam200cfe1c != 0) {
        func_0x0c3be6bc(param_2,1);
        func_0x0c066740(iRam200cfe1c,0xc);
        uVar2 = func_0x0c2a5834(param_2);
        FUN_0c2c0538(uVar2,iRam200cfe1c);
        uVar2 = func_0x0c0645e0(0x2c6d84f9);
        iVar1 = iRam200cfe1c;
        uVar2 = func_0x0c4340b0(param_2,uVar2,1,0);
        *(undefined4 *)(iVar1 + 4) = uVar2;
        if (iRam200cf824 != 0) {
          return;
        }
        iRam200cf824 = func_0x0c3b4534(0x50003,&UNK_0c340589,0);
        return;
      }
      uVar2 = 0x2c6d63ac;
      iRam200cfe1c = 0;
    }
  }
  func_0x0c06b0e8(3,uVar2,0x2c6e44b8,0x2c6d9a9e);
  return;
}


