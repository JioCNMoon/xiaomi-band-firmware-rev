// FUN_0c06eb04 @ 0xc06eb04  (thumb)

void FUN_0c06eb04(uint param_1)

{
  software_bkpt(0x7d);
  *(undefined1 *)(param_1 * 0x10 + 0x200b7df9) = 0;
  FUN_0c498ab6(param_1 & 0xff,0,*(undefined4 *)(param_1 * 0x10 + 0x200b7df0));
  return;
}


