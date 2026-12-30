// FUN_0c506e50 @ 0xc506e50  (thumb)

undefined4 FUN_0c506e50(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam201175d4;
  if (param_2 == 0) {
    uVar2 = func_0x0c4c8d58();
    *(undefined4 *)(iVar1 + 0x1c) = uVar2;
  }
  uVar2 = *(undefined4 *)(iRam201175d4 + 0x1c);
  if (uRam20117556 == 0) {
    func_0x0c4c7fa0(uVar2,0x2cbc02d0);
  }
  else {
    if (uRam20117556 < uRam20117558) {
      func_0x0c4c7fa0(uVar2,0x2cbc0378);
    }
    else if (uRam2011755a < uRam20117556) {
      func_0x0c4c7fa0(uVar2,0x2cbc0544);
    }
    else {
      func_0x0c4c7fa0(uVar2,0x2cbc03f0);
    }
    if (uRam20117558 == 0) {
      if (uRam2011755a == 0) {
        func_0x0c4c7fa0(*(undefined4 *)(iRam201175d4 + 0x1c),0x2cbc0378);
      }
    }
    else if (uRam2011755a < uRam20117558) {
      func_0x0c4c7fa0(*(undefined4 *)(iRam201175d4 + 0x1c),0x2cbc0378);
    }
  }
  func_0x0c4c9188(*(undefined4 *)(iRam201175d4 + 0x1c),9,0);
  return *(undefined4 *)(iRam201175d4 + 0x1c);
}


