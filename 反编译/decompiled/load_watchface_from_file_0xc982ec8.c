/* load_watchface_from_file @ 0xc982ec8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void load_watchface_from_file(void)

{
  int iVar1;
  
  iVar1 = *_DAT_0c982efc;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x70) = 0;
    *(undefined4 *)(iVar1 + 0x74) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x58) = 0;
    *(undefined4 *)(iVar1 + 0x5c) = 0;
    *(undefined4 *)(iVar1 + 0x60) = 0;
    *(undefined4 *)(iVar1 + 100) = 0;
    *(undefined4 *)(iVar1 + 0x90) = 0;
    *(undefined4 *)(iVar1 + 0x94) = 0;
    *(byte *)(iVar1 + 0xe) = *(byte *)(iVar1 + 0xe) & 0xfc;
    *(undefined4 *)(iVar1 + 0x78) = 0;
    *(byte *)(iVar1 + 0x9c) = *(byte *)(iVar1 + 0x9c) & 0xf0;
  }
  return;
}

