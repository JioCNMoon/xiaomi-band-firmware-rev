// async_apply_pm_operation @ 0xc37c110  (thumb)

void async_apply_pm_operation(int param_1)

{
  if (*(char *)(param_1 + 0x240) == '\0') {
    *(undefined1 *)(param_1 + 0x240) = 1;
  }
  return;
}


