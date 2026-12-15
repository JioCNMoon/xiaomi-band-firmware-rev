// FUN_0c6330cc @ 0xc6330cc  (thumb)

char * FUN_0c6330cc(void)

{
  char *pcVar1;
  
  if (pcRam20106728 == (char *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4ff10,0x2cc4e0d8,0x2cdc81c0);
    pcVar1 = (char *)0x0;
  }
  else {
    if (*pcRam20106728 != '\0') {
      return pcRam20106728 + 1;
    }
    pcVar1 = pcRam20106728 + 0xc;
  }
  return pcVar1;
}


