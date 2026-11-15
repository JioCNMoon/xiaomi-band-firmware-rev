//  @ 0xc275c90  (thumb)

void FUN_0c275c90(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uRam200cdaa0 = 1;
  iVar1 = (**(code **)(iRam200a1d40 + 0xc))();
  if (iVar1 == 0) {
    func_0x0c06b0e8(4,0x2c6bb0e5,0x2c6bf31a,0x2c6bc5c6);
  }
  else {
    FUN_0c275984(iVar1,*(undefined4 *)(param_1 + 0x38));
    uVar2 = func_0x0c1d967e(uRam200cdbd4);
    func_0x0c06b0e8(6,0x2c6bb0fb,0x2c6bf31a,0x2c6bc5c6,uVar2);
  }
  return;
}


