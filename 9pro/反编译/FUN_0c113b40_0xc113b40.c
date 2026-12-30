// FUN_0c113b40 @ 0xc113b40  (thumb)

void FUN_0c113b40(void)

{
  undefined2 uStack_18;
  undefined1 uStack_16;
  char cStack_15;
  char cStack_14;
  
  if (((cRam200bc276 != '\0') && (cRam200bc286 != '\0')) && (cRam200bc274 == '\0')) {
    uRam200bc278 = 1;
    puRam200bc770 = &UNK_0c193741;
    if ((cRam200bc790 != '\0') && (cRam200bc791 != '\0')) {
      cStack_15 = cRam200bc790;
      cStack_14 = cRam200bc791;
      uStack_18 = 0x300;
      uStack_16 = uRam200bc78c;
      home_popup_cant_add(1,0x6000,&uStack_18);
    }
  }
  return;
}


