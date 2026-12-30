// FUN_0c3cd904 @ 0xc3cd904  (thumb)

undefined4 FUN_0c3cd904(undefined4 param_1,char *param_2)

{
  if (*param_2 == '\0') {
    FUN_0c3cd6dc(param_2);
  }
  else {
    if (*param_2 != '\x03') {
      return 0;
    }
    if (*(int *)(param_2 + 4) == 2) {
      FUN_0c468b24(*(undefined4 *)(param_2 + 0xc));
    }
    else if (*(int *)(param_2 + 4) == 3) {
      FUN_0c41e344();
    }
  }
  return 1;
}


