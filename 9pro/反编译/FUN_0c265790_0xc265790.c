//  @ 0xc265790  (thumb)

void FUN_0c265790(undefined4 param_1)

{
  int iVar1;
  undefined4 *unaff_r8;
  
  func_0x0c263e88(*unaff_r8,param_1,9,0);
  if (iRam200cd858 != 0) {
    if (iRam200cd8b0 != 0) {
      func_0x0c1c2784();
      iRam200cd8b0 = 0;
    }
    iVar1 = func_0x0c260a58(param_1,0x26);
    if (iVar1 != 0) {
      func_0x0c2628e0();
    }
    func_0x0c1bc8b8(uRam200cd850,uRam200cd7ec,0xe,0);
    func_0x0c26081c(param_1);
  }
  return;
}


