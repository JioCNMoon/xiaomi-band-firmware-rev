// FUN_0c115f04 @ 0xc115f04  (thumb)

void FUN_0c115f04(int param_1)

{
  if (pcRam200bc888 != (code *)0x0) {
    (*pcRam200bc888)(*(byte *)((uint)*(ushort *)(param_1 + 4) + param_1 + 9) & 0x3f | 0x40,
                     *(undefined2 *)(param_1 + 2));
    pcRam200bc888 = (code *)0x0;
  }
  uRam200bc804 = 0;
  if (cRam200bc917 != '\x01') {
    FUN_0c11ce00();
  }
  return;
}


