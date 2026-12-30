// FUN_0c91bca4 @ 0xc91bca4  (thumb)

void FUN_0c91bca4(int param_1)

{
  if (*(char *)(param_1 + 0x259) == '\0') {
    *(undefined1 *)(param_1 + 0x259) = 1;
  }
  else if (*(char *)(param_1 + 0x259) == '\x02') {
    if (*(int *)(param_1 + 0x25c) == 0) {
      FUN_0c9176b4();
    }
    goto LAB_0c91bcbc;
  }
  if (*(int *)(param_1 + 0x25c) == 0) {
    FUN_0c91b270(param_1);
    FUN_0c8c455c(param_1);
    return;
  }
LAB_0c91bcbc:
  FUN_0c8c455c(param_1);
  return;
}


