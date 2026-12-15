// FUN_0c7229ec @ 0xc7229ec  (thumb)

void FUN_0c7229ec(void)

{
  int iVar1;
  undefined1 uVar2;
  
  iVar1 = iRam2010bf0c;
  if (*(char *)(iRam2010bf0c + 0x6d) == '\0') {
    uVar2 = (*(code *)**(undefined4 **)(iRam2010bf0c + 0x70))();
    *(undefined1 *)(iVar1 + 0x6d) = uVar2;
  }
  return;
}


