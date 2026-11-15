//  @ 0xc2e3aac  (thumb)

void FUN_0c2e3aac(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    uVar3 = 0x2c77eb99;
  }
  else if (param_2 == 0) {
    uVar3 = 0x2c6d3cc5;
  }
  else {
    iVar1 = func_0x0c1debbc();
    if (iVar1 == 0) {
      uVar3 = 0x2c6e6d96;
    }
    else {
      func_0x0c2eee14(iVar1,0x200c90b8,0xff,0);
      uVar3 = func_0x0c0645e0(0x2c6e6da8);
      func_0x0c1e3e08(iVar1,uVar3);
      func_0x0c1c303a(iVar1,0xff999999,0);
      func_0x0c1bafe2(iVar1,1,0x10,0x4c);
      *(int *)(param_2 + 4) = iVar1;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      func_0x0c471dd4(&uStack_28);
      iVar2 = func_0x0c434c78(&uStack_28,0x2c6e6dc0);
      if ((iVar2 == 0) || (iVar2 = func_0x0c434c78(&uStack_28,0x2c6e6d1c), iVar2 == 0)) {
        func_0x0c1b913a(iVar1,0x130);
        func_0x0c1e44d8(iVar1,3);
      }
      iVar1 = func_0x0c3c86e4(param_1);
      if (iVar1 == 0) {
        uVar3 = 0x2c6e6dc6;
      }
      else {
        func_0x0c2eee14(iVar1,0x200caba4,0xff,0);
        func_0x0c3cde14(iVar1,0x2c6b86ba);
        func_0x0c1bafe2(iVar1,1,0x10,0x7a);
        *(int *)(param_2 + 8) = iVar1;
        iVar1 = func_0x0c1debbc(param_1);
        if (iVar1 == 0) {
          uVar3 = 0x2c6e6ddd;
        }
        else {
          func_0x0c2eee14(iVar1,0x200c90b8,0x99,0);
          uVar3 = func_0x0c0645e0(0x2c6e6dee);
          func_0x0c1e3e08(iVar1,uVar3);
          func_0x0c1bafe2(iVar1,1,0x10,0xe3);
          *(int *)(param_2 + 0xc) = iVar1;
          iVar1 = func_0x0c3c86e4(param_1);
          if (iVar1 != 0) {
            func_0x0c2eee14(iVar1,0x200caba4,0xff,0);
            func_0x0c3cde14(iVar1,0x2c6b86ba);
            func_0x0c1bafe2(iVar1,1,0x10,0x111);
            *(int *)(param_2 + 0x10) = iVar1;
            return;
          }
          uVar3 = 0x2c6e6e05;
        }
      }
    }
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c6e6c59,0x2c6e8734,uVar3);
  return;
}


