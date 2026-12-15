// FUN_0c8d5f80 @ 0xc8d5f80  (thumb)

void FUN_0c8d5f80(void)

{
  char cVar1;
  int iVar2;
  
  cVar1 = cRam201179ec;
  if ((cRam20117aa8 == '\0') && (cRam201179ec == '\0')) {
    if (cRam20117ae8 != '\0') {
      FUN_0c283d44(0x20117aec);
      cRam20117ae8 = cVar1;
      FUN_0ca4ef40(6,0,0x2cccc9e0,0x2cccc978,0x2ce008fc);
      return;
    }
  }
  else if (cRam20117ae8 == '\0') {
    iVar2 = FUN_0c283c3c(uRam20117810,0x20117aec,0x2cd80e68,&UNK_0c8d836d);
    if (-1 < iVar2) {
      cRam20117ae8 = 1;
      FUN_0ca4ef40(6,0,0x2cccc9b4,0x2cccc978,0x2ce00950);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cccc988,0x2cccc978,0x2ce00950);
    return;
  }
  return;
}


