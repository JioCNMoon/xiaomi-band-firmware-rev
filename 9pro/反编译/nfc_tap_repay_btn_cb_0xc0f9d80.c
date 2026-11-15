// nfc_tap_repay_btn_cb @ 0xc0f9d80  (thumb)

void nfc_tap_repay_btn_cb(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = all_list_get_len(param_2,0x280,0,param_4,param_4);
  *(undefined4 *)(param_1 + 100) = 0x28;
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  do {
    iVar2 = *(int *)(param_1 + 0x20) + iVar3;
    iVar3 = iVar3 + 0x10;
    *(undefined1 *)(iVar2 + 8) = 0;
  } while (iVar3 != 0x280);
  iVar3 = *(int *)(param_1 + 0x20);
  *(int *)(param_1 + 0x1c) = iVar3 + (*(int *)(param_1 + 100) + 0xffffffb) * 0x10;
  *(int *)(param_1 + 0xc) = iVar3;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0x20000;
  *(int *)(param_1 + 0x34) = iVar3;
  *(undefined1 *)(iVar3 + 8) = 0;
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0xc) + 0x150;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  *(int *)(param_1 + 0x14) = param_1 + 0x34;
  return;
}


