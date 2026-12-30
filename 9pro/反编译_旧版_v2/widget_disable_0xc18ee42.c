// widget_disable @ 0xc18ee42  (thumb)

void widget_disable(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x20) = param_4;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(int *)(param_1 + 0x28) = param_1;
  return;
}


