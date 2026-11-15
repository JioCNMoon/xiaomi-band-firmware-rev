// retry_btn_cb @ 0xc19fa88  (thumb)

void retry_btn_cb(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1[2] != 0) {
    piVar1 = (int *)param_1[1];
    piVar2 = *(int **)(*param_1 + 4);
    *(int **)(*piVar1 + 4) = piVar2;
    *piVar2 = *piVar1;
    param_1[2] = 0;
    while (param_1 != piVar1) {
      piVar2 = (int *)piVar1[1];
      func_0x0c4908d4(piVar1,0xc);
      piVar1 = piVar2;
    }
  }
  return;
}


