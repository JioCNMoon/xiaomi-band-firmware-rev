// FUN_0c66c300 @ 0xc66c300  (thumb)

void FUN_0c66c300(int param_1)

{
  if (pcRam20128764 != (code *)0x0) {
    (*pcRam20128764)(*(byte *)((uint)*(ushort *)(param_1 + 4) + param_1 + 9) & 0x3f | 0x40,
                     *(undefined2 *)(param_1 + 2));
    pcRam20128764 = (code *)0x0;
  }
  uRam201286e0 = 0;
  FUN_0c66d0e0();
  return;
}


