// FUN_0c122fe4 @ 0xc122fe4  (thumb)

int FUN_0c122fe4(undefined4 param_1,char *param_2,char *param_3)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char cVar7;
  int iVar8;
  char *pcStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  char *pcStack_28;
  char *pcStack_24;
  
  iStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  pcStack_28 = (char *)0x0;
  iVar3 = FUN_0c114408(param_2,0,0);
  if ((iVar3 < 0) || (iVar3 = FUN_0c114408(param_3,0,0), iVar3 < 0)) {
    decode_update_device_info_frame(0xfffffff2);
    return -1;
  }
  cVar7 = *param_2;
  if (cVar7 != '\0') {
    iVar8 = 0;
    iVar3 = 0;
    pcVar6 = param_2;
    do {
      while (iVar8 = iVar8 + 1, cVar7 == '/') {
        pcVar6 = pcVar6 + 1;
        cVar7 = *pcVar6;
        iVar3 = iVar3 + 1;
        if (cVar7 == '\0') goto LAB_0c123054;
        if (iVar3 == 100) goto LAB_0c12303a;
        iVar8 = 0;
      }
      cVar7 = pcVar6[1];
      pcVar6 = pcVar6 + 1;
      if (cVar7 == '\0') goto LAB_0c123054;
    } while (iVar8 != 0xff);
LAB_0c12303a:
    decode_update_device_info_frame(0xffffffdc);
    return -1;
  }
LAB_0c123054:
  cVar7 = *param_3;
  if (cVar7 != '\0') {
    iVar3 = 0;
    pcVar6 = param_3;
    do {
      iVar8 = 1;
      while (cVar7 != '/') {
        cVar7 = pcVar6[1];
        pcVar6 = pcVar6 + 1;
        if (cVar7 == '\0') goto LAB_0c123088;
        if (iVar8 == 0xff) goto LAB_0c12303a;
        iVar8 = iVar8 + 1;
      }
      pcVar6 = pcVar6 + 1;
      cVar7 = *pcVar6;
      iVar3 = iVar3 + 1;
      if (cVar7 == '\0') goto LAB_0c123088;
    } while (iVar3 != 100);
    goto LAB_0c12303a;
  }
LAB_0c123088:
  iVar3 = FUN_0c121740(param_3,&pcStack_28);
  pcVar6 = pcStack_28;
  if (iVar3 < 0) {
    decode_update_device_info_frame(0xfffffff4);
    return -1;
  }
  decode_start_networking_frame();
  iVar3 = FUN_0c1220e0(param_1,param_2,&pcStack_40,0,&iStack_38,&iStack_30);
  if (pcVar6 != (char *)0x0) {
    param_3 = pcVar6;
  }
  iVar8 = FUN_0c1220e0(param_1,param_3,&uStack_3c,0,&iStack_34,&iStack_2c);
  iVar4 = FUN_0c1220e0(param_1,param_2,&pcStack_24,0,0,0);
  if (iVar4 != 0) {
    if (((*pcStack_24 == '.') && (pcStack_24[1] == '.')) && (pcStack_24[2] == '\0')) {
      iVar4 = *(int *)(iVar4 + 0x1c);
    }
    else if (((*pcStack_24 != '.') || (pcStack_24[1] != '\0')) && (*pcStack_24 != '\0')) {
      iVar4 = FUN_0c1186c8(iVar4);
    }
  }
  iVar5 = FUN_0c1220e0(param_1,param_3,&pcStack_24,0,0,0);
  if (iVar5 == 0) {
LAB_0c123132:
    if (iVar3 == iVar4) {
      pcStack_40 = (char *)0x0;
    }
    if (iVar3 != 0) goto LAB_0c123140;
LAB_0c123190:
    if (iStack_38 != 0) goto LAB_0c123194;
    if (iVar8 != 0) {
      if (iStack_2c == 0 && iStack_30 == 0) goto LAB_0c1231dc;
      goto LAB_0c1231fc;
    }
LAB_0c1231c2:
    if (iStack_34 != 0) goto LAB_0c123194;
    if (iStack_30 != 0 || iStack_2c != 0) {
LAB_0c1231fc:
      decode_update_device_info_frame(0xffffffd8);
      FUN_0c1143b4();
      mock_device_basic_info(pcVar6);
      return -1;
    }
    if ((iVar3 == 0) || (pcStack_40 == (char *)0x0)) goto LAB_0c1231dc;
LAB_0c123152:
    if ((*pcStack_40 == '.') && (pcStack_40[1] == '\0')) {
LAB_0c12315e:
      decode_update_device_info_frame(0xffffffea);
      FUN_0c1143b4();
      mock_device_basic_info(pcVar6);
      return -1;
    }
    if (iVar8 == 0) goto LAB_0c1231dc;
  }
  else {
    if (((*pcStack_24 != '.') || (pcStack_24[1] != '.')) || (pcStack_24[2] != '\0')) {
      if (((*pcStack_24 != '.') || (pcStack_24[1] != '\0')) && (*pcStack_24 != '\0')) {
        iVar5 = FUN_0c1186c8();
      }
      goto LAB_0c123132;
    }
    iVar5 = *(int *)(iVar5 + 0x1c);
    if (iVar3 == iVar4) {
      pcStack_40 = (char *)0x0;
    }
    if (iVar3 == 0) goto LAB_0c123190;
LAB_0c123140:
    if (iVar8 == 0) goto LAB_0c1231c2;
    if (iStack_30 != 0 || iStack_2c != 0) goto LAB_0c1231fc;
    if (pcStack_40 != (char *)0x0) goto LAB_0c123152;
  }
  pcVar2 = pcStack_40;
  if (iVar4 != 0) {
    if (*(int *)(*(int *)(iVar4 + 8) + 0xe8) != 0) {
      decode_update_device_info_frame(0xffffffe2);
      FUN_0c1143b4();
      mock_device_basic_info(pcVar6);
      return -1;
    }
    if (*(int *)(iVar4 + 0x78) == 3) {
      if ((iVar5 != 0) && (*(int *)(iVar5 + 0x78) != 3)) {
LAB_0c123194:
        decode_update_device_info_frame(0xffffffec);
        FUN_0c1143b4();
        mock_device_basic_info(pcVar6);
        return -1;
      }
    }
    else if ((iVar5 != 0) && (*(int *)(iVar5 + 0x78) == 3)) {
      decode_update_device_info_frame(0xffffffeb);
      FUN_0c1143b4();
      mock_device_basic_info(pcVar6);
      return -1;
    }
    iVar5 = FUN_0c11834c();
    if (iVar5 != 0) {
      decode_update_device_info_frame(0xffffffd9);
      FUN_0c1143b4();
      mock_device_basic_info(pcVar6);
      return -1;
    }
    if (*(int *)(iVar3 + 8) != *(int *)(iVar8 + 8)) {
      decode_update_device_info_frame(0xffffffee);
      FUN_0c1143b4();
      mock_device_basic_info(pcVar6);
      return -1;
    }
    iVar5 = iVar8;
    if (*(int *)(iVar4 + 0x78) == 3) {
      do {
        piVar1 = (int *)(iVar5 + 0x1c);
        if (iVar5 == iVar4) goto LAB_0c12315e;
        iVar5 = *piVar1;
      } while (*piVar1 != 0);
    }
    iVar3 = FUN_0c11b518(iVar3,pcVar2,iVar8,uStack_3c);
    FUN_0c1143b4();
    mock_device_basic_info(pcVar6);
    return -(uint)(iVar3 == 0);
  }
LAB_0c1231dc:
  decode_update_device_info_frame(0xfffffffe);
  FUN_0c1143b4();
  mock_device_basic_info(pcVar6);
  return -1;
}


