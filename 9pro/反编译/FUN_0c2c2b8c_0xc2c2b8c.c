// FUN_0c2c2b8c @ 0xc2c2b8c  (thumb)

void FUN_0c2c2b8c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c2c1eb4();
  FUN_0c2c1dc8(*(undefined4 *)(iRam200cf900 + 0x14));
  FUN_0c2c1dc8(*(undefined4 *)(iRam200cf900 + 0x18));
  FUN_0c2c1dc8(*(undefined4 *)(iRam200cf900 + 0x1c));
  FUN_0c2c1dc8(*(undefined4 *)(iRam200cf900 + 0x30));
  FUN_0c2c1dc8(*(undefined4 *)(iRam200cf900 + 0xc));
  func_0x0c1c308a(*(undefined4 *)(iRam200cf900 + 0x30),0);
  uVar2 = *(undefined4 *)(iRam200cf900 + 0x30);
  uVar1 = func_0x0c2f3b20(0x200ca520);
  func_0x0c1c305a(uVar2,uVar1,0);
  uVar2 = *(undefined4 *)(iRam200cf900 + 0x30);
  uVar1 = func_0x0c0645e0(0x2c6d8cd5);
  func_0x0c1e3e08(uVar2,uVar1);
  func_0x0c1bafe2(*(undefined4 *)(iRam200cf900 + 0x30),2,0,0xe4);
  if (*(int *)(iRam200cf900 + 0x18) == 0) {
    func_0x0c06b0e8(3,0x2c6d8ce0,0x2c6e44b8,0x2c6d9b36);
  }
  else {
    func_0x0c3dcaec(0x2c6d8c28);
    *(byte *)(iRam200cfe04 + 0x14) = *(byte *)(iRam200cfe04 + 0x14) & 0xfe;
    func_0x0c1d86bc();
    func_0x0c1dbae8(iRam200cfe04);
    func_0x0c1bafe2(*(undefined4 *)(iRam200cf900 + 0x1c),2,0,0x168);
    func_0x0c1c308a(*(undefined4 *)(iRam200cf900 + 0x1c),0);
    func_0x0c46e654(*(undefined4 *)(iRam200cf900 + 0x40));
    func_0x0c472374(*(undefined4 *)(iRam200cf900 + 0x18));
    FUN_0c2bc188(0);
    uRam200cf81c = 1;
    FUN_0c2c0858();
  }
  return;
}


