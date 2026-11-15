// lc_gatts_notify_sent_callback @ 0xc8bba10  (FUN_0c3a2658)

void lc_gatts_notify_sent_callback
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x260);
  if (*(int *)(param_1 + 0x274) != *(int *)(param_1 + 0x270)) {
    *(undefined4 *)(param_1 + 0x268) = 0;
    *(undefined4 *)(param_1 + 0x26c) = *(undefined4 *)(param_1 + 0x27c);
    func_0x0c4c80f0(uVar1);
    func_0x0c4c8be8(*(undefined4 *)(param_1 + 0x260),*(undefined4 *)(param_1 + 0x284));
    func_0x0c4c82c0(uVar1);
    *(undefined1 *)(param_1 + 0x264) = 0;
    return;
  }
  func_0x0c9089b4(1,0x2cca6f8c,0x2cca6f7c,*(int *)(param_1 + 0x270),param_4);
  func_0x0c4c7ba8(uVar1);
  return;
}


