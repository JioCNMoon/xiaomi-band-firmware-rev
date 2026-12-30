// FUN_0c3136c0 @ 0xc3136c0  (thumb)

char FUN_0c3136c0(uint param_1)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = param_1;
  if (param_1 < 10) {
    uVar2 = param_1 + 0x30;
  }
  cVar1 = (char)uVar2;
  if (9 < param_1) {
    cVar1 = cVar1 + '7';
  }
  return cVar1;
}


