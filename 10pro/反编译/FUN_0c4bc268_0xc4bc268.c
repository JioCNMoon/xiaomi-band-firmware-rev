// FUN_0c4bc268 @ 0xc4bc268  (thumb)

void FUN_0c4bc268(void)

{
  int iVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)0x200d47b8;
  do {
    iVar1 = FUN_0c4c05c8(*puVar2);
    if (iVar1 != 0) {
      if (puVar2[1] == '\x02') {
        return;
      }
      FUN_0c130d20(6,0x2cbb1180,0x2cb7aa24,0x2cd26b48);
      FUN_0c4bc0c4();
      return;
    }
    puVar2 = puVar2 + 0x40;
  } while (puVar2 != (undefined1 *)0x200d48f8);
  return;
}


