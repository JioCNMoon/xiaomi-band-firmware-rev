// qrcode_auto_refresh_timer_cb @ 0xc7dd9b0  (thumb)

undefined4 *
qrcode_auto_refresh_timer_cb
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0x2cda6a18;
  piVar1 = (int *)param_1[2];
  *param_1 = 0x2cda6a18;
  if ((piVar1 != (int *)0x0) && (iVar2 = param_1[1], iVar2 != 0)) {
    *piVar1 = iVar2;
    piVar1 = (int *)param_1[2];
    *(int **)(iVar2 + 4) = piVar1;
  }
  FUN_0c688864(param_1,0xc,piVar1,iVar2,param_4);
  return param_1;
}


