// create_widget_bg_content @ 0xc432185  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 create_widget_bg_content(int param_1)

{
  int iVar1;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  piStack_30 = &iStack_28;
  iVar1 = *(int *)(param_1 + 0x1c);
  iStack_28 = iVar1;
  if (iVar1 == *(int *)(param_1 + 0x20)) {
    iStack_28 = 0;
  }
  iStack_24 = _LAB_0c4321dc * (*(int *)(param_1 + 0x20) - iVar1 >> 2);
  iVar1 = *(int *)(param_1 + 0x28);
  iStack_20 = iVar1;
  if (iVar1 == *(int *)(param_1 + 0x2c)) {
    iStack_20 = 0;
  }
  iStack_1c = _LAB_0c4321dc * (*(int *)(param_1 + 0x2c) - iVar1 >> 2);
  uStack_38 = *(undefined4 *)(param_1 + 0x10);
  uStack_34 = *(undefined4 *)(param_1 + 0x14);
  (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 8),&uStack_38);
  return 0;
}


