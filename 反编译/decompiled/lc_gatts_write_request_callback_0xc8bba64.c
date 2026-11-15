/* lc_gatts_write_request_callback @ 0xc8bba64 */

void lc_gatts_write_request_callback
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x260);
  if (*(int *)(param_1 + 0x274) != *(int *)(param_1 + 0x270)) {
    *(undefined4 *)(param_1 + 0x268) = 0;
    *(undefined4 *)(param_1 + 0x26c) = *(undefined4 *)(param_1 + 0x27c);
    func_0x0c4c8144(uVar1);
    func_0x0c4c8c3c(*(undefined4 *)(param_1 + 0x260),*(undefined4 *)(param_1 + 0x284));
    func_0x0c4c8314(uVar1);
    *(undefined1 *)(param_1 + 0x264) = 0;
    return;
  }
  func_0x0c908a08(1,uRam0c8bbab4,uRam0c8bbab0,*(int *)(param_1 + 0x270),param_4);
  func_0x0c4c7bfc(uVar1);
  return;
}

