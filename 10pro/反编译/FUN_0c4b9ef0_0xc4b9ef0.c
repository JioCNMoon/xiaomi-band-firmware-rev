// FUN_0c4b9ef0 @ 0xc4b9ef0  (thumb)

undefined4 FUN_0c4b9ef0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  
  puVar4 = (undefined1 *)0x200d47b8;
  puVar3 = (undefined1 *)0x200d47b8;
  while (iVar1 = FUN_0c4c05c8(*puVar3), iVar1 == 0) {
    puVar3 = puVar3 + 0x40;
    if (puVar3 == (undefined1 *)0x200d48f8) {
      return 0;
    }
  }
  if (*(int *)(puVar3 + 4) == 0x32b) {
    do {
      iVar1 = FUN_0c4c05c8(*puVar4);
      if (iVar1 != 0) {
        uVar2 = FUN_0c4c05c8(*puVar4);
        return uVar2;
      }
      puVar4 = puVar4 + 0x40;
    } while (puVar4 != (undefined1 *)0x200d48f8);
    uVar2 = FUN_0c4c05c8();
    return uVar2;
  }
  return 0;
}


