// FUN_0c38c24c @ 0xc38c24c  (thumb)

undefined4 FUN_0c38c24c(int param_1)

{
  int iVar1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int *piStack_28;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  iStack_20 = iVar1;
  if (iVar1 == *(int *)(param_1 + 0x20)) {
    iStack_20 = 0;
  }
  iStack_1c = (*(int *)(param_1 + 0x20) - iVar1 >> 2) * -0x49249249;
  iVar1 = *(int *)(param_1 + 0x28);
  iStack_18 = iVar1;
  if (iVar1 == *(int *)(param_1 + 0x2c)) {
    iStack_18 = 0;
  }
  iStack_14 = (*(int *)(param_1 + 0x2c) - iVar1 >> 2) * -0x49249249;
  uStack_30 = *(undefined4 *)(param_1 + 0x10);
  uStack_2c = *(undefined4 *)(param_1 + 0x14);
  piStack_28 = &iStack_20;
  (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 8),&uStack_30);
  return 0;
}


