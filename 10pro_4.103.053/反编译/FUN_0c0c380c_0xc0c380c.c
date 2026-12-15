// FUN_0c0c380c @ 0xc0c380c  (thumb)

void FUN_0c0c380c(int param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 * 0x18 + 0x200b8798);
  if (cVar1 == '\0') {
    FUN_0c0c37c6();
  }
  else {
    FUN_0c0c3e04();
    FUN_0c0c50a2(param_1);
  }
  cRam200b8778 = cVar1;
  return;
}


