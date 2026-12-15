// __ci__ @ 0xc641fd5  (thumb)

char __ci__(int param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 0x1c) != '\0';
  if (*(char *)(param_1 + 0x15d) != '\0') {
    cVar1 = cVar1 + '\x01';
  }
  if (*(char *)(param_1 + 0x29e) != '\0') {
    cVar1 = cVar1 + '\x01';
  }
  if (*(char *)(param_1 + 0x3df) != '\0') {
    cVar1 = cVar1 + '\x01';
  }
  return cVar1;
}


