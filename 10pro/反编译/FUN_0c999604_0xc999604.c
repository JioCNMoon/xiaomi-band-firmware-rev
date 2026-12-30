// FUN_0c999604 @ 0xc999604  (thumb)

void FUN_0c999604(int param_1)

{
  uint uVar1;
  
  if ((*(byte *)(param_1 + 0x115) & 0x21) == 1) {
    func_0x0ca010e8(param_1,0xb,0);
  }
  create_album_dir();
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x524) << 0x1f)) {
    uVar1 = (uint)*(byte *)(param_1 + 0x115);
    *(byte *)(param_1 + 0x524) = *(byte *)(param_1 + 0x524) | 1;
    if ((int)(uVar1 << 0x1d) < 0) {
      func_0x0ca00e68(param_1,&UNK_0ca5da09);
      uVar1 = (uint)*(byte *)(param_1 + 0x115);
    }
    if ((int)(uVar1 << 0x1e) < 0) {
      func_0x0ca00e68(param_1,&UNK_0ca5d995);
    }
    *(byte *)(param_1 + 0x115) = *(byte *)(param_1 + 0x115) & 0xd8;
    *(undefined4 *)(param_1 + 0x10c) = 0;
    *(undefined4 *)(param_1 + 0x110) = 0;
    *(undefined1 *)(param_1 + 0xf8) = 0;
    *(undefined4 *)(param_1 + 0xb0) = 0;
    func_0x0ca00540(param_1,0x300);
    *(byte *)(param_1 + 0x524) = *(byte *)(param_1 + 0x524) & 0xfe;
  }
  *(byte *)(param_1 + 0x524) = *(byte *)(param_1 + 0x524) & 0xfb;
  return;
}


