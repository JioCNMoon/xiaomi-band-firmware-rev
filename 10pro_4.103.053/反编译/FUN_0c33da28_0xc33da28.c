// FUN_0c33da28 @ 0xc33da28  (thumb)

void FUN_0c33da28(int param_1)

{
  do {
    while( true ) {
      if ((*(byte *)(param_1 + 4) & 4) != 0) {
        return;
      }
      *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 4;
      if (*(code **)(param_1 + 0x14) != (code *)0x0) break;
      *(undefined4 *)(param_1 + 0x134) = 0x7fc00000;
      param_1 = *(int *)(param_1 + 0x204);
      if (param_1 == 0) {
        return;
      }
    }
    (**(code **)(param_1 + 0x14))(param_1);
    *(undefined4 *)(param_1 + 0x134) = 0x7fc00000;
    param_1 = *(int *)(param_1 + 0x204);
  } while (param_1 != 0);
  return;
}


