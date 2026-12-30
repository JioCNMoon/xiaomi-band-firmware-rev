// FUN_0c4d1260 @ 0xc4d1260  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c551ca2) */
/* WARNING: Removing unreachable block (ram,0x0c552096) */
/* WARNING: Removing unreachable block (ram,0x0c552056) */
/* WARNING: Removing unreachable block (ram,0x0c55205e) */
/* WARNING: Removing unreachable block (ram,0x0c552016) */
/* WARNING: Removing unreachable block (ram,0x0c552036) */
/* WARNING: Removing unreachable block (ram,0x0c55204e) */
/* WARNING: Removing unreachable block (ram,0x0c55207e) */
/* WARNING: Removing unreachable block (ram,0x0c55209e) */
/* WARNING: Removing unreachable block (ram,0x0c5520a4) */
/* WARNING: Removing unreachable block (ram,0x0c5520a6) */
/* WARNING: Removing unreachable block (ram,0x0c5520ae) */
/* WARNING: Removing unreachable block (ram,0x0c5520b8) */
/* WARNING: Removing unreachable block (ram,0x0c5520c2) */
/* WARNING: Removing unreachable block (ram,0x0c5520ca) */
/* WARNING: Removing unreachable block (ram,0x0c5520ce) */
/* WARNING: Removing unreachable block (ram,0x0c55211e) */
/* WARNING: Removing unreachable block (ram,0x0c552126) */
/* WARNING: Removing unreachable block (ram,0x0c5520d6) */
/* WARNING: Removing unreachable block (ram,0x0c5520de) */
/* WARNING: Removing unreachable block (ram,0x0c552066) */
/* WARNING: Removing unreachable block (ram,0x0c5520e6) */
/* WARNING: Removing unreachable block (ram,0x0c552076) */
/* WARNING: Removing unreachable block (ram,0x0c5520ee) */
/* WARNING: Removing unreachable block (ram,0x0c5520f6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c4d1260(uint *param_1,short *param_2,uint param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  short sVar5;
  ushort uVar6;
  ushort uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar16;
  ushort *puVar17;
  short *psVar18;
  short *psVar19;
  short *psVar20;
  undefined *puVar21;
  int *piVar22;
  uint *puVar23;
  short sVar24;
  int iVar25;
  uint uVar26;
  undefined *puVar27;
  uint uVar28;
  int *piVar29;
  int *piVar30;
  byte bVar31;
  byte bVar32;
  char cVar33;
  uint uVar34;
  int iVar35;
  int iVar36;
  undefined *puVar37;
  undefined4 **ppuVar38;
  int *piVar39;
  uint uVar40;
  bool bVar41;
  bool bVar42;
  undefined4 **ppuVar43;
  undefined8 uVar44;
  byte abStack_52c [1080];
  uint uStack_f4;
  uint uStack_f0;
  uint uStack_ec;
  uint uStack_e8;
  uint uStack_e4;
  undefined4 *puStack_e0;
  ushort *puStack_dc;
  int iStack_d8;
  ushort *puStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  uint *puStack_c8;
  int iStack_c4;
  undefined1 uStack_b9;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  byte abStack_ac [12];
  int iStack_a0;
  uint uStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [52];
  
  ppuVar43 = &puStack_e0;
  ppuVar38 = &puStack_e0;
  uVar34 = *param_1;
  uVar13 = param_3;
  uVar8 = FUN_0c4c73a8();
  if (param_3 == 0x11) {
    iVar12 = FUN_0c4c7288(param_1);
    piVar14 = (int *)0x11;
    if (iVar12 == 0) {
      uVar40 = 0xc4d13ef;
      uVar44 = FUN_0c4c7288(param_1);
      iVar12 = (int)uVar44;
      bVar42 = SBORROW4(iVar12,6);
      bVar41 = iVar12 + -6 < 0;
      iVar25 = 0xc4d13fc;
      ppuVar38 = &puStack_e0;
      ppuVar43 = &puStack_e0;
      switch(iVar12) {
      case 0:
      case 1:
        goto code_r0x0c5517a0;
      case 2:
        goto code_r0x0c5512aa;
      case 3:
        goto code_r0x0c551774;
      case 4:
      case 5:
        goto code_r0x0c5516c8;
      case 6:
        goto code_r0x0c55178a;
      default:
        goto LAB_0c4d12aa;
      }
    }
    FUN_0c4c72f4(param_1,2);
    FUN_0c4c72bc(param_1);
    if (*(int *)(uVar34 + 0x118) != 0) {
      FUN_0c0e0aa0();
      *(undefined4 *)(uVar34 + 0x118) = 0;
    }
    uVar40 = FUN_0c4ca1c8(0x2c7b41a4);
    if (uVar40 < 4) {
      uVar40 = 0xc4d174b;
      uVar44 = FUN_0c4c7288(param_1);
      puVar17 = (ushort *)((ulonglong)uVar44 >> 0x20);
      iVar12 = (int)uVar44;
      bVar42 = SBORROW4(iVar12,6);
      bVar41 = iVar12 + -6 < 0;
      iVar25 = 0xc4d1758;
      ppuVar43 = &puStack_e0;
      ppuVar38 = &puStack_e0;
      switch(iVar12) {
      case 0:
      case 1:
        goto code_r0x0c5518c4;
      case 2:
code_r0x0c5512aa:
        *(short *)((int)((ulonglong)uVar44 >> 0x20) + 0x20) = (short)uVar44;
        *(undefined2 *)(uVar13 + 4) = 0x11;
        if (bVar41 == false) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if (bVar41 == bVar42) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        software_interrupt(0x82);
        software_interrupt(0x8c);
        software_interrupt(0x96);
        software_interrupt(0xa0);
        software_interrupt(0xaa);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 3:
code_r0x0c551774:
        iVar12 = (int)((ulonglong)uVar44 >> 0x20);
        uStack_e4 = uVar40;
        uStack_e8 = param_3;
        piVar14 = (int *)0x7ffdb528;
        uStack_ec = uVar40;
        uStack_f0 = 0x7ffdb528;
        ppuVar38 = (undefined4 **)&uStack_f4;
        uStack_f4 = uVar13;
        *(uint **)((int)uVar44 * 2) = param_1;
        *(short *)(iVar12 + 0x20) = (short)uVar44;
        *(undefined2 *)(uVar13 + 4) = 0xb528;
        *(uint *)(iVar12 + (int)uVar44) = uVar13;
        goto code_r0x0c55178a;
      case 4:
      case 5:
code_r0x0c5516c8:
        iVar12 = (int)((ulonglong)uVar44 >> 0x20);
        uStack_ec = (uint)*(byte *)(iVar25 * 2 + 0x1f);
        UNRECOVERED_JUMPTABLE = (code *)((int)uVar44 + -0x68);
        *(undefined2 *)(uVar13 + 4) = 0x11;
        *(short *)(iVar12 + 0x20) = (short)iVar25;
        *(undefined2 *)(uVar13 + 4) = 0x11;
        *(undefined2 *)(uVar13 + 4) = 0x11;
        *(short *)(iVar12 + 0x20) = (short)UNRECOVERED_JUMPTABLE;
        *(undefined2 *)(uVar13 + 4) = 0x11;
        *(short *)(iVar12 + 0x20) = (short)iVar25;
        *(undefined2 *)(uVar13 + 4) = 0x11;
        uStack_f4 = uVar40;
        uStack_f0 = uVar13;
        uStack_e8 = param_3;
        uStack_e4 = uVar40;
                    /* WARNING: Could not recover jumptable at 0x0c551720. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)();
        return;
      case 6:
        goto code_r0x0c55178a;
      default:
        goto LAB_0c4d12aa;
      }
    }
    draw_alipay_select_list(0x2c7b41dc);
    uVar40 = 0xc4d186f;
    uVar44 = FUN_0c4c7288(param_1);
    puVar17 = (ushort *)((ulonglong)uVar44 >> 0x20);
    iVar12 = (int)uVar44;
    bVar42 = SBORROW4(iVar12,6);
    bVar41 = iVar12 + -6 < 0;
    iVar25 = 0xc4d187c;
    switch(iVar12) {
    case 0:
    case 1:
      goto code_r0x0c5518c4;
    case 2:
      goto code_r0x0c5512aa;
    case 3:
      goto code_r0x0c551774;
    case 4:
    case 5:
      goto code_r0x0c5516c8;
    case 6:
      goto code_r0x0c55178a;
    default:
      goto LAB_0c4d12aa;
    }
  }
  uVar9 = FUN_0c4c7288(param_1);
  switch(uVar9) {
  case 0:
  case 1:
    if (8 < param_3 - 0x11) {
      return;
    }
    iVar12 = FUN_0c4ca1c8(0x2c7b41a4);
    if (iVar12 != 0) {
      draw_alipay_select_list(0x2c7b42d0,param_3,0x11);
    }
    uStack_b9 = 8;
    FUN_0c4c6878(uVar8,param_3,3,&uStack_b9);
    return;
  default:
    goto LAB_0c4d12aa;
  case 3:
    if (param_3 == 0x12) {
      sVar24 = *param_2;
      if (sVar24 == 0x11) {
        if (*(char *)(uVar34 + 0x11c) == '\x04') {
          miwear_rcvr_unlock_data(uVar34,10000);
          iVar12 = func_0x0c434888(*(undefined4 *)(param_2 + 4));
          iVar12 = hula_hoop(iVar12 + 1);
          *(int *)(uVar34 + 0x118) = iVar12;
          if (iVar12 != 0) {
            FUN_0c0669b4(iVar12,*(undefined4 *)(param_2 + 4));
            iRam200ee4d8 = notification_reply_sms_data_init();
            FUN_0c0e899c(0,&uStack_70,uVar34 + 0x38);
            uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
            if (4 < uVar13) {
              iVar12 = notification_reply_sms_data_init();
              draw_alipay_select_list(0x2c7b4340,0x2c7b3948,iVar12 - iRam200ee4d8);
            }
            iRam200ee4d8 = notification_reply_sms_data_init();
            activities_sedentary_reminder(0,&uStack_70,*(int *)(param_2 + 6) + 2,uVar34 + 0x78);
            uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
            if (4 < uVar13) {
              iVar12 = notification_reply_sms_data_init();
              draw_alipay_select_list(0x2c7b4340,0x2c7b3958,iVar12 - iRam200ee4d8);
            }
            uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
            if (4 < uVar13) {
              nfc_bridge_app_msgq_init(0x2c7b3960,uVar34 + 0x78,0x20);
            }
            FUN_0c4c71e4(param_1,5);
            FUN_0c4c72f4(param_1,9);
            return;
          }
          iVar12 = FUN_0c4ca1c8(0x2c7b41a4);
          if (iVar12 != 0) {
            draw_alipay_select_list(0x2c7b4308);
          }
          uStack_b9 = 100;
          FUN_0c4c6878(uVar8,0x12,3,&uStack_b9);
          *(undefined1 *)(param_1 + 8) = 8;
          break;
        }
        uStack_70 = 0;
        func_0x0c4349c0(auStack_6c,0,0x3c);
        abStack_ac[0] = 0x40;
        miwear_rcvr_unlock_data(uVar34,15000);
        iVar12 = func_0x0c434888(*(undefined4 *)(param_2 + 4));
        iVar12 = hula_hoop(iVar12 + 1);
        *(int *)(uVar34 + 0x118) = iVar12;
        if (iVar12 == 0) {
          iVar12 = FUN_0c4ca1c8(0x2c7b41a4);
          if (iVar12 != 0) {
            draw_alipay_select_list(0x2c7b4308);
          }
        }
        else {
          FUN_0c0669b4(iVar12,*(undefined4 *)(param_2 + 4));
          piVar14 = (int *)FUN_0c4c6dbc();
          if (piVar14 != (int *)0x0) {
            iRam200ee4d8 = notification_reply_sms_data_init();
            puStack_c8 = &uStack_9c;
            FUN_0c0e899c(0);
            uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
            if (4 < uVar13) {
              iVar12 = notification_reply_sms_data_init();
              draw_alipay_select_list(0x2c7b4340,0x2c7b3948,iVar12 - iRam200ee4d8);
            }
            iRam200ee4d8 = notification_reply_sms_data_init();
            iVar12 = uVar34 + 0x78;
            activities_sedentary_reminder(0,puStack_c8,*(int *)(param_2 + 6) + 2,iVar12);
            uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
            if (4 < uVar13) {
              iVar25 = notification_reply_sms_data_init();
              draw_alipay_select_list(0x2c7b4340,0x2c7b3958,iVar25 - iRam200ee4d8);
            }
            uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
            if (4 < uVar13) {
              nfc_bridge_app_msgq_init(0x2c7b3960,iVar12,0x20);
            }
            FUN_0c0e8d2e(&uStack_70,abStack_ac);
            bVar31 = abStack_ac[0];
            if (abStack_ac[0] < 0x10) {
              bVar31 = 0x10;
            }
            puVar10 = (undefined4 *)hula_hoop(bVar31 + 0x10);
            if (puVar10 != (undefined4 *)0x0) {
              iRam200ee4d8 = notification_reply_sms_data_init();
              iVar25 = uVar34 + 0x18;
              FUN_0c0eb660(iVar25,0x10);
              func_0x0c4349f0(puVar10,iVar25,0x10);
              func_0x0c4349f0(puVar10 + 4,&uStack_70,abStack_ac[0]);
              puStack_e0 = puVar10;
              FUN_0c0e8cf4(iVar12,0x20,puVar10,abStack_ac[0] + 0x10);
              uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
              if (4 < uVar13) {
                iVar12 = notification_reply_sms_data_init();
                draw_alipay_select_list(0x2c7b4340,0x2c7afc58,iVar12 - iRam200ee4d8);
              }
              uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
              if (4 < uVar13) {
                nfc_bridge_app_msgq_init(0x2c7b38cc,iVar25,0x10);
              }
              uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
              if (4 < uVar13) {
                nfc_bridge_app_msgq_init(0x2c7afc48,&uStack_70,abStack_ac[0]);
              }
              uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
              if (4 < uVar13) {
                nfc_bridge_app_msgq_init(0x2c7afd14,puVar10,0x20);
              }
              func_0x0c4349f0(*piVar14 + 2,uVar34 + 0x38,0x40);
              func_0x0c4349f0(piVar14[1] + 2,iVar25,0x10);
              func_0x0c4349f0(piVar14[2] + 2,puVar10,0x20);
              FUN_0c4c6878(uVar8,0x12,0x12,piVar14);
              FUN_0c4c6e24(piVar14);
              FUN_0c0e0aa0(puVar10);
              FUN_0c4c71e4(param_1,4);
              return;
            }
            iVar12 = FUN_0c4ca1c8(0x2c7b41a4);
            if (iVar12 != 0) {
              draw_alipay_select_list(0x2c7b43b4);
            }
            uStack_b9 = 100;
            FUN_0c4c6878(uVar8,0x12,3,&uStack_b9);
            FUN_0c4c6e24(piVar14);
            goto LAB_0c4d17fe;
          }
          iVar12 = FUN_0c4ca1c8(0x2c7b41a4);
          if (iVar12 != 0) {
            draw_alipay_select_list(0x2c7b4370);
          }
        }
        uStack_b9 = 100;
        FUN_0c4c6878(uVar8,0x12,3,&uStack_b9);
      }
      else {
LAB_0c4d12a4:
        if (sVar24 != 3) {
          return;
        }
        iVar12 = FUN_0c4ca1c8(0x2c7b41a4);
        if (iVar12 != 0) {
          draw_alipay_select_list(0x2c7b43e4,(char)param_2[4]);
        }
      }
      goto LAB_0c4d17fe;
    }
    iVar12 = FUN_0c4ca1c8(0x2c7b41a4);
    if (iVar12 != 0) {
      draw_alipay_select_list(0x2c7b42d0,param_3,0x12);
    }
LAB_0c4d16d4:
    uStack_b9 = 8;
    FUN_0c4c6878(uVar8,param_3,3,&uStack_b9);
    *(undefined1 *)(param_1 + 8) = 8;
    break;
  case 4:
  case 5:
    if (param_3 == 0x12) {
      if ((*(char *)(uVar34 + 0x11c) != '\x04') || (*param_2 != 3)) goto LAB_0c4d16c8;
      iVar12 = FUN_0c4ca1c8(0x2c7b41a4);
      if (iVar12 != 0) {
        draw_alipay_select_list(0x2c7b43e4,(char)param_2[4]);
      }
      if ((char)param_2[4] != '\x06') goto LAB_0c4d17fe;
      uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
      if (3 < uVar13) {
        draw_alipay_select_list(0x2c7b4410);
      }
      *(undefined1 *)(param_1 + 8) = 2;
    }
    else {
      if (param_3 != 0x13) {
LAB_0c4d16c8:
        iVar12 = FUN_0c4ca1c8(0x2c7b41a4);
        if (iVar12 != 0) {
          draw_alipay_select_list(0x2c7b42d0,param_3,0x13);
        }
        goto LAB_0c4d16d4;
      }
      sVar24 = *param_2;
      if (sVar24 != 0x13) goto LAB_0c4d12a4;
      miwear_rcvr_unlock_data(uVar34,15000);
      func_0x0c4349f0(uVar34 + 0x28,*(undefined2 **)(param_2 + 4) + 1,**(undefined2 **)(param_2 + 4)
                     );
      if (*(char *)(uVar34 + 0x11c) != '\x04') {
        uStack_70 = 0;
        func_0x0c4349c0(auStack_6c,0,0x3c);
        uStack_9c = CONCAT31(uStack_9c._1_3_,0x40);
        FUN_0c0e8d2e(&uStack_70,&uStack_9c);
        uVar13 = uStack_9c & 0xff;
        if (uVar13 < 0x10) {
          uVar13 = 0x10;
        }
        puVar10 = (undefined4 *)hula_hoop(uVar13 + 0x10 & 0xff);
        if (puVar10 == (undefined4 *)0x0) {
          iVar12 = FUN_0c4ca1c8(0x2c7b41a4);
          if (iVar12 != 0) {
            draw_alipay_select_list(0x2c7b43b4);
          }
          uStack_b9 = 100;
          FUN_0c4c6878(uVar8,0x13,3,&uStack_b9);
        }
        else {
          iRam200ee4d8 = notification_reply_sms_data_init();
          func_0x0c4349f0(puVar10,*(undefined2 **)(param_2 + 4) + 1,**(undefined2 **)(param_2 + 4));
          func_0x0c4349f0(puVar10 + 4,&uStack_70,uStack_9c & 0xff);
          puStack_e0 = puVar10;
          FUN_0c0e8cf4(uVar34 + 0x78,0x20,puVar10,(uStack_9c & 0xff) + 0x10);
          uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
          if (4 < uVar13) {
            iVar12 = notification_reply_sms_data_init();
            draw_alipay_select_list(0x2c7b4340,0x2c7afc58,iVar12 - iRam200ee4d8);
          }
          uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
          if (4 < uVar13) {
            nfc_bridge_app_msgq_init
                      (0x2c7b3cf4,*(undefined2 **)(param_2 + 4) + 1,**(undefined2 **)(param_2 + 4));
          }
          uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
          if (4 < uVar13) {
            nfc_bridge_app_msgq_init(0x2c7afc48,&uStack_70,uStack_9c & 0xff);
          }
          uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
          if (4 < uVar13) {
            nfc_bridge_app_msgq_init(0x2c7afd14,puVar10,0x20);
          }
          uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
          if (4 < uVar13) {
            nfc_bridge_app_msgq_init
                      (0x2c7afcf4,*(undefined2 **)(param_2 + 6) + 1,**(undefined2 **)(param_2 + 6));
          }
          iVar12 = FUN_0c06674e(puVar10,*(undefined2 **)(param_2 + 6) + 1,
                                **(undefined2 **)(param_2 + 6));
          if (iVar12 == 0) {
            FUN_0c0e0aa0(puVar10);
            goto LAB_0c4d13b8;
          }
          iVar12 = FUN_0c4ca1c8(0x2c7b41a4);
          if (iVar12 != 0) {
            draw_alipay_select_list(0x2c7b443c);
          }
          uStack_b9 = 7;
          FUN_0c4c6878(uVar8,0x13,3,&uStack_b9);
          FUN_0c0e0aa0(puVar10);
        }
        goto LAB_0c4d17fe;
      }
      iRam200ee4d8 = notification_reply_sms_data_init();
      func_0x0c4349f0(&uStack_70,*(undefined2 **)(param_2 + 4) + 1,**(undefined2 **)(param_2 + 4));
      puStack_e0 = &uStack_70;
      FUN_0c0e8cf4(uVar34 + 0x78,0x20,&uStack_70,0x10);
      uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
      if (4 < uVar13) {
        iVar12 = notification_reply_sms_data_init();
        draw_alipay_select_list(0x2c7b4340,0x2c7afc58,iVar12 - iRam200ee4d8);
      }
      uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
      if (4 < uVar13) {
        nfc_bridge_app_msgq_init
                  (0x2c7b3cf4,*(undefined2 **)(param_2 + 4) + 1,**(undefined2 **)(param_2 + 4));
      }
      uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
      if (4 < uVar13) {
        nfc_bridge_app_msgq_init(0x2c7afd14,&uStack_70,0x20);
      }
      uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
      if (4 < uVar13) {
        nfc_bridge_app_msgq_init
                  (0x2c7afcf4,*(undefined2 **)(param_2 + 6) + 1,**(undefined2 **)(param_2 + 6));
      }
      iVar12 = FUN_0c06674e(&uStack_70,*(undefined2 **)(param_2 + 6) + 1,
                            **(undefined2 **)(param_2 + 6));
      if (iVar12 == 0) {
LAB_0c4d13b8:
        puVar11 = (undefined1 *)FUN_0c4c6e58();
        *puVar11 = 1;
        FUN_0c4c6878(uVar8,0x13,0x14);
        FUN_0c4c6e60(puVar11);
        FUN_0c4c71e4(param_1,6);
        return;
      }
      iVar12 = FUN_0c4ca1c8(0x2c7b41a4);
      if (iVar12 != 0) {
        draw_alipay_select_list(0x2c7b443c);
      }
      uStack_b9 = 7;
      FUN_0c4c6878(uVar8,0x13,3,&uStack_b9);
      *(undefined1 *)(param_1 + 8) = 8;
    }
    break;
  case 6:
    if (param_3 != 0x19) {
      iVar12 = FUN_0c4ca1c8(0x2c7b41a4);
      if (iVar12 != 0) {
        draw_alipay_select_list(0x2c7b42d0,param_3,0x19);
      }
      goto LAB_0c4d16d4;
    }
    sVar24 = *param_2;
    if (sVar24 != 0x1d) goto LAB_0c4d12a4;
    puStack_c8 = &uStack_9c;
    uStack_9c = uRam2c7b4968;
    uStack_98 = uRam2c7b496c;
    uStack_94 = uRam2c7b4970;
    uStack_90 = uRam2c7b4974;
    uStack_8c = uRam2c7b4978;
    uStack_88 = uRam2c7b497c;
    uStack_84 = uRam2c7b4980;
    uStack_80 = uRam2c7b4984;
    uStack_7c = uRam2c7b4988;
    uStack_78 = uRam2c7b498c;
    uStack_74 = uRam2c7b4990;
    uStack_70 = 0;
    iStack_c4 = uVar34 + 0x98;
    func_0x0c4349c0(auStack_6c,0,0x3c);
    miwear_rcvr_unlock_data(uVar34,15000);
    iRam200ee4d8 = notification_reply_sms_data_init();
    func_0x0c4349f0(&uStack_70,uVar34 + 0x28,0x10);
    func_0x0c4349f0(auStack_60,uVar34 + 0x18,0x10);
    uVar7 = func_0x0c434888(0x2c7b3978);
    puStack_dc = (ushort *)(uint)uVar7;
    puStack_d4 = (ushort *)0x40;
    puStack_e0 = (undefined4 *)0x2c7b3978;
    iStack_d8 = uVar34 + 0x98;
    app_phone_data_init(uVar34 + 0x78,0x20,&uStack_70);
    uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
    if (4 < uVar13) {
      iVar12 = notification_reply_sms_data_init();
      draw_alipay_select_list(0x2c7b4340,0x2c7afba8,iVar12 - iRam200ee4d8);
    }
    uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
    if (4 < uVar13) {
      nfc_bridge_app_msgq_init(0x2c7b446c,iStack_c4,0x10);
    }
    uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
    iVar12 = uVar34 + 0xa8;
    if (4 < uVar13) {
      nfc_bridge_app_msgq_init(0x2c7b448c,iVar12,0x10);
    }
    uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
    if (4 < uVar13) {
      nfc_bridge_app_msgq_init(0x2c7b39a8,uVar34 + 0xc0,0x10);
    }
    uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
    if (4 < uVar13) {
      draw_alipay_select_list(0x2c7b44ac,*(undefined4 *)(uVar34 + 0xb8));
    }
    uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
    if (4 < uVar13) {
      draw_alipay_select_list(0x2c7b44e4,*(undefined4 *)(uVar34 + 0xbc));
    }
    iRam200ee4d8 = notification_reply_sms_data_init();
    uStack_b8 = uRam2c7b3f94;
    uStack_b4 = uRam2c7b3f98;
    uStack_b0 = uRam2c7b3f9c;
    puStack_dc = *(ushort **)(param_2 + 4) + 1;
    iStack_d8 = **(ushort **)(param_2 + 4) - 4;
    iStack_d0 = iStack_d8 + (int)puStack_dc;
    uStack_cc = 4;
    puStack_e0 = (undefined4 *)0x9;
    puStack_d4 = puStack_dc;
    iVar25 = FUN_0c0ebc28(iVar12,&uStack_b8,0xc,0x2c7b3db0);
    uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
    if (4 < uVar13) {
      iVar15 = notification_reply_sms_data_init();
      draw_alipay_select_list(0x2c7b4340,0x2c7b3dbc,iVar15 - iRam200ee4d8);
    }
    if (iVar25 == 0) {
      iRam200ee4d8 = notification_reply_sms_data_init();
      func_0x0c5119c4(abStack_ac,*(ushort **)(param_2 + 4) + 1,**(ushort **)(param_2 + 4) - 4);
      iVar25 = func_0x0c512758(abStack_ac,0x2c7c5b90,puStack_c8);
      uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
      if (4 < uVar13) {
        iVar15 = notification_reply_sms_data_init();
        draw_alipay_select_list(0x2c7b4340,0x2c7afda8,iVar15 - iRam200ee4d8);
      }
      if (iVar25 != 0) {
        uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
        if (3 < uVar13) {
          draw_alipay_select_list(0x2c7b45b4,0x2c7b49c4,uStack_9c);
        }
        uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
        if (3 < uVar13) {
          draw_alipay_select_list(0x2c7b45dc,0x2c7b49c4,uStack_90);
        }
        param_1[9] = uStack_94;
        *(undefined1 *)(param_1 + 8) = (undefined1)uStack_98;
        param_1[10] = uStack_90;
        uVar13 = uStack_84 & 0xff;
        param_1[0xb] = *(uint *)(uVar34 + 0x118);
        if (uVar13 != 0) {
          uVar13 = (int)&uStack_84 + 1;
        }
        param_1[0xc] = uVar13;
        uVar13 = uStack_7c >> 8 & 0xff;
        if (uVar13 != 0) {
          uVar13 = (int)&uStack_7c + 2;
        }
        param_1[0xd] = uVar13;
        uVar13 = uStack_8c & 0xff;
        if ((uStack_8c & 0xff) != 0) {
          uVar13 = uStack_88;
        }
        param_1[0xe] = uVar13;
        FUN_0c4c733c(param_1);
        FUN_0c4c72f4(param_1,10);
        iVar25 = FUN_0c4d32fc(*(undefined4 *)(uVar34 + 0x118),uVar34 + 0xc0);
        if (iVar25 == 0) {
          func_0x0c5128a4(0x2c7c5b90,puStack_c8);
          FUN_0c0e0aa0(*(undefined4 *)(uVar34 + 0x118));
          *(undefined4 *)(uVar34 + 0x118) = 0;
          uStack_b9 = 0;
          FUN_0c4c6878(uVar8,0x19,3,&uStack_b9);
          FUN_0c4c72f4(param_1,3);
          func_0x0c4349f0(uVar34 + 0xd8,iStack_c4,0x10);
          func_0x0c4349f0(uVar34 + 0xe8,iVar12,0x10);
          *(undefined4 *)(uVar34 + 0xf8) = *(undefined4 *)(uVar34 + 0xb8);
          *(undefined4 *)(uVar34 + 0xfc) = *(undefined4 *)(uVar34 + 0xbc);
          FUN_0c4c9e1c(param_1 + 0x1f,uVar34 + 0xd8);
          FUN_0c4c732c(param_1,1);
          FUN_0c4c72bc(param_1);
          uVar13 = FUN_0c4ca1c8(0x2c7b41a4);
          if (uVar13 < 3) {
            return;
          }
          draw_alipay_select_list(0x2c7b464c);
          return;
        }
        iVar12 = FUN_0c4ca1c8(0x2c7b41a4);
        if (iVar12 != 0) {
          draw_alipay_select_list(0x2c7b4608,iVar25);
        }
        func_0x0c5128a4(0x2c7c5b90,puStack_c8);
        uStack_b9 = 100;
        FUN_0c4c6878(uVar8,0x19,3,&uStack_b9);
        FUN_0c0e0aa0(*(undefined4 *)(uVar34 + 0x118));
        *(undefined4 *)(uVar34 + 0x118) = 0;
        goto LAB_0c4d17fe;
      }
      iVar12 = FUN_0c4ca1c8(0x2c7b41a4);
      if (iVar12 != 0) {
        if (iStack_a0 == 0) {
          iStack_a0 = 0x2c7afa4c;
        }
        draw_alipay_select_list(0x2c7b4574,iStack_a0);
      }
    }
    else {
      iVar12 = FUN_0c4ca1c8(0x2c7b41a4);
      if (iVar12 != 0) {
        draw_alipay_select_list(0x2c7b451c,iVar25);
      }
    }
    uStack_b9 = 3;
    FUN_0c4c6878(uVar8,0x19,3,&uStack_b9);
LAB_0c4d17fe:
    *(undefined1 *)(param_1 + 8) = 8;
  }
  FUN_0c4c72f4(param_1,4);
  FUN_0c4c72bc(param_1);
  if (*(int *)(uVar34 + 0x118) != 0) {
    FUN_0c0e0aa0();
    *(undefined4 *)(uVar34 + 0x118) = 0;
    return;
  }
LAB_0c4d12aa:
                    /* WARNING: Read-only address (ram,0x0c552b1c) is written */
  return;
code_r0x0c55178a:
  uVar4 = SUB42(piVar14,0);
  *(undefined2 *)(uVar13 + 4) = uVar4;
  *(int *)(iVar25 + (int)((ulonglong)uVar44 >> 0x20)) = (int)uVar44;
  param_1 = (uint *)((uint)*(byte *)((int)param_1 + 0x1f) * 0x4000);
  *(undefined2 *)(uVar13 + 4) = uVar4;
  *(int *)((int)param_1 + iVar25) = (int)uVar44;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  ppuVar43 = ppuVar38;
code_r0x0c5517a0:
  puVar17 = (ushort *)((ulonglong)uVar44 >> 0x20);
  *(short *)(iVar25 + (int)puVar17) = (short)param_1;
  bVar31 = *(byte *)((int)param_1 + 0x1f);
  *(uint *)((int)ppuVar43 + -4) = uVar40;
  *(uint *)((int)ppuVar43 + -8) = uVar34;
  *(uint *)((int)ppuVar43 + -0xc) = (uint)bVar31;
  *(int *)((int)ppuVar43 + -0x10) = iVar25;
  *(short *)(iVar25 + uVar13) = (short)param_1;
  bVar31 = *(byte *)((int)param_1 + 0x1f);
  *(uint *)((int)ppuVar43 + -0x14) = uVar40;
  *(uint *)((int)ppuVar43 + -0x18) = uVar34;
  *(uint *)((int)ppuVar43 + -0x1c) = (uint)bVar31;
  *(int *)((int)ppuVar43 + -0x20) = iVar25;
  *(uint *)((int)ppuVar43 + -0x24) = uVar13;
  *(short *)((int)param_1 + iVar25) = (short)uVar44;
  bVar31 = *(byte *)((int)param_1 + 0x1f);
  uVar4 = SUB42(piVar14,0);
  *(undefined2 *)(uVar13 + 4) = uVar4;
  *(short *)((int)param_1 + (uint)bVar31) = (short)uVar44;
  bVar31 = *(byte *)((int)param_1 + 0x1f);
  puVar11 = (undefined1 *)((int)ppuVar43 + 0x29c);
  *(undefined2 *)(uVar13 + 4) = uVar4;
  *(short *)((uint)bVar31 + (int)piVar14) = (short)uVar13;
  bVar31 = *(byte *)((int)param_1 + 0x1f);
  *(uint *)((int)ppuVar43 + -0x28) = uVar40;
  *(undefined1 **)((int)ppuVar43 + -0x2c) = puVar11;
  *(uint *)((int)ppuVar43 + -0x30) = (uint)bVar31;
  *(char *)(uVar13 + (int)uVar44) = (char)param_1;
  uVar34 = (uint)(*(byte *)((int)param_1 + 0x1f) >> 2);
  *(undefined2 *)(uVar13 + 4) = uVar4;
  *(char *)((int)puVar17 + uVar13) = (char)uVar44;
  bVar31 = *(byte *)((int)param_1 + 0x1f);
  *(undefined2 *)(uVar13 + 4) = uVar4;
  *(undefined1 *)(uVar34 * 2) = 0;
  bVar31 = *(byte *)((uint)bVar31 * 0x40000000 + 0x1f) >> 6;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  *(byte *)((int)piVar14 + (int)puVar11) = bVar31;
  *(uint *)((int)ppuVar43 + -0x34) = uVar40;
  *(undefined1 **)((int)ppuVar43 + -0x38) = puVar11;
  *(uint *)((int)ppuVar43 + -0x3c) = uVar34;
  *(uint *)((int)ppuVar43 + -0x40) = uVar13;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  uVar34 = (uint)*(byte *)(bVar31 + 0x1f);
  iVar25 = uVar34 * 0x4000000;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  puVar17[0x10] = (ushort)*(byte *)((uint)bVar31 + (int)puVar17);
  *(undefined2 *)(uVar13 + 4) = uVar4;
  uVar13 = (uint)*(byte *)((int)piVar14 + (int)puVar17);
  puVar17[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  puVar17[0x10] = (ushort)(byte)puVar11[uVar13];
  *(undefined2 *)(uVar13 + 4) = uVar4;
  bVar32 = *(byte *)(uVar34 * 0x8000000);
  puVar17[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  bVar1 = *(byte *)(piVar14 + uVar34 * 0x1000000);
  bVar31 = *(byte *)(bVar32 + 0x1f);
  *(uint *)((int)ppuVar43 + -0x44) = uVar40;
  *(uint *)((int)ppuVar43 + -0x48) = (uint)bVar31;
  bVar31 = *(byte *)(uVar13 + bVar32);
  puVar17[0x10] = (ushort)bVar1;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  uVar28 = (uint)*(byte *)((int)piVar14 + (uint)bVar31);
  bVar31 = *(byte *)(uVar28 + 0x1f);
  puVar17[0x10] = (ushort)((ulonglong)uVar44 >> 0x20);
  *(undefined2 *)(uVar13 + 4) = uVar4;
  bVar31 = *(byte *)(uVar13 + bVar31);
  *(uint *)((int)ppuVar43 + -0x4c) = uVar40;
  *(uint *)((int)ppuVar43 + -0x50) = uVar28;
  *(uint *)((int)ppuVar43 + -0x54) = uVar13;
  uVar34 = (uint)*(byte *)((uint)*(byte *)((int)piVar14 + 0x1f) * 2);
  *puVar17 = (ushort)bVar31;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  bVar32 = *(byte *)(uVar28 + uVar34);
  puVar17[0x10] = (ushort)bVar32;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  iVar12 = (int)*(short *)((int)puVar17 + (uint)bVar32);
  bVar31 = *(byte *)(iVar12 + 0x1f);
  puVar17[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  puVar17[0x10] = *(ushort *)((uint)bVar31 + (uint)bVar32);
  *(undefined2 *)(uVar13 + 4) = uVar4;
  bVar31 = *(byte *)(iVar12 + 0x1f);
  *(int **)((int)ppuVar43 + -0x58) = piVar14;
  *(uint *)((int)ppuVar43 + -0x5c) = uVar34;
  *(uint *)((int)ppuVar43 + -0x60) = (uint)bVar31;
  *(int *)((int)ppuVar43 + -100) = iVar12;
  *(int *)((int)ppuVar43 + -0x68) = iVar25;
  iVar12 = (int)*(short *)((int)piVar14 + (int)puVar17);
  bVar31 = *(byte *)(iVar12 + 0x1f);
  *(int **)((int)ppuVar43 + -0x6c) = piVar14;
  *(uint *)((int)ppuVar43 + -0x70) = uVar34;
  *(uint *)((int)ppuVar43 + -0x74) = (uint)bVar31;
  *(int *)((int)ppuVar43 + -0x78) = iVar12;
  *(int *)((int)ppuVar43 + -0x7c) = iVar25;
  *(uint *)((int)ppuVar43 + -0x80) = uVar13;
  puVar17[0x10] = *(ushort *)((int)puVar17 + uVar13);
  *(undefined2 *)(uVar13 + 4) = uVar4;
  bVar31 = *(byte *)(iVar12 + 0x1f);
  *(int **)((int)ppuVar43 + -0x84) = piVar14;
  *(uint *)((int)ppuVar43 + -0x88) = uVar34;
  *(uint *)((int)ppuVar43 + -0x8c) = (uint)bVar31;
  *(int *)((int)ppuVar43 + -0x90) = iVar12;
  *(int *)((int)ppuVar43 + -0x94) = iVar25;
  iVar12 = (int)*(short *)((int)piVar14 + uVar13);
  bVar31 = *(byte *)(iVar12 + 0x1f);
  *(int **)((int)ppuVar43 + -0x98) = piVar14;
  *(uint *)((int)ppuVar43 + -0x9c) = uVar34;
  *(uint *)((int)ppuVar43 + -0xa0) = (uint)bVar31;
  *(int *)((int)ppuVar43 + -0xa4) = iVar12;
  *(int *)((int)ppuVar43 + -0xa8) = iVar25;
  *(uint *)((int)ppuVar43 + -0xac) = uVar13;
  *(uint *)((int)ppuVar43 + -0xb0) = uVar40;
  *(uint *)((int)ppuVar43 + -0xb4) = uVar40;
  *(uint *)((int)ppuVar43 + -0xb8) = uVar13;
  param_1 = (uint *)(int)*(short *)(iVar12 * 2);
  *(uint *)((int)ppuVar43 + -0xbc) = uVar40;
  *(int *)((int)ppuVar43 + -0xc0) = iVar25;
  puVar17[0x10] = *(ushort *)(uVar34 + (int)param_1);
  *(undefined2 *)(uVar13 + 4) = uVar4;
  *(uint *)((int)ppuVar43 + -0xc4) = uVar40;
  *(uint *)((int)ppuVar43 + -200) = uVar13;
  *(uint *)((int)ppuVar43 + -0xcc) = uVar40;
  *(int *)((int)ppuVar43 + -0xd0) = iVar25;
  *(uint *)((int)ppuVar43 + -0xd4) = uVar40;
  *(int *)((int)ppuVar43 + -0xd8) = iVar25;
  *(uint *)((int)ppuVar43 + -0xdc) = uVar13;
  *(uint *)((int)ppuVar43 + -0xe0) = uVar40;
  ppuVar43 = (undefined4 **)((int)ppuVar43 + -0xe4);
  *ppuVar43 = param_1;
code_r0x0c5518c4:
  ((int *)ppuVar43)[-1] = uVar40;
  ((int *)ppuVar43)[-2] = (int)param_1;
  ((int *)ppuVar43)[-3] = uVar13;
  ((int *)ppuVar43)[-4] = uVar40;
  ((int *)ppuVar43)[-5] = (int)param_1;
  ((int *)ppuVar43)[-6] = iVar25;
  ((int *)ppuVar43)[-7] = uVar40;
  ((int *)ppuVar43)[-8] = (int)param_1;
  ((int *)ppuVar43)[-9] = iVar25;
  ((int *)ppuVar43)[-10] = uVar13;
  bVar31 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar43)[-0xb] = uVar40;
  ((int *)ppuVar43)[-0xc] = (uint)bVar31;
  uVar7 = *(ushort *)(uVar34 + (int)piVar14);
  uVar28 = (uint)(short)uVar7;
  bVar31 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar43)[-0xd] = uVar40;
  ((int *)ppuVar43)[-0xe] = (uint)bVar31;
  ((int *)ppuVar43)[-0xf] = uVar13;
  *(uint **)(uint)*(byte *)((int)piVar14 + 0x1f) = param_1;
  bVar31 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar43)[-0x10] = uVar40;
  ((int *)ppuVar43)[-0x11] = (uint)bVar31;
  ((int *)ppuVar43)[-0x12] = iVar25;
  *piVar14 = (int)param_1;
  puVar17[0x10] = (ushort)iVar25;
  uVar4 = SUB42(piVar14,0);
  *(undefined2 *)(uVar13 + 4) = uVar4;
  *(uint **)(uVar34 + 8) = param_1;
  bVar31 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar43)[-0x13] = uVar40;
  ((int *)ppuVar43)[-0x14] = (uint)bVar31;
  ((int *)ppuVar43)[-0x15] = uVar13;
  *(uint *)(puVar17 + 6) = uVar13;
  puVar17[0x10] = uVar7;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  *(uint *)(puVar17 + 6) = uVar34;
  bVar31 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar43)[-0x16] = uVar40;
  ((int *)ppuVar43)[-0x17] = (uint)bVar31;
  param_1[3] = (uint)param_1;
  bVar31 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar43)[-0x18] = uVar40;
  ((int *)ppuVar43)[-0x19] = (uint)bVar31;
  ((int *)ppuVar43)[-0x1a] = uVar13;
  *(uint *)(puVar17 + 8) = uVar28;
  puVar17[0x10] = uVar7;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  *(uint *)(uVar34 + 0x10) = uVar28;
  bVar32 = *(byte *)((int)param_1 + 0x1f) >> 2;
  uVar26 = (uint)bVar32;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  *(uint **)(uVar26 + 0x18) = param_1;
  ((int *)ppuVar43)[-0x1b] = uVar40;
  ((int *)ppuVar43)[-0x1c] = (int)param_1;
  ((int *)ppuVar43)[-0x1d] = uVar26;
  *(uint *)(uVar34 + 0x18) = uVar34;
  ((int *)ppuVar43)[-0x1e] = uVar40;
  ((int *)ppuVar43)[-0x1f] = (int)param_1;
  ((int *)ppuVar43)[-0x20] = uVar26;
  ((int *)ppuVar43)[-0x21] = uVar13;
  *(uint *)(uVar28 + 0x1c) = uVar28;
  bVar31 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar43)[-0x22] = uVar40;
  ((int *)ppuVar43)[-0x23] = (uint)bVar31;
  *(uint *)(puVar17 + 0xe) = uVar13;
  bVar31 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar43)[-0x24] = uVar40;
  ((int *)ppuVar43)[-0x25] = (uint)bVar31;
  ((int *)ppuVar43)[-0x26] = uVar13;
  *(uint **)(uVar13 + 0x1c) = param_1;
  bVar31 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar43)[-0x27] = uVar40;
  ((int *)ppuVar43)[-0x28] = (uint)bVar31;
  ((int *)ppuVar43)[-0x29] = uVar26;
  *(uint *)(uVar26 + 0x1c) = uVar34;
  bVar31 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar43)[-0x2a] = uVar40;
  ((int *)ppuVar43)[-0x2b] = (uint)bVar31;
  ((int *)ppuVar43)[-0x2c] = uVar26;
  ((int *)ppuVar43)[-0x2d] = uVar13;
  *(uint *)(*(byte *)((int)piVar14 + 0x1f) + 0x1c) = uVar28;
  bVar31 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar43)[-0x2e] = uVar40;
  ((int *)ppuVar43)[-0x2f] = (uint)bVar31;
  ((int *)ppuVar43)[-0x30] = (int)param_1;
  *(uint *)(uVar34 + 0x1c) = uVar13;
  bVar31 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar43)[-0x31] = uVar40;
  ((int *)ppuVar43)[-0x32] = (uint)bVar31;
  ((int *)ppuVar43)[-0x33] = (int)param_1;
  ((int *)ppuVar43)[-0x34] = uVar13;
  param_1[8] = uVar28;
  bVar31 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar43)[-0x35] = uVar40;
  ((int *)ppuVar43)[-0x36] = (uint)bVar31;
  ((int *)ppuVar43)[-0x37] = (int)param_1;
  ((int *)ppuVar43)[-0x38] = uVar26;
  param_1[0xc] = uVar28;
  puVar17[0x10] = (ushort)bVar32;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  *(uint **)(uVar26 + 0x3c) = param_1;
  bVar31 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar43)[-0x39] = uVar40;
  ((int *)ppuVar43)[-0x3a] = (uint)bVar31;
  ((int *)ppuVar43)[-0x3b] = (int)param_1;
  ((int *)ppuVar43)[-0x3c] = uVar13;
  *(uint **)(uVar13 + 0x40) = param_1;
  bVar31 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar43)[-0x3d] = uVar40;
  ((int *)ppuVar43)[-0x3e] = (uint)bVar31;
  ((int *)ppuVar43)[-0x3f] = (int)param_1;
  ((int *)ppuVar43)[-0x40] = uVar26;
  param_1[0x11] = (uint)param_1;
  bVar31 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar43)[-0x41] = uVar40;
  ((int *)ppuVar43)[-0x42] = (uint)bVar31;
  ((int *)ppuVar43)[-0x43] = (int)param_1;
  ((int *)ppuVar43)[-0x44] = uVar26;
  ((int *)ppuVar43)[-0x45] = uVar13;
  piVar14[0x11] = (int)param_1;
  ((int *)ppuVar43)[-0x46] = uVar40;
  ((int *)ppuVar43)[-0x47] = uVar34;
  *(uint **)(puVar17 + 0x24) = param_1;
  bVar31 = *(byte *)((int)param_1 + 0x1f);
  puVar17[0x10] = uVar7;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  *(uint **)(bVar31 + 0x48) = param_1;
  bVar31 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar43)[-0x48] = uVar40;
  ((int *)ppuVar43)[-0x49] = (uint)bVar31;
  ((int *)ppuVar43)[-0x4a] = (int)param_1;
  ((int *)ppuVar43)[-0x4b] = uVar26;
  ((int *)ppuVar43)[-0x4c] = uVar13;
  piVar14[0x12] = uVar28;
  *puVar17 = uVar7;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  piVar14[0x12] = uVar34;
  bVar31 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar43)[-0x4d] = uVar40;
  ((int *)ppuVar43)[-0x4e] = (uint)bVar31;
  ((int *)ppuVar43)[-0x4f] = (int)param_1;
  ((int *)ppuVar43)[-0x50] = uVar26;
  *(uint **)(puVar17 + 0x28) = param_1;
  bVar31 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar43)[-0x51] = uVar40;
  ((int *)ppuVar43)[-0x52] = (uint)bVar31;
  ((int *)ppuVar43)[-0x53] = (int)param_1;
  ((int *)ppuVar43)[-0x54] = uVar26;
  ((int *)ppuVar43)[-0x55] = uVar13;
  *(uint **)(puVar17 + 0x2a) = param_1;
  ((int *)ppuVar43)[-0x56] = uVar40;
  ((int *)ppuVar43)[-0x57] = uVar34;
  *(uint *)(*(byte *)((int)piVar14 + 0x1f) + 0x54) = uVar13;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  *(uint **)(uVar13 + 0x58) = param_1;
  puVar17[0x10] = uVar7;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  *(uint *)(uVar34 + 0x58) = uVar28;
  bVar31 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar43)[-0x58] = uVar40;
  ((int *)ppuVar43)[-0x59] = (uint)bVar31;
  ((int *)ppuVar43)[-0x5a] = (int)param_1;
  ((int *)ppuVar43)[-0x5b] = uVar13;
  piVar14[0x16] = (int)param_1;
  puVar17[0x10] = uVar7;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  piVar14[0x16] = uVar34;
  bVar31 = *(byte *)((int)param_1 + 0x1f);
  iVar12 = (uint)bVar31 << 0x12;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  *(uint **)(bVar31 + 0x74) = param_1;
  bVar31 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar43)[-0x5c] = uVar40;
  ((int *)ppuVar43)[-0x5d] = (uint)bVar31;
  ((int *)ppuVar43)[-0x5e] = iVar12;
  *(uint *)(uVar34 + 0x74) = uVar34;
  bVar31 = *(byte *)((int)param_1 + 0x1f);
  ((int *)ppuVar43)[-0x5f] = uVar40;
  ((int *)ppuVar43)[-0x60] = (uint)bVar31;
  ((int *)ppuVar43)[-0x61] = iVar12;
  ((int *)ppuVar43)[-0x62] = uVar13;
  *(uint *)(uVar28 + 0x78) = uVar28;
  puVar17[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  param_1[0x1e] = uVar34;
  bVar31 = *(byte *)((int)param_1 + 0x1f);
  puVar17[0x10] = uVar7;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  *(uint *)(bVar31 + 0x78) = uVar28;
  iVar15 = (uint)*(byte *)((int)param_1 + 0x1f) * 0x40000;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  iVar12 = *(int *)(uVar13 + 8);
  ((int *)ppuVar43)[-99] = uVar40;
  ((int *)ppuVar43)[-100] = (int)param_1;
  ((int *)ppuVar43)[-0x65] = iVar15;
  puVar17[0x10] = (ushort)*(undefined4 *)(iVar12 + 0xc);
  *(undefined2 *)(uVar13 + 4) = uVar4;
  iVar25 = *(int *)(iVar15 + 0xc);
  ((int *)ppuVar43)[-0x66] = uVar40;
  ((int *)ppuVar43)[-0x67] = iVar25;
  ((int *)ppuVar43)[-0x68] = uVar13;
  puVar17[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  iVar12 = *(int *)(puVar17 + 0xc);
  ((int *)ppuVar43)[-0x69] = uVar40;
  ((int *)ppuVar43)[-0x6a] = iVar25;
  iVar25 = *(int *)(iVar12 + 0x1c);
  puVar17[0x10] = 0;
  *(undefined2 *)(iVar25 + 4) = uVar4;
  ((int *)ppuVar43)[-0x6b] = uVar40;
  ((int *)ppuVar43)[-0x6c] = iVar15;
  ((int *)ppuVar43)[-0x6d] = iVar25;
  iVar12 = *(int *)(puVar17 + 0x12);
  ((int *)ppuVar43)[-0x6e] = uVar40;
  ((int *)ppuVar43)[-0x6f] = iVar12;
  iVar12 = *(int *)(iVar12 + 0x28);
  puVar17[0x10] = 0;
  *(undefined2 *)(iVar25 + 4) = uVar4;
  iVar35 = *(int *)(iVar15 + 0x3c);
  ((int *)ppuVar43)[-0x70] = uVar40;
  ((int *)ppuVar43)[-0x71] = iVar15;
  ((int *)ppuVar43)[-0x72] = iVar25;
  iVar12 = *(int *)(iVar12 + 0x40);
  ((int *)ppuVar43)[-0x73] = uVar40;
  ((int *)ppuVar43)[-0x74] = iVar12;
  iVar15 = (uint)*(byte *)(iVar12 + 0x1f) << 0x12;
  *(undefined2 *)(iVar25 + 4) = uVar4;
  ((int *)ppuVar43)[-0x75] = uVar40;
  ((int *)ppuVar43)[-0x76] = iVar15;
  ((int *)ppuVar43)[-0x77] = iVar25;
  *(undefined2 *)(iVar25 + 4) = 0;
  ((int *)ppuVar43)[-0x78] = uVar40;
  ((int *)ppuVar43)[-0x79] = iVar15;
  ((int *)ppuVar43)[-0x7a] = uVar40;
  ((int *)ppuVar43)[-0x7b] = iVar15;
  ((int *)ppuVar43)[-0x7c] = iVar25;
  puVar17[0x10] = 0;
  *(undefined2 *)(iVar25 + 4) = 0;
  iVar12 = iRam00000078;
  ((int *)ppuVar43)[-0x7d] = uVar40;
  ((int *)ppuVar43)[-0x7e] = iVar15;
  puVar11 = *(undefined1 **)(iRam00000078 + 0x7c);
  ((int *)ppuVar43)[-0x7f] = uVar40;
  ((int *)ppuVar43)[-0x80] = iVar15;
  ((int *)ppuVar43)[-0x81] = iVar25;
  uVar2 = (undefined1)iRam00000078;
  *puVar11 = uVar2;
  ((int *)ppuVar43)[-0x82] = uVar40;
  ((int *)ppuVar43)[-0x83] = iVar12;
  uVar3 = SUB41(puVar11,0);
  *(undefined1 *)(uint)bRam0000001f = uVar3;
  ((int *)ppuVar43)[-0x84] = uVar40;
  ((int *)ppuVar43)[-0x85] = iVar12;
  ((int *)ppuVar43)[-0x86] = iVar25;
  *(undefined1 *)((int)puVar17 + 1) = uVar2;
  ((int *)ppuVar43)[-0x87] = uVar40;
  ((int *)ppuVar43)[-0x88] = iVar12;
  ((int *)ppuVar43)[-0x89] = iVar15;
  *(undefined1 *)(iVar35 + 1) = uVar3;
  ((int *)ppuVar43)[-0x8a] = uVar40;
  ((int *)ppuVar43)[-0x8b] = iVar12;
  ((int *)ppuVar43)[-0x8c] = iVar15;
  ((int *)ppuVar43)[-0x8d] = iVar25;
  *(undefined1 *)(iVar25 + 2) = uVar2;
  bVar31 = *(byte *)(iVar12 + 0x1f);
  ((int *)ppuVar43)[-0x8e] = uVar40;
  ((int *)ppuVar43)[-0x8f] = (uint)bVar31;
  iVar15 = (uint)*(byte *)(iVar12 + 0x1f) * 0x400;
  uRam00000002 = uVar3;
  *(undefined2 *)(iVar25 + 4) = 0;
  *(undefined1 *)(iVar25 + 4) = uVar2;
  ((int *)ppuVar43)[-0x90] = uVar40;
  ((int *)ppuVar43)[-0x91] = iVar12;
  ((int *)ppuVar43)[-0x92] = iVar15;
  ((int *)ppuVar43)[-0x93] = iVar25;
  *(undefined1 *)(iVar25 + 5) = uVar3;
  bVar31 = *(byte *)(iVar12 + 0x1f);
  ((int *)ppuVar43)[-0x94] = uVar40;
  ((int *)ppuVar43)[-0x95] = (uint)bVar31;
  *(undefined1 *)(iVar35 + 5) = uVar2;
  bVar31 = *(byte *)(iVar12 + 0x1f);
  ((int *)ppuVar43)[-0x96] = uVar40;
  ((int *)ppuVar43)[-0x97] = (uint)bVar31;
  ((int *)ppuVar43)[-0x98] = iVar25;
  *(undefined1 *)(iVar15 + 6) = uVar3;
  bVar31 = *(byte *)(iVar12 + 0x1f);
  ((int *)ppuVar43)[-0x99] = uVar40;
  ((int *)ppuVar43)[-0x9a] = (uint)bVar31;
  ((int *)ppuVar43)[-0x9b] = iVar15;
  bVar31 = *(byte *)(iVar12 + 0x1f);
  ((int *)ppuVar43)[-0x9c] = uVar40;
  ((int *)ppuVar43)[-0x9d] = (uint)bVar31;
  ((int *)ppuVar43)[-0x9e] = iVar15;
  ((int *)ppuVar43)[-0x9f] = iVar25;
  uRam00000006 = uVar2;
  *(undefined1 *)(iVar12 + 7) = uVar3;
  bVar31 = *(byte *)(iVar12 + 0x1f);
  ((int *)ppuVar43)[-0xa0] = uVar40;
  ((int *)ppuVar43)[-0xa1] = (uint)bVar31;
  ((int *)ppuVar43)[-0xa2] = iVar12;
  puVar11[8] = uVar2;
  bVar31 = *(byte *)(iVar12 + 0x1f);
  ((int *)ppuVar43)[-0xa3] = uVar40;
  ((int *)ppuVar43)[-0xa4] = (uint)bVar31;
  ((int *)ppuVar43)[-0xa5] = iVar12;
  ((int *)ppuVar43)[-0xa6] = iVar25;
  *(undefined1 *)(bRam0000001f + 8) = uVar3;
  bVar31 = *(byte *)(iVar12 + 0x1f);
  ((int *)ppuVar43)[-0xa7] = uVar40;
  ((int *)ppuVar43)[-0xa8] = (uint)bVar31;
  ((int *)ppuVar43)[-0xa9] = iVar12;
  ((int *)ppuVar43)[-0xaa] = iVar15;
  *(undefined1 *)((int)puVar17 + 9) = uVar2;
  bVar31 = *(byte *)(iVar12 + 0x1f);
  ((int *)ppuVar43)[-0xab] = uVar40;
  ((int *)ppuVar43)[-0xac] = (uint)bVar31;
  ((int *)ppuVar43)[-0xad] = iVar12;
  ((int *)ppuVar43)[-0xae] = iVar15;
  ((int *)ppuVar43)[-0xaf] = iVar25;
  *(undefined1 *)(iVar35 + 9) = uVar3;
  ((int *)ppuVar43)[-0xb0] = uVar40;
  ((int *)ppuVar43)[-0xb1] = iVar35;
  *(undefined1 *)(iVar25 + 10) = uVar2;
  ((int *)ppuVar43)[-0xb2] = uVar40;
  ((int *)ppuVar43)[-0xb3] = iVar35;
  ((int *)ppuVar43)[-0xb4] = iVar25;
  *(undefined1 *)((int)puVar17 + 0xb) = uVar2;
  ((int *)ppuVar43)[-0xb5] = uVar40;
  ((int *)ppuVar43)[-0xb6] = iVar35;
  ((int *)ppuVar43)[-0xb7] = iVar15;
  *(undefined1 *)(puVar17 + 6) = uVar3;
  ((int *)ppuVar43)[-0xb8] = uVar40;
  ((int *)ppuVar43)[-0xb9] = iVar35;
  ((int *)ppuVar43)[-0xba] = iVar15;
  ((int *)ppuVar43)[-0xbb] = iVar25;
  *(undefined1 *)(bRam0000001f + 0xc) = uVar2;
  ((int *)ppuVar43)[-0xbc] = uVar40;
  ((int *)ppuVar43)[-0xbd] = iVar35;
  ((int *)ppuVar43)[-0xbe] = iVar12;
  *(undefined1 *)(iVar25 + 0xd) = uVar3;
  iVar36 = (uint)*(byte *)(iVar12 + 0x1f) * 0x400;
  uVar4 = (undefined2)iVar36;
  *(undefined2 *)(iVar25 + 4) = uVar4;
  *(undefined1 *)(iVar15 + 0x18) = uVar2;
  ((int *)ppuVar43)[-0xbf] = uVar40;
  ((int *)ppuVar43)[-0xc0] = iVar35;
  ((int *)ppuVar43)[-0xc1] = iVar15;
  ((int *)ppuVar43)[-0xc2] = iVar25;
  *(undefined1 *)(iVar12 + 0x19) = uVar2;
  ((int *)ppuVar43)[-0xc3] = uVar40;
  ((int *)ppuVar43)[-0xc4] = iVar35;
  ((int *)ppuVar43)[-0xc5] = iVar12;
  *(undefined1 *)(puVar17 + 0xd) = uVar2;
  ((int *)ppuVar43)[-0xc6] = uVar40;
  ((int *)ppuVar43)[-199] = iVar35;
  ((int *)ppuVar43)[-200] = iVar12;
  ((int *)ppuVar43)[-0xc9] = iVar25;
  *(undefined1 *)(iVar15 + 0x1a) = uVar2;
  *(undefined2 *)(iVar25 + 4) = uVar4;
  *(undefined1 *)(iVar12 + 0x1d) = uVar3;
  ((int *)ppuVar43)[-0xca] = uVar40;
  ((int *)ppuVar43)[-0xcb] = iVar35;
  ((int *)ppuVar43)[-0xcc] = iVar12;
  *(undefined1 *)(iVar12 + 0x1e) = uVar2;
  ((int *)ppuVar43)[-0xcd] = uVar40;
  ((int *)ppuVar43)[-0xce] = iVar35;
  ((int *)ppuVar43)[-0xcf] = iVar12;
  ((int *)ppuVar43)[-0xd0] = iVar25;
  *(undefined1 *)(*(byte *)(iVar36 + 0x1f) + 0x1f) = uVar3;
  iVar15 = (uint)*(byte *)(iVar12 + 0x1f) * 0x40;
  *(undefined2 *)(iVar25 + 4) = uVar4;
  uVar13 = (uint)*(byte *)(iVar36 + 1);
  iVar12 = (uint)*(byte *)(iVar15 + 0x1f) * 0x40000;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  bVar31 = puVar11[5];
  ((int *)ppuVar43)[-0xd1] = uVar40;
  ((int *)ppuVar43)[-0xd2] = iVar35;
  ((int *)ppuVar43)[-0xd3] = iVar12;
  uVar34 = (uint)*(byte *)(iVar15 + 5);
  puVar17[0x10] = (ushort)bVar31;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  bVar32 = *(byte *)(uVar34 + 5);
  ((int *)ppuVar43)[-0xd4] = uVar40;
  ((int *)ppuVar43)[-0xd5] = (uint)bVar32;
  ((int *)ppuVar43)[-0xd6] = uVar13;
  uVar26 = (uint)*(byte *)(iVar12 + 6);
  puVar17[0x10] = (ushort)bVar31;
  *(undefined2 *)(uVar13 + 4) = uVar4;
  ((int *)ppuVar43)[-0xd7] = uVar40;
  ((int *)ppuVar43)[-0xd8] = uVar26;
  puVar23 = (uint *)(uint)*(byte *)(*(byte *)(iVar36 + 0x1f) + 7);
  ((int *)ppuVar43)[-0xd9] = uVar40;
  ((int *)ppuVar43)[-0xda] = uVar26;
  ((int *)ppuVar43)[-0xdb] = (int)puVar23;
  ((int *)ppuVar43)[-0xdc] = uVar40;
  ((int *)ppuVar43)[-0xdd] = uVar26;
  ((int *)ppuVar43)[-0xde] = iVar12;
  uVar13 = (uint)*(byte *)(uVar34 + 8);
  ((int *)ppuVar43)[-0xdf] = uVar40;
  ((int *)ppuVar43)[-0xe0] = uVar26;
  ((int *)ppuVar43)[-0xe1] = iVar12;
  ((int *)ppuVar43)[-0xe2] = (int)puVar23;
  bVar31 = *(byte *)(iVar12 + 9);
  iVar25 = (uint)*(byte *)(uVar13 + 0x1f) * 0x4000000;
  *(undefined2 *)(puVar23 + 1) = 0;
  ((int *)ppuVar43)[-0xc2] = uVar13;
  bVar32 = *(byte *)(uVar13 + 0x1f);
  iVar12 = (uint)bVar32 << 2;
  *(undefined2 *)(puVar23 + 1) = 0;
  ((int *)ppuVar43)[-0xae] = (uint)bVar32;
  bVar32 = *(byte *)(uVar13 + 0x1f);
  uVar7 = (ushort)iVar12;
  puVar17[0x10] = uVar7;
  *(undefined2 *)(puVar23 + 1) = 0;
  ((int *)ppuVar43)[-0x6e] = (uint)bVar32;
  bVar32 = *(byte *)(uVar13 + 0x1f);
  ((int *)ppuVar43)[-0xe3] = uVar40;
  ((int *)ppuVar43)[-0xe4] = (uint)bVar32;
  ((int *)ppuVar43)[-0xe5] = uVar13;
  ((int *)ppuVar43)[-0xe6] = iVar12;
  ((int *)ppuVar43)[-0x5e] = (uint)*(byte *)(iVar25 + 0x1f);
  bVar32 = *(byte *)(uVar13 + 0x1f);
  ((int *)ppuVar43)[-0xe7] = uVar40;
  ((int *)ppuVar43)[-0xe8] = (uint)bVar32;
  ((int *)ppuVar43)[-0xe9] = uVar13;
  ((int *)ppuVar43)[-0xea] = iVar12;
  ((int *)ppuVar43)[-0xeb] = (int)puVar23;
  ((int *)ppuVar43)[-0x4f] = (uint)*(byte *)(iVar25 + 0x1f);
  ((int *)ppuVar43)[-0xec] = uVar40;
  ((int *)ppuVar43)[-0xed] = uVar26;
  ((int *)ppuVar43)[-0x5d] = uVar26;
  ((int *)ppuVar43)[-0xee] = uVar40;
  ((int *)ppuVar43)[-0xef] = uVar26;
  ((int *)ppuVar43)[-0xf0] = (int)puVar23;
  ((int *)ppuVar43)[-0x4e] = uVar26;
  ((int *)ppuVar43)[-0xf1] = uVar40;
  ((int *)ppuVar43)[-0xf2] = uVar26;
  ((int *)ppuVar43)[-0xf3] = iVar12;
  ((int *)ppuVar43)[-0x47] = uVar26;
  ((int *)ppuVar43)[-0xf4] = uVar40;
  ((int *)ppuVar43)[-0xf5] = uVar26;
  ((int *)ppuVar43)[-0xf6] = iVar12;
  ((int *)ppuVar43)[-0xf7] = (int)puVar23;
  ((int *)ppuVar43)[-0x27] = uVar26;
  puVar17[0x10] = uVar7;
  *(undefined2 *)(puVar23 + 1) = 0;
  ((int *)ppuVar43)[-3] = uVar26;
  ((int *)ppuVar43)[-0xf8] = uVar40;
  ((int *)ppuVar43)[-0xf9] = uVar26;
  ((int *)ppuVar43)[-0xfa] = iVar12;
  ((int *)ppuVar43)[-0xf4] = iVar25;
  ((int *)ppuVar43)[-0xfb] = uVar40;
  ((int *)ppuVar43)[-0xfc] = uVar26;
  ((int *)ppuVar43)[-0xfd] = iVar12;
  ((int *)ppuVar43)[-0xfe] = (int)puVar23;
  ((int *)ppuVar43)[-0xe6] = iVar25;
  ((int *)ppuVar43)[-0xff] = uVar40;
  ((int *)ppuVar43)[-0x100] = uVar26;
  ((int *)ppuVar43)[-0x101] = uVar13;
  ((int *)ppuVar43)[-0xdd] = iVar25;
  ((int *)ppuVar43)[-0x102] = uVar40;
  ((int *)ppuVar43)[-0x103] = uVar26;
  ((int *)ppuVar43)[-0x104] = uVar13;
  ((int *)ppuVar43)[-0x105] = (int)puVar23;
  ((int *)ppuVar43)[-0xd1] = iVar25;
  ((int *)ppuVar43)[-0x106] = uVar40;
  ((int *)ppuVar43)[-0x107] = uVar26;
  ((int *)ppuVar43)[-0x108] = uVar13;
  ((int *)ppuVar43)[-0x109] = iVar12;
  ((int *)ppuVar43)[-199] = iVar25;
  puVar17[0x10] = (ushort)bVar31;
  *(undefined2 *)(puVar23 + 1) = 0;
  ((int *)ppuVar43)[-0xc3] = iVar25;
  ((int *)ppuVar43)[-0x10a] = uVar40;
  ((int *)ppuVar43)[-0x10b] = uVar26;
  ((int *)ppuVar43)[-0x10c] = uVar13;
  ((int *)ppuVar43)[-0x10d] = (int)puVar23;
  ((int *)ppuVar43)[-0xb9] = iVar25;
  puVar17[0x10] = uVar7;
  *(undefined2 *)(puVar23 + 1) = 0;
  ((int *)ppuVar43)[-0x9d] = iVar25;
  puVar17[0x10] = (ushort)bVar31;
  *(undefined2 *)(puVar23 + 1) = 0;
  ((int *)ppuVar43)[-0x89] = iVar25;
  *(undefined2 *)(puVar23 + 1) = 0;
  psVar18 = (short *)((int *)ppuVar43)[-0x11];
  *(undefined2 *)(puVar23 + 1) = 0;
  *(ushort *)(puVar23 + 1) = (ushort)(*(byte *)(uVar13 + 0x1f) >> 2);
  puVar37 = &UNK_0c551c8c;
  bVar32 = *(byte *)(uVar13 + 0x1f);
  ((int *)ppuVar43)[-0x10e] = uVar40;
  ((int *)ppuVar43)[-0x10f] = (uint)bVar32;
  ((int *)ppuVar43)[-0x110] = uVar13;
  software_bkpt(0x50);
  *(undefined2 *)(puVar23 + 1) = 0x1c8c;
  uVar13 = *puVar23;
  uVar34 = puVar23[1];
  uVar28 = (uint)bRam000000ce;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar43)[-0x111] = (int)&UNK_0c551c8c;
  ((int *)ppuVar43)[-0x112] = uVar26 + 0xaf;
  ((int *)ppuVar43)[-0x113] = uVar28;
  ((int *)ppuVar43)[-0x114] = uVar34;
  psVar18[0x10] = (ushort)bVar31;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  bVar31 = *(byte *)((int)psVar18 * 0x4000 + 0x1f);
  ((int *)ppuVar43)[-0x115] = (int)&UNK_0c551c8c;
  ((int *)ppuVar43)[-0x116] = (uint)bVar31;
  ((int *)ppuVar43)[-0x117] = 0x7f;
  ((int *)ppuVar43)[-0x118] = uVar13;
  bVar31 = *(byte *)(uVar13 * 0x8000 + 0x1f);
  psVar18[0x10] = -0x4000;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  bVar32 = *(byte *)(uVar13 * 0x8000 + 0x1f);
  ((int *)ppuVar43)[-0x119] = (int)&UNK_0c551c8c;
  ((int *)ppuVar43)[-0x11a] = (uint)bVar32;
  ((int *)ppuVar43)[-0x11b] = 0x7f;
  psVar18[0x10] = (ushort)bVar31 << 0xf;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  bVar31 = *(byte *)(uVar34 * 0x10000 + 0x1f);
  ((int *)ppuVar43)[-0x11c] = (int)&UNK_0c551c8c;
  ((int *)ppuVar43)[-0x11d] = (uint)bVar31;
  ((int *)ppuVar43)[-0x11e] = uVar34 * 0x10000;
  ((int *)ppuVar43)[-0x11f] = uVar34;
  ((int *)ppuVar43)[-0x120] = uVar13;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar43)[-0x121] = (int)&UNK_0c551c8c;
  ((int *)ppuVar43)[-0x122] = (uint)bRam0000001f;
  ((int *)ppuVar43)[-0x123] = 0;
  ((int *)ppuVar43)[-0x124] = uVar34;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar43)[-0x125] = (int)&UNK_0c551c8c;
  ((int *)ppuVar43)[-0x126] = (uint)bRam01fc001f;
  ((int *)ppuVar43)[-0x127] = 0x1fc0000;
  ((int *)ppuVar43)[-0x128] = uVar13;
  iVar12 = (uint)bRam01fc001f * 0x80000;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  bVar31 = *(byte *)(iVar12 + 0x1f);
  ((int *)ppuVar43)[-0x129] = (int)&UNK_0c551c8c;
  ((int *)ppuVar43)[-0x12a] = (uint)bVar31;
  ((int *)ppuVar43)[-299] = iVar12;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar43)[-300] = (int)&UNK_0c551c8c;
  ((int *)ppuVar43)[-0x12d] = (uint)bRamc8c0001f;
  ((int *)ppuVar43)[-0x12e] = uVar34;
  ((int *)ppuVar43)[-0x12f] = uVar13;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar43)[-0x130] = (int)&UNK_0c551c8c;
  ((int *)ppuVar43)[-0x131] = (uint)bRam0000001f;
  ((int *)ppuVar43)[-0x132] = uVar34;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  bVar31 = *(byte *)((int)psVar18 * 0x800000 + 0x1f);
  ((int *)ppuVar43)[-0x133] = (int)&UNK_0c551c8c;
  ((int *)ppuVar43)[-0x134] = (uint)bVar31;
  ((int *)ppuVar43)[-0x135] = uVar13;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  bVar31 = *(byte *)(uVar13 * 0x1000000 + 0x1f);
  ((int *)ppuVar43)[-0x136] = (int)&UNK_0c551c8c;
  ((int *)ppuVar43)[-0x137] = (uint)bVar31;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar43)[-0x138] = (int)&UNK_0c551c8c;
  ((int *)ppuVar43)[-0x139] = 0x7f;
  ((int *)ppuVar43)[-0x13a] = uVar34 << 0x19;
  ((int *)ppuVar43)[-0x13b] = uVar34;
  ((int *)ppuVar43)[-0x13c] = uVar13;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  *psVar18 = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar43)[-0x13d] = (int)&UNK_0c551c8c;
  ((int *)ppuVar43)[-0x13e] = 0x7f;
  ((int *)ppuVar43)[-0x13f] = 0;
  *psVar18 = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  *psVar18 = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar43)[-0x140] = (int)&UNK_0c551c8c;
  ((int *)ppuVar43)[-0x141] = 0x60000000;
  ((int *)ppuVar43)[-0x142] = uVar34;
  ((int *)ppuVar43)[-0x143] = uVar13;
  *psVar18 = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar43)[-0x144] = (int)&UNK_0c551c8c;
  ((int *)ppuVar43)[-0x145] = uVar13 << 0x1d;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar43)[-0x146] = (int)&UNK_0c551c8c;
  ((int *)ppuVar43)[-0x147] = uVar34;
  ((int *)ppuVar43)[-0x148] = uVar13;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar43)[-0x149] = (int)&UNK_0c551c8c;
  ((int *)ppuVar43)[-0x14a] = uVar34;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar43)[-0x14b] = (int)&UNK_0c551c8c;
  ((int *)ppuVar43)[-0x14c] = uVar13;
  psVar18[0x10] = (short)((uint)psVar18 >> 1);
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar43)[-0x14d] = (int)&UNK_0c551c8c;
  psVar18[0x10] = (short)(uVar13 >> 2);
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar43)[-0x14e] = (uint)bRam03154742;
  ((int *)ppuVar43)[-0x14f] = 0x7f;
  ((int *)ppuVar43)[-0x150] = 0x3154723;
  ((int *)ppuVar43)[-0x151] = uVar34;
  ((int *)ppuVar43)[-0x152] = uVar13;
  psVar18[0x10] = (short)(uVar34 >> 3);
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar43)[-0x153] = (uint)*(byte *)((uVar34 >> 7) + 0x1f);
  ((int *)ppuVar43)[-0x154] = 0x7f;
  ((int *)ppuVar43)[-0x155] = uVar34 >> 7;
  ((int *)ppuVar43)[-0x156] = uVar34;
  psVar18[0x10] = (short)(uVar34 >> 0xb);
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar43)[-0x157] = (uint)*(byte *)(((uint)psVar18 >> 5) + 0x1f);
  ((int *)ppuVar43)[-0x158] = 0x7f;
  ((int *)ppuVar43)[-0x159] = (uint)psVar18 >> 5;
  ((int *)ppuVar43)[-0x15a] = uVar13;
  uVar28 = uVar13 >> 6;
  bVar31 = *(byte *)(uVar28 + 0x1f);
  psVar18[0x10] = 3;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar43)[-0x15b] = (uint)*(byte *)(uVar28 + 0x1f);
  ((int *)ppuVar43)[-0x15c] = 0x7f;
  ((int *)ppuVar43)[-0x15d] = uVar28;
  psVar18[0x10] = (ushort)(bVar31 >> 6);
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar43)[-0x15e] = (uint)*(byte *)((uVar34 >> 7) + 0x1f);
  ((int *)ppuVar43)[-0x15f] = 0x7f;
  ((int *)ppuVar43)[-0x160] = uVar34;
  ((int *)ppuVar43)[-0x161] = uVar13;
  psVar18[0x10] = -0x55c7;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar43)[-0x162] = (uint)*(byte *)((uVar34 >> 0xf) + 0x1f);
  ((int *)ppuVar43)[-0x163] = 0x7f;
  ((int *)ppuVar43)[-0x164] = uVar34;
  psVar18[0x10] = 0xc55;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar43)[-0x165] = (uint)bRam0000001f;
  ((int *)ppuVar43)[-0x166] = 0x7f;
  ((int *)ppuVar43)[-0x167] = uVar13;
  psVar18[0x10] = (short)((uint)psVar18 >> 10);
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar43)[-0x168] = (uint)bRam0000001f;
  ((int *)ppuVar43)[-0x169] = 0x7f;
  psVar18[0x10] = (short)(uVar13 >> 0xb);
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar43)[-0x16a] = (uint)bRam00018ac2;
  ((int *)ppuVar43)[-0x16b] = 0x18aa3;
  ((int *)ppuVar43)[-0x16c] = uVar34;
  ((int *)ppuVar43)[-0x16d] = uVar13;
  psVar18[0x10] = (short)(uVar34 >> 0xc);
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar43)[-0x16e] = (uint)*(byte *)((uVar34 >> 0x19) + 0x1f);
  ((int *)ppuVar43)[-0x16f] = uVar34 >> 0x19;
  ((int *)ppuVar43)[-0x170] = uVar34;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar43)[-0x171] = (uint)*(byte *)(((uint)psVar18 >> 0xe) + 0x1f);
  ((int *)ppuVar43)[-0x172] = (uint)psVar18 >> 0xe;
  ((int *)ppuVar43)[-0x173] = uVar13;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar43)[-0x174] = (uint)*(byte *)((uVar13 >> 0xf) + 0x1f);
  ((int *)ppuVar43)[-0x175] = uVar13 >> 0xf;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar43)[-0x176] = (uint)*(byte *)((uVar34 >> 0x10) + 0x1f);
  ((int *)ppuVar43)[-0x177] = uVar34;
  ((int *)ppuVar43)[-0x178] = uVar13;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar43)[-0x179] = 0x7f;
  ((int *)ppuVar43)[-0x17a] = 0;
  ((int *)ppuVar43)[-0x17b] = uVar34;
  psVar18[0x10] = 0;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  sVar24 = (short)uVar34;
  psVar18[0x10] = sVar24;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  psVar18[0x10] = 0x31;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar43)[-0x17c] = 0x7f;
  ((int *)ppuVar43)[-0x17d] = uVar13;
  psVar18[0x10] = (ushort)(byte)((uint)psVar18 >> 0x18);
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar43)[-0x17e] = 0x7f;
  ((int *)ppuVar43)[-0x17f] = 0x7f;
  ((int *)ppuVar43)[-0x180] = uVar13;
  ((int *)ppuVar43)[-0x181] = 0x7f;
  ((int *)ppuVar43)[-0x182] = uVar34;
  uVar6 = (ushort)((uint)psVar18 >> 0x10);
  uVar7 = uVar6 >> 0xf;
  psVar18[0x10] = uVar7;
  *(undefined2 *)(uVar13 + 4) = 0x1c8c;
  ((int *)ppuVar43)[-0x183] = 0x7f;
  ((int *)ppuVar43)[-0x184] = uVar13;
  psVar18[0x10] = uVar7;
  piVar14 = (int *)ppuVar43 + -0x185;
  *piVar14 = 0x7f;
  sVar5 = (short)uVar6 >> 0xf;
  psVar18[0x10] = sVar5;
  uRam00000004 = 0x1c8c;
  psVar18[0x10] = sVar5;
  *(undefined2 *)(((int)psVar18 >> 1) + 4) = 0x1c8c;
  iVar12 = (int)psVar18 >> 0x1f;
  psVar18[0x10] = sVar24;
  *(undefined2 *)(iVar12 + 4) = 0x1c8c;
  psVar18[0x10] = sVar5;
  *(undefined2 *)(iVar12 + 4) = 0x1c8c;
  psVar18[0x10] = sVar24;
  *(undefined2 *)(iVar12 + 4) = 0x1c8c;
  psVar18[0x10] = sVar5;
  *(undefined2 *)(iVar12 + 4) = 0x1c8c;
  uVar13 = (uint)bRam0062a903;
  psVar18[0x10] = 0;
  *(undefined2 *)(iVar12 + 4) = 0x1c8c;
  if ((int)uVar13 >> 7 == 0) {
    *(undefined2 *)(iVar12 + 4) = 0x1c8c;
    *(undefined2 *)(iVar12 + 4) = 0x1c8c;
    if (iVar12 != 1) {
      piVar30 = (int *)0xab;
      uVar13 = bRam000000ca - 2;
      if (uVar13 == 0) goto code_r0x0c5521d0;
      piVar30 = (int *)&UNK_0c551c89;
      if (uVar13 != 0) goto code_r0x0c552178;
code_r0x0c5521e2:
      if (uVar13 != 0) {
code_r0x0c5521ea:
        *(undefined2 *)(iVar12 + 4) = 0x1c8c;
        psVar18 = (short *)0xc0;
        goto code_r0x0c5521f4;
      }
code_r0x0c552254:
      piVar30 = (int *)ppuVar43 + -0xd5;
      *(undefined2 *)(iVar12 + 4) = 0x1c8c;
      psVar18[0x10] = (short)uVar13;
      *(undefined2 *)(iVar12 + 4) = 0x1c8c;
code_r0x0c552262:
      psVar19 = psVar18;
      if (piVar30 == (int *)0x0) goto code_r0x0c5522ce;
      psVar18[0x10] = sVar24;
      *(undefined2 *)(iVar12 + 4) = 0x1c8c;
      if (uVar13 != 0) goto code_r0x0c552278;
code_r0x0c5522de:
      *(short *)(iVar12 + 4) = (short)puVar37;
      psVar19[0x10] = (short)uVar13;
code_r0x0c5522e6:
      *(short *)(iVar12 + 4) = (short)puVar37;
      *(short *)(iVar12 + 4) = (short)puVar37;
      psVar18 = psVar19;
code_r0x0c5522f0:
      psVar18[0x10] = sVar24;
      *(short *)(iVar12 + 4) = (short)puVar37;
code_r0x0c5522f8:
      uVar28 = 0;
      *(short *)(iVar12 + 4) = (short)puVar37;
      goto code_r0x0c552302;
    }
code_r0x0c5521be:
    piVar30 = (int *)ppuVar43 + -0xd5;
    *(undefined2 *)(iVar12 + 4) = 0x1c8c;
    uVar13 = 0xbc;
    *(undefined2 *)(iVar12 + 4) = 0x1c8c;
code_r0x0c5521d0:
    uVar34 = 0x7f;
    psVar18 = &uRam00000004;
    if (piVar30 != (int *)0x0) {
      uRam0000005c = (undefined2)uVar13;
      *(undefined2 *)(iVar12 + 4) = 0x1c8c;
      psVar18 = (short *)0x3e;
      goto code_r0x0c5521e2;
    }
code_r0x0c552244:
    if (piVar30 == (int *)0x0) goto code_r0x0c5522b0;
    uVar34 = 0x42;
    psVar19 = psVar18;
    if (uVar13 != 0) goto code_r0x0c552254;
code_r0x0c5522ba:
    iVar25 = 0;
    *(short *)(iVar12 + 4) = (short)puVar37;
    sVar24 = 0;
    psVar19[0x10] = 0;
    *(short *)(iVar12 + 4) = (short)puVar37;
    if (piVar30 != (int *)0x0) {
code_r0x0c5522ce:
      piVar30 = (int *)(uint)((byte)puVar37[0x1f] >> 6);
      *(short *)(iVar12 + 4) = (short)puVar37;
      goto code_r0x0c5522de;
    }
code_r0x0c55232e:
    *(short *)(iVar12 + 4) = (short)puVar37;
    uVar28 = iVar25 + 0x34;
    puVar37 = (undefined *)(uVar34 * 0x400);
    *(short *)(iVar12 + 4) = (short)puVar37;
    if (piVar30 != (int *)0xffffff90) {
      iVar25 = (byte)puVar37[0x1f] + 4;
      sVar24 = (short)iVar25 * 4;
      *(short *)(iVar12 + 4) = sVar24;
      uVar28 = iVar25 * 4;
      *(short *)(iVar12 + 4) = sVar24;
      iVar25 = iVar25 * 0x10;
      *(short *)(iVar12 + 4) = sVar24 + 100;
      psVar19[0x10] = (short)uVar13;
      *(short *)(iVar12 + 4) = sVar24 + 0x134;
      uVar34 = uVar13;
code_r0x0c552362:
      uVar13 = uVar34;
      puVar37 = (undefined *)(uVar28 << 2);
      *(short *)(iVar12 + 4) = (short)puVar37;
      psVar20 = psVar19 + -0x1c;
      psVar19[-0xc] = (short)iVar25;
      *(short *)(iVar12 + 4) = (short)puVar37;
code_r0x0c552370:
      psVar20[-0x26] = (short)uVar13;
      *(short *)(iVar12 + 4) = (short)puVar37;
      psVar19 = psVar20 + -0x70;
      goto code_r0x0c55237a;
    }
code_r0x0c55238e:
    sVar24 = (short)uVar28;
    *(short *)(iVar12 + 4) = (short)puVar37;
    bVar31 = puVar37[0x1f];
    if (uVar13 == 0) goto code_r0x0c5523e0;
    *(short *)(iVar12 + 4) = (short)puVar37;
    bVar32 = puVar37[0x1f];
    if (uVar13 == 0) goto code_r0x0c5523f8;
    if (((uint)puVar37 & 0xff) != 0) {
      uVar28 = (uint)(byte)puVar37[0x1f];
      puVar37 = puVar37 + -0x84;
      goto code_r0x0c5523c2;
    }
  }
  else {
    psVar18[0x10] = 0;
    *(undefined2 *)(iVar12 + 4) = 0x1c8c;
    *(undefined2 *)(iVar12 + 4) = 0x1c8c;
    psVar18[0x10] = 0x1fc;
    *(undefined2 *)(iVar12 + 4) = 0x1c8c;
    *(undefined2 *)(iVar12 + 4) = 0x1c8c;
    *(undefined2 *)(iVar12 + 4) = 0x1c8c;
                    /* WARNING: Read-only address (ram,0x0c552b1c) is written */
    if ((int)psVar18 >> 0x19 != 0) {
      *(undefined2 *)(iVar12 + 4) = 0x1c8c;
                    /* WARNING: Read-only address (ram,0x0c552b1c) is written */
      psVar18[0x10] = -0x400;
      *(undefined2 *)(iVar12 + 4) = 0x1c8c;
      uVar13 = 0;
      sVar24 = -0x400;
                    /* WARNING: Read-only address (ram,0x0c552b1c) is written */
      piVar29 = (int *)0x80;
code_r0x0c55218e:
      *(undefined2 *)(iVar12 + 4) = 0x1c8c;
      piVar30 = (int *)((int)piVar29 + -6);
      if (piVar30 == (int *)0x0) goto code_r0x0c552202;
                    /* WARNING: Read-only address (ram,0x0c552b1c) is written */
      piVar30 = (int *)(*(byte *)((int)piVar29 + 0x19) - 6);
      if (uVar13 == 0) goto code_r0x0c55220c;
      if (piVar30 == (int *)0x7) goto code_r0x0c552214;
      if (uVar13 == 0) goto code_r0x0c55221e;
      uVar13 = 0x1c;
      if (*(char *)(*(byte *)((int)piVar29 + 0x19) + 0x12) != '\a') goto code_r0x0c5521be;
code_r0x0c552226:
      *(undefined2 *)(iVar12 + 4) = 0x1c8c;
      piVar30 = (int *)0xb0;
      if (uVar13 == 0) {
code_r0x0c552296:
        bVar31 = puVar37[0x1f];
        psVar18[0x10] = (short)uVar13;
        *(undefined2 *)(iVar12 + 4) = 0x58;
        psVar18[0x10] = sVar24;
        *(undefined2 *)(iVar12 + 4) = 0x72;
      }
      else {
        bVar31 = 0x7f;
        piVar30 = (int *)0xf8;
        if (uVar13 != 0) {
          uVar34 = 0x18;
          goto code_r0x0c552244;
        }
      }
      uVar34 = (uint)bVar31;
      puVar37 = (undefined *)(uVar34 << 10);
      *(short *)(iVar12 + 4) = (short)puVar37;
code_r0x0c5522b0:
      psVar18[0x10] = (short)uVar13;
      *(short *)(iVar12 + 4) = (short)puVar37;
      psVar19 = psVar18;
      goto code_r0x0c5522ba;
    }
    sVar24 = -0x400;
    *(undefined2 *)(iVar12 + 4) = 0x1c8c;
    uVar13 = 0;
code_r0x0c552178:
    piVar30 = (int *)(psVar18 + -2);
    if (piVar30 == (int *)0x0) goto code_r0x0c5521ea;
    piVar30 = (int *)((int)&iRam00000078 + 3);
    if (uVar13 != 0) {
      piVar29 = (int *)ppuVar43 + -0xd5;
      goto code_r0x0c55218e;
    }
code_r0x0c5521f4:
    if (piVar30 == (int *)0x0) goto code_r0x0c552262;
    psVar18[0x10] = (short)uVar13;
    *(undefined2 *)(iVar12 + 4) = 0x1c8c;
code_r0x0c552202:
    *(undefined2 *)(iVar12 + 4) = 0x1c8c;
    sVar24 = 0xd4;
code_r0x0c55220c:
    if (uVar13 != 0) {
code_r0x0c552214:
      psVar18[0x10] = (short)uVar13;
      *(undefined2 *)(iVar12 + 4) = 0x1c8c;
code_r0x0c55221e:
      psVar18[0x10] = (short)uVar13;
      goto code_r0x0c552226;
    }
code_r0x0c552278:
    psVar19 = psVar18;
    if (piVar30 == (int *)0x0) goto code_r0x0c5522e6;
    if (uVar13 == 0) goto code_r0x0c5522f0;
    if (piVar30 == (int *)0x0) goto code_r0x0c5522f8;
    uVar28 = 0x7f;
    puVar37 = (undefined *)0x44;
    if (uVar13 != 0) goto code_r0x0c552296;
code_r0x0c552302:
    iVar25 = uVar28 << 2;
    *(short *)(iVar12 + 4) = (short)puVar37;
    uVar34 = uVar13 + 0x8c;
    psVar19 = psVar18;
    if (uVar13 + 0x8c == 0) goto code_r0x0c552362;
    uVar13 = uVar13 + 0x15c;
    uVar28 = (uint)(byte)puVar37[0x1f] << 2;
    *(short *)(iVar12 + 4) = (short)puVar37;
    psVar20 = psVar18 + 0x34;
    if (piVar30 == (int *)0x0) goto code_r0x0c552370;
    uVar28 = (uint)(byte)puVar37[0x1f];
    psVar19 = psVar18 + 0x8a;
    if (uVar13 != 0) {
      uVar34 = (uint)(byte)puVar37[0x1f];
      psVar19 = psVar18 + 0x106;
      goto code_r0x0c55232e;
    }
code_r0x0c55237a:
    if (uVar13 != 0) {
      psVar19 = psVar19 + -0x56;
      *(short *)(iVar12 + 4) = (short)puVar37;
      uVar28 = iVar25 - 0x98;
      goto code_r0x0c55238e;
    }
code_r0x0c5523c2:
    bVar31 = (byte)uVar28;
    *(short *)(iVar12 + 4) = (short)puVar37;
    psVar19[0x10] = (short)uVar13;
    *(short *)(iVar12 + 4) = (short)puVar37 + -0xe0;
    puVar37 = puVar37 + -0x1d0;
    uVar28 = uVar28 << 10;
    *(short *)(iVar12 + 4) = (short)puVar37;
    psVar19[0x10] = (short)uVar13;
    *(short *)(iVar12 + 4) = (short)puVar37;
code_r0x0c5523e0:
    sVar24 = (short)uVar28;
    bVar32 = puVar37[0x1f];
    *psVar19 = (ushort)bVar31 << (uVar28 & 0xff);
    *(short *)(iVar12 + 4) = (short)puVar37;
code_r0x0c5523f8:
    uVar13 = (uint)bVar32;
  }
  psVar19[0x10] = (short)((int)uVar13 >> (uVar13 & 0xff));
  uVar4 = SUB42(puVar37,0);
  *(undefined2 *)(iVar12 + 4) = uVar4;
  *(undefined2 *)(iVar12 + 4) = uVar4;
  *(undefined2 *)(iVar12 + 4) = uVar4;
  psVar19[0x10] = -sVar24;
  *(undefined2 *)(iVar12 + 4) = uVar4;
  *(undefined2 *)(iVar12 + 4) = uVar4;
  *(undefined2 *)(iVar12 + 4) = uVar4;
  iVar25 = -0x7f687bf8;
  *(undefined2 *)(iVar12 + 4) = uVar4;
  piVar30 = (int *)0x7ffdb240;
  uVar13 = (uint)*(byte *)((uint)(byte)puVar37[0x1f] * 0x400 + 0x1f);
  iVar12 = uVar13 * 0x400;
  *(uint *)(iVar12 + -0x7f687bf8) = (uint)bRam8097842a;
  *(undefined4 *)(iVar12 + 0x7ffdb1a4) = 0x40;
  *(undefined4 *)(uVar13 * 0x80000) = 0;
  uVar13 = (uint)bRam7ffdb1c3;
  *(undefined4 *)((uint)bRam0000001f * 2) = 0;
  *(undefined2 *)(bRam0000001f + 0xb240) = 0;
  piVar29 = (int *)ppuVar43 + -0xd5;
  *(short *)((int *)ppuVar43 + -0x1fda1fd3) = (short)piVar29;
  *(undefined2 *)((int *)ppuVar43 + 0x1fff6bbb) = 0xb240;
  *(char *)((uint)*(byte *)((int)ppuVar43 + -0x335) + (int)piVar29) = (char)piVar29;
  cVar33 = *(char *)((int)ppuVar43 + -0x335);
  uVar34 = (uint)*(byte *)(uVar13 * 4 + 0x1d);
  *(char *)(uVar13 + uVar34) = cVar33;
  *(undefined1 *)(uVar34 + *(byte *)(cVar33 + 0x1f)) = 0x40;
  cRam8097841f = (char)*(undefined2 *)(int)(char)*(undefined2 *)(uint)bRam0000001f;
  *(char *)(*(byte *)((char)*(undefined2 *)(uint)bRam0000001f + 0x1f) + 6) = cRam8097841f;
  uVar13 = (uint)bRam0000001f;
  *(char *)(cRam8097841f + 7) = cRam8097841f;
  *(char *)(uVar34 * 4 + 0xd) = cRam8097841f;
  *(char *)(cRam8097841f + 0x12) = cRam8097841f;
  bVar31 = *(byte *)(uVar13 * 0x4000000 + 0x1f);
  puVar27 = (undefined *)((int)(uint)bVar31 >> 2);
  *(char *)((short)(ushort)*(byte *)(cRam8097841f + 0x1f) + 0x1c) = cRam8097841f;
  uVar13 = (uint)*(byte *)(uVar13 * 0x4000000 + 0x1f);
  puVar27[0x1c] = bVar31;
  uVar7 = (ushort)puVar27;
  uRam7ffdb252 = uVar7;
  *(ushort *)((int)&uRam7ffdb252 + uVar13) = uVar7;
  bVar31 = *(byte *)(uVar13 + 0x7ffdb25f);
  *(ushort *)(puVar27 + 0x14) = uVar7;
  iVar12 = (uint)bVar31 * 0x40000;
  bVar31 = *(byte *)(iVar12 + 0x1f);
  uRam7ffdb25a = uVar7;
  uRam7ffdb25c = uVar7;
  *(ushort *)(iVar12 + 0x1e) = (ushort)*(byte *)((short)uVar7 + 0x1f);
  uRam80978428 = uVar7;
  *(ushort *)(puVar27 + 0x22) = (ushort)bVar31 << 6;
  puVar37 = (undefined *)0x0;
  *(ushort *)(bVar31 + 0x3a) = uVar7;
  uVar13 = (uint)uRam00000016;
  ((int *)ppuVar43)[-0xe1] = uVar13;
  piVar29 = (int *)ppuVar43 + -0xd5;
  uRam7ffdb244 = 0;
  ((int *)ppuVar43)[-0x161] = -0x7f687bf8;
  if (piVar29 == (int *)0x0) {
code_r0x0c552698:
    ((int *)ppuVar43)[-0xcd] = (int)puVar37;
    if (piVar29 == (int *)0x0) {
code_r0x0c5526ce:
      piVar16 = (int *)((int *)ppuVar43)[-0x135];
      if (piVar29 == (int *)0x0) goto code_r0x0c55270a;
      piVar16 = (int *)((int *)ppuVar43)[-0x121];
      if (piVar16 != (int *)0x0) goto code_r0x0c5526de;
code_r0x0c552714:
      *(short *)(iVar25 + 0x20) = (short)piVar16;
      uRam7ffdb244 = SUB42(puVar37,0);
      iVar25 = ((int *)ppuVar43)[-0xed];
      if (piVar29 != (int *)0x0) {
        iVar25 = ((int *)ppuVar43)[-0x8d];
        goto code_r0x0c552722;
      }
      goto code_r0x0c552752;
    }
    ((int *)ppuVar43)[-0xc1] = (int)puVar37;
    uRam7ffdb244 = SUB42(puVar37,0);
    ((int *)ppuVar43)[-0xbd] = (int)puVar37;
    if (uVar13 != 0) {
      ((int *)ppuVar43)[-0x93] = (int)puVar37;
      uRam80978428 = uRam00000016;
      if (piVar29 == (int *)0x0) goto code_r0x0c5526e6;
      if (((int *)ppuVar43)[-0x171] != 0) goto code_r0x0c5526c0;
code_r0x0c5526f0:
      uRam80978428 = (ushort)((int *)ppuVar43)[-0xb5];
      uRam7ffdb244 = SUB42(puVar37,0);
      goto code_r0x0c5526f8;
    }
code_r0x0c5526de:
    uRam80978428 = (ushort)((int *)ppuVar43)[-0x10d];
code_r0x0c5526e6:
    uRam7ffdb244 = SUB42(puVar37,0);
    piVar16 = (int *)((int *)ppuVar43)[-0xd5];
    if (piVar29 != (int *)0x0) goto code_r0x0c5526f0;
code_r0x0c552722:
    if (piVar16 != (int *)0x0) {
      iVar12 = ((int *)ppuVar43)[-0x165];
      *(ushort *)(iVar25 + 0x20) = uVar7;
      *(short *)(iVar12 + 4) = (short)puVar37;
      piVar30 = (int *)((int *)ppuVar43)[-0x115];
      goto code_r0x0c552732;
    }
code_r0x0c55275c:
    *(short *)(iVar25 + 0x20) = (short)piVar16;
    *(short *)(piVar30 + 1) = (short)puVar37;
    *(short *)(piVar30 + 1) = (short)puVar37;
    piVar29 = (int *)((int *)ppuVar43)[-0x87];
code_r0x0c55276a:
    *(short *)(iVar25 + 0x20) = (short)puVar27;
    *(short *)(piVar30 + 1) = (short)puVar37;
  }
  else {
    uVar34 = (uint)bRam0000001f;
    ((int *)ppuVar43)[-0xa1] = (int)puVar27;
    piVar29 = (int *)(uVar34 * 0x40);
    ((int *)ppuVar43)[-0x145] = (int)piVar29;
    ((int *)ppuVar43)[-0x157] = uVar34;
    ((int *)ppuVar43)[-0xe1] = uVar34;
    puVar37 = (undefined *)(uVar34 << 10);
    uRam7ffdb244 = SUB42(puVar37,0);
    ((int *)ppuVar43)[-0xd5] = (uint)*(byte *)((int)piVar29 + 0x1f);
    ((int *)ppuVar43)[-0x157] = (int)puVar37;
    if (uVar13 != 0) {
      ((int *)ppuVar43)[-0x149] = (int)puVar37;
      uRam80978428 = uRam00000016;
      goto code_r0x0c552698;
    }
code_r0x0c5526c0:
    uRam80978428 = uRam00000016;
    if (piVar29 != (int *)0x0) {
      piVar16 = (int *)((int *)ppuVar43)[-0x149];
      if (piVar16 != (int *)0x0) goto code_r0x0c5526ce;
code_r0x0c552702:
      if (piVar29 == (int *)0x0) goto code_r0x0c55273a;
      iVar25 = ((int *)ppuVar43)[-0x12d];
code_r0x0c55270a:
      if (piVar16 != (int *)0x0) {
        iVar25 = ((int *)ppuVar43)[-0x10f];
        goto code_r0x0c552714;
      }
code_r0x0c552744:
      *(ushort *)(iVar25 + 0x20) = uVar7;
      *(short *)(piVar30 + 1) = (short)puVar37;
      piVar30 = (int *)((int *)ppuVar43)[-0x9f];
      *(short *)(piVar30 + 1) = (short)puVar37;
      puVar27 = (undefined *)((int *)ppuVar43)[-0x161];
code_r0x0c552752:
      *(short *)(iVar25 + 0x20) = (short)puVar27;
      *(short *)(piVar30 + 1) = (short)puVar37;
      puVar27 = (undefined *)((int *)ppuVar43)[-0xe9];
      goto code_r0x0c55275c;
    }
code_r0x0c5526f8:
    piVar16 = (int *)((int *)ppuVar43)[-0x9d];
    if (piVar16 != (int *)0x0) {
      iVar25 = ((int *)ppuVar43)[-0x15d];
      goto code_r0x0c552702;
    }
code_r0x0c552732:
    if (piVar29 == (int *)0x0) goto code_r0x0c55276a;
    piVar30 = (int *)((int *)ppuVar43)[-0xf1];
code_r0x0c55273a:
    if (piVar16 != (int *)0x0) {
      piVar30 = (int *)((int *)ppuVar43)[-0xdf];
      goto code_r0x0c552744;
    }
  }
  if (piVar29 == (int *)0x0) {
code_r0x0c5527a0:
    piVar16 = (int *)&UNK_0c55298c;
code_r0x0c5527aa:
    if (piVar29 != (int *)0x0) {
      bVar31 = puVar37[0x1f];
      piVar16 = (int *)&UNK_0c552a84;
      goto code_r0x0c5527b2;
    }
code_r0x0c5527d6:
    bVar31 = puVar37[0x1f];
    puVar21 = &UNK_0c5528cc;
    if (piVar16 == (int *)0x0) goto code_r0x0c55280a;
    bVar31 = puVar37[0x1f];
code_r0x0c5527e0:
    piVar22 = (int *)&UNK_0c55293c;
    if (piVar29 == (int *)0x0) goto code_r0x0c552812;
    bVar31 = puVar37[0x1f];
code_r0x0c5527e8:
    piVar22 = (int *)&UNK_0c552a54;
    if (piVar16 == (int *)0x0) goto code_r0x0c55281c;
    bVar31 = puVar37[0x1f];
    piVar22 = (int *)&UNK_0c552aac;
    if (piVar29 != (int *)0x0) {
      bVar31 = puVar37[0x1f];
                    /* WARNING (jumptable): Read-only address (ram,0x0c552b1c) is written */
                    /* WARNING: Read-only address (ram,0x0c552b1c) is written */
      _UNK_0c552b1c = SUB42(piVar16,0);
      *(short *)(piVar30 + 1) = (short)puVar37;
      goto code_r0x0c552800;
    }
code_r0x0c552824:
    if (piVar29 == (int *)0x0) {
code_r0x0c552854:
      if (piVar29 != (int *)0x0) {
        bVar31 = puVar37[0x1f];
        puVar27 = &UNK_0c552b7c;
        puVar37 = (undefined *)(uint)(bVar31 >> 2);
        goto code_r0x0c55285e;
      }
      goto code_r0x0c552884;
    }
    bVar31 = puVar37[0x1f];
    piVar30 = (int *)&UNK_0c552acc;
    if (piVar16 != (int *)0x0) {
      bVar31 = puVar37[0x1f];
      piVar30 = (int *)&UNK_0c552bc4;
      goto code_r0x0c552834;
    }
code_r0x0c55285e:
    uVar13 = (uint)bVar31;
    *(short *)(piVar30 + 1) = (short)puVar37;
    *(short *)(piVar22 + 8) = (short)puVar27;
    *(undefined2 *)(piVar30 + 1) = 0x2a24;
    puVar37 = &UNK_0c552acc;
code_r0x0c55286c:
    if (piVar16 == (int *)0x0) goto code_r0x0c55289a;
    uVar13 = (uint)(byte)puVar37[0x1f];
    piVar16 = (int *)ppuVar43 + -0x159;
    if (piVar29 != (int *)0x0) {
      bVar31 = puVar37[0x1f];
      piVar22 = (int *)ppuVar43 + -0x12d;
      goto code_r0x0c55287c;
    }
code_r0x0c5528a2:
    puVar11 = (undefined1 *)(uint)*(byte *)((int)piVar29 + 0x1f);
    piVar39 = piVar14;
    if (piVar29 == (int *)0x0) {
code_r0x0c5528cc:
      *(short *)(piVar22 + 8) = (short)puVar27;
      *(short *)(piVar30 + 1) = (short)puVar37;
      piVar14 = piVar39;
      if (piVar30 != (int *)0x0) {
        piVar29 = (int *)((int)piVar39 + 0x2c0);
code_r0x0c5528d6:
        *(short *)(piVar30 + 1) = (short)puVar37;
        piVar16 = (int *)(int)(char)puVar27;
        cVar33 = *(char *)((int)piVar29 + 0x1f);
        piVar14 = piVar39;
        if (piVar16 != (int *)0x0) {
code_r0x0c5528de:
          uVar13 = (uint)(byte)puVar37[0x1f];
          piVar29 = (int *)(int)cVar33;
          puVar11 = (undefined1 *)(uint)*(byte *)((int)piVar29 + 0x1f);
          piVar14 = piVar39;
          if (piVar29 != (int *)0x0) {
code_r0x0c5528e6:
            bVar31 = puVar37[0x1f];
            piVar14 = piVar39;
            goto code_r0x0c5528e8;
          }
          goto code_r0x0c55290e;
        }
        goto code_r0x0c552906;
      }
      goto code_r0x0c55290e;
    }
    uVar13 = (uint)(byte)puVar37[0x1f];
    piVar39 = piVar14 + -0x70;
    puVar11 = (undefined1 *)(uint)*(byte *)((int)piVar29 + 0x1f);
    if (piVar16 == (int *)0x0) goto code_r0x0c5528d6;
    uVar13 = (uint)(byte)puVar37[0x1f];
    piVar39 = piVar14 + -0x70;
    if (piVar16 == (int *)0x0) goto code_r0x0c5528cc;
    cVar33 = *(char *)((int)piVar29 + 0x1f);
    piVar39 = piVar14 + -0x70;
    if (piVar29 == (int *)0x0) goto code_r0x0c5528de;
    bVar31 = puVar37[0x1f];
    piVar39 = piVar14 + -0x70;
    if (piVar29 == (int *)0x0) goto code_r0x0c5528e6;
    piVar39 = piVar14 + -0x70;
    piVar14 = piVar14 + -0x70;
    if (piVar16 != (int *)0x0) goto code_r0x0c5528be;
code_r0x0c5528e8:
    uVar13 = (uint)bVar31;
    piVar16 = (int *)((uint)piVar30 & 0xffff);
    bVar31 = *(byte *)((int)piVar29 + 0x1f);
    if (piVar16 != (int *)0x0) {
      uVar13 = (uint)(byte)puVar37[0x1f];
code_r0x0c5528f0:
      piVar16 = (int *)((uint)piVar22 & 0xff);
      goto code_r0x0c5528f4;
    }
code_r0x0c552918:
    piVar14[-1] = uVar40;
    piVar14[-2] = (uint)bVar31;
    piVar14[-3] = uVar13;
    piVar14[-4] = (int)piVar29;
    puVar10 = piVar14 + -5;
    *puVar10 = piVar30;
    piVar29 = piVar14 + 0xab;
    *(short *)(piVar30 + 1) = (short)puVar37;
  }
  else {
    if (piVar16 == (int *)0x0) goto code_r0x0c5527aa;
    bVar31 = puVar37[0x1f];
    if (piVar29 != (int *)0x0) {
      bVar31 = puVar37[0x1f];
      piVar29 = (int *)ppuVar43 + -0xd5;
      *(short *)(piVar30 + 1) = (short)puVar37;
      *(short *)(iVar25 + 0x20) = (short)puVar27;
      *(short *)(piVar30 + 1) = (short)puVar37;
      puVar37 = (undefined *)((uint)bVar31 << 0x12);
      *(undefined2 *)(piVar30 + 1) = 0;
      goto code_r0x0c5527a0;
    }
code_r0x0c5527b2:
    if (piVar16 == (int *)0x0) goto code_r0x0c5527e0;
    bVar31 = puVar37[0x1f];
    piVar16 = (int *)&UNK_0c552ad4;
    if (piVar29 == (int *)0x0) goto code_r0x0c5527e8;
    bVar31 = puVar37[0x1f];
    *(short *)(iVar25 + 0x20) = (short)puVar27;
    piVar16 = (int *)&UNK_0c552b5c;
    *(short *)(piVar30 + 1) = (short)puVar37;
    if (piVar29 != (int *)0x0) goto code_r0x0c5527d6;
code_r0x0c552800:
    piVar22 = (int *)&UNK_0c552b54;
    if (piVar16 == (int *)0x0) {
code_r0x0c552834:
      uVar13 = (uint)bVar31;
      puVar37 = (undefined *)(uVar13 * 0x400);
      *(short *)(piVar30 + 1) = (short)puVar37;
      puVar27 = &UNK_0c5528fc;
      if (piVar29 != (int *)0x0) {
        bVar31 = puVar37[0x1f];
code_r0x0c552842:
        *(short *)(piVar22 + 8) = (short)piVar16;
        *(short *)(piVar30 + 1) = (short)puVar37;
        puVar27 = &UNK_0c5529ec;
        goto code_r0x0c55284c;
      }
      goto code_r0x0c55286c;
    }
    bVar31 = puVar37[0x1f];
    puVar21 = &UNK_0c552b9c;
code_r0x0c55280a:
    *(short *)(puVar21 + 0x20) = (short)piVar16;
    *(short *)(piVar30 + 1) = (short)puVar37;
    piVar22 = (int *)&UNK_0c552be4;
code_r0x0c552812:
    if (piVar29 == (int *)0x0) goto code_r0x0c552842;
    bVar31 = puVar37[0x1f];
    piVar30 = (int *)&UNK_0c55287c;
code_r0x0c55281c:
    if (piVar16 != (int *)0x0) {
      bVar31 = puVar37[0x1f];
      piVar30 = (int *)&UNK_0c552994;
      goto code_r0x0c552824;
    }
code_r0x0c55284c:
    if (piVar16 != (int *)0x0) {
      bVar31 = puVar37[0x1f];
      puVar27 = &UNK_0c552ad4;
      goto code_r0x0c552854;
    }
code_r0x0c55287c:
    *(short *)(piVar22 + 8) = (short)puVar27;
    *(short *)(piVar30 + 1) = (short)puVar37;
    piVar22 = (int *)ppuVar43 + -0xe1;
code_r0x0c552884:
    puVar37 = (undefined *)((uint)bVar31 * 0x400);
    *(short *)(piVar30 + 1) = (short)puVar37;
    *(short *)(piVar22 + 8) = (short)puVar27;
    *(short *)((int *)ppuVar43 + -0x10e) = (short)puVar37;
    piVar30 = (int *)ppuVar43 + -0xd1;
    piVar39 = piVar14;
    if (piVar16 != (int *)0x0) {
      uVar13 = (uint)(byte)puVar37[0x1f];
      piVar14 = (int *)ppuVar43 + -0x131;
code_r0x0c55289a:
      *(short *)(piVar22 + 8) = (short)piVar16;
      *(short *)(piVar30 + 1) = (short)puVar37;
      piVar14 = piVar14 + -0x28;
      goto code_r0x0c5528a2;
    }
code_r0x0c5528be:
    uVar13 = (uint)(byte)puVar37[0x1f];
    piVar14 = piVar39;
    if (piVar16 != (int *)0x0) {
      if (piVar29 == (int *)0x0) goto code_r0x0c5528f0;
      uVar13 = (uint)(byte)puVar37[0x1f];
      if (*(char *)((int)piVar29 + 0x1f) != '\0') {
        puVar11 = (undefined1 *)(uint)*(byte *)((int)piVar29 + 0x1f);
        goto code_r0x0c5528cc;
      }
code_r0x0c5528fe:
      uVar13 = (uint)(byte)puVar37[0x1f];
      piVar16 = (int *)((uint)puVar37 & 0xff);
      *(short *)(piVar22 + 8) = (short)puVar27;
code_r0x0c552906:
      *(short *)(piVar30 + 1) = (short)puVar37;
      if (piVar29 == (int *)0x0) goto code_r0x0c55294e;
      puVar11 = (undefined1 *)((int)piVar14 + 0x2c0);
code_r0x0c55290e:
      *(short *)(piVar30 + 1) = (short)puVar37;
      *(undefined1 **)((int)piVar14 + -4) = puVar11;
      *(int **)((int)piVar14 + -8) = piVar29;
      *(undefined **)((int)piVar14 + -0xc) = puVar27;
      piVar14 = (int *)((int)piVar14 + -0x10);
      *piVar14 = (int)piVar30;
      bVar31 = *(byte *)((int)piVar29 + 0x1f);
      uVar13 = uVar13 << 2;
      *(short *)(piVar30 + 1) = (short)puVar37;
      goto code_r0x0c552918;
    }
code_r0x0c5528f4:
    puVar10 = piVar14;
    if (piVar29 != (int *)0x0) {
      piVar29 = (int *)((uint)piVar29 & 0xff);
      if (piVar16 == (int *)0x0) goto code_r0x0c55292a;
      goto code_r0x0c5528fe;
    }
  }
  puVar10[-1] = uVar40;
  puVar10[-2] = puVar37;
  puVar10[-3] = uVar13;
  puVar10[-4] = piVar29;
  puVar10[-5] = puVar27;
  puVar10[-6] = piVar30;
  bVar31 = *(byte *)((int)piVar29 + 0x1f);
  if (piVar29 != (int *)0x0) {
    puVar10[-7] = uVar40;
    puVar10[-8] = puVar37;
    puVar10[-9] = (uint)bVar31;
    puVar10[-10] = piVar29;
    puVar10[-0xb] = puVar27;
    puVar10[-0xc] = piVar22;
code_r0x0c55292a:
    *(short *)(piVar30 + 1) = (short)puVar37;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(short *)(piVar22 + 8) = (short)piVar16;
code_r0x0c55294e:
  *(short *)(piVar30 + 1) = (short)puVar37;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


