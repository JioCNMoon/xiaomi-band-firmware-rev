// FUN_0c37e8e8 @ 0xc37e8e8  (thumb)

undefined4 FUN_0c37e8e8(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0c37d932(param_2,10);
  if (uVar1 - 1 < 9) {
    if (*(uint *)(param_1 + 0x10) < uVar1) {
      FUN_0c064b80(uVar1,uVar1);
    }
    FUN_0c37d738(param_1);
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


