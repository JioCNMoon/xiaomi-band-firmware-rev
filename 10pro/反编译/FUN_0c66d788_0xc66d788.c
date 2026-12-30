// FUN_0c66d788 @ 0xc66d788  (thumb)

void FUN_0c66d788(undefined2 *param_1)

{
  if (param_1 != (undefined2 *)0x0) {
    if (cRam20128841 == '\x01') {
      FUN_0c66e908(0x20128780);
      cRam20128841 = '\0';
    }
    *param_1 = 0x4000;
    param_1[3] = 0;
    FUN_0c66d630(param_1);
    return;
  }
  return;
}


