// switch_watchface_font @ 0xc1849fc  (thumb)

void switch_watchface_font(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  char cStack_21;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = func_0x0c064ea8(*(undefined4 *)(param_1 + 4),0x2c65c1cc);
  if (iVar1 == 0) {
    uVar2 = 4;
    uVar5 = *(undefined4 *)(param_1 + 4);
    uVar4 = 0x2c6677c9;
  }
  else {
    while (iVar3 = eventbus_handle_watch_only_mode_cb(&cStack_21,iVar1), -1 < iVar3) {
      if ((cStack_21 == '\x01') &&
         (iVar3 = watchface_get_cur_theme_color_group(&uStack_18,iVar1), iVar3 == 0)) {
        puVar6 = *(undefined4 **)(param_1 + 8);
        *puVar6 = uStack_18;
        puVar6[1] = uStack_14;
      }
      else if ((cStack_21 == '\x02') && (iVar3 = init_cache_data(&uStack_1c,iVar1), iVar3 == 0)) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 8) = uStack_1c;
      }
      else if ((cStack_21 == '\x03') && (iVar3 = init_cache_data(&uStack_1c,iVar1), iVar3 == 0)) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0xc) = uStack_1c;
      }
      else if ((cStack_21 == '\x04') &&
              (iVar3 = add_app_widget_to_list(&uStack_20,iVar1), iVar3 == 0)) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x10) = uStack_20;
      }
      else if ((cStack_21 == '\x05') &&
              (iVar3 = add_app_widget_to_list(&uStack_20,iVar1), iVar3 == 0)) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x14) = uStack_20;
      }
      else if ((cStack_21 == '\x06') &&
              (iVar3 = add_app_widget_to_list(&uStack_20,iVar1), iVar3 == 0)) {
        *(undefined4 *)(*(int *)(param_1 + 8) + 0x18) = uStack_20;
      }
      else if ((cStack_21 == '\a') && (iVar3 = init_cache_data(&uStack_1c,iVar1), iVar3 == 0)) {
        *(short *)(*(int *)(param_1 + 8) + 0x1c) = (short)uStack_1c;
      }
      else if ((cStack_21 == '\b') && (iVar3 = init_cache_data(&uStack_1c,iVar1), iVar3 == 0)) {
        *(short *)(*(int *)(param_1 + 8) + 0x1e) = (short)uStack_1c;
      }
      else if ((cStack_21 == '\t') && (iVar3 = init_cache_data(&uStack_1c,iVar1), iVar3 == 0)) {
        *(char *)(*(int *)(param_1 + 8) + 0x20) = (char)uStack_1c;
        *(char *)(*(int *)(param_1 + 8) + 0x21) = (char)((uint)uStack_1c >> 8);
        *(char *)(*(int *)(param_1 + 8) + 0x22) = (char)((uint)uStack_1c >> 0x10);
      }
      else if ((cStack_21 == '\n') && (iVar3 = init_cache_data(&uStack_1c,iVar1), iVar3 == 0)) {
        *(char *)(*(int *)(param_1 + 8) + 0x23) = (char)uStack_1c;
      }
    }
    func_0x0c06a1e0(iVar1);
    uVar2 = 6;
    uVar5 = *(undefined4 *)(param_1 + 4);
    uVar4 = 0x2c6677f8;
  }
  func_0x0c06b0e8(uVar2,uVar4,0x2c667578,uVar5);
  return;
}


