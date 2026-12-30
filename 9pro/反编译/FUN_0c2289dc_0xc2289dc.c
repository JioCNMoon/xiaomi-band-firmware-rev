// FUN_0c2289dc @ 0xc2289dc  (thumb)

void FUN_0c2289dc(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (iRam200cb7bc != 0) {
    iVar1 = FUN_0c1c06a0();
    if (iVar1 == 0) {
      FUN_0c22899c();
      uVar2 = 60000;
    }
    else {
      uVar2 = 5000;
    }
    *param_1 = uVar2;
  }
  return;
}


