// page_event_proxy @ 0xc37cb70  (thumb)

undefined4 page_event_proxy(int param_1)

{
  func_0x0c382d5a();
  if (*(int *)(param_1 + 0x14) != 0) {
    func_0x0c1c2784();
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(int **)(param_1 + 0x264) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x264) + 4))();
    *(undefined4 *)(param_1 + 0x264) = 0;
  }
  if (*(int **)(param_1 + 0x268) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x268) + 4))();
    *(undefined4 *)(param_1 + 0x268) = 0;
  }
  return 0;
}


