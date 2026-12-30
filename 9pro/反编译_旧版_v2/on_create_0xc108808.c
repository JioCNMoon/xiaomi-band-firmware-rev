// on_create @ 0xc108808  (thumb)

void on_create(int param_1,undefined4 param_2,undefined1 param_3,undefined4 *param_4)

{
  *param_4 = param_2;
  *(undefined1 *)(param_4 + 2) = param_3;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  return;
}


