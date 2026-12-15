// FUN_0c8e4ed4 @ 0xc8e4ed4  (thumb)

undefined4 FUN_0c8e4ed4(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c8e076c();
  iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar2 == 5) {
    FUN_0c19e0bc(param_1);
    while (iVar2 = FUN_0c19f250(param_1,0xfffffffe), iVar2 != 0) {
      iVar2 = FUN_0c19d8b0(param_1,0xfffffffe);
      if ((iVar2 != 0) && (iVar2 = FUN_0c8e4bf0(param_1,uVar1,0x2ce01388), iVar2 != 0)) {
        FUN_0c8e4d28(param_1,uVar1);
      }
      FUN_0c19d3c4(param_1,0xfffffffe);
    }
  }
  else {
    FUN_0c19fbac(param_1,0x2cccf3a4);
  }
  return 0;
}


