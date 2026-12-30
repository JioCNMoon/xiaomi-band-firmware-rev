// FUN_0c39a2ec @ 0xc39a2ec  (thumb)

void FUN_0c39a2ec(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0x2c745db4;
    param_2[1] = *(undefined4 *)(param_1 + 4);
    FUN_0c07813e(param_2 + 2,param_1 + 8);
    param_2[5] = *(undefined4 *)(param_1 + 0x14);
    *(undefined1 *)(param_2 + 6) = *(undefined1 *)(param_1 + 0x18);
  }
  return;
}


