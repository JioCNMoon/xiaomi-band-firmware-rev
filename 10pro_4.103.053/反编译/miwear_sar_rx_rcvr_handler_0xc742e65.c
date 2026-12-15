// miwear_sar_rx_rcvr_handler @ 0xc742e65  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_sar_rx_rcvr_handler(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  piVar1 = _DAT_0c742f24;
  if (param_2 == 0) {
    return;
  }
  iVar4 = *_DAT_0c742f24;
  if (iVar4 == 0) {
    return;
  }
  if (*(char *)(iVar4 + 0x10) == '\0') {
    if (2 < param_3) {
      if (param_3 != 3) goto LAB_0c742e7e;
      goto LAB_0c742ed6;
    }
  }
  else {
LAB_0c742e7e:
    if (param_3 == 4) {
LAB_0c742ed6:
      (**(code **)(*(int *)(iVar4 + 8) + 0x2c))();
      iVar4 = 0;
      if (*(undefined4 **)(*piVar1 + 0xc) != (undefined4 *)0x0) {
        iVar4 = func_0x0c596428(**(undefined4 **)(*piVar1 + 0xc));
      }
      uVar2 = func_0x0ca41974(_DAT_0c742f30);
      uVar3 = func_0x0ca41974(*(undefined4 *)(_DAT_0c742f34 + iVar4 * 4));
      func_0x0c5f7534(param_2,0,uVar2,uVar3,0,0);
      func_0x0c5f7ad4(param_2,3);
      param_3 = 4;
      goto SUB_0c5964b8;
    }
  }
  uVar2 = func_0x0ca41974(*(undefined4 *)(_DAT_0c742f28 + param_3 * 4));
  func_0x0c5f7534(param_2,0,uVar2,0,0,0);
SUB_0c5964b8:
  uVar2 = func_0x0c5f77ac(param_2);
  func_0x0c595b38(uVar2,1,0);
  func_0x0c5964a8(param_2,_DAT_0c742f2c);
  func_0x0c595e50(param_2,_DAT_0c742f2c,7,param_3);
                    /* WARNING: Could not recover jumptable at 0x0c5964b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c5964bc)(param_2,0x10);
  return;
}


