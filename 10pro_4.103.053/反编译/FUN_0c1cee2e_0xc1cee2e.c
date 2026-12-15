// FUN_0c1cee2e @ 0xc1cee2e  (thumb)

void FUN_0c1cee2e(void)

{
  int iVar1;
  
  FUN_0c1ce9f0();
  FUN_0c1cea74();
  while (0 < iRam200fde9c) {
    iRam200fde9c = iRam200fde9c + -1;
    iVar1 = iRam200fde98 + iRam200fde9c * 0xc;
    FUN_0ca57f88(*(undefined4 *)(iRam200fde98 + iRam200fde9c * 0xc));
    FUN_0ca57f88(*(undefined4 *)(iVar1 + 4));
  }
  FUN_0ca57f88(iRam200fde98);
  iRam200fde98 = 0;
  uRam200fdea0 = 0;
  while (0 < iRam200fde90) {
    iRam200fde90 = iRam200fde90 + -1;
    iVar1 = iRam200fde8c + iRam200fde90 * 0xc;
    FUN_0ca57f88(*(undefined4 *)(iRam200fde8c + iRam200fde90 * 0xc));
    FUN_0ca57f88(*(undefined4 *)(iVar1 + 4));
  }
  FUN_0ca57f88(iRam200fde8c);
  iRam200fde8c = 0;
  uRam200fde94 = 0;
  while (0 < iRam200fde84) {
    iRam200fde84 = iRam200fde84 + -1;
    iVar1 = iRam200fde80 + iRam200fde84 * 0xc;
    FUN_0ca57f88(*(undefined4 *)(iRam200fde80 + iRam200fde84 * 0xc));
    FUN_0ca57f88(*(undefined4 *)(iVar1 + 4));
  }
  FUN_0ca57f88(iRam200fde80);
  iRam200fde80 = 0;
  uRam200fde88 = 0;
  return;
}


