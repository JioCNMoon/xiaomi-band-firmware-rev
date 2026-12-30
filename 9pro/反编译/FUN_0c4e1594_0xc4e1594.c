// FUN_0c4e1594 @ 0xc4e1594  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c4e1594(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iStack_c;
  
  FUN_0c4e4dc0(0x2c7bbdf8,0x2c7bb4a8,0x2c7bb49d,0x2c7bc40c,0x1af);
  uVar10 = param_1;
  FUN_0c4e4dc0(0x2c7bbe30,0x2c7bb4a8,0x2c7bb49d,0x2c7bc40c,0x1b2,param_1);
  iVar2 = FUN_0c4dd74c(param_1);
  if (iVar2 == 0) {
    FUN_0c4e4dc0(0x2c7bb7a0,_alipay_get_aid_code,0x2c7bb49d,0x2c7bc40c,0x1b5,uVar10);
    iStack_c = 0x13;
  }
  else {
    iVar3 = miwear_sar_fsm_recv_timeout_cb(iVar2,0x2c7bb970);
    iVar4 = miwear_sar_fsm_recv_timeout_cb(iVar2,0x2c7bba08);
    iVar5 = miwear_sar_fsm_recv_timeout_cb(iVar2,0x2c7bbaec);
    iVar6 = miwear_sar_fsm_recv_timeout_cb(iVar2,0x2c7bbb94);
    iVar7 = miwear_sar_fsm_recv_timeout_cb(iVar2,0x2c7bbc50);
    iVar8 = miwear_sar_fsm_recv_timeout_cb(iVar2,0x2c7bbd10);
    iVar9 = miwear_sar_fsm_recv_timeout_cb(iVar2,0x2c7bbe64);
    if (((((iVar3 == 0) || (iVar4 == 0)) || (iVar5 == 0)) || ((iVar6 == 0 || (iVar7 == 0)))) ||
       (iVar8 == 0)) {
      FUN_0c4e4dc0(0x2c7bbe6c,0x2c7bb4a8,0x2c7bb49d,0x2c7bc40c,0x1c1);
      iStack_c = 0x13;
    }
    else {
      uVar10 = *(undefined4 *)(iVar3 + 0x10);
      uVar1 = func_0x0c434888(*(undefined4 *)(iVar3 + 0x10));
      iStack_c = miwear_sar_trans_monitor_cb(0x2c7bb970,uVar10,uVar1);
      if (iStack_c == 0) {
        uVar10 = *(undefined4 *)(iVar4 + 0x10);
        uVar1 = func_0x0c434888(*(undefined4 *)(iVar4 + 0x10));
        iStack_c = miwear_sar_trans_monitor_cb(0x2c7bba08,uVar10,uVar1);
        if (iStack_c == 0) {
          uVar10 = *(undefined4 *)(iVar5 + 0x10);
          uVar1 = func_0x0c434888(*(undefined4 *)(iVar5 + 0x10));
          iStack_c = miwear_sar_trans_monitor_cb(0x2c7bbaec,uVar10,uVar1);
          if (iStack_c == 0) {
            uVar10 = *(undefined4 *)(iVar6 + 0x10);
            uVar1 = func_0x0c434888(*(undefined4 *)(iVar6 + 0x10));
            iStack_c = miwear_sar_trans_monitor_cb(0x2c7bbb94,uVar10,uVar1);
            if (iStack_c == 0) {
              uVar10 = *(undefined4 *)(iVar7 + 0x10);
              uVar1 = func_0x0c434888(*(undefined4 *)(iVar7 + 0x10));
              iStack_c = miwear_sar_trans_monitor_cb(0x2c7bbc50,uVar10,uVar1);
              if (iStack_c == 0) {
                uVar10 = *(undefined4 *)(iVar8 + 0x10);
                uVar1 = func_0x0c434888(*(undefined4 *)(iVar8 + 0x10));
                iStack_c = miwear_sar_trans_monitor_cb(0x2c7bbd10,uVar10,uVar1);
                if (iStack_c == 0) {
                  if ((iVar9 == 0) ||
                     (iVar3 = func_0x0c434c78(*(undefined4 *)(iVar9 + 0x10),0x2c7bc0f4), iVar3 != 0)
                     ) {
                    FUN_0c4e4dc0(0x2c7bc134,0x2c7bb4a8,0x2c7bb49d,0x2c7bc40c,0x1d1);
                    uRam200ee954 = 0;
                  }
                  else {
                    FUN_0c4e4dc0(0x2c7bc0f8,0x2c7bb4a8,0x2c7bb49d,0x2c7bc40c,0x1cd);
                    uRam200ee954 = 1;
                  }
                }
                else {
                  FUN_0c4e4dc0(_FUN_0c4e1850,_alipay_get_aid_code,0x2c7bb49d,0x2c7bc40c,0x1ca,
                               0x2c7bc098);
                }
              }
              else {
                FUN_0c4e4dc0(_FUN_0c4e1850,_alipay_get_aid_code,0x2c7bb49d,0x2c7bc40c,0x1c9,
                             0x2c7bc034);
              }
            }
            else {
              FUN_0c4e4dc0(_FUN_0c4e1850,_alipay_get_aid_code,0x2c7bb49d,0x2c7bc40c,0x1c8,0x2c7bbfd4
                          );
            }
          }
          else {
            FUN_0c4e4dc0(_FUN_0c4e1850,_alipay_get_aid_code,0x2c7bb49d,0x2c7bc40c,0x1c7,0x2c7bbf80);
          }
        }
        else {
          FUN_0c4e4dc0(_FUN_0c4e1850,_alipay_get_aid_code,0x2c7bb49d,0x2c7bc40c,0x1c6,0x2c7bbf18);
        }
      }
      else {
        FUN_0c4e4dc0(_FUN_0c4e1850,_alipay_get_aid_code,0x2c7bb49d,0x2c7bc40c,0x1c5,0x2c7bbe9c);
      }
      FUN_0c4e4dc0(0x2c7bc174,0x2c7bb4a8,0x2c7bb49d,0x2c7bc40c,0x1d5,iStack_c);
      FUN_0c4dc774(iVar2);
    }
  }
  return iStack_c;
}


