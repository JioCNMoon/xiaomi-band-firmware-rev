// FUN_0c9a08a8 @ 0xc9a08a8  (thumb)

void FUN_0c9a08a8(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined1 auStack_60 [80];
  
  cVar1 = cRam2011eb45;
  if (cRam2011eb45 != '\0') {
    if (*(char *)(param_1 + 0xc) != '\x01') {
      return;
    }
    cRam2011eb45 = cRam2011eb45 + -1;
    if (cVar1 != '\x01') {
      return;
    }
  }
  if (-1 < (int)((uint)bRam2011eb4a << 0x1b)) {
    bRam2011eb4a = bRam2011eb4a & 0xdf;
    return;
  }
  puVar2 = (undefined4 *)0x2011eb28;
  bRam2011eb4a = bRam2011eb4a & 0xcf;
  auStack_60[0] = 0;
  do {
    puVar2 = puVar2 + 1;
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(9,auStack_60);
    }
  } while (puVar2 != (undefined4 *)0x2011eb34);
  return;
}


