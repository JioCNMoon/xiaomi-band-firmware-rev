// CURLOPT_HAPROXY_CLIENT_IP @ 0xc2edd2c  (thumb)

void CURLOPT_HAPROXY_CLIENT_IP
               (undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 *puVar5;
  int iVar6;
  int iStack_44;
  undefined4 *puStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  iStack_44 = param_3;
  switch(*param_4) {
  case 0xc5:
    if (*(int *)(param_3 + 0xc0) == 0) {
      iVar6 = FUN_0c2fdd88(7);
      iVar2 = iStack_44;
      uVar3 = (**(code **)(iVar6 + 4))(iStack_44,0x2ccfe99c);
      *(undefined4 *)(iVar2 + 0xc0) = uVar3;
      if (*(int *)(iStack_44 + 0xc0) == 0) {
        *(undefined1 *)(param_4 + 3) = 0x33;
      }
      else {
        *(undefined1 *)(param_4 + 3) = 0;
      }
    }
    else {
      *(undefined1 *)(param_4 + 3) = 4;
    }
    break;
  case 0xc6:
    if (*(int *)(param_3 + 0xc0) == 0) {
      *(undefined1 *)(param_4 + 3) = 0x30;
    }
    else {
      iVar2 = FUN_0c2fdd88(7);
      (**(code **)(iVar2 + 8))(&iStack_44,*(undefined4 *)(iStack_44 + 0xc0));
      *(undefined4 *)(iStack_44 + 0xc0) = 0;
      *(undefined1 *)(param_4 + 3) = 0;
    }
    break;
  case 199:
    puVar5 = param_4 + 0xf;
    puStack_40 = puVar5;
    iVar2 = func_0x0c4c85b0(puVar5);
    iVar6 = (int)puVar5 + iVar2 + 1;
    iStack_3c = iVar6;
    iVar2 = func_0x0c4c85b0(iVar6);
    iVar6 = iVar6 + iVar2 + 1;
    iStack_38 = iVar6;
    iVar2 = func_0x0c4c85b0(iVar6);
    iStack_1c = iVar6 + iVar2 + 1;
    uStack_30 = *(undefined4 *)(iStack_1c + 4);
    uStack_34 = *(undefined4 *)(iVar6 + iVar2 + 1);
    uStack_2c = *(undefined4 *)(iStack_1c + 8);
    uStack_28 = *(undefined4 *)(iStack_1c + 0xc);
    cVar4 = *(char *)(param_4 + 0x8f);
    uStack_24 = *(undefined4 *)(iStack_1c + 0x10);
    uStack_20 = *(undefined4 *)(iStack_1c + 0x14);
    iStack_1c = iStack_1c + 0x18;
    if (cVar4 != '\0') {
      cVar4 = '\x01';
    }
    uVar1 = CURLOPT_FTP_CREATE_MISSING_DIRS(iStack_44,&puStack_40,cVar4);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 200:
    uVar1 = CURLOPT_SSLENGINE(param_3);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0xc9:
    uVar1 = CURLOPT_MAXFILESIZE_LARGE(param_3,param_4 + 0xf);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0xca:
    uVar1 = CURLOPT_IPRESOLVE(param_3,param_4 + 0xf);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0xcb:
    uVar1 = CURLOPT_USE_SSL(param_3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42),
                            param_4 + 0x12,param_4[0x11]);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0xcc:
    uVar1 = CURLOPT_FTP_SSL_CCC(param_3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42),
                                param_4 + 0x12,param_4[0x11]);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0xcd:
    uVar1 = CURLOPT_SOCKS5_GSSAPI_NEC(param_3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0xce:
    uVar1 = CURLOPT_SOCKS5_AUTH(param_3,param_4 + 0xf);
    *(undefined1 *)(param_4 + 3) = uVar1;
  }
  return;
}


