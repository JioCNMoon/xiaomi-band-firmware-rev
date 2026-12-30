// FUN_0c4d06fc @ 0xc4d06fc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int * FUN_0c4d06fc(int *param_1,short *param_2,uint param_3)

{
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  undefined2 *puVar12;
  int iVar13;
  undefined1 uVar14;
  short sVar15;
  int iVar16;
  ushort *puVar17;
  undefined8 uVar18;
  byte in_stack_00000247;
  undefined1 uStack_75;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [12];
  int iStack_5c;
  uint *puStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  byte bStack_44;
  uint uStack_40;
  byte bStack_3c;
  undefined1 auStack_3b [8];
  byte bStack_33;
  undefined1 auStack_32 [2];
  undefined1 auStack_30 [12];
  
  iVar16 = *param_1;
  uVar9 = param_3;
  iVar6 = FUN_0c4c73a8();
  if (param_3 == 0x11) {
    iVar8 = FUN_0c4c7288(param_1);
    uVar3 = (undefined2)iVar16;
    if (iVar8 == 0) {
      uVar18 = FUN_0c4c7288(param_1);
      puVar12 = (undefined2 *)((ulonglong)uVar18 >> 0x20);
      iVar8 = 0xc4d0764;
      switch((int *)uVar18) {
      case (int *)0x0:
      case (int *)0x1:
        goto code_r0x0c550944;
      case (int *)0x2:
      case (int *)0x4:
      case (int *)0x5:
        goto code_r0x0c550744;
      case (int *)0x3:
code_r0x0c55092e:
        puVar12 = (undefined2 *)((ulonglong)uVar18 >> 0x20);
        *(undefined2 *)(uVar9 + 4) = uVar3;
        *puVar12 = (short)uVar18;
        *(undefined2 *)(uVar9 + 4) = uVar3;
        uVar9 = (uint)*(ushort *)(iVar6 + iVar8);
        iVar8 = 0;
        *(undefined2 *)(uVar9 + 4) = uVar3;
code_r0x0c550944:
        puVar12[0x10] = (short)iVar8;
        *(undefined2 *)(uVar9 + 4) = uVar3;
        *(undefined2 *)(uVar9 + 4) = uVar3;
        bVar1 = *(byte *)(iVar16 + iVar6);
        *(undefined2 *)(uVar9 + 4) = uVar3;
        sVar15 = *(short *)((uint)bVar1 + (uint)in_stack_00000247);
        bVar1 = *(byte *)(in_stack_00000247 + 0x1f);
        puVar12[0x10] = sVar15;
        *(undefined2 *)(uVar9 + 4) = uVar3;
        iVar6 = (int)*(short *)((int)sVar15 + (uint)bVar1);
        *(undefined2 *)(iVar6 + 4) = uVar3;
        puVar12[0x10] = (short)((int)param_2 << 2);
        *(undefined2 *)(iVar6 + 4) = uVar3;
        puVar12[0x10] = sVar15;
        *(undefined2 *)(iVar6 + 4) = uVar3;
        *(undefined2 *)(iVar6 + 4) = uVar3;
        *(int *)((int)param_2 * 0x40000) = (int)sVar15;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case (int *)0x6:
        goto code_r0x0c5508c4;
      case (int *)0x7:
      case (int *)0x8:
        goto code_r0x0c550918;
      default:
        return (int *)uVar18;
      }
    }
    FUN_0c4c72f4(param_1,2);
    FUN_0c4c72bc(param_1);
    if (*(int *)(iVar16 + 0xb8) != 0) {
      FUN_0c0e0aa0();
      *(undefined4 *)(iVar16 + 0xb8) = 0;
    }
    uVar10 = FUN_0c4ca1c8(0x2c7b351c);
    if (uVar10 < 4) {
      uVar18 = FUN_0c4c7288(param_1);
      piVar7 = (int *)uVar18;
      iVar8 = 0xc4d08a0;
      switch(piVar7) {
      case (int *)0x0:
      case (int *)0x1:
code_r0x0c550a08:
        piVar7[0x14] = (int)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case (int *)0x2:
      case (int *)0x4:
      case (int *)0x5:
code_r0x0c550744:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case (int *)0x3:
        goto code_r0x0c55092e;
      case (int *)0x6:
code_r0x0c5508c4:
        *(short *)((int)((ulonglong)uVar18 >> 0x20) + 0x20) = (short)uVar18;
        *(undefined2 *)(uVar9 + 4) = uVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case (int *)0x7:
      case (int *)0x8:
code_r0x0c550918:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      default:
        return piVar7;
      }
    }
    draw_alipay_select_list(0x2c7b3b84);
    uVar18 = FUN_0c4c7288(param_1);
    piVar7 = (int *)uVar18;
    iVar8 = 0xc4d09cc;
    switch(piVar7) {
    case (int *)0x0:
    case (int *)0x1:
      goto code_r0x0c550a08;
    case (int *)0x2:
    case (int *)0x4:
    case (int *)0x5:
      goto code_r0x0c550744;
    case (int *)0x3:
      goto code_r0x0c55092e;
    case (int *)0x6:
      goto code_r0x0c5508c4;
    case (int *)0x7:
    case (int *)0x8:
      goto code_r0x0c550918;
    default:
      return piVar7;
    }
  }
  piVar7 = (int *)FUN_0c4c7288(param_1);
  switch(piVar7) {
  case (int *)0x0:
  case (int *)0x1:
    if (8 < param_3 - 0x11) {
      return piVar7;
    }
    iVar16 = FUN_0c4ca1c8(0x2c7b351c);
    if (iVar16 != 0) {
      draw_alipay_select_list(0x2c7b3c40,param_3,0x11);
    }
    uStack_75 = 8;
    piVar7 = (int *)FUN_0c4c6878(iVar6,param_3,3,&uStack_75);
    return piVar7;
  default:
    goto LAB_0c4d0744;
  case (int *)0x3:
    if (param_3 == 0x12) {
      sVar15 = *param_2;
      if (sVar15 == 0xd) {
        miwear_rcvr_unlock_data(iVar16,15000);
        func_0x0c4349f0(iVar16 + 0x78,*(int *)(param_2 + 4) + 2,0x40);
        func_0x0c4349f0(iVar16 + 0xbc,*(int *)(param_2 + 6) + 2,0x20);
        func_0x0c4349f0(iVar16 + 0x28,*(int *)(param_2 + 8) + 2,0x10);
        iRam200ee4d4 = notification_reply_sms_data_init();
        func_0x0c4349f0(param_1 + 8,iVar16 + 0x18,0x10);
        func_0x0c4349f0(param_1 + 0xc,iVar16 + 0x78,0x40);
        FUN_0c4c71e4(param_1,4);
        uVar14 = 0xc;
LAB_0c4d0994:
        if ((code *)param_1[0x1c] == (code *)0x0) {
          return param_1;
        }
        uVar3 = *(undefined2 *)(param_1[0x33] + 0xe);
        *(undefined1 *)(param_1 + 7) = uVar14;
                    /* WARNING: Could not recover jumptable at 0x0c4c7306. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        piVar7 = (int *)(*(code *)param_1[0x1c])(uVar3,param_1 + 7);
        return piVar7;
      }
LAB_0c4d073e:
      if (sVar15 != 3) {
        return piVar7;
      }
      iVar6 = FUN_0c4ca1c8(0x2c7b351c);
      if (iVar6 != 0) {
        draw_alipay_select_list(0x2c7b3c74,(char)param_2[4]);
      }
LAB_0c4d09ac:
      *(undefined1 *)(param_1 + 8) = 8;
    }
    else {
      iVar8 = FUN_0c4ca1c8(0x2c7b351c);
      if (iVar8 != 0) {
        draw_alipay_select_list(0x2c7b3c40,param_3,0x12);
      }
LAB_0c4d08d0:
      uStack_75 = 8;
      FUN_0c4c6878(iVar6,param_3,3,&uStack_75);
      *(undefined1 *)(param_1 + 8) = 8;
    }
    break;
  case (int *)0x6:
    if (param_3 != 0x13) {
      iVar8 = FUN_0c4ca1c8(0x2c7b351c);
      if (iVar8 != 0) {
        draw_alipay_select_list(0x2c7b3c40,param_3,0x13);
      }
      goto LAB_0c4d08d0;
    }
    sVar15 = *param_2;
    if (sVar15 != 0xf) goto LAB_0c4d073e;
    miwear_rcvr_unlock_data(iVar16,10000);
    puVar11 = (uint *)hula_hoop(0x80);
    if (puVar11 == (uint *)0x0) {
      iVar8 = FUN_0c4ca1c8(0x2c7b351c);
      if (iVar8 != 0) {
        draw_alipay_select_list(0x2c7b3ca0);
      }
    }
    else {
      iRam200ee4d4 = notification_reply_sms_data_init();
      func_0x0c4349f0(puVar11,iVar16 + 0x78,0x40);
      func_0x0c4349f0(puVar11 + 0x10,iVar16 + 0x38);
      subscribe_all_womenhealth_protobuf(puVar11,0x80,puVar11);
      uVar9 = FUN_0c4ca1c8(0x2c7b351c);
      if (4 < uVar9) {
        iVar8 = notification_reply_sms_data_init();
        draw_alipay_select_list(0x2c7b38a0,0x2c7b3cd0,iVar8 - iRam200ee4d4);
      }
      uVar9 = *puVar11;
      iVar8 = (int)uVar9 / 1000000;
      if ((uVar9 != iVar8 * 1000000) && ((int)(uVar9 ^ 1000000) < 0)) {
        iVar8 = iVar8 + -1;
      }
      iVar8 = uVar9 + iVar8 * -1000000;
      uVar9 = FUN_0c4ca1c8(0x2c7b351c);
      if (4 < uVar9) {
        draw_alipay_select_list(0x2c7b3cd8,iVar8);
      }
      iVar13 = (iVar8 / 10) / 10;
      iVar4 = (iVar13 / 10) / 10;
      cVar2 = (char)(iVar8 / 10);
      *(uint *)(iVar16 + 0xfc) =
           (iVar4 / 10) % 10 + 0x30U & 0xff | (iVar4 % 10 + 0x30U & 0xff) << 8 |
           ((iVar13 / 10) % 10 + 0x30U & 0xff) << 0x10 | (iVar13 % 10 + 0x30) * 0x1000000;
      *(char *)(iVar16 + 0x101) = (char)iVar8 + cVar2 * -10 + '0';
      *(char *)(iVar16 + 0x100) = cVar2 + (char)iVar13 * -10 + '0';
      iRam200ee4d4 = notification_reply_sms_data_init();
      iVar8 = iVar16 + 0xfc;
      func_0x0c4349f0(puVar11,*(int *)(param_2 + 4) + 2,0x10);
      func_0x0c4349f0(puVar11 + 4,iVar8,6);
      FUN_0c0e8cf4(iVar16 + 0x102,0x10,puVar11,0x16,puVar11);
      uVar9 = FUN_0c4ca1c8(0x2c7b351c);
      if (4 < uVar9) {
        iVar13 = notification_reply_sms_data_init();
        draw_alipay_select_list(0x2c7b38a0,0x2c7afc58,iVar13 - iRam200ee4d4);
      }
      uVar9 = FUN_0c4ca1c8(0x2c7b351c);
      if (4 < uVar9) {
        nfc_bridge_app_msgq_init(0x2c7b3cf4,*(int *)(param_2 + 4) + 2,0x10);
      }
      uVar9 = FUN_0c4ca1c8(0x2c7b351c);
      if (4 < uVar9) {
        nfc_bridge_app_msgq_init(0x2c7b3d14,iVar8,6);
      }
      uVar9 = FUN_0c4ca1c8(0x2c7b351c);
      if (4 < uVar9) {
        nfc_bridge_app_msgq_init(0x2c7afd14,puVar11,0x20);
      }
      uVar9 = FUN_0c4ca1c8(0x2c7b351c);
      if (4 < uVar9) {
        nfc_bridge_app_msgq_init
                  (0x2c7afcf4,*(undefined2 **)(param_2 + 6) + 1,**(undefined2 **)(param_2 + 6));
      }
      iVar13 = FUN_0c06674e(puVar11,*(undefined2 **)(param_2 + 6) + 1,**(undefined2 **)(param_2 + 6)
                           );
      if (iVar13 != 0) {
        iVar13 = FUN_0c4ca1c8(0x2c7b351c);
        if (iVar13 != 0) {
          draw_alipay_select_list(0x2c7b3d24);
        }
        nfc_bridge_app_msgq_init(0x2c7b3984,iVar16 + 0x102,0x10);
        nfc_bridge_app_msgq_init(0x2c7b3cf4,*(int *)(param_2 + 4) + 2,0x10);
        nfc_bridge_app_msgq_init(0x2c7b3d14,iVar8,6);
        nfc_bridge_app_msgq_init(0x2c7afd14,puVar11,0x20);
        nfc_bridge_app_msgq_init
                  (0x2c7afcf4,*(undefined2 **)(param_2 + 6) + 1,**(undefined2 **)(param_2 + 6));
        uStack_75 = 7;
        FUN_0c4c6878(iVar6,0x13,3,&uStack_75);
        FUN_0c0e0aa0(puVar11);
        *(undefined1 *)(param_1 + 8) = 8;
        break;
      }
      FUN_0c0e0aa0(puVar11);
      puVar12 = (undefined2 *)hula_hoop(**(ushort **)(param_2 + 8) + 4);
      *(undefined2 **)(iVar16 + 0xb8) = puVar12;
      if (puVar12 != (undefined2 *)0x0) {
        *puVar12 = **(undefined2 **)(param_2 + 8);
        func_0x0c4349f0(*(int *)(iVar16 + 0xb8) + 2,*(undefined2 **)(param_2 + 8) + 1,
                        **(undefined2 **)(param_2 + 8));
        FUN_0c4c71e4(param_1,7);
        if (cRam200a1743 == '\0') {
          iVar16 = FUN_0c4cd4ac();
          if (iVar16 == 0) {
            iVar16 = FUN_0c4ca1c8(0x2c7b351c);
            if (iVar16 != 0) {
              draw_alipay_select_list(0x2c7b3634,0x2c7b40fc,iVar6);
            }
          }
          else {
            iVar8 = *(int *)(iVar16 + 0x330);
            iVar13 = iVar16 + 0x330;
            if (iVar8 != 0) {
              iVar4 = FUN_0c4c7288(iVar13);
              uVar9 = FUN_0c4ca1c8(0x2c7b351c);
              if (3 < uVar9) {
                uStack_48 = (uint)*(byte *)(iVar8 + 0x101);
                uStack_4c = (uint)*(byte *)(iVar8 + 0x100);
                uStack_50 = (uint)*(byte *)(iVar8 + 0xff);
                uStack_54 = (uint)*(byte *)(iVar8 + 0xfe);
                puStack_58 = (uint *)(uint)*(byte *)(iVar8 + 0xfd);
                draw_alipay_select_list(0x2c7b3a78,0x2c7b40fc,iVar4,*(undefined1 *)(iVar8 + 0xfc));
              }
              if (iVar4 == 7) {
                miwear_rcvr_unlock_data(iVar8,15000);
                piVar7 = (int *)FUN_0c4c6cac();
                if (piVar7 != (int *)0x0) {
                  FUN_0c0eb660(*piVar7 + 2,0x10);
                  uVar9 = FUN_0c4ca1c8(0x2c7b351c);
                  if (4 < uVar9) {
                    nfc_bridge_app_msgq_init
                              (0x2c7b3af8,(undefined2 *)*piVar7 + 1,*(undefined2 *)*piVar7);
                  }
                  iRam200ee4d4 = notification_reply_sms_data_init();
                  func_0x0c4349f0(&uStack_40,*piVar7 + 2,0x10);
                  func_0x0c4349f0(auStack_30,iVar8 + 0xfc,6);
                  puStack_58 = &uStack_40;
                  FUN_0c0e8cf4(iVar8 + 0x102,0x10,&uStack_40,0x16);
                  uVar9 = FUN_0c4ca1c8(0x2c7b351c);
                  if (4 < uVar9) {
                    iVar16 = notification_reply_sms_data_init();
                    draw_alipay_select_list(0x2c7b38a0,0x2c7afc58,iVar16 - iRam200ee4d4);
                  }
                  func_0x0c4349f0(piVar7[1] + 2,&uStack_40,0x20);
                  uVar9 = FUN_0c4ca1c8(0x2c7b351c);
                  if (4 < uVar9) {
                    nfc_bridge_app_msgq_init
                              (0x2c7b3b20,(undefined2 *)piVar7[1] + 1,*(undefined2 *)piVar7[1]);
                  }
                  iRam200ee4d4 = notification_reply_sms_data_init();
                  puStack_58 = (uint *)(piVar7[2] + 2);
                  FUN_0c0e8cf4(iVar8 + 0xdc,0x20,*(undefined2 **)(iVar8 + 0xb8) + 1,
                               **(undefined2 **)(iVar8 + 0xb8));
                  uVar9 = FUN_0c4ca1c8(0x2c7b351c);
                  if (4 < uVar9) {
                    iVar16 = notification_reply_sms_data_init();
                    draw_alipay_select_list(0x2c7b38a0,0x2c7afc58,iVar16 - iRam200ee4d4);
                  }
                  uVar9 = FUN_0c4ca1c8(0x2c7b351c);
                  if (4 < uVar9) {
                    nfc_bridge_app_msgq_init
                              (0x2c7b3b44,*(undefined2 **)(iVar8 + 0xb8) + 1,
                               **(undefined2 **)(iVar8 + 0xb8));
                  }
                  uVar9 = FUN_0c4ca1c8(0x2c7b351c);
                  if (4 < uVar9) {
                    nfc_bridge_app_msgq_init
                              (0x2c7b3b60,(undefined2 *)piVar7[2] + 1,*(undefined2 *)piVar7[2]);
                  }
                  if (*(int *)(iVar8 + 0xb8) != 0) {
                    FUN_0c0e0aa0();
                    *(undefined4 *)(iVar8 + 0xb8) = 0;
                  }
                  FUN_0c4c6878(iVar6,0x13,0x10,piVar7);
                  FUN_0c4c6d10(piVar7);
                  FUN_0c4c71e4(iVar13,8);
                  return (int *)0x0;
                }
                iVar4 = FUN_0c4ca1c8(0x2c7b351c);
                if (iVar4 != 0) {
                  draw_alipay_select_list(0x2c7b3ac0);
                }
                uVar14 = 100;
                piVar7 = (int *)0xfffffffe;
              }
              else {
                iVar5 = FUN_0c4ca1c8(0x2c7b351c);
                if (iVar5 != 0) {
                  draw_alipay_select_list(0x2c7b36bc,7,iVar4);
                }
                uVar14 = 8;
                piVar7 = (int *)0xffffffff;
              }
              uStack_40 = CONCAT31(uStack_40._1_3_,uVar14);
              FUN_0c4c6878(iVar6,0x13,3,&uStack_40);
              *(undefined1 *)(iVar16 + 0x350) = 8;
              FUN_0c4c72f4(iVar13,4);
              FUN_0c4c72bc(iVar13);
              FUN_0c4c7188(iVar13,0);
              if (*(int *)(iVar8 + 0xb8) == 0) {
                return piVar7;
              }
              FUN_0c0e0aa0();
              *(undefined4 *)(iVar8 + 0xb8) = 0;
              return piVar7;
            }
            iVar16 = FUN_0c4ca1c8(0x2c7b351c);
            if (iVar16 != 0) {
              draw_alipay_select_list(0x2c7b3660,0x398,iVar6);
              return (int *)0xffffffff;
            }
          }
          return (int *)0xffffffff;
        }
        func_0x0c4349f0(param_1 + 8,iVar8,6);
        uVar14 = 9;
        goto LAB_0c4d0994;
      }
      iVar8 = FUN_0c4ca1c8(0x2c7b351c);
      if (iVar8 != 0) {
        draw_alipay_select_list(0x2c7b3d50);
      }
    }
    uStack_75 = 100;
    FUN_0c4c6878(iVar6,0x13,3,&uStack_75);
    *(undefined1 *)(param_1 + 8) = 8;
    break;
  case (int *)0x7:
  case (int *)0x8:
    if (param_3 != 0x19) {
      iVar8 = FUN_0c4ca1c8(0x2c7b351c);
      if (iVar8 != 0) {
        draw_alipay_select_list(0x2c7b3c40,param_3,0x19);
      }
      goto LAB_0c4d08d0;
    }
    sVar15 = *param_2;
    if (sVar15 == 0x1d) {
      piVar7 = (int *)FUN_0c4c7288(param_1);
      if (piVar7 == (int *)0x7) {
        iVar8 = FUN_0c4ca1c8(0x2c7b351c);
        if (iVar8 != 0) {
          draw_alipay_select_list(0x2c7b3d80,*param_2);
        }
        uStack_75 = 100;
        FUN_0c4c6878(iVar6,0x19,3,&uStack_75);
        *(undefined1 *)(param_1 + 8) = 8;
        break;
      }
      sVar15 = *param_2;
      if (sVar15 == 0x1d) {
        func_0x0c4349c0(&puStack_58,0,0x30);
        miwear_rcvr_unlock_data(iVar16,15000);
        uStack_74 = uRam2c7b3f94;
        uStack_70 = uRam2c7b3f98;
        uStack_6c = uRam2c7b3f9c;
        iRam200ee4d4 = notification_reply_sms_data_init();
        puVar17 = *(ushort **)(param_2 + 4) + 1;
        iVar8 = **(ushort **)(param_2 + 4) - 4;
        iVar8 = FUN_0c0ebc28(iVar16 + 0x102,&uStack_74,0xc,0x2c7b3db0,9,puVar17,iVar8,puVar17,
                             iVar8 + (int)puVar17,4);
        uVar9 = FUN_0c4ca1c8(0x2c7b351c);
        if (4 < uVar9) {
          iVar13 = notification_reply_sms_data_init();
          draw_alipay_select_list(0x2c7b38a0,0x2c7b3dbc,iVar13 - iRam200ee4d4);
        }
        if (iVar8 == 0) {
          iRam200ee4d4 = notification_reply_sms_data_init();
          func_0x0c5119c4(auStack_68,*(ushort **)(param_2 + 4) + 1,**(ushort **)(param_2 + 4) - 4);
          iVar8 = func_0x0c512758(auStack_68,0x2c7c5c68,&puStack_58);
          uVar9 = FUN_0c4ca1c8(0x2c7b351c);
          if (4 < uVar9) {
            iVar13 = notification_reply_sms_data_init();
            draw_alipay_select_list(0x2c7b38a0,0x2c7afda8,iVar13 - iRam200ee4d4);
          }
          if (iVar8 != 0) {
            uVar9 = FUN_0c4ca1c8(0x2c7b351c);
            if (3 < uVar9) {
              draw_alipay_select_list(0x2c7b3e5c,0x2c7b4144,puStack_58);
            }
            if ((char)uStack_54 != '\0') {
              *(undefined1 *)(param_1 + 8) = (undefined1)uStack_50;
              param_1[9] = uStack_4c;
              if (uStack_48 != 0) {
                uStack_48 = FUN_0c4ca3dc();
              }
              uVar9 = (uint)bStack_3c;
              param_1[10] = uStack_48;
              param_1[0xb] = 0;
              if (uVar9 != 0) {
                uVar9 = FUN_0c4ca3dc(auStack_3b);
              }
              param_1[0xc] = uVar9;
              uVar9 = (uint)bStack_33;
              if (uVar9 != 0) {
                uVar9 = FUN_0c4ca3dc(auStack_32);
              }
              param_1[0xd] = uVar9;
              uVar9 = (uint)bStack_44;
              if (bStack_44 != 0) {
                uVar9 = uStack_40;
              }
              param_1[0xe] = uVar9;
              FUN_0c4c733c(param_1,(int)(char)param_1[8]);
              FUN_0c4c72f4(param_1,10);
            }
            iVar8 = scroll_to_page(0x2c7afab4,iVar16 + 0x112,0x10);
            if (iVar8 == 0) {
              iVar8 = scroll_to_page(0x2c7b1384,iVar16 + 0x122,0x10);
              if (iVar8 == 0) {
                iVar8 = scroll_to_page(0x2c7b1398,iVar16 + 0x132,0x10);
                if (iVar8 == 0) {
                  uVar3 = func_0x0c434888(puStack_58);
                  iVar8 = scroll_to_page(0x2c7b13a8,puStack_58,uVar3);
                  if (iVar8 == 0) {
                    func_0x0c5128a4(0x2c7c5c68,&puStack_58);
                    uStack_75 = 0;
                    piVar7 = (int *)FUN_0c4c65a4(iVar6,0x19,3,&uStack_75,&UNK_0c54fa8d);
                    return piVar7;
                  }
                  iVar13 = FUN_0c4ca1c8(0x2c7b351c);
                  if (iVar13 != 0) {
                    draw_alipay_select_list(0x2c7b3f34,iVar8);
                  }
                }
                else {
                  iVar13 = FUN_0c4ca1c8(0x2c7b351c);
                  if (iVar13 != 0) {
                    draw_alipay_select_list(0x2c7b3f00,iVar8);
                  }
                }
              }
              else {
                iVar13 = FUN_0c4ca1c8(0x2c7b351c);
                if (iVar13 != 0) {
                  draw_alipay_select_list(0x2c7b3ec8,iVar8);
                }
              }
              func_0x0c5128a4(0x2c7c5c68,&puStack_58);
              FUN_0c0e9454(0x2c7afab4);
            }
            else {
              iVar13 = FUN_0c4ca1c8(0x2c7b351c);
              if (iVar13 != 0) {
                draw_alipay_select_list(0x2c7b3e90,iVar8);
              }
              func_0x0c5128a4(0x2c7c5c68,&puStack_58);
            }
            uStack_75 = 100;
            FUN_0c4c6878(iVar6,0x19,3,&uStack_75);
            goto LAB_0c4d09ac;
          }
          iVar8 = FUN_0c4ca1c8(0x2c7b351c);
          if (iVar8 != 0) {
            if (iStack_5c == 0) {
              iStack_5c = 0x2c7afa4c;
            }
            draw_alipay_select_list(0x2c7b3e20,iStack_5c);
          }
        }
        else {
          iVar13 = FUN_0c4ca1c8(0x2c7b351c);
          if (iVar13 != 0) {
            draw_alipay_select_list(0x2c7b3dcc,iVar8);
          }
        }
        uStack_75 = 3;
        FUN_0c4c6878(iVar6,0x19,3,&uStack_75);
        goto LAB_0c4d09ac;
      }
    }
    if (sVar15 != 3) {
      return piVar7;
    }
    iVar6 = FUN_0c4ca1c8(0x2c7b351c);
    if (iVar6 != 0) {
      draw_alipay_select_list(0x2c7b3c74,(char)param_2[4]);
    }
    if ((char)param_2[4] != '\x06') goto LAB_0c4d09ac;
    uVar9 = FUN_0c4ca1c8(0x2c7b351c);
    if (3 < uVar9) {
      draw_alipay_select_list(0x2c7b3f68);
    }
    *(undefined1 *)(param_1 + 8) = 2;
  }
  FUN_0c4c72f4(param_1,4);
  FUN_0c4c72bc(param_1);
  FUN_0c4c7188(param_1,0);
  piVar7 = *(int **)(iVar16 + 0xb8);
  if (piVar7 != (int *)0x0) {
    piVar7 = (int *)FUN_0c0e0aa0();
    *(undefined4 *)(iVar16 + 0xb8) = 0;
    return piVar7;
  }
LAB_0c4d0744:
  return piVar7;
}


