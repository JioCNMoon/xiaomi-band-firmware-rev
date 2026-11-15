//  @ 0xc25039c  (thumb)

void FUN_0c25039c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  (*(code *)*puRam200a1d40)(param_1,0);
  func_0x0c417d44(0x2c6ac83b,0);
  iVar1 = func_0x0c41d95c(0x2c68b1d1,0);
  if (iVar1 == 1) {
    func_0x0c43714c();
  }
  uRam200cd074 = param_2;
  uVar2 = func_0x0c3be6a0(param_2);
  uRam200cd078 = uVar2;
  if (iRam200cd07c == 0) {
    iRam200cd07c = func_0x0c1f0478();
  }
  func_0x0c1bc8b8(iRam200cd07c,uVar2,2,0,0xb5);
  if (*(short *)(iRam200cd07c + 0x2c) != 0) {
    func_0x0c1def2c(iRam200cd07c,0x3c00 / (int)*(short *)(iRam200cd07c + 0x2c) & 0xffff);
  }
  func_0x0c1efff6(iRam200cd07c);
  if (iRam200cd080 == 0) {
    iRam200cd080 = func_0x0c1debbc(uVar2);
  }
  func_0x0c433730(uVar2);
  func_0x0c1baf58(iRam200cd080,0x130,0x27d1);
  func_0x0c1c308a(iRam200cd080,2,0);
  iVar1 = iRam200cd080;
  uVar3 = func_0x0c0645e0(0x2c6ae16d);
  func_0x0c1e3e08(iVar1,uVar3);
  func_0x0c2eee14(iRam200cd080,0x200c9c9c,0xe5,0);
  func_0x0c1c303a(iRam200cd080,0xffaaaaaa,0);
  func_0x0c1e44d8(iRam200cd080,0);
  func_0x0c1bc8b8(iRam200cd080,iRam200cd07c,0xe,0,10);
  uRam200cd084 = func_0x0c1bf09c(uVar2);
  func_0x0c2f3a00();
  uRam200ccc54 = func_0x0c1da288(&UNK_0c2cf4a5,1000,uRam200cd074);
  return;
}


