// FUN_0c57b61c @ 0xc57b61c  (thumb)

void FUN_0c57b61c(int param_1)

{
  bool bVar1;
  char cVar2;
  
  cVar2 = cRam2011d559;
  if (cRam2011d559 != '\x01') {
    cVar2 = '\x02';
  }
  bVar1 = cRam2011d558 == '\x01';
  *(undefined1 *)(param_1 + 6) = 1;
  *(bool *)(param_1 + 7) = bVar1;
  *(undefined1 *)(param_1 + 0x1a) = 1;
  *(char *)(param_1 + 0x1b) = cVar2;
  return;
}


