// FUN_0c3c6856 @ 0xc3c6856  (thumb)

ushort * FUN_0c3c6856(void)

{
  ushort *puVar1;
  
  puVar1 = (ushort *)FUN_0c3c67b4();
  if (puVar1 != (ushort *)0x0) {
    if (*(int *)(puVar1 + 4) == 0) {
      puVar1 = (ushort *)0x0;
    }
    else {
      puVar1 = *(ushort **)(puVar1 + 0x16);
      if (puVar1 != (ushort *)0x0) {
        puVar1 = (ushort *)(uint)*puVar1;
      }
    }
  }
  return puVar1;
}


