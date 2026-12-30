// miwear_sar_info_reset @ 0xc4db260  (thumb)

undefined4 miwear_sar_info_reset(ushort *param_1,short *param_2,uint param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar1 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x16) + 0x2f4) + 0xe);
  uVar3 = FUN_0c4ca1c8(0x2c7b98bc);
  if (4 < uVar3) {
    nfc_bridge_app_msgq_init(0x2c7b4860,param_2,param_3);
  }
  if (3 < param_3) {
    if ((char)param_1[7] != '\x02') {
      iVar6 = FUN_0c4ca1c8(0x2c7b98bc);
      if (iVar6 != 0) {
        draw_alipay_select_list(0x2c7b9af8,0x2c7bad4c,uVar1,(char)param_1[5],2,(char)param_1[7]);
      }
      goto LAB_0c4db3dc;
    }
    if (*param_2 != 0) {
      *(undefined1 *)(param_1 + 7) = 0;
      iVar6 = FUN_0c4ca1c8(0x2c7b98bc);
      if (iVar6 != 0) {
        draw_alipay_select_list(0x2c7ba2e0,0x2c7bad4c,uVar1,(char)param_1[5]);
        return 0;
      }
      return 0;
    }
    if ((char)param_2[1] == '\x02') {
      uVar3 = FUN_0c4ca1c8(0x2c7b98bc);
      if (3 < uVar3) {
        draw_alipay_select_list(0x2c7ba064,0x2c7bad4c,uVar1);
      }
      if (param_3 == 4) {
        iVar6 = FUN_0c4ca1c8(0x2c7b98bc);
        if (iVar6 != 0) {
          draw_alipay_select_list(0x2c7ba02c,0x2c7bad2c,4);
        }
      }
      else {
        uVar1 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x16) + 0x2f4) + 0xe);
        puVar5 = (undefined1 *)hula_hoop(4);
        if (puVar5 == (undefined1 *)0x0) {
          iVar6 = FUN_0c4ca1c8(0x2c7b98bc);
          if (iVar6 != 0) {
            draw_alipay_select_list(0x2c7ba098,0x2c7bad2c,uVar1,0xd2);
          }
        }
        else {
          *(undefined2 *)(puVar5 + 2) = 3;
          *puVar5 = 0;
          puVar5[1] = 0;
          iVar6 = FUN_0c4da720(param_1,puVar5,4);
          if (iVar6 == 0) {
            uVar3 = FUN_0c4ca1c8(0x2c7b98bc);
            if (3 < uVar3) {
              draw_alipay_select_list(0x2c7ba108,0x2c7bad2c,uVar1);
            }
          }
          else {
            iVar4 = FUN_0c4ca1c8(0x2c7b98bc);
            if (iVar4 != 0) {
              draw_alipay_select_list(0x2c7ba0c8,0x2c7bad2c,uVar1,iVar6);
            }
          }
          iVar4 = param_3 - 4;
          FUN_0c0e0aa0(puVar5);
          iVar6 = hula_hoop(iVar4);
          *(int *)(param_1 + 0x14) = iVar6;
          if (iVar6 != 0) {
            func_0x0c4349f0(iVar6,param_2 + 2,iVar4);
            param_1[2] = (ushort)iVar4;
            *(undefined1 *)(param_1 + 9) = *(undefined1 *)((int)param_2 + 3);
            *param_1 = 1;
            FUN_0c4dad54(param_1);
            return 0;
          }
          iVar6 = FUN_0c4ca1c8(0x2c7b98bc);
          if (iVar6 != 0) {
            draw_alipay_select_list(0x2c7ba098,0x2c7bad2c,uVar1,0xee);
          }
        }
      }
      goto LAB_0c4db3dc;
    }
    uVar3 = FUN_0c4ca1c8(0x2c7b98bc);
    if (3 < uVar3) {
      draw_alipay_select_list(0x2c7ba150,0x2c7bad4c,uVar1,*param_1);
    }
    if (param_3 != 4) {
      if (((char)param_2[1] == '\0') && ((char)param_1[7] == '\x02')) {
        *(undefined1 *)(param_1 + 9) = *(undefined1 *)((int)param_2 + 3);
        iVar6 = (uint)(ushort)param_2[2] * (uint)param_1[6];
        *param_1 = param_2[2];
        if (iVar6 < 0x8001) {
          iVar4 = hula_hoop(iVar6);
          *(int *)(param_1 + 0x14) = iVar4;
          if (iVar4 == 0) {
            iVar6 = FUN_0c4ca1c8(0x2c7b98bc);
            if (iVar6 != 0) {
              draw_alipay_select_list(0x2c7b9bfc,0x2c7bad4c,uVar1,0x43e);
            }
          }
          else {
            func_0x0c4349c0(iVar4,0,iVar6);
            puVar5 = (undefined1 *)hula_hoop(6);
            if (puVar5 == (undefined1 *)0x0) {
              iVar6 = *(int *)(param_1 + 0x16);
              uVar2 = *(undefined2 *)(*(int *)(iVar6 + 0x2f4) + 0xe);
              FUN_0c0ec354(*(undefined4 *)(iVar6 + 0x2f0));
              if (*(int *)(param_1 + 0x14) != 0) {
                uVar3 = FUN_0c4ca1c8(0x2c7b98bc);
                if (4 < uVar3) {
                  draw_alipay_select_list
                            (0x2c7b99cc,0x2c7bad10,uVar2,(char)param_1[5],(char)param_1[10]);
                }
                FUN_0c0e0aa0(*(undefined4 *)(param_1 + 0x14));
                param_1[0x14] = 0;
                param_1[0x15] = 0;
              }
              if (*(int *)(param_1 + 0xc) != 0) {
                FUN_0c0e0aa0();
                param_1[0xc] = 0;
                param_1[0xd] = 0;
              }
              activity_widget_create(*(undefined4 *)(iVar6 + 0x2f0));
              iVar6 = FUN_0c4ca1c8(0x2c7b98bc);
              if (iVar6 != 0) {
                draw_alipay_select_list(0x2c7b9bfc,0x2c7bad4c,uVar1,0x44a);
              }
            }
            else {
              *(undefined1 *)(param_1 + 7) = 3;
              uVar2 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x16) + 0x2f4) + 0xe);
              uVar3 = FUN_0c4ca1c8(0x2c7b98bc);
              if (3 < uVar3) {
                draw_alipay_select_list
                          (0x2c7b9b44,0x2c7badcc,uVar2,(char)param_1[5],
                           *(undefined4 *)((uint)*(byte *)((int)param_1 + 0xf) * 4 + 0x2c7bae30),
                           0x2c7ba21c);
              }
              *(undefined1 *)((int)param_1 + 0xf) = 3;
              *puVar5 = 0;
              puVar5[1] = 0;
              uVar7 = FUN_0c4daeb8(puVar5 + 2,param_1);
              if ((int)uVar7 == 0) {
                FUN_0c0e0aa0(puVar5,(int)((ulonglong)uVar7 >> 0x20),0);
                iVar6 = *(int *)(param_1 + 0x16);
                uVar2 = *(undefined2 *)(*(int *)(iVar6 + 0x2f4) + 0xe);
                FUN_0c0ec354(*(undefined4 *)(iVar6 + 0x2f0));
                if (*(int *)(param_1 + 0x14) != 0) {
                  uVar3 = FUN_0c4ca1c8(0x2c7b98bc);
                  if (4 < uVar3) {
                    draw_alipay_select_list
                              (0x2c7b99cc,0x2c7bad10,uVar2,(char)param_1[5],(char)param_1[10]);
                  }
                  FUN_0c0e0aa0(*(undefined4 *)(param_1 + 0x14));
                  param_1[0x14] = 0;
                  param_1[0x15] = 0;
                }
                if (*(int *)(param_1 + 0xc) != 0) {
                  FUN_0c0e0aa0();
                  param_1[0xc] = 0;
                  param_1[0xd] = 0;
                }
                activity_widget_create(*(undefined4 *)(iVar6 + 0x2f0));
                iVar6 = FUN_0c4ca1c8(0x2c7b98bc);
                if (iVar6 != 0) {
                  draw_alipay_select_list(0x2c7b9e68,0x2c7bad4c,uVar1);
                }
              }
              else {
                iVar6 = FUN_0c4da720(param_1,puVar5);
                if (iVar6 == 0) {
                  FUN_0c0e0aa0(puVar5);
                  iVar6 = common_utils_get_widget_canvas_cont(param_1 + 0xe,&UNK_0c55a77d,0);
                  if (iVar6 == 0) {
                    complete_page_create(*(undefined4 *)(param_1 + 0xe),6000,param_1);
                    uVar3 = FUN_0c4ca1c8(0x2c7b98bc);
                    if (3 < uVar3) {
                      draw_alipay_select_list(0x2c7b9bc0,0x2c7bad4c,uVar1,6);
                    }
                    param_1[1] = 0;
                    *(undefined1 *)(param_1 + 7) = 5;
                    uVar2 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x16) + 0x2f4) + 0xe);
                    uVar3 = FUN_0c4ca1c8(0x2c7b98bc);
                    if (3 < uVar3) {
                      draw_alipay_select_list
                                (0x2c7b9b44,0x2c7badcc,uVar2,(char)param_1[5],
                                 *(undefined4 *)
                                  ((uint)*(byte *)((int)param_1 + 0xf) * 4 + 0x2c7bae30),0x2c7ba278)
                      ;
                    }
                    *(undefined1 *)((int)param_1 + 0xf) = 5;
                    uVar3 = FUN_0c4ca1c8(0x2c7b98bc);
                    if (3 < uVar3) {
                      draw_alipay_select_list(0x2c7ba284,0x2c7bad4c,uVar1);
                      return 0;
                    }
                    return 0;
                  }
                  iVar6 = *(int *)(param_1 + 0x16);
                  uVar2 = *(undefined2 *)(*(int *)(iVar6 + 0x2f4) + 0xe);
                  FUN_0c0ec354(*(undefined4 *)(iVar6 + 0x2f0));
                  if (*(int *)(param_1 + 0x14) != 0) {
                    uVar3 = FUN_0c4ca1c8(0x2c7b98bc);
                    if (4 < uVar3) {
                      draw_alipay_select_list
                                (0x2c7b99cc,0x2c7bad10,uVar2,(char)param_1[5],(char)param_1[10]);
                    }
                    FUN_0c0e0aa0(*(undefined4 *)(param_1 + 0x14));
                    param_1[0x14] = 0;
                    param_1[0x15] = 0;
                  }
                  if (*(int *)(param_1 + 0xc) != 0) {
                    FUN_0c0e0aa0();
                    param_1[0xc] = 0;
                    param_1[0xd] = 0;
                  }
                  activity_widget_create(*(undefined4 *)(iVar6 + 0x2f0));
                  iVar6 = FUN_0c4ca1c8(0x2c7b98bc);
                  if (iVar6 != 0) {
                    draw_alipay_select_list(0x2c7b9b84,0x2c7bad4c,uVar1);
                  }
                  goto LAB_0c4db3dc;
                }
                FUN_0c0e0aa0(puVar5);
                iVar4 = *(int *)(param_1 + 0x16);
                uVar2 = *(undefined2 *)(*(int *)(iVar4 + 0x2f4) + 0xe);
                FUN_0c0ec354(*(undefined4 *)(iVar4 + 0x2f0));
                if (*(int *)(param_1 + 0x14) != 0) {
                  uVar3 = FUN_0c4ca1c8(0x2c7b98bc);
                  if (4 < uVar3) {
                    draw_alipay_select_list
                              (0x2c7b99cc,0x2c7bad10,uVar2,(char)param_1[5],(char)param_1[10]);
                  }
                  FUN_0c0e0aa0(*(undefined4 *)(param_1 + 0x14));
                  param_1[0x14] = 0;
                  param_1[0x15] = 0;
                }
                if (*(int *)(param_1 + 0xc) != 0) {
                  FUN_0c0e0aa0();
                  param_1[0xc] = 0;
                  param_1[0xd] = 0;
                }
                activity_widget_create(*(undefined4 *)(iVar4 + 0x2f0));
                iVar4 = FUN_0c4ca1c8(0x2c7b98bc);
                if (iVar4 != 0) {
                  draw_alipay_select_list(0x2c7ba230,0x2c7bad4c,uVar1,iVar6);
                }
              }
            }
          }
        }
        else {
          iVar4 = FUN_0c4ca1c8(0x2c7b98bc);
          if (iVar4 != 0) {
            draw_alipay_select_list(0x2c7ba1ec,0x2c7bad4c,iVar6);
          }
        }
      }
      else {
        iVar6 = FUN_0c4ca1c8(0x2c7b98bc);
        if (iVar6 != 0) {
          draw_alipay_select_list(0x2c7ba198,0x2c7bad4c,uVar1,(char)param_1[5]);
        }
        nfc_bridge_app_msgq_init(0x2c7ba1e0,param_2,param_3);
      }
      *(undefined1 *)(param_1 + 7) = 0;
      FUN_0c4dad54(param_1,5);
      return 1;
    }
  }
  iVar6 = FUN_0c4ca1c8(0x2c7b98bc);
  if (iVar6 != 0) {
    draw_alipay_select_list(0x2c7ba02c,0x2c7bad4c,param_3);
  }
LAB_0c4db3dc:
  *(undefined1 *)(param_1 + 7) = 0;
  return 1;
}


