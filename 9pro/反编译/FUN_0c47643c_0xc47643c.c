// FUN_0c47643c @ 0xc47643c  (thumb)

void FUN_0c47643c(int param_1)

{
  int iVar1;
  
  if ((int)((uint)uRam200bbe96 << 0x1a) < 0) {
    if ((param_1 != 1) && (cRam200bbf8a == '\0')) {
      FUN_0c476410();
    }
  }
  else {
    uRam200bbe96 = uRam200bbe96 | 0x20;
    FUN_0c476214();
    if (cRam200bbf8a == '\0') {
      puRam200bbf7c = &UNK_0c195435;
      if ((cRam200bc81f == '\x01') && (iVar1 = FUN_0c117490(0x39), iVar1 != 0)) {
        iVar1 = *(int *)(iVar1 + 4) * 1000;
      }
      else {
        iVar1 = 8000;
      }
      media_volume_destroy(0x200bbf74,0,iVar1);
    }
  }
  return;
}


