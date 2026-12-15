// FUN_0c7c6392 @ 0xc7c6392  (thumb)

void FUN_0c7c6392(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  
  iVar1 = func_0x0c596e28();
  if (iVar1 == 0) {
    iVar1 = func_0x0c596e28();
    if (iVar1 != 0) {
      FUN_0c7ac6bc();
      uVar2 = FUN_0c7abda4();
      uVar3 = FUN_0c7ac9ec();
      if (*(int *)(unaff_r4 + 4) == 10) {
        func_0x0c596ac8(uVar3,uVar2,0x13,0x14);
      }
      else {
        func_0x0c596ac8(uVar3,uVar2,0x13,6);
      }
    }
  }
  else {
    func_0x0c595c20();
  }
  return;
}


