// FUN_0c56899c @ 0xc56899c  (thumb)

void FUN_0c56899c(int param_1)

{
  char cVar1;
  byte bVar2;
  
  cVar1 = *(char *)(param_1 + 0x53);
  bVar2 = *(char *)(param_1 + 0x5d) + *(char *)(param_1 + 0x52);
  *(byte *)(param_1 + 0x5d) = bVar2;
  if (cVar1 == '\0') {
    if (bVar2 < *(byte *)(param_1 + 0x5c)) {
      cVar1 = '\0';
    }
    else {
      cVar1 = '\x01';
    }
  }
  *(char *)(param_1 + 0x53) = cVar1;
  return;
}


