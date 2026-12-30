// FUN_0c99cfbc @ 0xc99cfbc  (thumb)

void FUN_0c99cfbc(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *param_1;
  *(byte *)(iVar2 + 0x115) = *(byte *)(iVar2 + 0x115) & 0xfb;
  if (-1 < (int)((uint)*(byte *)(iVar2 + 0x524) << 0x1f)) {
    FUN_0c99ca40(iVar2,1);
    return;
  }
  if ((*(byte *)(iVar2 + 0x115) & 0x21) == 1) {
    func_0x0ca010e8(iVar2,0xb,0);
  }
  create_album_dir();
  if (-1 < (int)((uint)*(byte *)(iVar2 + 0x524) << 0x1f)) {
    uVar1 = (uint)*(byte *)(iVar2 + 0x115);
    *(byte *)(iVar2 + 0x524) = *(byte *)(iVar2 + 0x524) | 1;
    if ((int)(uVar1 << 0x1d) < 0) {
      func_0x0ca00e68(iVar2,&UNK_0ca5da09);
      uVar1 = (uint)*(byte *)(iVar2 + 0x115);
    }
    if ((int)(uVar1 << 0x1e) < 0) {
      func_0x0ca00e68(iVar2,&UNK_0ca5d995);
    }
    *(byte *)(iVar2 + 0x115) = *(byte *)(iVar2 + 0x115) & 0xd8;
    *(undefined4 *)(iVar2 + 0x10c) = 0;
    *(undefined4 *)(iVar2 + 0x110) = 0;
    *(undefined1 *)(iVar2 + 0xf8) = 0;
    *(undefined4 *)(iVar2 + 0xb0) = 0;
    func_0x0ca00540(iVar2,0x300);
    *(byte *)(iVar2 + 0x524) = *(byte *)(iVar2 + 0x524) & 0xfe;
  }
  *(byte *)(iVar2 + 0x524) = *(byte *)(iVar2 + 0x524) & 0xfb;
  return;
}


