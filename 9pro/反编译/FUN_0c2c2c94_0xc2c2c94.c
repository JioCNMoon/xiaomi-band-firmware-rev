//  @ 0xc2c2c94  (thumb)

void FUN_0c2c2c94(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  func_0x0c06b0e8(6,0x2c6d8cfe,0x2c6e44b8,0x2c6d98a9,param_2);
  if (param_2 == 0x12) {
    if (iRam200cf900 != 0) {
      iVar3 = *(int *)(iRam200cf900 + 4);
      if (iVar3 != 0) {
        uVar1 = func_0x0c0645e0(0x2c6cfba0);
        func_0x0c1f01be(iVar3,uVar1);
      }
      iVar3 = *(int *)(iRam200cf900 + 0x38);
      if (iVar3 != 0) {
        uVar1 = func_0x0c0645e0(0x2c6d8d15);
        func_0x0c1e3e08(iVar3,uVar1);
      }
      FUN_0c2c1df0();
      iVar3 = *(int *)(iRam200cf900 + 0x3c);
      if (iVar3 != 0) {
        uVar1 = func_0x0c0645e0(0x2c6d8d1f);
        func_0x0c3c3b06(iVar3,uVar1);
      }
      FUN_0c2c0b04(iRam200cf900);
      if (iRam200cf7f0 != 0) {
        iVar3 = *(int *)(iRam200cf7f0 + 8);
        if (iVar3 != 0) {
          uVar1 = func_0x0c0645e0(0x2c6da6ea);
          func_0x0c1f6ab8(iVar3,uVar1);
        }
        iVar3 = *(int *)(iRam200cf7f0 + 0xc);
        if (iVar3 != 0) {
          uVar1 = func_0x0c0645e0(0x2c6da6f9);
          func_0x0c1f6ab8(iVar3,uVar1);
        }
        iVar3 = *(int *)(iRam200cf7f0 + 0x10);
        if (iVar3 != 0) {
          uVar1 = func_0x0c0645e0(0x2c6d8d2a);
          func_0x0c1f6ab8(iVar3,uVar1);
        }
      }
      if ((iRam200cfef8 != 0) && (iRam200cff04 != 0)) {
        uVar4 = *(undefined4 *)(iRam200cfef8 + 4);
        func_0x0c1c2784();
        uVar1 = func_0x0c0645e0(0x2c6da160);
        iRam200cfef8 = func_0x0c2a5720(uVar4,0x2c6d8d32,uVar1);
        func_0x0c2bd0bc(iRam200cfef8,iRam200cff04,uRam200cfefc);
      }
      if (iRam200cfe20 != 0) {
        FUN_0c2c1ccc(*(undefined4 *)(iRam200cfe20 + 8));
        func_0x0c3c1ff2(*(undefined4 *)(iRam200cfe20 + 8));
      }
      if ((iRam200cf8f0 == 0) || (iVar3 = (**(code **)(iRam200a1d40 + 0xc))(), iVar3 == 0)) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(undefined1 *)(iVar3 + 0x10);
      }
      func_0x0c06b0e8(6,0x2c6d8d58,0x2c6e44b8,0x2c6d9788,uVar2);
      switch(uVar2) {
      case 0:
        if (iRam200cf900 != 0) {
          FUN_0c2c2b8c();
        }
        break;
      case 1:
        if (iRam200cf900 != 0) {
          FUN_0c2c2a50();
        }
        break;
      case 2:
        if (iRam200cf900 != 0) {
          FUN_0c2c1f14();
        }
        break;
      case 3:
        if (iRam200cf900 != 0) {
          FUN_0c2c20f0();
        }
        break;
      case 4:
        if (iRam200cf900 != 0) {
          FUN_0c2c2204();
        }
        break;
      case 5:
        if (iRam200cf900 != 0) {
          FUN_0c2c214c();
        }
      }
    }
  }
  else if ((param_2 == 0x15) && (cRam200cf804 == '\0')) {
    cRam200cf804 = '\x01';
    if (iRam200cf800 != 0) {
      func_0x0c1d8698();
      iRam200cf800 = 0;
    }
    func_0x0c1e0d98(&UNK_0c343321,0);
  }
  return;
}


