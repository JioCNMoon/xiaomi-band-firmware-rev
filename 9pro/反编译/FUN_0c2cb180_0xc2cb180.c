//  @ 0xc2cb180  (thumb)

void FUN_0c2cb180(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  if ((param_1 == 0) && (iRam200cf8d8 != 0)) {
    func_0x0c06b0e8(3,0x2c68e968,0x2c6d872b,0x2c6dcca5);
    uVar1 = uRam200cfeed;
  }
  else {
    uVar1 = uRam200cfeed;
    if (*(int *)(param_1 + 4) == 0x2c673054) {
      func_0x0c06b0e8(6,0x2c6d11d2,0x2c6d872b,0x2c6dcca5);
      func_0x0c066740(iRam200cf8d8,0x618);
      uVar2 = func_0x0c2bd968();
      uVar1 = 0 < iRam200ab840;
      if ((bool)uVar1) {
        func_0x0c1ba740(iRam200cf8d8,uVar2,0x618);
      }
    }
  }
  uRam200cfeed = uVar1;
  return;
}


