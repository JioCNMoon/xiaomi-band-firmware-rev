// FUN_0c112634 @ 0xc112634  (thumb)

undefined2 FUN_0c112634(int param_1,uint param_2)

{
  if (param_1 == 0) {
    return 0x901;
  }
  if (param_2 < 5) {
    if (2 < param_2) {
LAB_0c112648:
      if (*(char *)(param_1 + 0x12) != '\0') {
        return 0x9ff;
      }
      *(char *)(param_1 + 0x12) = (char)param_2;
      *(undefined1 *)(param_1 + 0x11) = 1;
      FUN_0c112344(param_1);
      goto LAB_0c11266c;
    }
  }
  else if (param_2 - 7 < 2) goto LAB_0c112648;
  if (*(char *)(param_1 + 0x12) != '\0') {
    return 0x9ff;
  }
  *(char *)(param_1 + 0x12) = (char)param_2;
  *(undefined1 *)(param_1 + 0x11) = 1;
  page_edit(param_1);
LAB_0c11266c:
  return *(undefined2 *)(param_1 + 0x230);
}


