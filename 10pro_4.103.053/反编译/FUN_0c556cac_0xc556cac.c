// FUN_0c556cac @ 0xc556cac  (thumb)

void FUN_0c556cac(undefined4 *param_1)

{
  if (*(char *)(param_1 + 4) != '\0') {
    (**(code **)*param_1)();
    *(undefined1 *)(param_1 + 4) = 0;
  }
  return;
}


