// FUN_0cadf40c @ 0xcadf40c  (thumb)

undefined4 FUN_0cadf40c(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 in_r3;
  
  if (puRam2013e900 == (undefined1 *)0x0) {
    uVar2 = 2;
  }
  else {
    uRam2013e8f0 = 0;
    uRam2013e8e0 = 1;
    uRam2013e8e4 = 0;
    uRam2013e8e8 = 0;
    uRam2013e8ec = 0;
    uRam2013e8d8 = 0;
    uRam2013e8d0 = 0x900;
    uRam2013e8d4 = 0;
    *puRam2013e900 = 0;
    puRam2013e900[1] = 9;
    puVar1 = puRam2013e900;
    *(undefined4 *)(puRam2013e900 + 0x20) = 0;
    *(undefined4 *)(puVar1 + 0x24) = 0;
    *(undefined4 *)(puVar1 + 0x18) = 0;
    *(undefined4 *)(puVar1 + 0x10) = 0x41700000;
    *(undefined4 *)(puVar1 + 4) = 0;
    *(undefined4 *)(puVar1 + 0x14) = 0x40a00000;
    *(undefined4 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0x1c) = 0x40e00000;
    *(undefined4 *)(puVar1 + 0xc) = 0;
    puVar3 = puVar1;
    do {
      *(undefined4 *)(puVar3 + 0x30) = 1;
      *(undefined4 *)(puVar3 + 0x34) = 0;
      *(undefined4 *)(puVar3 + 0x38) = 0;
      *(undefined4 *)(puVar3 + 0x3c) = 0;
      *(undefined4 *)(puVar3 + 0x40) = 0;
      puVar3 = puVar3 + 0x18;
    } while (puVar1 + 0x960 != puVar3);
    *(undefined4 *)(puVar1 + 0x990) = 0;
    *(undefined4 *)(puVar1 + 0x994) = 0;
    *(undefined4 *)(puVar1 + 0x998) = 0;
    func_0x0cbbb510(puVar1 + 0x9a0,0,0x50,0,in_r3);
    func_0x0cbbb510(puVar1 + 0x9fc,0,0x50);
    *(undefined4 *)(puVar1 + 0x9f0) = 0;
    *(undefined4 *)(puVar1 + 0x9f4) = 0;
    *(undefined4 *)(puVar1 + 0x9f8) = 0;
    *(undefined4 *)(puVar1 + 0xa4c) = 0;
    *(undefined4 *)(puVar1 + 0xa50) = 0;
    *(undefined4 *)(puVar1 + 0xa54) = 0;
    func_0x0cbbb510(puVar1 + 0xa58,0,0x24);
    *(undefined4 *)(puVar1 + 0xa7c) = 0;
    *(undefined4 *)(puVar1 + 0xa80) = 0;
    *(undefined4 *)(puVar1 + 0xa84) = 0;
    *(undefined4 *)(puVar1 + 0x28) = 0;
    func_0x0cbbb510(puVar1 + 0xa88,0,0x960);
    uRam2013e91c = 0;
    uRam2013e918 = 0;
    uRam2013e910 = 0;
    uRam2013e914 = 0;
    uVar2 = 0;
    uRam2013e908 = 0;
    uRam2013e920 = 0;
    uRam2013e924 = 0;
    uRam2013e904 = 0;
  }
  return uVar2;
}


