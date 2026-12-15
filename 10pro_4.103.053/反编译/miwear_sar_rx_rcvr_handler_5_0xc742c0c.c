// miwear_sar_rx_rcvr_handler_5 @ 0xc742c0c  (thumb)

void miwear_sar_rx_rcvr_handler_5(undefined4 param_1,int param_2,uint param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auStack_90 [104];
  undefined4 uStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  
  if (param_2 == 0) {
    return;
  }
  if (iRam2010ccd4 == 0) {
    return;
  }
  if (((int)*(uint *)(iRam2010ccd4 + 0x14) < 0) || (param_3 != *(uint *)(iRam2010ccd4 + 0x14))) {
    if (*(undefined4 **)(iRam2010ccd4 + 0x10) == (undefined4 *)0x0) {
      if (param_3 != 1) {
        if ((int)param_3 < 2) goto LAB_0c742c42;
        param_3 = param_3 - 1;
LAB_0c742c46:
        if (2 < param_3) {
          return;
        }
        uVar3 = FUN_0ca41974(*(undefined4 *)(param_3 * 4 + 0x2cdd965c));
        if (iRam2010ccd4 == 0) {
          uStack_24 = 0x2cc86c78;
          uStack_20 = 0x2cc52434;
          uStack_28 = 0x2cdd9610;
          FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
        }
        else if (*(undefined4 **)(iRam2010ccd4 + 0x10) != (undefined4 *)0x0) {
          cVar1 = func_0x0c596428(**(undefined4 **)(iRam2010ccd4 + 0x10));
          uVar4 = (uint)cVar1;
          goto LAB_0c742c66;
        }
        uVar4 = 0;
LAB_0c742c66:
        uStack_24 = (uint)(param_3 == uVar4);
        uStack_28 = 0;
        FUN_0c5f7534(param_2,0,uVar3);
        return;
      }
    }
    else {
      cVar1 = func_0x0c596428(**(undefined4 **)(iRam2010ccd4 + 0x10));
      if (param_3 != (int)cVar1 + 1U) {
        if ((int)((int)cVar1 + 1U) < (int)param_3) {
          param_3 = param_3 - 1;
        }
LAB_0c742c42:
        if (param_3 != 0xffffffff) goto LAB_0c742c46;
      }
    }
  }
  *(int *)(iRam2010ccd4 + 4) = param_2;
  if (iRam2010ccd4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9624,0x2cc86c78,0x2cc52434);
    return;
  }
  if (*(int *)(iRam2010ccd4 + 4) == 0) {
    return;
  }
  func_0x0c596e18(auStack_90,0,0x80);
  uVar3 = FUN_0ca41974(0x2cc86cc0);
  if (iRam2010ccd4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9610,0x2cc86c78,0x2cc52434);
  }
  else if (*(undefined4 **)(iRam2010ccd4 + 0x10) != (undefined4 *)0x0) {
    cVar1 = func_0x0c596428(**(undefined4 **)(iRam2010ccd4 + 0x10));
    uVar2 = *(undefined4 *)(cVar1 * 4 + 0x2cdd9650);
    goto LAB_0c7428c0;
  }
  uVar2 = 0x2cc86ca0;
LAB_0c7428c0:
  uVar2 = FUN_0ca41974(uVar2);
  FUN_0ca46938(auStack_90,0x80,uVar3,uVar2);
  func_0x0c595c20(*(undefined4 *)(iRam2010ccd4 + 4),auStack_90);
  func_0x0c5974f0(*(undefined4 *)(iRam2010ccd4 + 4));
  uVar3 = func_0x0c596fa0(*(undefined4 *)(iRam2010ccd4 + 4));
  func_0x0c596670(*(undefined4 *)(iRam2010ccd4 + 4),uVar3);
  return;
}


