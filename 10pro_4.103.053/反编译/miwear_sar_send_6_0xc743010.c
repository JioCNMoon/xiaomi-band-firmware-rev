// miwear_sar_send_6 @ 0xc743010  (thumb)

undefined4 miwear_sar_send_6(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (iRam2010ccd8 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9674,0x2cc86d84,0x2cc52434);
    return 0;
  }
  iVar3 = param_2;
  if (*(char *)(iRam2010ccd8 + 0x10) == '\0') {
    if (param_2 < 3) {
      func_0x0c5974f0();
      uVar1 = FUN_0c5f6ed4(param_1);
      uVar2 = FUN_0ca41974(*(undefined4 *)(param_2 * 4 + 0x2cdd9700));
      FUN_0c5f6f20(uVar1,0,uVar2,0,0,0,0);
      goto LAB_0c743068;
    }
    iVar3 = param_2 + 1;
  }
  if (iVar3 < 5) {
    param_2 = iVar3;
  }
  func_0x0c5974f0(param_1);
  uVar1 = FUN_0c5f6ed4(param_1);
  uVar2 = FUN_0ca41974(*(undefined4 *)(param_2 * 4 + 0x2cdd9700));
  FUN_0c5f6f20(uVar1,0,uVar2,0,0,0,0);
  if (param_2 == 4) {
    (**(code **)(*(int *)(iRam2010ccd8 + 8) + 0x2c))();
    if (*(undefined4 **)(iRam2010ccd8 + 0xc) == (undefined4 *)0x0) {
      uVar2 = 0x2cc86ca0;
    }
    else {
      iVar3 = func_0x0c596428(**(undefined4 **)(iRam2010ccd8 + 0xc));
      uVar2 = *(undefined4 *)(iVar3 * 4 + 0x2cdd96f4);
    }
    uVar2 = FUN_0ca41974(uVar2);
    FUN_0c5f78b4(uVar1,uVar2);
  }
LAB_0c743068:
  uVar2 = FUN_0c5f77ac(uVar1);
  func_0x0c595b38(uVar2,1,0);
  func_0x0c595e50(uVar1,&UNK_0c743295,7,param_2);
  return uVar1;
}


