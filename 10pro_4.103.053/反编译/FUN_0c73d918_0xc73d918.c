// FUN_0c73d918 @ 0xc73d918  (thumb)

void FUN_0c73d918(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x44);
  if (iVar3 == 0) {
    iVar3 = func_0x0c596910(0xa8);
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9154,0x2cc8609c,0x2cc52434);
      return;
    }
    *(int *)(param_1 + 0x44) = iVar3;
  }
  iVar1 = FUN_0c7347f8(0);
  *(int *)(iVar3 + 0x38) = iVar1;
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x24))(iVar1,0xc73d205,param_2,iVar3);
    (**(code **)(*(int *)(iVar3 + 0x38) + 0x28))(*(int *)(iVar3 + 0x38),0xc73d1b9,param_2,iVar3);
    if (*(int *)(iVar3 + 0x38) != 0) {
      (**(code **)(*(int *)(iVar3 + 0x38) + 0xc))();
    }
  }
  FUN_0c73d790(iVar3);
  *(int *)(iVar3 + 0x34) = (int)*(float *)(iVar3 + 0x3c);
  FUN_0ca4ef40(6,0,0x2cc860b8,0x2cc87ddc,0x2cdd9154,(int)*(float *)(iVar3 + 0x3c));
  *(undefined4 *)(iVar3 + 0x20) = param_2;
  uVar2 = FUN_0c89e6c8(param_2);
  *(undefined4 *)(iVar3 + 0x28) = uVar2;
  FUN_0c73d220(iVar3);
  uVar2 = FUN_0c89e6c8(param_2);
  *(undefined4 *)(iVar3 + 0x24) = uVar2;
  func_0x0c5964b8(*(undefined4 *)(iVar3 + 0x28),1);
  (*(code *)0x1c029299)(*(undefined4 *)(iVar3 + 0x24),1);
  return;
}


