// message_item_cb_3 @ 0xc468814  (thumb)

void message_item_cb_3(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x54) = iVar1;
    FUN_0c9c1eac(iVar1,*(int *)(param_1 + 0x58) - iVar1);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)(param_1 + 0x4c),*(uint *)(param_1 + 0x44) & 0xfffffffe);
  }
  FUN_0c9c1e9c(param_1,0x60,param_3,param_4,unaff_r7,in_lr);
  return;
}


