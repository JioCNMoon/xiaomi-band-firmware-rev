// miwear_sar_rx_rcvr_handler_6 @ 0xc742e64  (thumb)

void miwear_sar_rx_rcvr_handler_6(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (param_2 == 0) {
    return;
  }
  if (iRam2010ccd8 == 0) {
    return;
  }
  if (*(char *)(iRam2010ccd8 + 0x10) == '\0') {
    if (2 < param_3) {
      if (param_3 != 3) goto LAB_0c742e7e;
      goto LAB_0c742ed6;
    }
  }
  else {
LAB_0c742e7e:
    if (param_3 == 4) {
LAB_0c742ed6:
      (**(code **)(*(int *)(iRam2010ccd8 + 8) + 0x2c))();
      puVar3 = *(undefined4 **)(iRam2010ccd8 + 0xc);
      if (puVar3 != (undefined4 *)0x0) {
        puVar3 = (undefined4 *)func_0x0c596428(*puVar3);
      }
      uVar1 = FUN_0ca41974(0x2cc86c88);
      uVar2 = FUN_0ca41974(*(undefined4 *)((int)puVar3 * 4 + 0x2cdd96f4));
      FUN_0c5f7534(param_2,0,uVar1,uVar2,0,0);
      FUN_0c5f7ad4(param_2,3);
      param_3 = 4;
      goto SUB_0c5964b8;
    }
  }
  uVar1 = FUN_0ca41974(*(undefined4 *)(param_3 * 4 + 0x2cdd9700));
  FUN_0c5f7534(param_2,0,uVar1,0,0,0);
SUB_0c5964b8:
  uVar1 = FUN_0c5f77ac(param_2);
  func_0x0c595b38(uVar1,1,0);
  func_0x0c5964a8(param_2,&UNK_0c743295);
  func_0x0c595e50(param_2,&UNK_0c743295,7,param_3);
  (*(code *)0x1c029345)(param_2,0x10);
  return;
}


