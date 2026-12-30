// FUN_0c4d20cc @ 0xc4d20cc  (thumb)

void FUN_0c4d20cc(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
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
    iVar1 = FUN_0c4ca1c8(0x2c7b41a4);
    if (iVar1 == 0) {
      return;
    }
    draw_alipay_select_list(0x2c7b4688,0x2c7b49ac,param_1);
    return;
  }
  iVar7 = iVar1 + 0x330;
  iVar8 = *(int *)(iVar1 + 0x330);
  iVar2 = FUN_0c4c7288(iVar7);
  uVar3 = FUN_0c4ca1c8(0x2c7b41a4);
  if (3 < uVar3) {
    draw_alipay_select_list(0x2c7b46b4,0x2c7b49ac,iVar2,param_3);
  }
  if (iVar2 == 2) {
    if ((param_3 == 0) || (0x1f < param_3)) {
      iVar2 = FUN_0c4ca1c8(0x2c7b41a4);
      if (iVar2 != 0) {
        draw_alipay_select_list(0x2c7b472c,param_3);
      }
    }
    else {
      miwear_rcvr_unlock_data(iVar8,15000);
      uStack_73 = 0x20;
      uStack_72 = 0x20;
      puVar4 = (undefined1 *)local_bind_fsm(0);
      if (puVar4 == (undefined1 *)0x0) {
        iVar2 = FUN_0c4ca1c8(0x2c7b41a4);
        if (iVar2 != 0) {
          draw_alipay_select_list(0x2c7b4758);
        }
        uStack_71 = 100;
        goto LAB_0c4d222c;
      }
      iVar2 = refresh_bind_page_for_language(&uStack_68,&uStack_73);
      if (iVar2 == 0) {
        iVar2 = FUN_0c0ebd08(&uStack_48,&uStack_72);
        if (iVar2 == 0) {
          *puVar4 = 2;
          FUN_0c0669b4(*(undefined4 *)(puVar4 + 4),&uStack_68);
          iVar2 = FUN_0c0e1006(&uStack_70);
          if (iVar2 == 0) {
            FUN_0c068350(*(undefined4 *)(puVar4 + 8),0x12,0x2c7b3800,uStack_6b,uStack_6c,uStack_6d,
                         uStack_6e,uStack_6f,uStack_70);
            FUN_0c0669b4(*(undefined4 *)(puVar4 + 0xc),&uStack_48);
            cVar6 = *(char *)(iVar8 + 0x11c);
            if (cVar6 != '\x02') {
              cVar6 = '\x03';
            }
            puVar4[0x10] = cVar6;
            uVar3 = FUN_0c4ca1c8(0x2c7b41a4);
            if (3 < uVar3) {
              uVar5 = 0x2c7b4670;
              if (*(char *)(iVar8 + 0x11c) != '\x02') {
                uVar5 = 0x2c7b4680;
              }
              draw_alipay_select_list(0x2c7b4838,*(char *)(iVar8 + 0x11c),uVar5);
            }
            func_0x0c4349f0(*(undefined4 *)(puVar4 + 0x18),param_2,param_3);
            *(undefined1 *)(*(int *)(puVar4 + 0x18) + param_3) = 0;
            FUN_0c4c6878(param_1,0x11,0xc,puVar4);
            FUN_0c4c6bf8(puVar4);
            FUN_0c4c71e4(iVar7,3);
            return;
          }
          iVar8 = FUN_0c4ca1c8(0x2c7b41a4);
          if (iVar8 != 0) {
            draw_alipay_select_list(0x2c7b4800,iVar2);
          }
        }
        else {
          iVar8 = FUN_0c4ca1c8(0x2c7b41a4);
          if (iVar8 != 0) {
            draw_alipay_select_list(0x2c7b47c8,iVar2);
          }
        }
      }
      else {
        iVar8 = FUN_0c4ca1c8(0x2c7b41a4);
        if (iVar8 != 0) {
          draw_alipay_select_list(0x2c7b478c,iVar2);
        }
      }
    }
    uStack_71 = 2;
  }
  else {
    iVar8 = FUN_0c4ca1c8(0x2c7b41a4);
    if (iVar8 != 0) {
      draw_alipay_select_list(0x2c7b46f0,2,iVar2);
    }
    uStack_71 = 8;
  }
LAB_0c4d222c:
  FUN_0c4c6878(param_1,0x11,3,&uStack_71);
  *(undefined1 *)(iVar1 + 0x350) = 8;
  FUN_0c4c72f4(iVar7,4);
  FUN_0c4c72bc(iVar7);
  return;
}


