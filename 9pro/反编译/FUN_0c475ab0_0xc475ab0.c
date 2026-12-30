// FUN_0c475ab0 @ 0xc475ab0  (thumb)

void FUN_0c475ab0(int param_1)

{
  code *pcVar1;
  
  *(undefined4 *)(param_1 + 0x6d0) = 0;
  *(undefined4 *)(param_1 + 0x6d4) = 0;
  *(undefined4 *)(param_1 + 0x6d8) = 0;
  *(undefined4 *)(param_1 + 0x6dc) = 0;
  *(undefined4 *)(param_1 + 0x6e0) = 0;
  *(undefined4 *)(param_1 + 0x6e4) = 0;
  *(undefined4 *)(param_1 + 0x6e8) = 0;
  *(undefined4 *)(param_1 + 0x6ec) = 0;
  *(undefined4 *)(param_1 + 0x6f0) = 0;
  *(undefined4 *)(param_1 + 0x6f4) = 0;
  *(undefined4 *)(param_1 + 0x6b8) = 0;
  *(undefined4 *)(param_1 + 0x6bc) = 0;
  *(undefined4 *)(param_1 + 0x6f8) = 0;
  *(undefined4 *)(param_1 + 0x6fc) = 0;
  *(byte *)(param_1 + 0x804) = *(byte *)(param_1 + 0x804) & 0xfd;
  *(undefined4 *)(param_1 + 0xc90) = 0;
  *(undefined4 *)(param_1 + 0xc94) = 0;
  *(undefined4 *)(param_1 + 0xc98) = 0;
  *(undefined4 *)(param_1 + 0xca0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xca4) = 0xffffffff;
  *(byte *)(param_1 + 0xd55) = *(byte *)(param_1 + 0xd55) & 0xfe;
  *(undefined4 *)(param_1 + 0xca8) = 0;
  *(undefined4 *)(param_1 + 0xcac) = 0;
  *(undefined4 *)(param_1 + 0xcb0) = 0;
  *(undefined4 *)(param_1 + 0xcb4) = 0;
  pcVar1 = pcRam200a19cc;
  *(undefined4 *)(param_1 + 0xcb8) = 0;
  *(undefined4 *)(param_1 + 0xcbc) = 0;
  *(undefined4 *)(param_1 + 0xcc0) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0xcc4));
  pcVar1 = pcRam200a19cc;
  *(undefined4 *)(param_1 + 0xcc4) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0xcc8));
  *(undefined4 *)(param_1 + 0xcc8) = 0;
  *(undefined1 *)(param_1 + 0xcd8) = 0;
  *(undefined1 *)(param_1 + 0xd10) = 0;
  *(undefined4 *)(param_1 + 0xd08) = 0;
  *(undefined4 *)(param_1 + 0xd40) = 0;
  *(undefined4 *)(param_1 + 0xcd0) = 0;
  *(undefined4 *)(param_1 + 0xcd4) = 0;
  *(undefined4 *)(param_1 + 0xd44) = 0;
  *(undefined4 *)(param_1 + 0xd48) = 0;
  if (*(int *)(param_1 + 0xd4c) != 0) {
    quickapp_rpk_install_cleanup(param_1);
  }
  return;
}


