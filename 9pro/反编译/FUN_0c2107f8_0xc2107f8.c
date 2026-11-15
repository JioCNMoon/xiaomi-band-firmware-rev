//  @ 0xc2107f8  (thumb)

void FUN_0c2107f8(int param_1)

{
  int iVar1;
  
  iVar1 = (int)sRam200b9726;
  if (iVar1 < 99) {
    *(int *)(param_1 + 0x10) = iVar1 + 1;
    func_0x0c4349f0(iVar1 * 0x18 + 0x200b9728,param_1);
    sRam200b9726 = (short)(iVar1 + 1);
  }
  else {
    func_0x0c06b0e8(3,0x2c697bb9,0x2c6923b3,0x2c699408);
  }
  return;
}


