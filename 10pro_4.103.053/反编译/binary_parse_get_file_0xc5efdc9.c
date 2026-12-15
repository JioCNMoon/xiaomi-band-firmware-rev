// binary_parse_get_file @ 0xc5efdc9  (thumb)

void binary_parse_get_file(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined1 *)(param_1 + 0xc) = 0;
  return;
}


