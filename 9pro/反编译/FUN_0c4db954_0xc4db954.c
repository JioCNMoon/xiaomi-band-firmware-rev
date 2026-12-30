// FUN_0c4db954 @ 0xc4db954  (thumb)

undefined4 FUN_0c4db954(ushort *param_1,short *param_2,uint param_3)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  ushort uVar6;
  undefined8 uVar7;
  
  if (param_3 < 4) {
    iVar4 = FUN_0c4ca1c8(0x2c7b98bc);
    if (iVar4 != 0) {
      draw_alipay_select_list(0x2c7ba02c,0x2c7bad8c,param_3);
    }
    *(undefined1 *)(param_1 + 7) = 0;
    return 1;
  }
  uVar1 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x16) + 0x2f4) + 0xe);
  if (*(char *)((int)param_1 + 0x13) == '\x01') {
    uVar2 = FUN_0c4ca1c8(0x2c7b98bc);
    if (uVar2 < 2) {
      return 1;
    }
    draw_alipay_select_list(0x2c7ba3e4,0x2c7bad8c,uVar1,(char)param_1[5]);
    return 1;
  }
  *(undefined1 *)((int)param_1 + 0x13) = 1;
  if ((int)(uint)param_1[2] < (int)(param_1[6] - 1)) {
    uVar2 = FUN_0c4ca1c8(0x2c7b98bc);
    if (3 < uVar2) {
      draw_alipay_select_list(0x2c7ba418,0x2c7bad8c,uVar1);
    }
    *(undefined1 *)((int)param_1 + 0x13) = 0;
    iVar4 = FUN_0c4db808(param_1,param_2,param_3);
    if (iVar4 != 0) {
      return 1;
    }
    FUN_0c4da8f4(param_1,*(undefined1 *)((int)param_2 + 3));
    return 0;
  }
  uVar2 = FUN_0c4ca1c8(0x2c7b98bc);
  if (3 < uVar2) {
    draw_alipay_select_list(0x2c7ba450,0x2c7bad8c,uVar1);
  }
  if (*param_2 != 0) {
    iVar4 = FUN_0c4ca1c8(0x2c7b98bc);
    if (iVar4 != 0) {
      draw_alipay_select_list(0x2c7ba48c,0x2c7bad8c,uVar1,(char)param_1[5],0,*param_2);
    }
LAB_0c4dbbba:
    *(undefined1 *)((int)param_1 + 0x13) = 0;
    FUN_0c4da8f4(param_1,8);
    return 1;
  }
  if ((char)param_2[1] != '\x01') {
    iVar4 = FUN_0c4ca1c8(0x2c7b98bc);
    if (iVar4 != 0) {
      draw_alipay_select_list(0x2c7ba4f0,0x2c7bad8c,uVar1,(char)param_1[5],1,(char)param_2[1]);
    }
    goto LAB_0c4dbbba;
  }
  switch(*(undefined1 *)((int)param_2 + 3)) {
  case 0:
  case 2:
  case 3:
  case 4:
    *(undefined1 *)((int)param_1 + 0x13) = 0;
    FUN_0c4da8f4(param_1,*(undefined1 *)((int)param_2 + 3));
    return 0;
  case 1:
    if (param_1[1] != 1) {
      iVar4 = FUN_0c4ca1c8(0x2c7b98bc);
      if (iVar4 != 0) {
        draw_alipay_select_list(0x2c7ba554,0x2c7bad8c,uVar1,(char)param_1[5],1,param_1[1]);
      }
      goto LAB_0c4dbbba;
    }
    iVar4 = hula_hoop(param_1[6] + 2);
    if (iVar4 == 0) {
      iVar4 = FUN_0c4ca1c8(0x2c7b98bc);
      if (iVar4 != 0) {
        draw_alipay_select_list(0x2c7b9bfc,0x2c7bad8c,uVar1,0x33f);
      }
      goto LAB_0c4dbbba;
    }
    uVar2 = FUN_0c4ca1c8(0x2c7b98bc);
    if (3 < uVar2) {
      draw_alipay_select_list(0x2c7ba5ac,0x2c7bad8c,uVar1);
    }
    FUN_0c0e9410(*(undefined4 *)(param_1 + 0xe));
    if (param_1[1] <= *param_1) {
      do {
        iVar3 = FUN_0c4db898(iVar4,param_1);
        if (iVar3 == 0) {
          FUN_0c0e0aa0(iVar4);
          iVar4 = FUN_0c4ca1c8(0x2c7b98bc);
          if (iVar4 != 0) {
            draw_alipay_select_list(0x2c7ba5e8,0x2c7bad8c,uVar1);
          }
LAB_0c4dbb7e:
          complete_page_create(*(undefined4 *)(param_1 + 0xe),6000,param_1);
          uVar2 = FUN_0c4ca1c8(0x2c7b98bc);
          if (3 < uVar2) {
            draw_alipay_select_list(0x2c7b9fac,0x2c7bad8c,uVar1,6);
          }
          goto LAB_0c4dbca4;
        }
        iVar3 = FUN_0c4da720(param_1,iVar4,iVar3);
        if (iVar3 != 0) {
          FUN_0c0e0aa0(iVar4);
          iVar4 = FUN_0c4ca1c8(0x2c7b98bc);
          if (iVar4 != 0) {
            draw_alipay_select_list(0x2c7ba620,0x2c7bad8c,uVar1,iVar3);
          }
          goto LAB_0c4dbb7e;
        }
        uVar6 = param_1[1];
        param_1[1] = uVar6 + 1;
      } while ((ushort)(uVar6 + 1) <= *param_1);
    }
    FUN_0c0e0aa0(iVar4);
    uVar2 = FUN_0c4ca1c8(0x2c7b98bc);
    if (3 < uVar2) {
      draw_alipay_select_list(0x2c7ba668,0x2c7bad8c,uVar1,*param_1);
    }
    uVar5 = *(undefined4 *)(param_1 + 0xe);
    break;
  case 5:
    if (param_1[1] == 1) {
      iVar4 = FUN_0c4ca1c8(0x2c7b98bc);
      if (iVar4 != 0) {
        draw_alipay_select_list(0x2c7ba6fc,0x2c7bad8c,uVar1,(char)param_1[5]);
      }
LAB_0c4dbca4:
      *(undefined1 *)((int)param_1 + 0x13) = 0;
      return 1;
    }
    FUN_0c0e9410(*(undefined4 *)(param_1 + 0xe));
    uVar2 = FUN_0c4ca1c8(0x2c7b98bc);
    if (1 < uVar2) {
      draw_alipay_select_list(0x2c7ba73c,0x2c7bad8c,uVar1,(char)param_1[5]);
    }
    uVar2 = FUN_0c4ca1c8(0x2c7b98bc);
    if (4 < uVar2) {
      nfc_bridge_app_msgq_init(0x2c7b4860,param_2,param_3);
    }
    uVar2 = FUN_0c4ca1c8(0x2c7b98bc);
    iVar4 = (int)(param_3 - 4) >> 1;
    if (3 < uVar2) {
      draw_alipay_select_list(0x2c7ba77c,0x2c7bad8c,uVar1,iVar4,(param_1[6] - 2) * 0x8000 >> 0x10);
    }
    iVar3 = (int)(param_1[6] - 2) >> 1;
    if (iVar4 < (int)((param_1[6] - 2) * 0x8000 >> 0x10)) {
      iVar3 = iVar4;
    }
    param_1[3] = (ushort)iVar3;
    uVar2 = FUN_0c4ca1c8(0x2c7b98bc);
    if (3 < uVar2) {
      draw_alipay_select_list(0x2c7ba7ac,0x2c7bad8c,uVar1,param_1[3]);
    }
    uVar2 = FUN_0c4ca1c8(0x2c7b98bc);
    if (4 < uVar2) {
      nfc_bridge_app_msgq_init(0x2c7ba7e4,param_2 + 2,(param_1[3] & 0x7fff) << 1);
    }
    iVar4 = hula_hoop(param_1[6] + 2);
    if (iVar4 == 0) {
      iVar4 = FUN_0c4ca1c8(0x2c7b98bc);
      if (iVar4 != 0) {
        draw_alipay_select_list(0x2c7b9bfc,0x2c7bad8c,uVar1,0x3a1);
      }
LAB_0c4dbd12:
      *(undefined1 *)((int)param_1 + 0x13) = 0;
      complete_page_create(*(undefined4 *)(param_1 + 0xe),30000,param_1);
      uVar2 = FUN_0c4ca1c8(0x2c7b98bc);
      if (uVar2 < 4) {
        return 1;
      }
      draw_alipay_select_list(0x2c7ba6bc,0x2c7bad8c,uVar1,0x1e);
      return 1;
    }
    if (param_1[3] != 0) {
      uVar6 = 0;
      do {
        uVar2 = FUN_0c4ca1c8(0x2c7b98bc);
        if (3 < uVar2) {
          draw_alipay_select_list
                    (0x2c7ba808,0x2c7bad8c,uVar1,param_1[3],(uint)uVar6,param_2[uVar6 + 2]);
        }
        uVar7 = FUN_0c4db898(iVar4,param_1,param_2[uVar6 + 2]);
        uVar6 = uVar6 + 1;
        if ((int)uVar7 == 0) {
          FUN_0c0e0aa0(iVar4,(int)((ulonglong)uVar7 >> 0x20),0);
          iVar4 = FUN_0c4ca1c8(0x2c7b98bc);
          if (iVar4 != 0) {
            draw_alipay_select_list(0x2c7ba5e8,0x2c7bad8c,uVar1);
          }
          goto LAB_0c4dbd12;
        }
        iVar3 = FUN_0c4da720(param_1,iVar4);
        if (iVar3 != 0) {
          FUN_0c0e0aa0(iVar4);
          iVar4 = FUN_0c4ca1c8(0x2c7b98bc);
          if (iVar4 != 0) {
            draw_alipay_select_list(0x2c7ba620,0x2c7bad8c,uVar1,iVar3);
          }
          goto LAB_0c4dbd12;
        }
      } while (uVar6 < param_1[3]);
    }
    FUN_0c0e0aa0(iVar4);
    uVar2 = FUN_0c4ca1c8(0x2c7b98bc);
    if (3 < uVar2) {
      draw_alipay_select_list(0x2c7ba850,0x2c7bad8c,uVar1);
    }
    uVar5 = *(undefined4 *)(param_1 + 0xe);
    param_1[3] = 0;
    break;
  default:
    goto LAB_0c4dbc42;
  }
  complete_page_create(uVar5,30000,param_1);
  uVar2 = FUN_0c4ca1c8(0x2c7b98bc);
  if (3 < uVar2) {
    draw_alipay_select_list(0x2c7ba6bc,0x2c7bad8c,uVar1,0x1e);
  }
LAB_0c4dbc42:
  *(undefined1 *)((int)param_1 + 0x13) = 0;
  return 0;
}


