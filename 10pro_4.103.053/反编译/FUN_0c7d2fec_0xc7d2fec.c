// FUN_0c7d2fec @ 0xc7d2fec  (thumb)

void FUN_0c7d2fec(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = puRam2011213c;
  if (puRam2011213c == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cca1678,0x2cc91f4c,0x2cde6a54);
  }
  else {
    piVar1 = puRam2011213c + 3;
    *(undefined1 *)(puRam2011213c + 9) = 0;
    if (*piVar1 != 0) {
      func_0x0c596ec8();
      puVar2 = puRam2011213c;
      puRam2011213c[3] = 0;
    }
    FUN_0c7a8928(*puVar2);
    if (puRam2011213c != (undefined4 *)0x0) {
      func_0x0c596b38();
    }
    puRam2011213c = (undefined4 *)0x0;
  }
  return;
}


