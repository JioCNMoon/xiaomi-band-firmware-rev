// lugl_dataman_subscribe @ 0xc3b7fbc  (thumb)

void lugl_dataman_subscribe(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 600) - *(int *)(param_1 + 0x254);
  if (0 < iVar1) {
    page_exec_func(param_1,(iVar1 >> 2) * -0x49249249 + -1);
  }
  return;
}


