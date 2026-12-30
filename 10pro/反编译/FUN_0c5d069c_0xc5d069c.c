// FUN_0c5d069c @ 0xc5d069c  (thumb)

void FUN_0c5d069c(void)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  
  if ((puRam201220f0 != (ushort *)0x0) && (*puRam201220f0 != 0)) {
    puVar1 = puRam201220f0 + 2;
    uVar4 = 2;
    puVar2 = puRam201220f0;
    uVar5 = 1;
    if ((puRam201220f0[0x1a] & 0x1c) == 4) goto LAB_0c5d06e8;
    do {
      do {
        uVar3 = uVar4 & 0xff;
        if (*puVar2 <= uVar5) {
          return;
        }
        puVar1 = puVar2 + (short)uVar5 * 0x1a + 2;
        uVar4 = uVar3 + 1;
        uVar5 = uVar3;
      } while ((puVar1[0x18] & 0x1c) != 4);
LAB_0c5d06e8:
      FUN_0c5cde48(puVar1);
      uVar4 = uVar5 + 1;
      puVar2 = puRam201220f0;
    } while (puRam201220f0 != (ushort *)0x0);
  }
  return;
}


