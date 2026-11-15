/* qrcode_auto_refresh_timer_cb_sports @ 0xc7ddf3c */

void qrcode_auto_refresh_timer_cb_sports
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *unaff_r5;
  
  *param_1 = param_3;
  if (param_4 != 0) {
    piVar3 = (int *)param_1[4];
    piVar1 = *(int **)(param_1[3] + 4);
    *(int **)(*piVar3 + 4) = piVar1;
    *piVar1 = *piVar3;
    param_1[5] = 0;
    while (piVar3 != param_1 + 3) {
      piVar1 = (int *)piVar3[1];
      func_0x0c6888b8(piVar3,0xc);
      piVar3 = piVar1;
    }
  }
  *unaff_r5 = uRam0c7ddf8c;
  if (((int *)unaff_r5[2] != (int *)0x0) && (iVar2 = unaff_r5[1], iVar2 != 0)) {
    *(int *)unaff_r5[2] = iVar2;
    *(undefined4 *)(iVar2 + 4) = unaff_r5[2];
  }
  func_0x0c6888b8();
  return;
}

