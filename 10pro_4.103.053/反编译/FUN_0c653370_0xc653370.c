// FUN_0c653370 @ 0xc653370  (thumb)

void FUN_0c653370(undefined4 param_1,int param_2)

{
  char *pcVar1;
  undefined1 auStack_440 [8];
  char cStack_438;
  
  if (pcRam20106c24 == (char *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc55a44,0x2cc55998,0x2cdcab8c);
  }
  else {
    if (param_2 == 0) {
      FUN_0ca4ef40(6,0,0x2cc55d64,0x2cc55998,0x2cdcab8c);
      cStack_438 = '\0';
    }
    else {
      if (param_2 != 4) {
        return;
      }
      FUN_0ca4ef40(6,0,0x2cc55d4c,0x2cc55998,0x2cdcab8c);
      cStack_438 = '\x01';
    }
    pcVar1 = pcRam20106c24;
    if (*pcRam20106c24 != cStack_438) {
      *pcRam20106c24 = cStack_438;
      auStack_440[0] = 7;
      FUN_0c64ea90(*(undefined4 *)(pcVar1 + 8),auStack_440);
    }
  }
  return;
}


