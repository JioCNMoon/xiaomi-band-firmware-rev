// FUN_0c06d8ec @ 0xc06d8ec  (thumb)

void FUN_0c06d8ec(int param_1,char param_2,int param_3)

{
  *(char *)(param_1 + 0x26) = param_2;
  if (param_3 == 0) {
    if (param_2 == '\0') {
      FUN_0c498a80(0x1403d);
    }
    func_0x0c434858(*(undefined1 *)(param_1 + 0x26));
  }
  else {
    func_0x0c434ac0(param_1 + 0x20);
    if (*(char *)(param_1 + 0x26) == '\0') {
      FUN_0c498a8e(0x1403d);
    }
  }
  return;
}


