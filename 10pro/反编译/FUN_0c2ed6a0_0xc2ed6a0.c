// FUN_0c2ed6a0 @ 0xc2ed6a0  (thumb)

void FUN_0c2ed6a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iStack_28;
  int iStack_24;
  
  switch(*param_4) {
  case 0x87:
    iVar10 = FUN_0c2fdd88(10);
    puVar3 = (undefined4 *)report_screen_on_count_power_event(0x14);
    if (puVar3 == (undefined4 *)0x0) goto code_r0x0c2ed8a0;
    *puVar3 = param_3;
    puVar3[2] = param_4[0xf];
    iVar10 = (**(code **)(iVar10 + 4))(puVar3,param_4 + 5,0x2ccfe974);
    *(char *)(param_4 + 3) = (char)iVar10;
    if (iVar10 == 0) {
      return;
    }
    goto code_r0x0c2ed72a;
  case 0x88:
    puVar3 = (undefined4 *)FUN_0c3005d0(param_4[0xf]);
    iVar10 = CURLOPT_PROXY_TLS13_CIPHERS(param_4[0xf]);
    *(char *)(param_4 + 3) = (char)iVar10;
    if (iVar10 != 0) {
      return;
    }
code_r0x0c2ed72a:
    aod_alarm_cb(puVar3);
    break;
  case 0x89:
    uVar2 = CURLOPT_FTP_USE_EPSV(param_4[0xf],param_4 + 0x11,*(undefined1 *)((int)param_4 + 0x4a));
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x8a:
    uVar2 = CURLOPT_FTP_USE_EPRT(param_4[0xf],param_4 + 0x11);
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x8b:
    iStack_28 = param_4[0x11];
    iStack_24 = screen_init(iStack_28 * 0x38);
    if (iStack_24 != 0) {
      puVar3 = param_4 + 0x12;
      puVar7 = puVar3 + iStack_28 * 9;
      if (0 < iStack_28) {
        iVar10 = 0;
        puVar6 = (undefined4 *)(iStack_24 + 4);
        do {
          uVar4 = puVar3[3];
          uVar9 = puVar3[1];
          uVar8 = puVar3[2];
          *puVar6 = *puVar3;
          puVar6[1] = uVar9;
          puVar6[2] = uVar8;
          puVar6[3] = uVar4;
          puVar6[4] = puVar3[4];
          *(undefined2 *)(puVar6 + -1) = *(undefined2 *)(puVar3 + 5);
          *(undefined1 *)(puVar6 + 5) = *(undefined1 *)((int)puVar3 + 0x16);
          cVar1 = *(char *)((int)puVar3 + 0x17);
          *(char *)(puVar6 + 8) = cVar1;
          puVar6[6] = puVar3[6];
          puVar6[7] = puVar3[7];
          iVar5 = puVar3[8];
          puVar6[0xb] = iVar5;
          if (cVar1 == '\x01') {
            puVar6[9] = &UNK_0c3ad361;
            puVar6[10] = &UNK_0c3ad2c5;
          }
          else if (iVar5 != 0) {
            puVar6[0xc] = puVar7;
            puVar7 = (undefined4 *)((int)puVar7 + iVar5);
          }
          iVar10 = iVar10 + 1;
          puVar6 = puVar6 + 0xe;
          puVar3 = puVar3 + 9;
        } while (iVar10 < iStack_28);
      }
      uVar2 = CURLOPT_DEBUGFUNCTION(param_4[0xf],&iStack_28);
      *(undefined1 *)(param_4 + 3) = uVar2;
      aod_alarm_cb(iStack_24);
      return;
    }
code_r0x0c2ed8a0:
    *(undefined1 *)(param_4 + 3) = 0x33;
    break;
  case 0x8c:
    uVar2 = CURLOPT_DEBUGDATA(param_4[0xf],*(undefined2 *)(param_4 + 0x11));
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x8d:
    uVar2 = FUN_0c2ead64(param_4[0xf],*(undefined2 *)(param_4 + 0x11),param_4 + 0x12,
                         *(undefined2 *)((int)param_4 + 0x46));
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x8e:
    *(undefined2 *)(param_4 + 5) = *(undefined2 *)((int)param_4 + 0x46);
    uVar2 = FUN_0c2ead8c(param_4[0xf],*(undefined2 *)(param_4 + 0x11),(int)param_4 + 0x16,
                         param_4 + 5);
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x8f:
    uVar2 = FUN_0c2eadb4(param_4[0xf],param_4 + 0x12,param_4[0x11],param_4 + 0x14,
                         *(undefined2 *)((int)param_4 + 0x4e));
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x90:
    uVar2 = FUN_0c2eadec(param_4[0xf],param_4 + 0x11,*(undefined2 *)((int)param_4 + 0x4a),
                         (int)param_4 + 0x4e,*(undefined2 *)(param_4 + 0x13));
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x91:
    uVar2 = FUN_0c2eae24(param_4[0xf],param_4 + 0x11,*(undefined2 *)((int)param_4 + 0x4a),
                         (int)param_4 + 0x4e,*(undefined2 *)(param_4 + 0x13));
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x92:
    uVar2 = CURLOPT_VERBOSE(param_4[0xf],param_4 + 0x11);
    *(undefined1 *)(param_4 + 3) = uVar2;
    break;
  case 0x93:
    uVar2 = FUN_0c2eae78(param_4[0xf],param_4 + 0x11,*(undefined1 *)((int)param_4 + 0x4a),
                         *(undefined1 *)((int)param_4 + 0x4b));
    *(undefined1 *)(param_4 + 3) = uVar2;
  }
  return;
}


