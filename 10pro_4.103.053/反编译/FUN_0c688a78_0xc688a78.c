// FUN_0c688a78 @ 0xc688a78  (thumb)

void FUN_0c688a78(void)

{
  undefined8 *puVar1;
  
  if (puRam201081d4 != (undefined8 *)0x0) {
    FUN_0ca4ef40(6,0,0x2cc6120c,0x2cc606bc,0x2cdce10c);
    if (*(int *)(puRam201081d4 + 5) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(puRam201081d4 + 5) = 0;
    }
    FUN_0c6889fc();
    puVar1 = puRam201081d4;
    *puRam201081d4 = 0;
    uRam201081cc = 0;
    *(undefined4 *)(puVar1 + 3) = 0;
    *(undefined4 *)((int)puVar1 + 0x34) = 0;
    *(undefined4 *)((int)puVar1 + 0x2c) = 0;
    *(undefined4 *)(puVar1 + 7) = 0;
    *(undefined4 *)((int)puVar1 + 0x3c) = 0;
    *(undefined4 *)(puVar1 + 8) = 0;
    *(undefined4 *)((int)puVar1 + 0x44) = 0;
    *(undefined4 *)(puVar1 + 6) = 0;
    *(undefined4 *)((int)puVar1 + 0x24) = 0;
    *(undefined4 *)(puVar1 + 1) = 0;
    *(undefined1 *)(puVar1 + 4) = 0;
    *(undefined1 *)((int)puVar1 + 0x5c) = 0;
    if (*(int *)(puVar1 + 9) != 0) {
      FUN_0c685d78(*(int *)(puVar1 + 9));
      *(undefined4 *)(puRam201081d4 + 9) = 0;
    }
    func_0x0c596b38();
    puRam201081d4 = (undefined8 *)0x0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc611e8,0x2cc606bc,0x2cdce10c);
  return;
}


