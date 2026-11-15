// eventbus_handle_cb @ 0xc183e18  (thumb)

void eventbus_handle_cb(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = func_0x0c064ea8(*(undefined4 *)(param_1 + 4),0x2c65c164);
  if (iVar1 == 0) {
    uVar2 = 4;
    uVar4 = *(undefined4 *)(param_1 + 4);
    uVar3 = 0x2c667806;
  }
  else {
    watchface_trial_start(1,*(undefined2 *)(param_1 + 8),iVar1);
    watchface_trial_start(2,*(undefined1 *)(param_1 + 10),iVar1);
    watchface_trial_start(3,*(undefined1 *)(param_1 + 0xb),iVar1);
    watchface_trial_start(4,*(undefined1 *)(param_1 + 0xc),iVar1);
    watchface_trial_start(5,*(undefined1 *)(param_1 + 0xd),iVar1);
    watchface_trial_start(6,*(undefined1 *)(param_1 + 0xe),iVar1);
    watchface_trial_start(7,*(undefined1 *)(param_1 + 0xf),iVar1);
    watchface_trial_start(8,*(undefined4 *)(param_1 + 0x14),iVar1);
    watchface_trial_start(9,*(undefined1 *)(param_1 + 0x18),iVar1);
    watchface_trial_start(10,*(undefined4 *)(param_1 + 0x1c),iVar1);
    watchface_trial_start(0xb,*(undefined4 *)(param_1 + 0x20),iVar1);
    watchface_trial_start(0xc,*(undefined4 *)(param_1 + 0x24),iVar1);
    watchface_trial_start(0xd,*(undefined4 *)(param_1 + 0x28),iVar1);
    watchface_trial_start(0xe,*(undefined4 *)(param_1 + 0x2c),iVar1);
    watchface_trial_start(0xf,*(undefined4 *)(param_1 + 0x30),iVar1);
    watchface_trial_start(0x10,*(undefined4 *)(param_1 + 0x34),iVar1);
    watchface_trial_start(0x11,*(undefined4 *)(param_1 + 0x38),iVar1);
    watchface_trial_start(0x12,*(undefined4 *)(param_1 + 0x3c),iVar1);
    watchface_trial_start(0x13,*(undefined4 *)(param_1 + 0x40),iVar1);
    watchface_trial_start(0x14,*(undefined4 *)(param_1 + 0x44),iVar1);
    watchface_trial_start(0x15,*(undefined4 *)(param_1 + 0x48),iVar1);
    watchface_trial_start(0x16,*(undefined4 *)(param_1 + 0x10),iVar1);
    watchface_trial_start(0x17,*(undefined4 *)(param_1 + 0x50),iVar1);
    watchface_trial_start(0x18,*(undefined1 *)(param_1 + 0x4c),iVar1);
    watchface_trial_start(0x19,*(undefined1 *)(param_1 + 0x54),iVar1);
    watchface_trial_start(0x1a,*(undefined4 *)(param_1 + 0x58),iVar1);
    watchface_trial_start(0x1b,*(undefined4 *)(param_1 + 0x5c),iVar1);
    watchface_trial_start(0x1c,*(undefined4 *)(param_1 + 0x60),iVar1);
    watchface_trial_start(0x1d,*(undefined4 *)(param_1 + 100),iVar1);
    watchface_trial_start(0x1e,*(undefined1 *)(param_1 + 0x68),iVar1);
    func_0x0c06a1e0(iVar1);
    uVar2 = 7;
    uVar4 = *(undefined4 *)(param_1 + 4);
    uVar3 = 0x2c66781b;
  }
  func_0x0c06b0e8(uVar2,uVar3,0x2c667578,uVar4);
  return;
}


