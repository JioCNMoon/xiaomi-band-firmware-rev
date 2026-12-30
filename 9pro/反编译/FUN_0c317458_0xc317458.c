// FUN_0c317458 @ 0xc317458  (thumb)

void FUN_0c317458(void)

{
  uint uVar1;
  int iVar2;
  short *psVar3;
  
  if (*(undefined4 **)(*piRam200d4edc + 8) != (undefined4 *)0x0) {
    for (psVar3 = (short *)**(undefined4 **)(*piRam200d4edc + 8); psVar3 != (short *)0x0;
        psVar3 = *(short **)(psVar3 + -2)) {
      if (*psVar3 == 0x201) {
        uVar1 = *(uint *)((int)psVar3 + 5);
        iVar2 = (uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                uVar1 >> 0x18) + 1;
        *(char *)((int)psVar3 + 5) = (char)((uint)iVar2 >> 0x18);
        *(char *)(psVar3 + 3) = (char)((uint)iVar2 >> 0x10);
        *(char *)((int)psVar3 + 7) = (char)((uint)iVar2 >> 8);
        *(char *)(psVar3 + 4) = (char)iVar2;
        return;
      }
    }
  }
  return;
}


