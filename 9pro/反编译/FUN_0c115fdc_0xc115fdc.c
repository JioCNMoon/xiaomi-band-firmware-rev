//  @ 0xc115fdc  (thumb)

int FUN_0c115fdc(undefined4 param_1,short *param_2)

{
  int *piVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_1c;
  
  piVar1 = piRam200bbd08;
  if (param_2 == (short *)0x0) {
    return -1;
  }
  switch(param_1) {
  case 3:
    if (iRam200bbd1c == 0) {
      return -1;
    }
    func_0x0c4349f0(param_2,iRam200bbd1c,0x6c);
    func_0x0c07bbb2(iRam200bbd1c);
    iRam200bbd1c = 0;
    return 0;
  case 4:
    iVar4 = FUN_0c10e2e4();
    if (iVar4 == 0) {
      if (uRam200bcd50 == 0) {
        uStack_1c = 0x10020;
        uRam200bcc00 = 1;
        cVar2 = FUN_0c111fec(4,&uStack_1c);
        if (cVar2 == '\0') {
          iVar5 = iRam200bc97c + (uint)uRam200bc980;
          uRam200bcd50 = (uint)*(byte *)(iVar5 + -2) << 8 | (uint)*(byte *)(iVar5 + -3) << 0x10 |
                         (uint)*(byte *)(iVar5 + -1);
        }
      }
      iVar5 = (uRam200bcd50 & 0xffff) - (uint)uRam200bcd4c;
      if (iVar5 != 0) {
        iVar5 = 1;
      }
      *(char *)param_2 = (char)iVar5;
    }
    if ((char)*param_2 == '\0') {
      cache_data_remove();
    }
    break;
  case 5:
    iVar4 = on_resume(0);
    *param_2 = (short)iVar4;
    break;
  case 6:
    sVar3 = update_music_state();
    *param_2 = sVar3;
    return 0;
  case 7:
    if (*param_2 == 0) {
      return -1;
    }
    if (*(int *)(param_2 + 2) == 0) {
      return -1;
    }
    iVar4 = FUN_0c111fec();
    param_2[4] = uRam200bc980;
    *(int *)(param_2 + 6) = iRam200bc97c;
    return iVar4;
  case 8:
    uRam200bbb5f = 1;
    iVar4 = on_resume();
    *param_2 = (short)iVar4;
    if (iVar4 != 0) {
      iVar4 = 1;
    }
    uRam200bbb5f = 0;
    goto code_r0x0c1160a8;
  case 9:
    *(bool *)param_2 = cRam200bcd3a == '\x01';
    return 0;
  case 10:
    create_preview_widget();
    iVar4 = func_0x0c11ee84(0x8002);
    if (iVar4 == 0) {
      scroll_end_handle();
      uRam200bbce6 = 0;
      uRam200bbcea = 0;
      uRam200bbcec = 0;
      uRam200bbcee = 0;
      uRam200bbcf2 = 0x9f7;
      uRam200bbce5 = 0;
      uRam200bbce8 = 0;
      uRam200bbcf0 = 0;
      uRam200bbd06 = uRam200bcc0d;
      uRam200bbd07 = uRam200bcc0e;
      iVar4 = unsubscribe_all_protobuf();
      if (iVar4 != 0) goto code_r0x0c1160d4;
      iVar4 = list_update_view(0x200a19bc);
      cVar2 = cRam200a1914;
      if (iVar4 != 0) goto code_r0x0c1160d8;
    }
    else {
code_r0x0c1160d4:
      iVar4 = 0xff;
      cVar2 = '\x01';
code_r0x0c1160d8:
      cache_data_remove();
    }
    param_2[1] = (short)iVar4;
    *(char *)param_2 = cVar2;
    break;
  case 0xb:
    if ((iRam200bbce0 == 0) || (iRam200bbbe8 == 0)) {
      cache_data_remove();
      iVar4 = 0xff;
    }
    else {
      *piRam200bbd08 = iRam200bbce0;
      piVar1[3] = iRam200bbbe8;
      sVar3 = *param_2;
      iVar4 = FUN_0c110eec(0,0);
      if ((char)sVar3 == '\x04') {
        if (iVar4 == 0) {
          iVar4 = list_update_view(0x200a19ac);
        }
      }
      else if (iVar4 == 0) goto code_r0x0c11616a;
      func_0x0c476638(iVar4,0);
      cache_data_remove();
    }
code_r0x0c11616a:
    *param_2 = (short)iVar4;
    break;
  default:
    return -1;
  }
  if (iVar4 != 0) {
    iVar4 = 1;
  }
code_r0x0c1160a8:
  return -iVar4;
}


