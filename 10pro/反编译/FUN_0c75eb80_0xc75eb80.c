// FUN_0c75eb80 @ 0xc75eb80  (thumb)

char FUN_0c75eb80(int param_1)

{
  char cVar1;
  short *psVar2;
  
  cVar1 = '\0';
  for (psVar2 = *(short **)(*piRam2013c3bc + 8); psVar2 != (short *)0x0;
      psVar2 = *(short **)(psVar2 + -2)) {
    if ((*psVar2 == *(short *)(param_1 + 0x28)) && (*(char *)((int)psVar2 + 9) == '\x03')) {
      cVar1 = cVar1 + '\x01';
    }
  }
  return cVar1;
}


