// fast_dnd @ 0xc33ec54  (thumb)

void fast_dnd(int param_1,int param_2)

{
  FUN_0c130d20(6,0x2cb6826c,0x2cd078c4,0x21d,param_2);
  FUN_0c342c00(param_1);
  if (param_2 == 1) {
    FUN_0c12a83c(param_1 + 0x5e1,0x2cb682a8,0x2cd078c4,*(undefined1 *)(param_1 + 0x42d));
    FUN_0c342c00(param_1);
    FUN_0c340d98(param_1,0x7b,*(undefined1 *)(param_1 + 0x42d));
    return;
  }
  if (param_2 != 2) {
    if (param_2 == 0) {
      FUN_0c12a83c(param_1 + 0x5e1,0x2cb6828c,0x2cd078c4);
      FUN_0c342c00(param_1);
      FUN_0c340d98(param_1,0x7b,0x90);
    }
    return;
  }
  FUN_0c12a83c(param_1 + 0x5e1,0x2cb682d4,0x2cd078c4,*(undefined1 *)(param_1 + 0x9d));
  FUN_0c342c00(param_1);
  FUN_0c340d98(param_1,0x7b,*(undefined1 *)(param_1 + 0x9d));
  return;
}


