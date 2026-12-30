// FUN_0c03da2c @ 0xc03da2c  (thumb)

int FUN_0c03da2c(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *unaff_r8;
  undefined4 uStack_40;
  char acStack_3c [8];
  int iStack_34;
  int iStack_30;
  
  iVar2 = iRam200b11d0;
  uStack_40 = 0x20000;
  FUN_0c03bacc();
  bVar1 = *(byte *)(*(int *)(iVar2 + 8) + 0xc);
  if (((*(int *)(*(int *)(iVar2 + 8) + 0x14) == 0) && ((bVar1 & 1) == 0)) ||
     ((param_1 != -1 &&
      ((((iVar3 = FUN_0c03ab74(param_1), iVar3 != 0 && (*(int *)(iVar3 + 8) != 0)) &&
        (*(int *)(*(int *)(iVar3 + 8) + 8) != *(int *)(*(int *)(iVar2 + 8) + 4))) ||
       (((bVar1 & 1) == 0 && (iVar3 = FUN_0c03b2dc(*(undefined4 *)(iVar2 + 8),param_1), iVar3 == 0))
       )))))) {
LAB_0c03da5a:
    iVar3 = -10;
  }
  else {
    do {
      if (param_1 == -1) {
        if ((bVar1 & 1) == 0) {
          unaff_r8 = *(int **)(*(int *)(iVar2 + 8) + 0x14);
          if (unaff_r8 == (int *)0x0) {
            uVar5 = 0x158;
LAB_0c03db04:
            FUN_0c064b8a(0x2c5d915c,uVar5,bVar1 & 1);
          }
          do {
            if ((int)((uint)*(byte *)(unaff_r8 + 1) << 0x1d) < 0) {
              *param_2 = unaff_r8[3] << 8;
              iVar3 = unaff_r8[2];
              bt_drv_reg_op_ecc_rx_gain_thr_tbl_set(*(undefined4 *)(iVar2 + 8),iVar3);
              goto LAB_0c03daea;
            }
            unaff_r8 = (int *)*unaff_r8;
          } while (unaff_r8 != (int *)0x0);
        }
      }
      else if ((bVar1 & 1) == 0) {
        iVar4 = FUN_0c03b2dc(*(undefined4 *)(iVar2 + 8),param_1);
        if (iVar4 == 0) {
          uVar5 = 0x179;
          goto LAB_0c03db04;
        }
        if ((int)((uint)*(byte *)(iVar4 + 4) << 0x1d) < 0) {
          *param_2 = *(int *)(iVar4 + 0xc) << 8;
          iVar3 = param_1;
          if (param_4 != 0) {
            bt_drv_reg_op_ecc_rx_gain_thr_tbl_set(*(undefined4 *)(iVar2 + 8),param_1);
            FUN_0c03a4f4(iVar4);
          }
          goto LAB_0c03da5e;
        }
      }
      else {
        iVar3 = miwear_rtc_checker_main(param_1,0);
        if (iVar3 < 0) goto LAB_0c03da5a;
      }
      iVar3 = FUN_0c03d84c(&uStack_40,acStack_3c,0);
      if (iVar3 < 0) goto LAB_0c03da5e;
    } while ((acStack_3c[0] != '\x11') || ((param_1 != -1 && (iStack_34 != param_1))));
    *param_2 = iStack_30 << 8;
    iVar3 = iStack_34;
    if ((bVar1 & 1) == 0) {
      uVar5 = *(undefined4 *)(iVar2 + 8);
      unaff_r8 = (int *)FUN_0c03b2dc(uVar5,iStack_34);
      if ((unaff_r8 != (int *)0x0) && (param_4 != 0)) {
        bt_drv_reg_op_ecc_rx_gain_thr_tbl_set(uVar5,unaff_r8[2]);
LAB_0c03daea:
        FUN_0c03a4f4(unaff_r8);
      }
    }
  }
LAB_0c03da5e:
  FUN_0c03b900();
  return iVar3;
}


