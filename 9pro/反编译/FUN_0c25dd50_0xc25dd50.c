//  @ 0xc25dd50  (thumb)

void FUN_0c25dd50(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_2;
  func_0x0c06b0e8(6,0x2c6b28ee,0x2c6bf31a,0x2c6b3796,param_2);
  if (param_2 == 1) {
    func_0x0c06b0e8(6,0x2c6b2931,0x2c6bf31a,0x2c6b3796,iVar1);
  }
  else if (param_2 == 3) {
    iVar1 = func_0x0c2606c8();
    if (iVar1 == 0) {
      if (0 < iRam200cd754) {
        func_0x0c06b0e8(4,0x2c6b297f,0x2c6bf31a,0x2c6b3796,iRam200cd754);
      }
      FUN_0c25db30(1);
      FUN_0c257e1c(0x15);
    }
    else {
      iVar1 = FUN_0c2588ec(0x42);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x1c) != 0)) {
        func_0x0c06b0e8(4,0x2c6b2952,0x2c6bf31a,0x2c6b3796,*(int *)(iVar1 + 0x1c));
      }
    }
    iVar1 = func_0x0c2606c8();
    uVar2 = 0x2c629b05;
    if (iVar1 == 0) {
      uVar2 = 0x2c6b285e;
    }
    func_0x0c06b0e8(6,0x2c6b29a9,0x2c6bf31a,0x2c6b3796,uVar2);
  }
  else if (param_2 == 0) {
    func_0x0c06b0e8(6,0x2c6b2910,0x2c6bf31a,0x2c6b3796,iVar1);
    FUN_0c257e1c(0x14);
  }
  return;
}


