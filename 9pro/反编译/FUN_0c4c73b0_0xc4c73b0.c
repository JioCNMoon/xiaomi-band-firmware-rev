// FUN_0c4c73b0 @ 0xc4c73b0  (thumb)

void FUN_0c4c73b0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  undefined1 uVar10;
  undefined1 uStack_73;
  undefined1 uStack_72;
  undefined1 uStack_71;
  undefined1 uStack_70;
  undefined1 uStack_6f;
  undefined1 uStack_6e;
  undefined1 uStack_6d;
  undefined1 uStack_6c;
  undefined1 uStack_6b;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_1c;
  
  iVar1 = FUN_0c4cd4ac();
  if (iVar1 == 0) {
    iVar1 = FUN_0c4ca1c8(0x2c7af8bc);
    if (iVar1 == 0) {
      return;
    }
    puStack_1c = &stack0xfffffff4;
    FUN_0c06aeb8(6,0x2c7af98c);
    return;
  }
  FUN_0c0ec354(*(undefined4 *)(iVar1 + 0x344));
  cVar7 = *(char *)(iVar1 + 0x348);
  activity_widget_create(*(undefined4 *)(iVar1 + 0x344));
  if (cVar7 != '\x11') {
    if (cVar7 != '\x12') {
      return;
    }
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    iVar1 = FUN_0c4cd4ac();
    if (iVar1 == 0) {
      iVar1 = FUN_0c4ca1c8(0x2c7b41a4);
      if (iVar1 == 0) {
        return;
      }
      draw_alipay_select_list(0x2c7b4688,0x2c7b49ac,param_1);
      return;
    }
    iVar8 = iVar1 + 0x330;
    iVar9 = *(int *)(iVar1 + 0x330);
    iVar3 = FUN_0c4c7288(iVar8);
    uVar4 = FUN_0c4ca1c8(0x2c7b41a4);
    if (3 < uVar4) {
      draw_alipay_select_list(0x2c7b46b4,0x2c7b49ac,iVar3,param_3);
    }
    if (iVar3 == 2) {
      if ((param_3 == 0) || (0x1f < param_3)) {
        iVar3 = FUN_0c4ca1c8(0x2c7b41a4);
        if (iVar3 != 0) {
          draw_alipay_select_list(0x2c7b472c,param_3);
        }
      }
      else {
        miwear_rcvr_unlock_data(iVar9,15000);
        uStack_73 = 0x20;
        uStack_72 = 0x20;
        puVar5 = (undefined1 *)local_bind_fsm(0);
        if (puVar5 == (undefined1 *)0x0) {
          iVar3 = FUN_0c4ca1c8(0x2c7b41a4);
          if (iVar3 != 0) {
            draw_alipay_select_list(0x2c7b4758);
          }
          uStack_71 = 100;
          goto LAB_0c4d222c;
        }
        iVar3 = refresh_bind_page_for_language(&uStack_68,&uStack_73);
        if (iVar3 == 0) {
          iVar3 = FUN_0c0ebd08(&uStack_48,&uStack_72);
          if (iVar3 == 0) {
            *puVar5 = 2;
            FUN_0c0669b4(*(undefined4 *)(puVar5 + 4),&uStack_68);
            iVar3 = FUN_0c0e1006(&uStack_70);
            if (iVar3 == 0) {
              FUN_0c068350(*(undefined4 *)(puVar5 + 8),0x12,0x2c7b3800,uStack_6b,uStack_6c,uStack_6d
                           ,uStack_6e,uStack_6f,uStack_70);
              FUN_0c0669b4(*(undefined4 *)(puVar5 + 0xc),&uStack_48);
              cVar7 = *(char *)(iVar9 + 0x11c);
              if (cVar7 != '\x02') {
                cVar7 = '\x03';
              }
              puVar5[0x10] = cVar7;
              uVar4 = FUN_0c4ca1c8(0x2c7b41a4);
              if (3 < uVar4) {
                uVar6 = 0x2c7b4670;
                if (*(char *)(iVar9 + 0x11c) != '\x02') {
                  uVar6 = 0x2c7b4680;
                }
                draw_alipay_select_list(0x2c7b4838,*(char *)(iVar9 + 0x11c),uVar6);
              }
              func_0x0c4349f0(*(undefined4 *)(puVar5 + 0x18),param_2,param_3);
              *(undefined1 *)(*(int *)(puVar5 + 0x18) + param_3) = 0;
              FUN_0c4c6878(param_1,0x11,0xc,puVar5);
              FUN_0c4c6bf8(puVar5);
              FUN_0c4c71e4(iVar8,3);
              return;
            }
            iVar9 = FUN_0c4ca1c8(0x2c7b41a4);
            if (iVar9 != 0) {
              draw_alipay_select_list(0x2c7b4800,iVar3);
            }
          }
          else {
            iVar9 = FUN_0c4ca1c8(0x2c7b41a4);
            if (iVar9 != 0) {
              draw_alipay_select_list(0x2c7b47c8,iVar3);
            }
          }
        }
        else {
          iVar9 = FUN_0c4ca1c8(0x2c7b41a4);
          if (iVar9 != 0) {
            draw_alipay_select_list(0x2c7b478c,iVar3);
          }
        }
      }
      uStack_71 = 2;
    }
    else {
      iVar9 = FUN_0c4ca1c8(0x2c7b41a4);
      if (iVar9 != 0) {
        draw_alipay_select_list(0x2c7b46f0,2,iVar3);
      }
      uStack_71 = 8;
    }
LAB_0c4d222c:
    FUN_0c4c6878(param_1,0x11,3,&uStack_71);
    *(undefined1 *)(iVar1 + 0x350) = 8;
    FUN_0c4c72f4(iVar8,4);
    FUN_0c4c72bc(iVar8);
    return;
  }
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  iVar1 = FUN_0c4cd4ac();
  if (iVar1 == 0) {
    iVar1 = FUN_0c4ca1c8(0x2c7b351c);
    if (iVar1 == 0) {
      return;
    }
    draw_alipay_select_list(0x2c7b3634,0x2c7b4130,param_1);
    return;
  }
  iVar8 = *(int *)(iVar1 + 0x330);
  iVar3 = iVar1 + 0x330;
  if (iVar8 == 0) {
    iVar1 = FUN_0c4ca1c8(0x2c7b351c);
    if (iVar1 == 0) {
      return;
    }
    draw_alipay_select_list(0x2c7b3660,0x2cb,param_1);
    return;
  }
  iVar9 = FUN_0c4c7288(iVar3);
  uVar4 = FUN_0c4ca1c8(0x2c7b351c);
  if (3 < uVar4) {
    draw_alipay_select_list(0x2c7b3684,0x2c7b4130,iVar9,param_3);
  }
  if (iVar9 == 2) {
    if ((param_3 == 0) || (0x1f < param_3)) {
      iVar9 = FUN_0c4ca1c8(0x2c7b351c);
      if (iVar9 != 0) {
        draw_alipay_select_list(0x2c7b36f8,param_3);
      }
    }
    else {
      miwear_rcvr_unlock_data(iVar8,15000);
      uStack_73 = 0x20;
      uStack_72 = 0x20;
      puVar5 = (undefined1 *)local_bind_fsm(1);
      if (puVar5 == (undefined1 *)0x0) {
        iVar9 = FUN_0c4ca1c8(0x2c7b351c);
        if (iVar9 != 0) {
          draw_alipay_select_list(0x2c7b3724);
        }
        uStack_71 = 100;
        goto LAB_0c4cfe04;
      }
      iVar9 = refresh_bind_page_for_language(&uStack_68,&uStack_73);
      if (iVar9 == 0) {
        iVar9 = FUN_0c0ebd08(&uStack_48,&uStack_72);
        if (iVar9 == 0) {
          *puVar5 = 1;
          FUN_0c0669b4(*(undefined4 *)(puVar5 + 4),&uStack_68);
          iVar9 = FUN_0c0e1006(&uStack_70);
          if (iVar9 == 0) {
            FUN_0c068350(*(undefined4 *)(puVar5 + 8),0x12,0x2c7b3800,uStack_6b,uStack_6c,uStack_6d,
                         uStack_6e,uStack_6f,uStack_70);
            FUN_0c0669b4(*(undefined4 *)(puVar5 + 0xc),&uStack_48);
            if (cRam200a1743 == '\x01') {
              uVar10 = 1;
            }
            else {
              uVar10 = 0;
              if (cRam200a1743 == '\x04') {
                uVar10 = 3;
              }
            }
            puVar5[0x10] = uVar10;
            FUN_0c0eb660(iVar8 + 0x18,0x10);
            func_0x0c4349f0(*(undefined2 **)(puVar5 + 0x14) + 1,iVar8 + 0x18,
                            **(undefined2 **)(puVar5 + 0x14));
            func_0x0c4349f0(*(undefined4 *)(puVar5 + 0x18),param_2,param_3);
            *(undefined1 *)(*(int *)(puVar5 + 0x18) + param_3) = 0;
            FUN_0c4c6878(param_1,0x11,0xc,puVar5);
            FUN_0c4c6bf8(puVar5);
            FUN_0c4c71e4(iVar3,3);
            return;
          }
          iVar2 = FUN_0c4ca1c8(0x2c7b351c);
          if (iVar2 != 0) {
            draw_alipay_select_list(0x2c7b37c8,iVar9);
          }
        }
        else {
          iVar2 = FUN_0c4ca1c8(0x2c7b351c);
          if (iVar2 != 0) {
            draw_alipay_select_list(0x2c7b3790,iVar9);
          }
        }
      }
      else {
        iVar2 = FUN_0c4ca1c8(0x2c7b351c);
        if (iVar2 != 0) {
          draw_alipay_select_list(0x2c7b3758,iVar9);
        }
      }
    }
    uStack_71 = 2;
  }
  else {
    iVar2 = FUN_0c4ca1c8(0x2c7b351c);
    if (iVar2 != 0) {
      draw_alipay_select_list(0x2c7b36bc,2,iVar9);
    }
    uStack_71 = 8;
  }
LAB_0c4cfe04:
  FUN_0c4c6878(param_1,0x11,3,&uStack_71);
  *(undefined1 *)(iVar1 + 0x350) = 8;
  FUN_0c4c72f4(iVar3,4);
  FUN_0c4c72bc(iVar3);
  FUN_0c4c7188(iVar3,0);
  if (*(int *)(iVar8 + 0xb8) != 0) {
    FUN_0c0e0aa0();
    *(undefined4 *)(iVar8 + 0xb8) = 0;
  }
  return;
}


