// CURLOPT_PROXY_TLSAUTH_USERNAME @ 0xc2ec828  (thumb)

void CURLOPT_PROXY_TLSAUTH_USERNAME
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  switch(*param_4) {
  case 0x4f:
    uVar1 = encode_btmsg_pb_packet(param_3,param_4 + 0xf,&uStack_20);
    *(undefined1 *)(param_4 + 3) = uVar1;
    param_4[0xf] = uStack_20;
    *(undefined2 *)(param_4 + 0x10) = uStack_1c;
    break;
  case 0x50:
    *(undefined1 *)(param_4 + 3) = 0;
    break;
  case 0x51:
    uVar1 = system_init_state(param_3,param_4 + 0xf);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x52:
    func_0x0c4c8980(param_4 + 0xf,0,0x40);
    uVar1 = bt_map_local(param_3,param_4 + 0x20,param_4 + 0xf,0x40);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x53:
    uVar3 = app_wxpay_data_init(param_3,param_4 + 0xf);
    param_4[3] = uVar3;
    break;
  case 0x54:
    uVar1 = app_wxpay_register(param_3,param_4 + 0x5f,&uStack_20,(int)param_4 + 0x182,&UNK_0c3ac811)
    ;
    uVar6 = (uint)*(ushort *)((int)param_4 + 0x182);
    *(undefined1 *)(param_4 + 3) = uVar1;
    if (uVar6 != 0) {
      if (uVar6 < 0x11) {
        iVar5 = uVar6 * 0x14;
      }
      else {
        iVar5 = 0x140;
        *(undefined2 *)((int)param_4 + 0x182) = 0x10;
      }
      func_0x0c4c8db0(param_4 + 0xf,uStack_20,iVar5);
      aod_alarm_cb(uStack_20);
    }
    break;
  case 0x55:
    uVar2 = exit_long_endurance_mode(param_3,param_4 + 0xf);
    *(undefined2 *)(param_4 + 3) = uVar2;
    break;
  case 0x56:
    uVar1 = lvx_theme_default_init(param_3,param_4 + 0xf);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x57:
    func_0x0c4c8980(param_4 + 0xf,0,0x40);
    uVar1 = get_charging_status(param_3,param_4 + 0x20,param_4 + 0xf,0x40);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x58:
    uVar1 = get_battery_endurance_day(param_3,param_4 + 0x1f,param_4 + 0xf);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x59:
    uVar1 = event_id(param_3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x5a:
    uVar1 = FUN_0c2ea97c(param_3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x5b:
    uVar1 = FUN_0c2ea98c(param_3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x5c:
    uVar1 = FUN_0c2ea99c(param_3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x5d:
    uVar1 = FUN_0c2ea9ac(param_3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x5e:
    uVar1 = FUN_0c2eaa10(param_3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x5f:
    uVar1 = FUN_0c2eaa20(param_3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x60:
    uVar1 = CURLOPT_COOKIE(param_3,param_4 + 0xf);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x61:
    cVar4 = *(char *)((int)param_4 + 0x42);
    if (cVar4 != '\0') {
      cVar4 = '\x01';
    }
    uVar1 = CURLOPT_COOKIEFILE(param_3,param_4 + 0xf,cVar4);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x62:
    cVar4 = *(char *)((int)param_4 + 0x43);
    if (cVar4 != '\0') {
      cVar4 = '\x01';
    }
    uVar1 = CURLOPT_COOKIEJAR(param_3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42),cVar4);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 99:
    cVar4 = *(char *)((int)param_4 + 0x86);
    if (cVar4 != '\0') {
      cVar4 = '\x01';
    }
    uVar1 = CURLOPT_COOKIESESSION(param_3,param_4 + 0x20,cVar4,param_4 + 0x10,param_4[0xf]);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 100:
    cVar4 = *(char *)((int)param_4 + 0x43);
    if (cVar4 != '\0') {
      cVar4 = '\x01';
    }
    uVar1 = CURLOPT_TIMECONDITION
                      (param_3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42),cVar4,
                       param_4[0x11]);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x65:
    uVar1 = CURLOPT_TIMEVALUE_LARGE(param_3,param_4 + 0x13,param_4 + 0xf);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x66:
    uVar1 = CURLOPT_CUSTOMREQUEST(param_3,param_4 + 0x17,param_4 + 0xf,param_4 + 0x13);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x67:
    uVar1 = CURLOPT_STDERR(param_3,param_4 + 0xf);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x68:
    uVar1 = FUN_0c2ea9bc(param_3,param_4 + 0xf);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x69:
    uVar1 = a2dp_state(param_3,param_4 + 0xf);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x6a:
    uVar1 = FUN_0c2ea9d4(param_3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42),param_4 + 0x11);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x6b:
    uVar1 = FUN_0c2ea9e4(param_3,param_4 + 0xf);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x6c:
    cVar4 = *(char *)((int)param_4 + 0x42);
    if (cVar4 != '\0') {
      cVar4 = '\x01';
    }
    uVar1 = FUN_0c2ea9f0(param_3,param_4 + 0xf,cVar4);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x6d:
    uVar1 = FUN_0c2eaa00(param_3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42),
                         *(undefined1 *)((int)param_4 + 0x43));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  default:
    *(undefined1 *)(param_4 + 3) = 6;
    break;
  case 0x70:
    uVar1 = CURLOPT_INTERFACE(param_3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x71:
    uVar1 = CURLOPT_KRBLEVEL(param_3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42));
    *(undefined1 *)(param_4 + 3) = uVar1;
  }
  return;
}


