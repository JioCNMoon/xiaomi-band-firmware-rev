//  @ 0xc1e7a1c  (thumb)

void FUN_0c1e7a1c(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *param_1;
  (**(code **)(iVar2 + 8))();
  uVar1 = func_0x0c4844c6(iVar2 + 0x84,1);
  func_0x0c1c1c98();
  func_0x0c1d7ece(0x200c0460,uVar1);
  func_0x0c1d8498(uVar1);
  sRam200c046c = sRam200c046c + -1;
  return;
}


