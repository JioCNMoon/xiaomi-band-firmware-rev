// lvx_option_list_add_item @ 0xc184b80  (thumb)

void lvx_option_list_add_item(int param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar1 = func_0x0c064ea8(*(undefined4 *)(param_1 + 4),0x2c65c164);
  if (iVar1 == 0) {
    func_0x0c06b0e8(4,0x2c667806,0x2c667578,*(undefined4 *)(param_1 + 4));
  }
  else {
    func_0x0c449c98(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],iVar1);
    watchface_trial_start(2,*(undefined4 *)(*(int *)(param_1 + 8) + 8),iVar1);
    watchface_trial_start(3,*(undefined4 *)(*(int *)(param_1 + 8) + 0xc),iVar1);
    slideup_handler_cb(*(undefined4 *)(*(int *)(param_1 + 8) + 0x10),4,iVar1);
    slideup_handler_cb(*(undefined4 *)(*(int *)(param_1 + 8) + 0x14),5,iVar1);
    slideup_handler_cb(*(undefined4 *)(*(int *)(param_1 + 8) + 0x18),6,iVar1);
    watchface_trial_start(7,*(undefined2 *)(*(int *)(param_1 + 8) + 0x1c),iVar1);
    watchface_trial_start(8,*(undefined2 *)(*(int *)(param_1 + 8) + 0x1e),iVar1);
    iVar2 = *(int *)(param_1 + 8);
    watchface_trial_start
              (9,(uint)*(byte *)(iVar2 + 0x20) |
                 (uint)*(byte *)(iVar2 + 0x21) << 8 | (uint)*(byte *)(iVar2 + 0x22) << 0x10,iVar1);
    watchface_trial_start(10,*(undefined1 *)(*(int *)(param_1 + 8) + 0x23),iVar1);
    iVar2 = *(int *)(param_1 + 8);
    uVar3 = func_0x0c486028(*(undefined4 *)(iVar2 + 0x14));
    func_0x0c06b0e8(6,0x2c667849,0x2c667578,*(undefined4 *)(iVar2 + 8),uVar3);
    func_0x0c06a1e0(iVar1);
  }
  return;
}


