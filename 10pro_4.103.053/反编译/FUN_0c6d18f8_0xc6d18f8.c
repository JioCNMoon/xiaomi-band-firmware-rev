// FUN_0c6d18f8 @ 0xc6d18f8  (thumb)

undefined1 FUN_0c6d18f8(int param_1,int param_2)

{
  if (param_2 == 4) {
    param_1 = param_1 + 0xaa;
  }
  else if (param_2 == 8) {
    param_1 = param_1 + 0x130;
  }
  else {
    if (param_2 != 1) {
      return 1;
    }
    param_1 = param_1 + 0x24;
  }
  return *(undefined1 *)(param_1 + 0x85);
}


