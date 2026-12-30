// FUN_0c4ba2d0 @ 0xc4ba2d0  (thumb)

undefined4 FUN_0c4ba2d0(void)

{
  int iVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)0x200d47b8;
  do {
    iVar1 = FUN_0c4c05c8(*puVar2);
    if (iVar1 != 0) {
      return *(undefined4 *)(puVar2 + 4);
    }
    puVar2 = puVar2 + 0x40;
  } while (puVar2 != (undefined1 *)0x200d48f8);
  return 0;
}


