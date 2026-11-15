// updateTitleBar @ 0xc3466b8  (thumb)

undefined4 updateTitleBar(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r6;
  
  iVar1 = FUN_0c3413d0();
  if (iVar1 != 0) {
    func_0x0c06b0e8(7,0x2c7019b3,0x2c704ca5);
  }
  for (iVar1 = 0; iVar1 < unaff_r6; iVar1 = iVar1 + 1) {
    iVar2 = FUN_0c3413d0(7);
    if (iVar2 != 0) {
      FUN_0c3451e0(iVar1 * 0xf0 + unaff_r4);
      func_0x0c06b0e8(7,0x2c7019d1,0x2c704ca5,iVar1);
    }
  }
  func_0x0c070790();
  return 0;
}


