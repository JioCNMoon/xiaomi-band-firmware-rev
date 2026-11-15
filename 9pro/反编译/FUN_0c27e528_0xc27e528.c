//  @ 0xc27e528  (thumb)

void FUN_0c27e528(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  int unaff_r6;
  
  func_0x0c1c1158();
  FUN_0c2795ec();
  uVar1 = func_0x0c1debbc();
  *(undefined4 *)(unaff_r6 + 0x10) = uVar1;
  func_0x0c1b913a(uVar1,0x130);
  func_0x0c2eee14(uVar1,0x200c9cac,0x99,0);
  func_0x0c1c308a(uVar1,2,0);
  uVar2 = func_0x0c0645e0(0x2c6be6b3);
  func_0x0c1e3e08(uVar1,uVar2);
  func_0x0c1bafe2(uVar1,2,0,0x1b0);
  if (iRam200cde08 != 0) {
    func_0x0c1dbae8();
    *(byte *)(iRam200cde08 + 0x14) = *(byte *)(iRam200cde08 + 0x14) & 0xfe;
    func_0x0c1d86bc();
  }
  FUN_0c27df04();
  uRam200cde18 = unaff_r4;
  return;
}


