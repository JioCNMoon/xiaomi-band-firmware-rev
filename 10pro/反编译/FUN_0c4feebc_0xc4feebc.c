// FUN_0c4feebc @ 0xc4feebc  (thumb)

void FUN_0c4feebc(int param_1)

{
  undefined4 uVar1;
  uint *unaff_r4;
  
  if (param_1 != 0) {
    uVar1 = func_0x0c4c8f30();
    FUN_0c3ff898(uVar1,0x2010cef8,0x66,0);
    if ((*unaff_r4 < 0xe) && ((int)((0x3640U >> (*unaff_r4 & 0xff)) << 0x1f) < 0)) {
      func_0x0c4c8420(uVar1,0x130);
    }
    else {
      func_0x0c4c8420(uVar1);
    }
    func_0x0c4c8bf8(uVar1,0);
    func_0x0c4c9490(uVar1,param_1);
    func_0x0c4c8ef0(uVar1);
  }
  return;
}


