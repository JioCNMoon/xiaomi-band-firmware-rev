// FUN_0c639b38 @ 0xc639b38  (thumb)

void FUN_0c639b38(int param_1)

{
  int iVar1;
  undefined8 *puStack_34;
  undefined *puStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (((int *)(param_1 + 0x230) != (int *)0x0) && (iVar1 = *(int *)(param_1 + 0x230), iVar1 != 0)) {
    puStack_34 = &uStack_28;
    uStack_28 = 0x10000000e;
    uStack_20 = 6;
    uStack_1c = 0;
    puStack_30 = &UNK_0c63b1fd;
    uStack_18 = 0;
    uStack_2c = 0;
    (**(code **)(iVar1 + 0x3c))(&puStack_34);
    return;
  }
  return;
}


