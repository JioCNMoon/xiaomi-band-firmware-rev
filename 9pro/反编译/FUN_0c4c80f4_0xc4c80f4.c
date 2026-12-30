// FUN_0c4c80f4 @ 0xc4c80f4  (thumb)

void FUN_0c4c80f4(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0c4ca1c8(0x2c7affb0);
  if (uVar1 < 5) {
    if (*(int *)(param_1 + 0x10) == 0) goto LAB_0c4c8106;
LAB_0c4c8124:
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    uVar1 = FUN_0c4ca1c8(0x2c7affb0);
    if (4 < uVar1) {
      nfc_bridge_app_msgq_init(0x2c7b13b4,uVar3);
    }
    uVar1 = FUN_0c4ca1c8(0x2c7affb0);
    if (uVar1 < 5) goto LAB_0c4c8106;
    draw_alipay_select_list(0x2c7affd0);
    iVar2 = *(int *)(param_1 + 0x18);
  }
  else {
    draw_alipay_select_list(0x2c7affb8,*(undefined1 *)(param_1 + 8));
    if (*(int *)(param_1 + 0x10) != 0) goto LAB_0c4c8124;
LAB_0c4c8106:
    iVar2 = *(int *)(param_1 + 0x18);
  }
  if (iVar2 != 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x14);
    uVar1 = FUN_0c4ca1c8(0x2c7affb0);
    if (4 < uVar1) {
      nfc_bridge_app_msgq_init(0x2c7affe0,uVar3);
      uVar1 = FUN_0c4ca1c8(0x2c7affb0);
      goto joined_r0x0c4c8164;
    }
  }
  uVar1 = FUN_0c4ca1c8(0x2c7affb0);
joined_r0x0c4c8164:
  if (uVar1 < 5) {
    return;
  }
  FUN_0c06aeb8(6,0x2c7affe8);
  return;
}


