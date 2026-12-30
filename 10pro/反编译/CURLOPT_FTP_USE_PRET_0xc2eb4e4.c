// CURLOPT_FTP_USE_PRET @ 0xc2eb4e4  (thumb)

void CURLOPT_FTP_USE_PRET(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  int aiStack_1c [2];
  undefined4 uStack_14;
  
  aiStack_1c[0] = param_3;
  switch(*param_4) {
  case 0x17:
    uVar1 = FUN_0c2ea6cc(param_3);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x18:
    uVar1 = db_version(param_3);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x19:
    uVar1 = db_copyright(param_3);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x1a:
    uVar1 = no_proxy(param_3);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x1b:
    uVar1 = FUN_0c2ea6fc(param_3);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x1c:
    uVar1 = data_proxy_wear_pb_send_nofity_screen_tophone(param_3);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x1d:
    uVar1 = FUN_0c2ea720(param_3);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x1e:
    uVar1 = pay_vibration_type(param_3,param_4[0xf]);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x1f:
    uVar1 = destroy_nfc_pay(param_3);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x20:
    uVar1 = create_nfc_pay(param_3);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x21:
    euv_pipe_disconnect(param_3,param_4 + 0xf);
    break;
  case 0x22:
    uVar1 = euv_close_callback(param_3,param_4 + 0xf);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x23:
    alipay_inner_get_binding_string(param_3,param_4 + 0xf,0x40);
    break;
  case 0x24:
    uVar1 = alipay_inner_bind_env_init(param_3,param_4 + 0x10,param_4 + 0xf);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x25:
    cVar6 = *(char *)((int)param_4 + 0x3d);
    if (cVar6 != '\0') {
      cVar6 = '\x01';
    }
    uVar1 = alipay_inner_bind_env_deinit(param_3,*(undefined1 *)(param_4 + 0xf),cVar6);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x26:
    uVar1 = bingding_finish(param_3);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x27:
    uVar1 = basedata(param_3,param_4[0xf]);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x28:
    uVar4 = euv_pipe_write(param_3);
    param_4[3] = uVar4;
    break;
  case 0x29:
    uVar1 = euv_pipe_read_stop(param_3,*(undefined1 *)(param_4 + 0xf));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x2a:
    uVar1 = decode_binding_data(param_3);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x2b:
    uVar1 = euv_read_callback(param_3,*(undefined1 *)(param_4 + 0xf),*(undefined2 *)(param_4 + 0x10)
                              ,*(undefined2 *)((int)param_4 + 0x42));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x2c:
    uVar1 = FUN_0c2ea7e8(param_3,*(undefined1 *)(param_4 + 0xf),*(undefined2 *)(param_4 + 0x10),
                         *(undefined2 *)((int)param_4 + 0x42));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x2d:
    uVar1 = FUN_0c2ea880(param_3,*(undefined1 *)(param_4 + 0x40),&uStack_14,param_4 + 0xf,&UNK_0c3ab4cd);
    uVar8 = param_4[0xf];
    *(undefined1 *)(param_4 + 3) = uVar1;
    uVar4 = uStack_14;
    goto joined_r0x0c2eb568;
  case 0x2e:
    uVar1 = FUN_0c2ea894(param_3,*(undefined1 *)(param_4 + 0x40),&uStack_14,param_4 + 0xf,
                         &UNK_0c3ab4cd);
    uVar8 = param_4[0xf];
    *(undefined1 *)(param_4 + 3) = uVar1;
    uVar4 = uStack_14;
joined_r0x0c2eb568:
    if (uVar8 != 0) {
      if (uVar8 < 0x21) {
        iVar7 = uVar8 * 6;
      }
      else {
        iVar7 = 0xc0;
        param_4[0xf] = 0x20;
      }
      func_0x0c4c8db0(param_4 + 0x10,uVar4,iVar7);
      aod_alarm_cb(uVar4);
    }
    break;
  case 0x2f:
    FUN_0c2ea8b8(param_3);
    break;
  case 0x30:
    uVar1 = mifind_create_instance(param_3);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x31:
    if (*(int *)(param_3 + 0x88) == 0) {
      uVar4 = FUN_0c2f5260(param_3,0x2ccfe7f8);
      *(undefined4 *)(param_3 + 0x88) = uVar4;
      if (*(int *)(aiStack_1c[0] + 0x88) == 0) {
        *(undefined1 *)(param_4 + 3) = 1;
        return;
      }
    }
    *(undefined1 *)(param_4 + 3) = 0;
    break;
  case 0x32:
    if (*(int *)(param_3 + 0x88) == 0) {
      *(undefined1 *)(param_4 + 3) = 0x30;
    }
    else {
      bVar2 = FUN_0c2f527c(aiStack_1c);
      *(byte *)(param_4 + 3) = bVar2 ^ 1;
      *(undefined4 *)(aiStack_1c[0] + 0x88) = 0;
    }
    break;
  case 0x33:
    uVar1 = refresh_pay_nfc_page_for_language(param_3);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x34:
    uVar1 = handle_ble_broadcast_data(param_3);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x35:
    uVar1 = mifind_dev_info_set(param_3);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x36:
    uVar1 = FUN_0c2ea810(param_3,param_4 + 0xf,(int)param_4 + 0x42);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x37:
    uVar1 = get_adv_data(param_3,param_4 + 0xf);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x38:
    cVar6 = *(char *)((int)param_4 + 0x42);
    if (cVar6 != '\0') {
      cVar6 = '\x01';
    }
    uVar1 = add_ipc_server_setup(param_3,param_4 + 0xf,cVar6);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x39:
    uVar1 = adv_timeout(param_3,param_4[0xf]);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x3a:
    uVar4 = get_switch_state(param_3);
    param_4[3] = uVar4;
    break;
  case 0x3b:
    uVar1 = FUN_0c2ea83c(param_3,*(undefined2 *)(param_4 + 0xf));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x3c:
    uVar3 = big_number_mod(param_3);
    *(undefined2 *)(param_4 + 3) = uVar3;
    break;
  case 0x3d:
    cVar6 = *(char *)((int)param_4 + 0x3d);
    cVar5 = *(char *)(param_4 + 0xf);
    if (cVar6 != '\0') {
      cVar6 = '\x01';
    }
    if (cVar5 != '\0') {
      cVar5 = '\x01';
    }
    uVar1 = app_list_create(param_3,cVar5,cVar6);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x3e:
    uVar1 = app_capability_monitor_cb(param_3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x3f:
    uVar1 = app_on_destroy(param_3,param_4 + 0xf);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x40:
    uVar1 = FUN_0c2ea8a8(param_3,*(undefined2 *)(param_4 + 0xf),*(undefined2 *)((int)param_4 + 0x3e)
                         ,*(undefined2 *)(param_4 + 0x10));
    *(undefined1 *)(param_4 + 3) = uVar1;
  }
  return;
}


