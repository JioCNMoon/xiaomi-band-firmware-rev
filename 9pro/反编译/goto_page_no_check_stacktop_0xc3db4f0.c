// goto_page_no_check_stacktop @ 0xc3db4f0  (thumb)

int * goto_page_no_check_stacktop(int *param_1,uint param_2)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    if (*param_1 == 0) {
      param_1 = (int *)0x0;
    }
    else {
      if (param_2 < 0x1f) {
        for (iVar1 = 0; iVar1 < *param_1; iVar1 = iVar1 + 1) {
          if (*(byte *)(param_1[1] + iVar1 * 8) == param_2) {
            return *(int **)(param_1[1] + iVar1 * 8 + 4);
          }
        }
      }
      param_1 = *(int **)(param_1[1] + 4);
    }
  }
  return param_1;
}


