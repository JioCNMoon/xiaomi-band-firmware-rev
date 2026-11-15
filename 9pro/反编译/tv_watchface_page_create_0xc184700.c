// tv_watchface_page_create @ 0xc184700  (thumb)

void tv_watchface_page_create(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c064ea8(*(undefined4 *)(param_1 + 4),0x2c65c164);
  if (iVar1 == 0) {
    func_0x0c06b0e8(4,0x2c667806,0x2c667578,*(undefined4 *)(param_1 + 4));
  }
  else {
    watchface_trial_start(1,**(undefined4 **)(param_1 + 8),iVar1);
    slideup_handler_cb(*(undefined4 *)(*(int *)(param_1 + 8) + 0x68),2,iVar1);
    slideup_handler_cb(*(undefined4 *)(*(int *)(param_1 + 8) + 0x6c),3,iVar1);
    watchface_trial_start(4,*(undefined4 *)(*(int *)(param_1 + 8) + 0x70),iVar1);
    watchface_trial_start(5,*(undefined2 *)(*(int *)(param_1 + 8) + 0x74),iVar1);
    watchface_trial_start(6,*(undefined2 *)(*(int *)(param_1 + 8) + 0x76),iVar1);
    watchface_trial_start(7,*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),iVar1);
    watchface_trial_start(8,*(undefined4 *)(*(int *)(param_1 + 8) + 0x7c),iVar1);
    watchface_trial_start(9,*(undefined4 *)(*(int *)(param_1 + 8) + 0x80),iVar1);
    watchface_trial_start(10,*(undefined4 *)(*(int *)(param_1 + 8) + 0x84),iVar1);
    watchface_trial_start(0xb,*(undefined4 *)(*(int *)(param_1 + 8) + 0x88),iVar1);
    watchface_trial_start(0xc,*(undefined4 *)(*(int *)(param_1 + 8) + 0x8c),iVar1);
    watchface_trial_start(0xd,*(undefined4 *)(*(int *)(param_1 + 8) + 0x90),iVar1);
    watchface_trial_start(0xe,*(undefined4 *)(*(int *)(param_1 + 8) + 0x94),iVar1);
    watchface_trial_start(0xf,*(undefined4 *)(*(int *)(param_1 + 8) + 0x28),iVar1);
    watchface_trial_start(0x10,*(undefined4 *)(*(int *)(param_1 + 8) + 0x2c),iVar1);
    watchface_trial_start(0x11,*(undefined2 *)(*(int *)(param_1 + 8) + 0x30),iVar1);
    watchface_trial_start(0x12,*(undefined1 *)(*(int *)(param_1 + 8) + 0x32),iVar1);
    watchface_trial_start(0x13,*(undefined1 *)(*(int *)(param_1 + 8) + 0x33),iVar1);
    watchface_trial_start(0x14,*(undefined4 *)(*(int *)(param_1 + 8) + 0x34),iVar1);
    watchface_trial_start(0x15,*(undefined4 *)(*(int *)(param_1 + 8) + 0x38),iVar1);
    watchface_trial_start(0x16,*(undefined1 *)(*(int *)(param_1 + 8) + 0x3c),iVar1);
    watchface_trial_start(0x17,*(undefined1 *)(*(int *)(param_1 + 8) + 0x3d),iVar1);
    watchface_trial_start(0x18,*(undefined1 *)(*(int *)(param_1 + 8) + 0x3e),iVar1);
    watchface_trial_start(0x19,*(undefined1 *)(*(int *)(param_1 + 8) + 0x3f),iVar1);
    watchface_trial_start(0x1a,*(undefined1 *)(*(int *)(param_1 + 8) + 0x40),iVar1);
    watchface_trial_start(0x1b,*(undefined1 *)(*(int *)(param_1 + 8) + 0x41),iVar1);
    iVar2 = *(int *)(param_1 + 8);
    watchface_trial_start
              (0x1c,(uint)*(byte *)(iVar2 + 0x42) |
                    (uint)*(byte *)(iVar2 + 0x43) << 8 | (uint)*(byte *)(iVar2 + 0x44) << 0x10,iVar1
              );
    watchface_trial_start(0x1d,*(undefined2 *)(*(int *)(param_1 + 8) + 0x46),iVar1);
    watchface_trial_start(0x1e,*(undefined2 *)(*(int *)(param_1 + 8) + 0x48),iVar1);
    watchface_trial_start(0x1f,*(undefined1 *)(*(int *)(param_1 + 8) + 0x4a),iVar1);
    watchface_trial_start(0x20,*(undefined1 *)(*(int *)(param_1 + 8) + 0x4b),iVar1);
    watchface_trial_start(0x21,*(undefined4 *)(*(int *)(param_1 + 8) + 0x4c),iVar1);
    watchface_trial_start(0x22,*(undefined4 *)(*(int *)(param_1 + 8) + 0x50),iVar1);
    watchface_trial_start(0x23,*(undefined1 *)(*(int *)(param_1 + 8) + 0x54),iVar1);
    watchface_trial_start(0x24,*(undefined1 *)(*(int *)(param_1 + 8) + 0x55),iVar1);
    watchface_trial_start(0x3c,*(undefined2 *)(*(int *)(param_1 + 8) + 0x56),iVar1);
    watchface_trial_start(0x3d,*(undefined2 *)(*(int *)(param_1 + 8) + 0x58),iVar1);
    watchface_trial_start(0x3e,*(undefined1 *)(*(int *)(param_1 + 8) + 0x5a),iVar1);
    watchface_trial_start(0x3f,*(undefined1 *)(*(int *)(param_1 + 8) + 0x5b),iVar1);
    watchface_trial_start(0x40,*(undefined1 *)(*(int *)(param_1 + 8) + 0x5c),iVar1);
    watchface_trial_start(0x41,*(undefined1 *)(*(int *)(param_1 + 8) + 0x5d),iVar1);
    watchface_trial_start(0x42,*(undefined2 *)(*(int *)(param_1 + 8) + 0x5e),iVar1);
    watchface_trial_start(0x43,*(undefined1 *)(*(int *)(param_1 + 8) + 0x60),iVar1);
    watchface_trial_start(0x44,*(undefined1 *)(*(int *)(param_1 + 8) + 0x61),iVar1);
    watchface_trial_start(0x45,*(undefined1 *)(*(int *)(param_1 + 8) + 0x62),iVar1);
    watchface_trial_start(0x46,*(undefined1 *)(*(int *)(param_1 + 8) + 99),iVar1);
    watchface_trial_start(0x47,*(undefined1 *)(*(int *)(param_1 + 8) + 100),iVar1);
    iVar2 = *(int *)(param_1 + 8);
    func_0x0c06b0e8(6,0x2c667829,0x2c667578,0x2c65c21b,*(undefined4 *)(iVar2 + 0x70),
                    *(undefined4 *)(iVar2 + 0x2c),*(undefined2 *)(iVar2 + 0x74),
                    *(undefined2 *)(iVar2 + 0x30));
    func_0x0c06a1e0(iVar1);
  }
  return;
}


