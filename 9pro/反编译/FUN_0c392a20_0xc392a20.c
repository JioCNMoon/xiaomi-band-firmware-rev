// FUN_0c392a20 @ 0xc392a20  (thumb)

int * FUN_0c392a20(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1[2];
  while (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    page_out_timer_cb(piVar2 + 5);
    FUN_0c0761d8(piVar2 + 2);
    FUN_0c4908d4(piVar2,0x20);
    piVar2 = (int *)iVar1;
  }
  iVar1 = *param_1;
  *param_1 = 0;
  if (iVar1 != 0) {
    FUN_0c4908d4(iVar1,param_1[1] << 2);
  }
  return param_1;
}


