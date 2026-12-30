// FUN_0c4c74f8 @ 0xc4c74f8  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c4c74f8(int param_1,short *param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined2 *puVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 uStack_a2;
  byte bStack_a1;
  undefined2 auStack_a0 [6];
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  uint uStack_84;
  uint uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined1 auStack_64 [64];
  
  iVar11 = *(int *)(param_1 + 4);
  uVar2 = FUN_0c4c73a8();
  if (param_3 != 0x1a) {
    iVar3 = FUN_0c4c7288(param_1);
    if (iVar3 < 2) {
      if (iVar3 < 0) {
        return;
      }
      if (param_3 != 0x1b) {
        return;
      }
      iVar11 = FUN_0c4ca1c8(0x2c7afa1c);
      if (iVar11 != 0) {
        draw_alipay_select_list(0x2c7afc88,0x1b,0x1a);
      }
      uStack_a2 = 8;
      FUN_0c4c6878(uVar2,0x1b,3,&uStack_a2);
      return;
    }
    if (iVar3 != 2) {
      return;
    }
    if (param_3 != 0x1b) {
LAB_0c4c757a:
      iVar3 = FUN_0c4ca1c8(0x2c7afa1c);
      if (iVar3 != 0) {
        draw_alipay_select_list(0x2c7afc88,param_3,0x1b);
      }
      uStack_a2 = 8;
      FUN_0c4c6878(uVar2,param_3,3,&uStack_a2);
      goto LAB_0c4c759c;
    }
    if (*param_2 != 0x20) {
      if (*param_2 != 3) {
        return;
      }
      iVar3 = FUN_0c4ca1c8(0x2c7afa1c);
      if (iVar3 != 0) {
        draw_alipay_select_list(0x2c7afdf0,(char)param_2[4]);
      }
      goto LAB_0c4c759c;
    }
    iStack_68 = 0;
    uStack_90 = uRam2c7afef4;
    uStack_8c = uRam2c7afef8;
    iStack_88 = iRam2c7afefc;
    uStack_84 = uRam2c7aff00;
    uStack_80 = uRam2c7aff04;
    uStack_7c = uRam2c7aff08;
    uStack_78 = uRam2c7aff0c;
    uStack_74 = uRam2c7aff10;
    uStack_70 = uRam2c7aff14;
    uStack_6c = uRam2c7aff18;
    func_0x0c4349c0(auStack_64,0,0x3c);
    bStack_a1 = 0x40;
    miwear_rcvr_unlock_data(iVar11,10000);
    if (*(char *)(iVar11 + 0x18) == '\0') {
      cVar1 = ' ';
    }
    else {
      FUN_0c0e8d2e(&iStack_68,&bStack_a1);
      cVar1 = bStack_a1 + 0x20;
    }
    iVar3 = hula_hoop(cVar1);
    if (iVar3 == 0) {
      iVar3 = FUN_0c4ca1c8(0x2c7afa1c);
      if (iVar3 != 0) {
        draw_alipay_select_list(0x2c7afb44);
      }
      uStack_a2 = 100;
      FUN_0c4c6878(uVar2,0x1b,3,&uStack_a2);
      goto LAB_0c4c759c;
    }
    puVar5 = (undefined1 *)FUN_0c4c6dac();
    if (puVar5 != (undefined1 *)0x0) {
      iRam200ee410 = notification_reply_sms_data_init();
      func_0x0c4349f0(iVar3,iVar11 + 0x29,0x10);
      func_0x0c4349f0(iVar3 + 0x10,iVar11 + 0x19);
      if (*(char *)(iVar11 + 0x18) == '\0') {
        FUN_0c0e8cf4(iVar11 + 0x68,0x10,iVar3,0x20,iVar3);
      }
      else {
        func_0x0c4349f0(iVar3 + 0x20,&iStack_68,bStack_a1);
        uVar6 = FUN_0c4ca1c8(0x2c7afa1c);
        if (4 < uVar6) {
          nfc_bridge_app_msgq_init(0x2c7afc48,&iStack_68,bStack_a1);
        }
        FUN_0c0e8cf4(iVar11 + 0x68,0x10,iVar3,bStack_a1 + 0x20,iVar3);
      }
      uVar6 = FUN_0c4ca1c8(0x2c7afa1c);
      if (4 < uVar6) {
        iVar7 = notification_reply_sms_data_init();
        draw_alipay_select_list(0x2c7afbb0,0x2c7afc58,iVar7 - iRam200ee410);
      }
      uVar6 = FUN_0c4ca1c8(0x2c7afa1c);
      if (4 < uVar6) {
        nfc_bridge_app_msgq_init
                  (0x2c7afcf4,*(undefined2 **)(param_2 + 4) + 1,**(undefined2 **)(param_2 + 4));
      }
      uVar6 = FUN_0c4ca1c8(0x2c7afa1c);
      if (4 < uVar6) {
        nfc_bridge_app_msgq_init(0x2c7afd14,iVar3,0x20);
      }
      iVar7 = FUN_0c06674e(*(int *)(param_2 + 4) + 2,iVar3,0x20);
      if (iVar7 == 0) {
        FUN_0c0e0aa0(iVar3);
        FUN_0c4c9e1c(param_1 + 0x7c,iVar11 + 0x58);
        iRam200ee410 = notification_reply_sms_data_init();
        puVar9 = *(undefined2 **)(param_2 + 6) + 1;
        iVar3 = miwear_unlock_add_confirm_by_hdl
                          (*(undefined4 *)(param_1 + 0xcc),puVar9,**(undefined2 **)(param_2 + 6),0,
                           puVar9);
        uVar6 = FUN_0c4ca1c8(0x2c7afa1c);
        if (4 < uVar6) {
          iVar7 = notification_reply_sms_data_init();
          draw_alipay_select_list(0x2c7afbb0,0x2c7afd44,iVar7 - iRam200ee410);
        }
        if (iVar3 == 0) {
          iRam200ee410 = notification_reply_sms_data_init();
          func_0x0c5119c4(auStack_a0,*(ushort **)(param_2 + 6) + 1,**(ushort **)(param_2 + 6) - 4);
          iVar3 = func_0x0c512758(auStack_a0,0x2c7c5ddc,&uStack_90);
          uVar6 = FUN_0c4ca1c8(0x2c7afa1c);
          if (4 < uVar6) {
            iVar7 = notification_reply_sms_data_init();
            draw_alipay_select_list(0x2c7afbb0,0x2c7afda8,iVar7 - iRam200ee410);
          }
          if (iVar3 != 0) {
            *(undefined1 *)(param_1 + 0x20) = (undefined1)uStack_90;
            *(undefined4 *)(param_1 + 0x24) = uStack_8c;
            iVar3 = iStack_88;
            if (iStack_88 != 0) {
              iVar3 = FUN_0c4ca3dc();
            }
            *(int *)(param_1 + 0x28) = iVar3;
            iVar3 = *(int *)(iVar11 + 0x98);
            if (iVar3 != 0) {
              iVar3 = FUN_0c4ca3dc();
            }
            uVar6 = uStack_7c & 0xff;
            *(int *)(param_1 + 0x2c) = iVar3;
            if (uVar6 != 0) {
              uVar6 = FUN_0c4ca3dc((int)&uStack_7c + 1);
            }
            *(uint *)(param_1 + 0x30) = uVar6;
            uVar6 = uStack_74 >> 8 & 0xff;
            if (uVar6 != 0) {
              uVar6 = FUN_0c4ca3dc((int)&uStack_74 + 2);
            }
            *(uint *)(param_1 + 0x34) = uVar6;
            uVar6 = uStack_84 & 0xff;
            if ((uStack_84 & 0xff) != 0) {
              uVar6 = uStack_80;
            }
            *(uint *)(param_1 + 0x38) = uVar6;
            FUN_0c4c733c(param_1,(int)*(char *)(param_1 + 0x20));
            if (*(int *)(iVar11 + 0x98) != 0) {
              FUN_0c4d34c4();
              FUN_0c0e0aa0(*(undefined4 *)(iVar11 + 0x98));
              *(undefined4 *)(iVar11 + 0x98) = 0;
            }
            func_0x0c4349c0(puVar5,0,0x20);
            *puVar5 = 1;
            if (iRam200a1748 != 0) {
              puVar5[1] = 1;
              *(int *)(puVar5 + 4) = iRam200a1748;
              if (iRam200a174c != 0) {
                puVar5[8] = 1;
                *(int *)(puVar5 + 0xc) = iRam200a174c;
              }
              if (iRam200a1750 != 0 || iRam200a1754 != 0) {
                puVar5[0x10] = 1;
                iVar11 = iRam200a1754;
                *(int *)(puVar5 + 0x18) = iRam200a1750;
                *(int *)(puVar5 + 0x1c) = iVar11;
              }
            }
            FUN_0c4c65a4(uVar2,0x1b,0x21,puVar5,&UNK_0c547e01);
            FUN_0c4c6db4(puVar5);
            func_0x0c5128a4(0x2c7c5ddc,&uStack_90);
            return;
          }
          iVar3 = FUN_0c4ca1c8(0x2c7afa1c);
          if (iVar3 != 0) {
            if (iStack_94 == 0) {
              iStack_94 = 0x2c7afa4c;
            }
            draw_alipay_select_list(0x2c7afdb8,iStack_94);
          }
        }
        else {
          iVar7 = FUN_0c4ca1c8(0x2c7afa1c);
          if (iVar7 != 0) {
            draw_alipay_select_list(0x2c7afd5c,iVar3);
          }
        }
        uStack_a2 = 3;
        FUN_0c4c6878(uVar2,0x1b,3,&uStack_a2);
        FUN_0c4c6db4(puVar5);
      }
      else {
        iVar7 = FUN_0c4ca1c8(0x2c7afa1c);
        if (iVar7 != 0) {
          draw_alipay_select_list(0x2c7afd20);
        }
        uStack_a2 = 7;
        FUN_0c4c6878(uVar2,0x1b,3,&uStack_a2);
        FUN_0c4c6db4(puVar5);
        FUN_0c0e0aa0(iVar3);
      }
      goto LAB_0c4c759c;
    }
    iVar7 = FUN_0c4ca1c8(0x2c7afa1c);
    if (iVar7 != 0) {
      draw_alipay_select_list(0x2c7afcb8);
    }
    uVar10 = 0x1b;
LAB_0c4c7cd6:
    uStack_a2 = 100;
    FUN_0c4c6878(uVar2,uVar10,3,&uStack_a2);
    FUN_0c0e0aa0(iVar3);
    goto LAB_0c4c759c;
  }
  iVar3 = FUN_0c4c7288(param_1);
  if (iVar3 == 0) {
    iVar7 = FUN_0c4c7288(param_1);
    if (1 < iVar7) {
LAB_0c4c7576:
      if (iVar7 != 2) {
        return;
      }
      goto LAB_0c4c757a;
    }
    if (iVar7 < 0) {
      return;
    }
    auStack_a0[0] = 0x10;
    iStack_68 = iVar3;
    func_0x0c4349c0(auStack_64,0,0x3c);
    *(undefined1 *)(iVar11 + 0x18) = 0;
    bStack_a1 = 0x40;
    miwear_rcvr_unlock_data(iVar11,10000);
    FUN_0c4c72f4(param_1,5);
  }
  else {
    FUN_0c4c72f4(param_1,6);
    FUN_0c4c72bc(param_1);
    if (*(int *)(iVar11 + 0x98) != 0) {
      FUN_0c0e0aa0();
      *(undefined4 *)(iVar11 + 0x98) = 0;
    }
    uVar6 = FUN_0c4ca1c8(0x2c7afa1c);
    if (3 < uVar6) {
      draw_alipay_select_list(0x2c7afa54);
    }
    iVar7 = FUN_0c4c7288(param_1);
    if (1 < iVar7) goto LAB_0c4c7576;
    if (iVar7 < 0) {
      return;
    }
    auStack_a0[0] = 0x10;
    iStack_68 = 0;
    func_0x0c4349c0(auStack_64,0,0x3c);
    *(undefined1 *)(iVar11 + 0x18) = 0;
    bStack_a1 = 0x40;
    miwear_rcvr_unlock_data(iVar11,10000);
  }
  if (*(int *)(param_2 + 6) == 0) {
    iVar3 = FUN_0c0e948c(0x2c7afab4,&uStack_90,auStack_a0);
LAB_0c4c765a:
    if (iVar3 == 0) {
      if (((char)param_2[8] == '\0') || (*(char *)((int)param_2 + 0x11) == '\0')) {
        uVar6 = FUN_0c4ca1c8(0x2c7afa1c);
        if (uVar6 < 4) {
          cVar1 = ' ';
        }
        else {
          draw_alipay_select_list(0x2c7afb18);
          cVar1 = ' ';
        }
      }
      else {
        uVar6 = FUN_0c4ca1c8(0x2c7afa1c);
        if (3 < uVar6) {
          draw_alipay_select_list(0x2c7afae4);
        }
        *(undefined1 *)(iVar11 + 0x18) = 1;
        FUN_0c0e8d2e(&iStack_68,&bStack_a1);
        cVar1 = bStack_a1 + 0x20;
      }
      iVar3 = hula_hoop(cVar1);
      if (iVar3 != 0) {
        piVar4 = (int *)FUN_0c4c6d44();
        if (piVar4 != (int *)0x0) {
          iVar13 = iVar11 + 0x29;
          func_0x0c4349f0(iVar13,*(int *)(param_2 + 4) + 2,0x10);
          iRam200ee410 = notification_reply_sms_data_init();
          iVar12 = iVar11 + 0x19;
          iVar7 = iVar11 + 0x58;
          FUN_0c0eb660(iVar12);
          func_0x0c4349f0(iVar3,iVar13,0x10);
          func_0x0c4349f0(iVar3 + 0x10,iVar12,0x10);
          app_phone_data_init(&uStack_90,0x10,iVar3,0x20,0x2c7aff44,0xb,iVar7,0x40);
          uVar6 = FUN_0c4ca1c8(0x2c7afa1c);
          if (4 < uVar6) {
            iVar8 = notification_reply_sms_data_init();
            draw_alipay_select_list(0x2c7afbb0,0x2c7afba8,iVar8 - iRam200ee410);
          }
          uVar6 = FUN_0c4ca1c8(0x2c7afa1c);
          if (4 < uVar6) {
            nfc_bridge_app_msgq_init(0x2c7b09fc,&uStack_90,0x10);
          }
          uVar6 = FUN_0c4ca1c8(0x2c7afa1c);
          if (4 < uVar6) {
            nfc_bridge_app_msgq_init(0x2c7afbd8,iVar13,0x10);
          }
          uVar6 = FUN_0c4ca1c8(0x2c7afa1c);
          if (4 < uVar6) {
            nfc_bridge_app_msgq_init(0x2c7afbf0,iVar12,0x10);
          }
          uVar6 = FUN_0c4ca1c8(0x2c7afa1c);
          if (4 < uVar6) {
            nfc_bridge_app_msgq_init(0x2c7afc08,iVar7,0x10);
          }
          uVar6 = FUN_0c4ca1c8(0x2c7afa1c);
          if (4 < uVar6) {
            nfc_bridge_app_msgq_init(0x2c7afc28,iVar11 + 0x68,0x10);
          }
          iRam200ee410 = notification_reply_sms_data_init();
          func_0x0c4349f0(iVar3,iVar12,0x10);
          func_0x0c4349f0(iVar3 + 0x10,iVar13,0x10);
          if (*(char *)(iVar11 + 0x18) == '\0') {
            FUN_0c0e8cf4(iVar7,0x10,iVar3,0x20,piVar4[1] + 2);
          }
          else {
            func_0x0c4349f0(iVar3 + 0x20,&iStack_68,bStack_a1);
            uVar6 = FUN_0c4ca1c8(0x2c7afa1c);
            if (4 < uVar6) {
              nfc_bridge_app_msgq_init(0x2c7afc48,&iStack_68,bStack_a1);
            }
            FUN_0c0e8cf4(iVar7,0x10,iVar3,bStack_a1 + 0x20,piVar4[1] + 2);
          }
          uVar6 = FUN_0c4ca1c8(0x2c7afa1c);
          if (4 < uVar6) {
            iVar11 = notification_reply_sms_data_init();
            draw_alipay_select_list(0x2c7afbb0,0x2c7afc58,iVar11 - iRam200ee410);
          }
          FUN_0c0e0aa0(iVar3);
          uVar6 = FUN_0c4ca1c8(0x2c7afa1c);
          if (4 < uVar6) {
            nfc_bridge_app_msgq_init(0x2c7afc64,piVar4[1] + 2,0x20);
          }
          func_0x0c4349f0(*piVar4 + 2,iVar12,0x10);
          FUN_0c4c6878(uVar2,0x1a,0x1f,piVar4);
          FUN_0c4c6d84(piVar4);
          FUN_0c4c71e4(param_1,2);
          return;
        }
        iVar7 = FUN_0c4ca1c8(0x2c7afa1c);
        if (iVar7 != 0) {
          draw_alipay_select_list(0x2c7afb70);
        }
        uVar10 = 0x1a;
        goto LAB_0c4c7cd6;
      }
      iVar3 = FUN_0c4ca1c8(0x2c7afa1c);
      if (iVar3 != 0) {
        draw_alipay_select_list(0x2c7afb44);
      }
      goto LAB_0c4c7c8c;
    }
    iVar3 = FUN_0c4ca1c8(0x2c7afa1c);
    if (iVar3 != 0) {
      draw_alipay_select_list(0x2c7afac8);
    }
    uStack_a2 = 4;
  }
  else {
    iVar3 = miwear_phone_call_hang_up_by_hdl();
    iVar7 = func_0x0c434888(*(undefined4 *)(param_2 + 6));
    iVar7 = hula_hoop(iVar7 + 1);
    *(int *)(iVar11 + 0x98) = iVar7;
    if (iVar7 != 0) {
      FUN_0c0669b4(iVar7,*(undefined4 *)(param_2 + 6));
      goto LAB_0c4c765a;
    }
    iVar3 = FUN_0c4ca1c8(0x2c7afa1c);
    if (iVar3 != 0) {
      draw_alipay_select_list(0x2c7afa84);
    }
LAB_0c4c7c8c:
    uStack_a2 = 100;
  }
  FUN_0c4c6878(uVar2,0x1a,3,&uStack_a2);
LAB_0c4c759c:
  *(undefined1 *)(param_1 + 0x20) = 8;
  FUN_0c4c72f4(param_1);
  FUN_0c4c72bc(param_1);
  if (*(int *)(iVar11 + 0x98) == 0) {
    return;
  }
  FUN_0c0e0aa0();
  *(undefined4 *)(iVar11 + 0x98) = 0;
  return;
}


