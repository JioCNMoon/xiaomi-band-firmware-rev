// FUN_0c7473f4 @ 0xc7473f4  (thumb)

void FUN_0c7473f4(void)

{
  uint uVar1;
  short *psVar2;
  
  if (*(undefined4 **)(*piRam2013c038 + 8) != (undefined4 *)0x0) {
    for (psVar2 = (short *)**(undefined4 **)(*piRam2013c038 + 8); psVar2 != (short *)0x0;
        psVar2 = *(short **)(psVar2 + -2)) {
      if (*psVar2 == 0x201) {
        uVar1 = *(uint *)((int)psVar2 + 5);
        uVar1 = (uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                uVar1 >> 0x18) + 1;
        *(uint *)((int)psVar2 + 5) =
             uVar1 * 0x1000000 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
             uVar1 >> 0x18;
        return;
      }
    }
  }
  return;
}


