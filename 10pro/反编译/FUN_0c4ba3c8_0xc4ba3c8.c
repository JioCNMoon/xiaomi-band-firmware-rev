// FUN_0c4ba3c8 @ 0xc4ba3c8  (thumb)

int FUN_0c4ba3c8(void)

{
  int iVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)0x200d47b8;
  do {
    iVar1 = FUN_0c4c05c8(*puVar2);
    if (iVar1 != 0) {
      iVar1 = (byte)puVar2[1] - 2;
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      return iVar1;
    }
    puVar2 = puVar2 + 0x40;
  } while (puVar2 != (undefined1 *)0x200d48f8);
  return 0;
}


