// ensure_active_work @ 0xc454209  (thumb)

void ensure_active_work(int param_1)

{
  *(undefined1 *)(param_1 + 200) = 1;
  *(undefined2 *)(param_1 + 0xca) = 0;
  return;
}


