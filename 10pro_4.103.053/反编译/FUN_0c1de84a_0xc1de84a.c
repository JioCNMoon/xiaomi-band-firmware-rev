// FUN_0c1de84a @ 0xc1de84a  (thumb)

void FUN_0c1de84a(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_110 [128];
  undefined1 auStack_90 [132];
  
  uVar2 = *param_1;
  func_0x0c596e18(auStack_110,0,0x7f);
  func_0x0c596e18(auStack_90,0,0x7f);
  iVar1 = FUN_0c54c1bc(uVar2,auStack_110,auStack_90,0x7f);
  if (-1 < iVar1) {
    FUN_0ca4ef40(6,0,0x2cbcd4e4,0x2cbcb8a4,0x2cbc8e0c,0x2cd78714,auStack_110,auStack_90);
    iVar1 = func_0x0c597140(auStack_110,0x2cbcd518);
    if (iVar1 == 0) {
      iVar1 = func_0x0c597140(auStack_90,0x2cbbcebc);
      uRam200fe26d = iVar1 == 0;
      FUN_0cabb650();
    }
  }
  return;
}


