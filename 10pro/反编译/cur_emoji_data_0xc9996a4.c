// cur_emoji_data @ 0xc9996a4  (thumb)

void cur_emoji_data(int *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *param_1;
  bVar1 = *(byte *)(iVar3 + 0x115);
  *(byte *)(iVar3 + 0x115) = bVar1 & 0xfd;
  if ((bVar1 & 0x21) == 1) {
    func_0x0ca010e8(iVar3,0xb,0);
  }
  create_album_dir();
  if (-1 < (int)((uint)*(byte *)(iVar3 + 0x524) << 0x1f)) {
    uVar2 = (uint)*(byte *)(iVar3 + 0x115);
    *(byte *)(iVar3 + 0x524) = *(byte *)(iVar3 + 0x524) | 1;
    if ((int)(uVar2 << 0x1d) < 0) {
      func_0x0ca00e68(iVar3,&UNK_0ca5da09);
      uVar2 = (uint)*(byte *)(iVar3 + 0x115);
    }
    if ((int)(uVar2 << 0x1e) < 0) {
      func_0x0ca00e68(iVar3,&UNK_0ca5d995);
    }
    *(byte *)(iVar3 + 0x115) = *(byte *)(iVar3 + 0x115) & 0xd8;
    *(undefined4 *)(iVar3 + 0x10c) = 0;
    *(undefined4 *)(iVar3 + 0x110) = 0;
    *(undefined1 *)(iVar3 + 0xf8) = 0;
    *(undefined4 *)(iVar3 + 0xb0) = 0;
    func_0x0ca00540(iVar3,0x300);
    *(byte *)(iVar3 + 0x524) = *(byte *)(iVar3 + 0x524) & 0xfe;
  }
  *(byte *)(iVar3 + 0x524) = *(byte *)(iVar3 + 0x524) & 0xfb;
  return;
}


