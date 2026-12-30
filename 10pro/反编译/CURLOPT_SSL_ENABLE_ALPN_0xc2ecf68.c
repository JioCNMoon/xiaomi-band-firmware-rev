// CURLOPT_SSL_ENABLE_ALPN @ 0xc2ecf68  (thumb)

void CURLOPT_SSL_ENABLE_ALPN
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  switch(*param_4) {
  case 0x74:
    iVar3 = FUN_0c2fdd88(9);
    puVar2 = (undefined4 *)report_screen_on_count_power_event(0x10);
    if (puVar2 == (undefined4 *)0x0) {
      *(undefined1 *)(param_4 + 3) = 0x33;
      return;
    }
    *puVar2 = param_3;
    puVar2[2] = param_4[0xf];
    iVar3 = (**(code **)(iVar3 + 4))(puVar2,param_4 + 5,0x2ccfe940);
    *(char *)(param_4 + 3) = (char)iVar3;
    if (iVar3 == 0) {
      return;
    }
    goto code_r0x0c2ecfde;
  case 0x75:
    puVar2 = (undefined4 *)FUN_0c2ff274(param_4[0xf]);
    iVar3 = CURLOPT_XFERINFOFUNCTION(param_4[0xf]);
    *(char *)(param_4 + 3) = (char)iVar3;
    if (iVar3 != 0) {
      return;
    }
code_r0x0c2ecfde:
    aod_alarm_cb(puVar2);
    break;
  case 0x76:
    uVar1 = CURLOPT_XFERINFODATA(param_4[0xf],param_4 + 0x11,*(undefined1 *)((int)param_4 + 0x4a));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x77:
    uVar1 = CURLOPT_DNS_SERVERS(param_4[0xf]);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x78:
    uVar1 = CURLOPT_DNS_INTERFACE(param_4[0xf],param_4 + 0x11);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x79:
    uVar1 = CURLOPT_DNS_LOCAL_IP4(param_4[0xf],*(undefined2 *)(param_4 + 0x11),param_4 + 5);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x7a:
    uVar1 = FUN_0c2eab5c(param_4[0xf],*(undefined2 *)(param_4 + 0x11),
                         *(undefined2 *)((int)param_4 + 0x46),param_4 + 0x12,param_4 + 5);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x7b:
    uVar1 = CURLOPT_DNS_LOCAL_IP6(param_4[0xf],*(undefined2 *)(param_4 + 0x11));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x7c:
    uVar1 = FUN_0c2eaba8(param_4[0xf],*(undefined2 *)(param_4 + 0x11),param_4 + 0x12,
                         *(undefined2 *)((int)param_4 + 0x46));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x7d:
    uVar1 = FUN_0c2eabd0(param_4[0xf],*(undefined2 *)(param_4 + 0x11),param_4 + 0x12,
                         *(undefined2 *)((int)param_4 + 0x46));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x7e:
    uVar1 = CURLOPT_TELNETOPTIONS
                      (param_4[0xf],*(undefined2 *)(param_4 + 0x11),
                       *(undefined2 *)((int)param_4 + 0x46));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x7f:
    uVar1 = CURLOPT_CONNECTTIMEOUT_MS(param_4[0xf],*(undefined2 *)(param_4 + 0x11));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x80:
    uVar1 = CURLOPT_DOH_URL(param_4[0xf],param_4[0x11]);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x81:
    uVar1 = FUN_0c2eac50(param_4[0xf],param_4[0x11],param_4[0x12],param_4[0x13],param_4[0x14],
                         param_4[0x15],param_4[0x16]);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x82:
    uVar1 = CURLOPT_SSL_CIPHER_LIST(param_4[0xf]);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x83:
    uVar1 = CURLOPT_PROXY_SSL_CIPHER_LIST
                      (param_4[0xf],*(undefined1 *)(param_4 + 0x11),
                       *(undefined1 *)((int)param_4 + 0x45));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0x84:
    uVar1 = CURLOPT_TLS13_CIPHERS(param_4[0xf]);
    *(undefined1 *)(param_4 + 3) = uVar1;
  }
  return;
}


