// FUN_0c619b44 @ 0xc619b44  (thumb)

undefined4 FUN_0c619b44(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 != 0) && (iVar1 = FUN_0c86fa5c(), iVar1 == 0)) {
    iVar1 = (**(code **)(*(int *)(param_1 + 0xb0) + 0xb0))();
    uVar2 = (**(code **)(*(int *)(param_1 + 0xb0) + 0xa4))(*(int *)(param_1 + 0xb0));
    FUN_0ca4ef40(6,0,0x2cc4bc50,0x2cc4a27c,0x2cdc6c80,iVar1,uVar2);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    return uVar2;
  }
  return 0;
}


