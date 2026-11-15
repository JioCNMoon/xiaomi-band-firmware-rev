// FUN_0c2f19dc @ 0xc2f19dc  (FUN_0c3a2658)

undefined4 FUN_0c2f19dc(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  func_0x0c21cda8(0x200c9e88);
  iVar2 = iRam200c9ea8;
  while( true ) {
    if (iVar2 == 0x200c9ea4) {
      func_0x0c21cdc4(0x200c9e88);
      return 0x30;
    }
    if (param_1 == *(int *)(iVar2 + 0x10)) break;
    iVar2 = *(int *)(iVar2 + 4);
  }
  func_0x0c21cdc4(0x200c9e88);
  uVar1 = func_0x0c2fdde4(param_2,1);
  return uVar1;
}


