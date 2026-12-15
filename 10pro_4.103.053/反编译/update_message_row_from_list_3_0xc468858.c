// update_message_row_from_list_3 @ 0xc468858  (thumb)

undefined4 update_message_row_from_list_3(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int *piStack_48;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  piStack_48 = &iStack_40;
  iStack_40 = *(int *)(param_1 + 0x1c);
  iStack_38 = *(int *)(param_1 + 0x24);
  iStack_34 = *(int *)(param_1 + 0x28);
  uStack_30 = *(undefined4 *)(param_1 + 0x2c);
  uStack_2c = *(undefined4 *)(param_1 + 0x30);
  uStack_28 = *(undefined4 *)(param_1 + 0x34);
  uStack_24 = *(undefined4 *)(param_1 + 0x38);
  uStack_20 = *(undefined4 *)(param_1 + 0x3c);
  uStack_1c = *(undefined4 *)(param_1 + 0x40);
  if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x1f) < 0) {
    uVar2 = *(uint *)(param_1 + 0x48);
    if (uVar2 == 0) goto LAB_0c46888e;
    iStack_40 = *(int *)(param_1 + 0x4c);
  }
  else {
    uVar2 = (uint)(*(byte *)(param_1 + 0x44) >> 1);
    if (uVar2 == 0) goto LAB_0c46888e;
    iStack_40 = param_1 + 0x45;
  }
  iStack_38 = uVar2 + 1;
LAB_0c46888e:
  iVar1 = *(int *)(param_1 + 0x50);
  iStack_3c = *(int *)(param_1 + 0x20);
  if (*(int *)(param_1 + 0x54) != iVar1) {
    iStack_34 = *(int *)(param_1 + 0x54) - iVar1 >> 2;
    iStack_3c = iVar1;
  }
  uStack_50 = *(undefined4 *)(param_1 + 0x10);
  uStack_4c = *(undefined4 *)(param_1 + 0x14);
  (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 8),&uStack_50);
  return 0;
}


