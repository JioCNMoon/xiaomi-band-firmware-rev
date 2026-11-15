// create_album_dir @ 0xc982e6c  (FUN_0c3a2658)

void create_album_dir(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  
  func_0x0ca00a88();
  iVar3 = iRam2013df40;
  if (iRam2013df40 != 0) {
    bVar2 = *(byte *)(iRam2013df40 + 0x9c);
    bVar1 = *(byte *)(iRam2013df40 + 0xe);
    *(undefined4 *)(iRam2013df40 + 0x70) = 0;
    *(undefined4 *)(iVar3 + 0x74) = 0;
    *(undefined4 *)(iVar3 + 0x10) = 0;
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(undefined4 *)(iVar3 + 0x58) = 0;
    *(undefined4 *)(iVar3 + 0x5c) = 0;
    *(undefined4 *)(iVar3 + 0x60) = 0;
    *(undefined4 *)(iVar3 + 100) = 0;
    *(undefined4 *)(iVar3 + 0x90) = 0;
    *(undefined4 *)(iVar3 + 0x94) = 0;
    *(byte *)(iVar3 + 0xe) = bVar1 & 0xfc;
    *(undefined4 *)(iVar3 + 0x78) = 0;
    *(byte *)(iVar3 + 0x9c) = bVar2 & 0xf0;
  }
  return;
}


