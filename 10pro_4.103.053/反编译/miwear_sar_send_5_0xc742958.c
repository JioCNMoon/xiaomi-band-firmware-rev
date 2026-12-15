// miwear_sar_send_5 @ 0xc742958  (thumb)

undefined4 miwear_sar_send_5(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  
  if (param_1 == 0) {
    return 0;
  }
  if (iRam2010ccd4 == 0) {
    uVar4 = 0x2cc52434;
LAB_0c742af0:
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd95fc,0x2cc86c78,uVar4);
    return 0;
  }
  if (*(int *)(iRam2010ccd4 + 0xc) == 0) {
    uVar4 = 0x2cc6581c;
    goto LAB_0c742af0;
  }
  if ((-1 < (int)*(uint *)(iRam2010ccd4 + 0x14)) && (param_2 == *(uint *)(iRam2010ccd4 + 0x14)))
  goto LAB_0c742a56;
  if (*(undefined4 **)(iRam2010ccd4 + 0x10) == (undefined4 *)0x0) {
    if (param_2 == 1) goto LAB_0c742a56;
    if ((int)param_2 < 2) goto LAB_0c7429a4;
    param_2 = param_2 - 1;
  }
  else {
    cVar3 = func_0x0c596428(**(undefined4 **)(iRam2010ccd4 + 0x10));
    if (param_2 == (int)cVar3 + 1U) goto LAB_0c742a56;
    if ((int)((int)cVar3 + 1U) < (int)param_2) {
      param_2 = param_2 - 1;
    }
LAB_0c7429a4:
    if (param_2 == 0xffffffff) {
LAB_0c742a56:
      iVar1 = iRam2010ccd4;
      uVar4 = func_0x0c597170(param_1);
      iVar2 = iRam2010ccd4;
      *(undefined4 *)(iVar1 + 4) = uVar4;
      func_0x0c5964c0(*(undefined4 *)(iVar2 + 4),0x130);
      func_0x0c596ca0(*(undefined4 *)(iRam2010ccd4 + 4),0);
      FUN_0c909364(*(undefined4 *)(iRam2010ccd4 + 4),0x20119f5c,0xff,0);
      func_0x0c5966a0(*(undefined4 *)(iRam2010ccd4 + 4),0x999999,0);
      func_0x0c595b38(*(undefined4 *)(iRam2010ccd4 + 4),1,0);
      func_0x0c5964b8(*(undefined4 *)(iRam2010ccd4 + 4),2);
      func_0x0c5964b8(*(undefined4 *)(iRam2010ccd4 + 4),0x10);
      FUN_0c742884();
      return *(undefined4 *)(iRam2010ccd4 + 4);
    }
  }
  if (2 < param_2) {
    return 0;
  }
  FUN_0c89e70c(param_1,0);
  uVar4 = FUN_0c5f6ed4(param_1);
  uVar5 = FUN_0ca41974(*(undefined4 *)(param_2 * 4 + 0x2cdd965c));
  FUN_0c5f6f20(uVar4,0,uVar5,0,0,0,5);
  uVar5 = FUN_0c5f77ac(uVar4);
  func_0x0c595b38(uVar5,7,0);
  FUN_0c5f7524(uVar4);
  uVar5 = FUN_0c5f7a38(uVar4);
  FUN_0c88e544(*(undefined4 *)(iRam2010ccd4 + 8),uVar5);
  if (iRam2010ccd4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9610,0x2cc86c78,0x2cc52434);
  }
  else if (*(undefined4 **)(iRam2010ccd4 + 0x10) != (undefined4 *)0x0) {
    cVar3 = func_0x0c596428(**(undefined4 **)(iRam2010ccd4 + 0x10));
    uVar6 = (uint)cVar3;
    goto LAB_0c742a1c;
  }
  uVar6 = 0;
LAB_0c742a1c:
  FUN_0c5f7a48(uVar4,uVar6 == param_2);
  func_0x0c595e50(uVar5,0xc742b3d,7,param_2);
  func_0x0c5964b8(uVar5,4);
  return uVar4;
}


