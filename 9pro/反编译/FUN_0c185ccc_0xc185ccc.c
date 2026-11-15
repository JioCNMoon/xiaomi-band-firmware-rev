//  @ 0xc185ccc  (thumb)

void FUN_0c185ccc(int param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c064ea8(*(undefined4 *)(param_1 + 4),0x2c65c164);
  if (iVar1 == 0) {
    func_0x0c06b0e8(4,0x2c667806,0x2c667578,*(undefined4 *)(param_1 + 4));
  }
  else {
    func_0x0c449c98(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],iVar1);
    slideup_handler_cb(*(undefined4 *)(*(int *)(param_1 + 8) + 8),2,iVar1);
    slideup_handler_cb(*(undefined4 *)(*(int *)(param_1 + 8) + 0xc),3,iVar1);
    watchface_trial_start(4,*(undefined1 *)(*(int *)(param_1 + 8) + 0x10),iVar1);
    watchface_trial_start(5,*(undefined2 *)(*(int *)(param_1 + 8) + 0x12),iVar1);
    watchface_trial_start(0x15,*(undefined2 *)(*(int *)(param_1 + 8) + 0x14),iVar1);
    watchface_trial_start(0x16,*(undefined2 *)(*(int *)(param_1 + 8) + 0x16),iVar1);
    watchface_trial_start(0x17,*(undefined2 *)(*(int *)(param_1 + 8) + 0x18),iVar1);
    watchface_trial_start(0x18,*(undefined2 *)(*(int *)(param_1 + 8) + 0x1a),iVar1);
    watchface_trial_start(0x19,*(undefined2 *)(*(int *)(param_1 + 8) + 0x1c),iVar1);
    watchface_trial_start(0x1a,*(undefined2 *)(*(int *)(param_1 + 8) + 0x1e),iVar1);
    watchface_trial_start(0x1b,*(undefined2 *)(*(int *)(param_1 + 8) + 0x20),iVar1);
    watchface_trial_start(6,*(undefined1 *)(*(int *)(param_1 + 8) + 0x22),iVar1);
    slideup_handler_cb(*(undefined4 *)(*(int *)(param_1 + 8) + 0x24),7,iVar1);
    watchface_trial_start(8,*(undefined4 *)(*(int *)(param_1 + 8) + 0x28),iVar1);
    watchface_trial_start(9,*(undefined1 *)(*(int *)(param_1 + 8) + 0x2c),iVar1);
    watchface_trial_start(10,*(undefined1 *)(*(int *)(param_1 + 8) + 0x2d),iVar1);
    watchface_trial_start(0xb,*(undefined4 *)(*(int *)(param_1 + 8) + 0x30),iVar1);
    watchface_trial_start(0xc,*(undefined2 *)(*(int *)(param_1 + 8) + 0x34),iVar1);
    watchface_trial_start(0xd,*(undefined2 *)(*(int *)(param_1 + 8) + 0x36),iVar1);
    watchface_trial_start(0xe,*(undefined2 *)(*(int *)(param_1 + 8) + 0x38),iVar1);
    watchface_trial_start(0xf,*(undefined2 *)(*(int *)(param_1 + 8) + 0x3a),iVar1);
    watchface_trial_start(0x10,*(undefined1 *)(*(int *)(param_1 + 8) + 0x3d),iVar1);
    watchface_trial_start(0x1c,*(undefined1 *)(*(int *)(param_1 + 8) + 0x3c),iVar1);
    watchface_trial_start(0x11,*(undefined1 *)(*(int *)(param_1 + 8) + 0x3e),iVar1);
    slideup_handler_cb(*(undefined4 *)(*(int *)(param_1 + 8) + 0x40),0x12,iVar1);
    slideup_handler_cb(*(undefined4 *)(*(int *)(param_1 + 8) + 0x44),0x13,iVar1);
    watchface_trial_start(0x14,*(undefined2 *)(*(int *)(param_1 + 8) + 0x48),iVar1);
    func_0x0c06b0e8(6,0x2c667877,0x2c667578,*(undefined4 *)(*(int *)(param_1 + 8) + 0x28),
                    *(undefined2 *)(*(int *)(param_1 + 8) + 0x12));
    func_0x0c06a1e0(iVar1);
  }
  return;
}


