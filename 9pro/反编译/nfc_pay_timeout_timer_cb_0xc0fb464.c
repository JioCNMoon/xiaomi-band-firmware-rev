// nfc_pay_timeout_timer_cb @ 0xc0fb464  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nfc_pay_timeout_timer_cb(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  uint *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  
  do {
    FUN_0c0f9234();
    if (unaff_r5 == (undefined4 *)0x0) {
      *(undefined4 *)(unaff_r4[0xf] + 4) = 0;
    }
    while (uVar1 = *unaff_r4, uVar1 != 0xd) {
      if ((int)uVar1 < 0xe) {
        if (uVar1 == 0xffffffff) {
          uVar2 = 0x2c6619cd;
          if (unaff_r5 != (undefined4 *)0x0) {
            uVar2 = 0x2c6618f6;
          }
          FUN_0c100dfc(unaff_r4[0xd],_alipay_reboot_deactive_cb,uVar2);
          FUN_0c0f9154();
          goto LAB_0c0fb454;
        }
        if (uVar1 == 10) break;
LAB_0c0fb3d8:
        if (unaff_r5 != (undefined4 *)0x0) {
          alipay_log_ext();
        }
        iVar3 = *(int *)unaff_r4[0xe];
        *(int *)unaff_r4[0xe] = iVar3 + -1;
        if (iVar3 == 0) {
          uVar1 = FUN_0c10aa68(unaff_r4[0xe]);
        }
        else {
          pbVar4 = *(byte **)(unaff_r4[0xe] + 4);
          *(byte **)(unaff_r4[0xe] + 4) = pbVar4 + 1;
          uVar1 = (uint)*pbVar4;
        }
        *unaff_r4 = uVar1;
      }
      else {
        if (uVar1 != 0x5d) goto LAB_0c0fb3d8;
        iVar3 = alipay_get_companyName();
        if (iVar3 == unaff_r6) {
          alipay_log_ext();
          iVar3 = *(int *)unaff_r4[0xe];
          *(int *)unaff_r4[0xe] = iVar3 + -1;
          if (iVar3 == 0) {
LAB_0c0fb454:
            uVar1 = FUN_0c10aa68(unaff_r4[0xe]);
          }
          else {
            pbVar4 = *(byte **)(unaff_r4[0xe] + 4);
            *(byte **)(unaff_r4[0xe] + 4) = pbVar4 + 1;
            uVar1 = (uint)*pbVar4;
          }
          *unaff_r4 = uVar1;
          if (unaff_r5 != (undefined4 *)0x0) {
            uVar2 = ble_notify_data_handle();
            *unaff_r5 = uVar2;
          }
          return;
        }
      }
    }
    alipay_log_ext();
  } while( true );
}


