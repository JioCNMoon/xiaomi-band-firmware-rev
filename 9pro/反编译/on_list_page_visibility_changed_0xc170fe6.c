// on_list_page_visibility_changed @ 0xc170fe6  (thumb)

int * on_list_page_visibility_changed(undefined4 param_1,int param_2,int *param_3)

{
  int *piVar1;
  
  if (param_2 == -7) {
LAB_0c170fee:
    *param_3 = *param_3 + 1;
  }
  else {
    if ((param_2 == -1) && (*(short *)((int)param_3 + 6) == 5)) {
      piVar1 = param_3 + 0xb;
      param_3 = (int *)param_3[10];
      if (*piVar1 == -7) goto LAB_0c170fee;
    }
    param_3 = (int *)func_0x0c14d222(param_1,0x2c64a79b);
  }
  return param_3;
}


