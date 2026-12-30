// FUN_0c4ba2a4 @ 0xc4ba2a4  (thumb)

void FUN_0c4ba2a4(void)

{
  int iVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)0x200d47b8;
  do {
    iVar1 = FUN_0c4c05c8(*puVar2);
    if (iVar1 != 0) {
      FUN_0c4c05c8(*puVar2);
      return;
    }
    puVar2 = puVar2 + 0x40;
  } while (puVar2 != (undefined1 *)0x200d48f8);
  FUN_0c4c05c8();
  return;
}


