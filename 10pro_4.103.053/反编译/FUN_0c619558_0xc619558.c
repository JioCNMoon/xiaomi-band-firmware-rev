// FUN_0c619558 @ 0xc619558  (thumb)

void FUN_0c619558(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 != 0) {
    iVar1 = (**(code **)(*(int *)(param_1 + 0xb0) + 0x30))();
    if (iVar1 == 0) {
      iVar1 = FUN_0c86fa5c();
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*(int *)(param_1 + 0xb0) + 0xa4))();
        uVar2 = (**(code **)(*(int *)(param_1 + 0xb0) + 0xac))(*(int *)(param_1 + 0xb0));
        FUN_0ca4ef40(6,0,0x2cc4ba1c,0x2cc4a27c,0x2cdc6c3c,iVar1,uVar2);
        if (iVar1 != 0) {
          uVar2 = 0;
        }
        goto LAB_0c6195aa;
      }
      FUN_0ca4ef40(6,0,0x2cc4b9f8,0x2cc4a27c,0x2cdc6c3c);
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc4b9d0,0x2cc4a27c,0x2cdc6c3c);
    }
  }
  uVar2 = 0;
LAB_0c6195aa:
  func_0x0c596508(param_1 + 0x174,uVar2);
  FUN_0ca4ef40(6,0,0x2cc4ba44,0x2cc4a27c,0x2cdc6c60,uVar2);
  return;
}


