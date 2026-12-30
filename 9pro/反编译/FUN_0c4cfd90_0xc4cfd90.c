// FUN_0c4cfd90 @ 0xc4cfd90  (thumb)

void FUN_0c4cfd90(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 uVar8;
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
  iVar7 = *(int *)(iVar1 + 0x330);
  iVar6 = iVar1 + 0x330;
  if (iVar7 == 0) {
    iVar1 = FUN_0c4ca1c8(0x2c7b351c);
    if (iVar1 == 0) {
      return;
    }
    draw_alipay_select_list(0x2c7b3660,0x2cb,param_1);
    return;
  }
  iVar2 = FUN_0c4c7288(iVar6);
  uVar3 = FUN_0c4ca1c8(0x2c7b351c);
  if (3 < uVar3) {
    draw_alipay_select_list(0x2c7b3684,0x2c7b4130,iVar2,param_3);
  }
  if (iVar2 == 2) {
    if ((param_3 == 0) || (0x1f < param_3)) {
      iVar2 = FUN_0c4ca1c8(0x2c7b351c);
      if (iVar2 != 0) {
        draw_alipay_select_list(0x2c7b36f8,param_3);
      }
    }
    else {
      miwear_rcvr_unlock_data(iVar7,15000);
      uStack_73 = 0x20;
      uStack_72 = 0x20;
      puVar4 = (undefined1 *)local_bind_fsm(1);
      if (puVar4 == (undefined1 *)0x0) {
        iVar2 = FUN_0c4ca1c8(0x2c7b351c);
        if (iVar2 != 0) {
          draw_alipay_select_list(0x2c7b3724);
        }
        uStack_71 = 100;
        goto LAB_0c4cfe04;
      }
      iVar2 = refresh_bind_page_for_language(&uStack_68,&uStack_73);
      if (iVar2 == 0) {
        iVar2 = FUN_0c0ebd08(&uStack_48,&uStack_72);
        if (iVar2 == 0) {
          *puVar4 = 1;
          FUN_0c0669b4(*(undefined4 *)(puVar4 + 4),&uStack_68);
          iVar2 = FUN_0c0e1006(&uStack_70);
          if (iVar2 == 0) {
            FUN_0c068350(*(undefined4 *)(puVar4 + 8),0x12,0x2c7b3800,uStack_6b,uStack_6c,uStack_6d,
                         uStack_6e,uStack_6f,uStack_70);
            FUN_0c0669b4(*(undefined4 *)(puVar4 + 0xc),&uStack_48);
            if (cRam200a1743 == '\x01') {
              uVar8 = 1;
            }
            else {
              uVar8 = 0;
              if (cRam200a1743 == '\x04') {
                uVar8 = 3;
              }
            }
            puVar4[0x10] = uVar8;
            FUN_0c0eb660(iVar7 + 0x18,0x10);
            func_0x0c4349f0(*(undefined2 **)(puVar4 + 0x14) + 1,iVar7 + 0x18,
                            **(undefined2 **)(puVar4 + 0x14));
            func_0x0c4349f0(*(undefined4 *)(puVar4 + 0x18),param_2,param_3);
            *(undefined1 *)(*(int *)(puVar4 + 0x18) + param_3) = 0;
            FUN_0c4c6878(param_1,0x11,0xc,puVar4);
            FUN_0c4c6bf8(puVar4);
            FUN_0c4c71e4(iVar6,3);
            return;
          }
          iVar5 = FUN_0c4ca1c8(0x2c7b351c);
          if (iVar5 != 0) {
            draw_alipay_select_list(0x2c7b37c8,iVar2);
          }
        }
        else {
          iVar5 = FUN_0c4ca1c8(0x2c7b351c);
          if (iVar5 != 0) {
            draw_alipay_select_list(0x2c7b3790,iVar2);
          }
        }
      }
      else {
        iVar5 = FUN_0c4ca1c8(0x2c7b351c);
        if (iVar5 != 0) {
          draw_alipay_select_list(0x2c7b3758,iVar2);
        }
      }
    }
    uStack_71 = 2;
  }
  else {
    iVar5 = FUN_0c4ca1c8(0x2c7b351c);
    if (iVar5 != 0) {
      draw_alipay_select_list(0x2c7b36bc,2,iVar2);
    }
    uStack_71 = 8;
  }
LAB_0c4cfe04:
  FUN_0c4c6878(param_1,0x11,3,&uStack_71);
  *(undefined1 *)(iVar1 + 0x350) = 8;
  FUN_0c4c72f4(iVar6,4);
  FUN_0c4c72bc(iVar6);
  FUN_0c4c7188(iVar6,0);
  if (*(int *)(iVar7 + 0xb8) != 0) {
    FUN_0c0e0aa0();
    *(undefined4 *)(iVar7 + 0xb8) = 0;
  }
  return;
}


