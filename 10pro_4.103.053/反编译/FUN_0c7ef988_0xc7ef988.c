// FUN_0c7ef988 @ 0xc7ef988  (thumb)

void FUN_0c7ef988(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [32];
  undefined1 auStack_c8 [32];
  char acStack_a8 [132];
  
  iVar5 = *(int *)(param_1 + 8);
  if (iVar5 == 0) {
    FUN_0ca4ef40(3,0,0x2cca5968,0x2cc85440,0x2cde8f58);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cca5988,0x2cc85440,0x2cde8f58,iVar5);
  func_0x0c596e18(auStack_e8,0,0x20);
  func_0x0c596e18(auStack_c8,0,0x20);
  iVar1 = FUN_0c7f17c8(iVar5,auStack_e8,auStack_c8);
  if (iVar1 == 0) {
    iVar1 = FUN_0c5f385c(iVar5);
    func_0x0c596e18(acStack_a8,0,0x80);
    if (((iVar1 == 0) || (FUN_0ca4ecfc(acStack_a8,iVar1,0x80), acStack_a8[0] == '\0')) ||
       (iVar1 = FUN_0c7f17c8(acStack_a8,auStack_e8,auStack_c8), iVar1 == 0)) {
      uStack_f0 = FUN_0ca4fa14(0);
      uVar3 = FUN_0ca52f6c(&uStack_f0);
      iVar1 = (**(code **)(iRam200eb21c + 0x44))(iVar5);
      if (iVar1 == 0) {
        iVar1 = FUN_0c901054();
        func_0x0c596378(auStack_c8,iVar1 + 0x60);
      }
      else {
        uVar4 = (**(code **)(iRam200eb21c + 0x44))(iVar5);
        FUN_0ca4ecfc(auStack_c8,uVar4,0x20);
      }
      FUN_0ca4f288(auStack_e8,0x20,0x2cca59d0,uVar3);
      FUN_0c7f1634(iVar5,auStack_e8,auStack_c8);
    }
    else {
      FUN_0c7f1634(iVar5,auStack_e8,auStack_c8);
      FUN_0c7f1884(acStack_a8);
      FUN_0ca4ef40(6,0,0x2cca59a4,0x2cc85440,0x2cde8f58,acStack_a8,iVar5);
    }
  }
  (**(code **)(iRam200eb21c + 0x40))(iVar5,auStack_c8);
  (**(code **)(iRam200eb21c + 0x48))(iVar5,auStack_e8);
  iVar1 = func_0x0c597308(0x200e7af4);
  while (iVar1 != 0) {
    iVar2 = func_0x0c597140(iVar5,iVar1);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(iRam200eb21c + 0xc))(iVar1);
      if (iVar2 != 0) {
        uVar3 = FUN_0c20010c();
        uVar4 = FUN_0ca9d318(*(undefined2 *)(iVar2 + 0x14));
        FUN_0c1ffaf8(uVar4,uVar3,0x2cd15bb4);
        (**(code **)(iRam200eb21c + 0xb0))(0x2cc624d0,0x2cc6c258,uVar3);
        FUN_0c1feff0(uVar3);
        (*pcRam200eb22c)(iVar2);
      }
    }
    iVar1 = func_0x0c597628(0x200e7af4,iVar1);
  }
  return;
}


