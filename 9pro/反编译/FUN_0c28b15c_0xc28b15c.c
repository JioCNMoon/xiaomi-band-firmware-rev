// FUN_0c28b15c @ 0xc28b15c  (thumb)

void FUN_0c28b15c(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 8);
  FUN_0c23673c();
  if ((bVar1 & 0x7f) == 7) {
    uRam200cc785 = 1;
    FUN_0c28a8e0();
  }
  return;
}


