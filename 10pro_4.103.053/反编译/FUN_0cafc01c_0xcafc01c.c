// FUN_0cafc01c @ 0xcafc01c  (thumb)

int FUN_0cafc01c(void)

{
  int iVar1;
  
  iVar1 = FindHandle(0x1e8);
  if (iVar1 != 0) {
    FUN_0c561498(iVar1,0,0x1e8);
    *(undefined4 *)(iVar1 + 0x14) = 0x43340000;
    *(undefined4 *)(iVar1 + 8) = 0xbf800000;
    *(undefined4 *)(iVar1 + 0x1c) = 0x41a00000;
    *(undefined1 *)(iVar1 + 0x19) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0xbf800000;
    *(undefined4 *)(iVar1 + 0x20) = 0x432a0000;
    *(undefined4 *)(iVar1 + 0x84) = 0xbf800000;
    *(undefined4 *)(iVar1 + 0x24) = 0x42700000;
    *(undefined4 *)(iVar1 + 0x88) = 0x44160000;
    *(undefined4 *)(iVar1 + 0x60) = 0x4479c000;
    *(undefined4 *)(iVar1 + 0x1c0) = 0x3c;
    FUN_0c561638(2,0x2ce1a825,0x2ce1a82f,0xbff00000,0,0xbff00000,0,0xbff00000);
  }
  return iVar1;
}


