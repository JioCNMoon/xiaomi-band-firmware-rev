// FUN_0c064840 @ 0xc064840  (thumb)

void FUN_0c064840(undefined4 *param_1,undefined4 *param_2,int *param_3)

{
  if ((*param_3 == 0) || ((undefined4 *)param_3[1] == param_1)) {
    *param_2 = 0;
    if (*param_3 == 0) {
      *param_3 = (int)param_2;
    }
    else {
      *(undefined4 **)param_3[1] = param_2;
    }
    param_3[1] = (int)param_2;
  }
  else {
    *param_2 = *param_1;
    *param_1 = param_2;
  }
  return;
}


