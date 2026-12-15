// FUN_0c7ec4d8 @ 0xc7ec4d8  (thumb)

undefined4 FUN_0c7ec4d8(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_40 [4];
  int iStack_3c;
  undefined1 auStack_30 [4];
  int iStack_2c;
  
  if (param_3 == 0x20) {
    iVar3 = FUN_0ca41974(0x2cca524c);
    iVar2 = 0x80;
    iVar4 = 0x80;
  }
  else if (param_3 == 0x45) {
    iVar3 = FUN_0ca41974(0x2cca5268);
    iVar2 = 0x4a;
    iVar4 = 0x4a;
  }
  else {
    if (param_3 != 9) {
      return 0;
    }
    iVar3 = FUN_0ca41974(0x2cca522c);
    iVar2 = 0x80;
    iVar4 = 0x80;
  }
  if ((iVar3 == 0) || (param_2 != 0)) {
    return 0;
  }
  func_0x0c596f60(param_1,0,0);
  uVar1 = func_0x0c597170(param_1);
  func_0x0c5964b8(param_1,0x10);
  func_0x0c5964b8(uVar1,0x10);
  func_0x0c5964b8(param_1,2);
  func_0x0c5964b8(uVar1,2);
  FUN_0c909364(uVar1,0x20119f5c,0x66,0);
  func_0x0c595e38(uVar1,0xffffffec,0);
  func_0x0c5964c0(uVar1,0x130);
  func_0x0c596ca0(uVar1,0);
  func_0x0c595c20(uVar1,iVar3);
  func_0x0c597290(uVar1,2,0,0);
  func_0x0c596670(uVar1,0x200007d1);
  func_0x0c5974f0(uVar1);
  iVar3 = func_0x0c596fa0(uVar1);
  if (iVar3 < 1) {
    return uVar1;
  }
  if ((iVar3 < iVar2) && (iVar4 != 0x80)) {
    func_0x0c596670(uVar1,0x4a);
    iVar3 = 0x4a;
  }
  iVar2 = func_0x0c596e28(param_1,0x2cdc4534);
  if (iVar2 != 0) {
    func_0x0c5972e0(param_1,auStack_40);
    func_0x0c5972e0(uVar1,auStack_30);
    iVar2 = func_0x0c596fa0(param_1);
    iVar3 = iVar3 + (iStack_2c - iStack_3c) + 3;
    if (iVar2 < iVar3) {
      func_0x0c596670(param_1,iVar3);
      return uVar1;
    }
    return uVar1;
  }
  return uVar1;
}


