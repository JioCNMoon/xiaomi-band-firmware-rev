// FUN_0c79fbd4 @ 0xc79fbd4  (thumb)

void FUN_0c79fbd4(int *param_1)

{
  if (*param_1 != 0) {
    png_set_keep_unknown_chunks();
    *param_1 = 0;
  }
  if (param_1[1] != 0) {
    func_0x0c4c7aa8();
    param_1[1] = 0;
  }
  func_0x0c4c7aa8(param_1);
  return;
}


