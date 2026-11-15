//  @ 0xc4a3ec4  (thumb)

undefined4 FUN_0c4a3ec4(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iStack_1c;
  
  iStack_1c = 0;
  uVar1 = func_0x0c4349d0();
  uVar2 = func_0x0c4ad970();
  if (param_1 == 0) {
    param_1 = uVar2;
  }
  if ((param_1 & 0xffffff00) != 0) {
    func_0x0c4ad9d8();
    iVar3 = func_0x0c4ad9ec(param_1);
    if (iVar3 == 0) {
      iVar3 = func_0x0c4ada1c(param_1);
      if (iVar3 != 0) {
        FUN_0c4a30b4();
      }
    }
    else {
      iVar3 = func_0x0c4ada04(param_1);
      if ((iVar3 == 0) && (iVar3 = func_0x0c4ada10(param_1), iVar3 == 0)) {
        iVar3 = func_0x0c4ada1c(param_1);
        if (iVar3 == 0) {
          uRam200ae3a4 = 0xffffffea;
        }
        else {
          func_0x0c434630(0xa93,0x2c7a44e9,0x2c7a45e7,0,param_1);
          func_0x0c434630(0xa90,0x2c7a4507);
          uRam200ae3a4 = 0xffffff83;
        }
      }
      else {
        func_0x0c434af8(0);
        uRam200e9b74 = 0;
        func_0x0c04aaa8(0x200ae3c0);
        if (cRam200ae4c8 != cRam200ae4c9) {
          func_0x0c06b0e8(2,0x2c7a44ce);
        }
        func_0x0c0649fe(uRam200ae3a8,&iStack_1c);
        if (iStack_1c < 2) {
          func_0x0c03caf8(uRam200ae3a8);
        }
        if (iRam200ae4c0 < 1) {
          if (0 < iRam200ae4b8) {
            uRam200ae4a4 = 0;
            if (iRam200ae4b8 == 2) {
              uRam200ae498 = uRam200ae4a8;
              uRam200ae49c = uRam200ae4ac;
              uRam200ae4a0 = uRam200ae4b0;
              uRam200ae4a4 = (undefined1)uRam200ae4b4;
            }
            iRam200ae4b8 = iRam200ae4b8 + -1;
          }
        }
        else {
          iRam200ae4c0 = 0;
        }
        uRam200ae4d8 = 1;
        if (0 < iRam200ae4cc) {
          iRam200ae4cc = iRam200ae4cc + -1;
        }
        uRam200ae3a4 = 0;
      }
      iVar3 = func_0x0c4ada1c(param_1);
      if (iVar3 != 0) {
        FUN_0c4a30b4();
      }
      if (pcRam200ae3ac != (code *)0x0) {
        (*pcRam200ae3ac)(uRam200ae3a4);
      }
    }
  }
  func_0x0c4347c8(uVar1);
  return 0;
}


