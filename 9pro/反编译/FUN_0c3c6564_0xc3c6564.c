// FUN_0c3c6564 @ 0xc3c6564  (thumb)

void FUN_0c3c6564(int param_1)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 8) != 0)) {
    if (*(code **)(param_1 + 0x24) == (code *)0x0) {
      (*pcRam200a1dfc)();
    }
    else {
      (**(code **)(param_1 + 0x24))(*(int *)(param_1 + 8));
    }
  }
  return;
}


