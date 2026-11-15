// fast_dnd @ 0xc33ec54  (FUN_0c3a2658)

void fast_dnd(int param_1,int param_2)

{
  func_0x0c130d20(6,0x2cb6826c,0x2cd078c4,0x21d,param_2);
  func_0x0c342c00(param_1);
  if (param_2 == 1) {
    func_0x0c12a83c(param_1 + 0x5e1,0x2cb682a8,0x2cd078c4,*(undefined1 *)(param_1 + 0x42d));
    func_0x0c342c00(param_1);
    func_0x0c340d98(param_1,0x7b,*(undefined1 *)(param_1 + 0x42d));
    return;
  }
  if (param_2 != 2) {
    if (param_2 == 0) {
      func_0x0c12a83c(param_1 + 0x5e1,0x2cb6828c,0x2cd078c4);
      func_0x0c342c00(param_1);
      func_0x0c340d98(param_1,0x7b,0x90);
    }
    return;
  }
  func_0x0c12a83c(param_1 + 0x5e1,0x2cb682d4,0x2cd078c4,*(undefined1 *)(param_1 + 0x9d));
  func_0x0c342c00(param_1);
  func_0x0c340d98(param_1,0x7b,*(undefined1 *)(param_1 + 0x9d));
  return;
}


