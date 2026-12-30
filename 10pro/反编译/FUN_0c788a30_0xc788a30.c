// FUN_0c788a30 @ 0xc788a30  (thumb)

undefined4 * FUN_0c788a30(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = puRam2013c4f0;
  puVar2 = puRam2013c4f0 + 0x200;
  puVar3 = puRam2013c4f0;
  do {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3 = puVar3 + 2;
  } while (puVar3 != puVar2);
  do {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3 = puVar3 + 2;
  } while (puVar3 != puVar1 + 0x400);
  puVar3 = puVar1 + 0x400;
  do {
    puVar2 = puVar3;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar3 = puVar2 + 2;
  } while (puVar3 != puVar1 + 0x600);
  *puVar3 = 0;
  puVar2[3] = 0;
  *(undefined1 *)(puVar1 + 0x603) = 0;
  puVar1[0x613] = 0;
  puRam2013c4f0[0x615] = 0;
  puRam2013c4f0[0x614] = 0x7800;
  return puRam2013c4f0;
}


