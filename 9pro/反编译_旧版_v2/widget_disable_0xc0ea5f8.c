// widget_disable @ 0xc0ea5f8  (thumb)

void widget_disable(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c0e9008(param_1,1);
  func_0x0c06b0e8(6,0x2c6423f8,0x2c7439c5,0x2c646557,0x2c64696b,uVar1);
  iVar2 = FUN_0c0e8f18();
  if (iVar2 != 0) {
    func_0x0c4ce900(uVar1,0x2c6419ce,1,0);
    iVar2 = func_0x0c0ef8f4(param_1);
    if (iVar2 != 0) {
      func_0x0c099a74(*(undefined4 *)(iVar2 + 0x28),&UNK_0c16f275,0x5dc,0,0,0);
    }
  }
  return;
}


