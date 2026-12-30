// FUN_0c4cee58 @ 0xc4cee58  (thumb)

void FUN_0c4cee58(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  ushort uVar4;
  undefined8 uVar5;
  
  uVar4 = *(ushort *)(param_1 + 0x10) & 0xe;
  if ((*(ushort *)(param_1 + 0x10) & 0xe) != 0) {
    return;
  }
  func_0x0c4349c0(param_1 + 0x404,uVar4,0x148,param_4,param_4);
  uVar5 = common_utils_get_widget_canvas_cont(param_1 + 0x528,&UNK_0c54e581,uVar4);
  if ((int)uVar5 == 0) {
    uVar5 = common_utils_get_widget_canvas_cont(param_1 + 0x52c,&UNK_0c54e491);
    if ((int)uVar5 == 0) {
      uVar5 = common_utils_get_widget_canvas_cont(param_1 + 0x530,&UNK_0c54e639);
      if ((int)uVar5 == 0) {
        uVar5 = common_utils_get_widget_canvas_cont(param_1 + 0x534,&UNK_0c54e42d);
        if ((int)uVar5 == 0) {
          iVar2 = common_utils_get_widget_canvas_cont(param_1 + 0x53c,&UNK_0c54e875);
          if (iVar2 == 0) goto LAB_0c4ceec2;
          iVar2 = FUN_0c4ca1c8(0x2c7b2bec);
          if (iVar2 != 0) {
            draw_alipay_select_list(0x2c7b3350);
          }
        }
        else {
          iVar2 = FUN_0c4ca1c8(0x2c7b2bec,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
          if (iVar2 != 0) {
            draw_alipay_select_list(0x2c7b3324);
          }
        }
      }
      else {
        iVar2 = FUN_0c4ca1c8(0x2c7b2bec,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
        if (iVar2 != 0) {
          draw_alipay_select_list(0x2c7b32f8);
        }
      }
    }
    else {
      iVar2 = FUN_0c4ca1c8(0x2c7b2bec,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
      if (iVar2 != 0) {
        draw_alipay_select_list(0x2c7b32cc);
      }
    }
  }
  else {
    iVar2 = FUN_0c4ca1c8(0x2c7b2bec,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
    if (iVar2 != 0) {
      draw_alipay_select_list(0x2c7b32a0);
    }
  }
  if (*(int *)(param_1 + 0x528) != 0) {
    FUN_0c0e9368();
  }
  if (*(int *)(param_1 + 0x52c) != 0) {
    FUN_0c0e9368();
  }
  if (*(int *)(param_1 + 0x530) != 0) {
    FUN_0c0e9368();
  }
  if (*(int *)(param_1 + 0x534) != 0) {
    FUN_0c0e9368();
  }
  if (*(int *)(param_1 + 0x53c) != 0) {
    FUN_0c0e9368();
  }
LAB_0c4ceec2:
  *(undefined2 *)(param_1 + 0x521) = 0x303;
  uVar3 = refresh_pay_nfc_page_for_language();
  *(undefined4 *)(param_1 + 0x40c) = uVar3;
  bVar1 = bRam200a1744;
  *(int *)(param_1 + 0x404) = param_1;
  *(byte *)(param_1 + 0x520) = bVar1 >> 7;
  FUN_0c4cf0c8(param_1 + 0x410);
  *(int *)(param_1 + 0x51c) = param_1 + 0x518;
  *(int *)(param_1 + 0x518) = param_1 + 0x518;
  *(undefined1 *)(param_1 + 0x408) = 1;
  return;
}


