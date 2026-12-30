// FUN_0c4b9ec0 @ 0xc4b9ec0  (thumb)

bool FUN_0c4b9ec0(void)

{
  int iVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)0x200d47b8;
  do {
    iVar1 = FUN_0c4c05c8(*puVar2);
    if (iVar1 != 0) {
      return *(int *)(puVar2 + 4) == 0x32b;
    }
    puVar2 = puVar2 + 0x40;
  } while (puVar2 != (undefined1 *)0x200d48f8);
  return false;
}


