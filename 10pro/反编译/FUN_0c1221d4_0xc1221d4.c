// FUN_0c1221d4 @ 0xc1221d4  (thumb)

undefined4 FUN_0c1221d4(undefined4 param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  int iStack_24;
  int iStack_20;
  char *pcStack_1c;
  
  iStack_24 = 0;
  iStack_20 = 0;
  iVar1 = FUN_0c114408(param_2,0,0);
  if (iVar1 < 0) {
    decode_update_device_info_frame(0xfffffff2);
    return 0xffffffff;
  }
  cVar3 = *param_2;
  if (cVar3 != '\0') {
    iVar1 = 0;
    iVar2 = 0;
    pcVar4 = param_2;
    do {
      while (iVar1 = iVar1 + 1, cVar3 == '/') {
        pcVar4 = pcVar4 + 1;
        cVar3 = *pcVar4;
        iVar2 = iVar2 + 1;
        if (cVar3 == '\0') goto LAB_0c122232;
        if (iVar2 == 100) goto LAB_0c122218;
        iVar1 = 0;
      }
      cVar3 = pcVar4[1];
      pcVar4 = pcVar4 + 1;
      if (cVar3 == '\0') goto LAB_0c122232;
    } while (iVar1 != 0xff);
LAB_0c122218:
    decode_update_device_info_frame(0xffffffdc);
    return 0xffffffff;
  }
LAB_0c122232:
  decode_start_networking_frame();
  iVar1 = FUN_0c1220e0(param_1,param_2,&pcStack_1c,0,0,0);
  if (iVar1 != 0) {
    if (((*pcStack_1c == '.') && (pcStack_1c[1] == '.')) && (pcStack_1c[2] == '\0')) {
      iVar1 = *(int *)(iVar1 + 0x1c);
    }
    else if (((*pcStack_1c != '.') || (pcStack_1c[1] != '\0')) && (*pcStack_1c != '\0')) {
      iVar1 = FUN_0c1186c8(iVar1);
    }
  }
  iVar2 = FUN_0c1220e0(param_1,param_2,&pcStack_1c,0,&iStack_24,&iStack_20);
  if (iVar2 == 0) {
    if (iStack_24 != 0) {
LAB_0c12232e:
      decode_update_device_info_frame(0xffffffec);
      FUN_0c1143b4();
      return 0xffffffff;
    }
    if (iStack_20 == 0) goto LAB_0c122300;
  }
  else if (iStack_20 == 0) {
    if ((*pcStack_1c == '.') && (pcStack_1c[1] == '\0')) {
      decode_update_device_info_frame(0xffffffea);
      FUN_0c1143b4();
      return 0xffffffff;
    }
    if (iVar1 == 0) {
LAB_0c122300:
      decode_update_device_info_frame(0xfffffffe);
      FUN_0c1143b4();
      return 0xffffffff;
    }
    if (*(int *)(*(int *)(iVar1 + 8) + 0xe8) != 0) {
      decode_update_device_info_frame(0xffffffe2);
      FUN_0c1143b4();
      return 0xffffffff;
    }
    if (param_3 == 0) {
      if (*(int *)(iVar1 + 0x78) == 3) {
        decode_update_device_info_frame(0xffffffeb);
        FUN_0c1143b4();
        return 0xffffffff;
      }
      iVar1 = FUN_0c11b4f8();
      if (iVar1 != 0) {
LAB_0c1222b4:
        FUN_0c1143b4();
        return 0;
      }
    }
    else {
      if (*(int *)(iVar1 + 0x78) != 3) goto LAB_0c12232e;
      if (*(int *)(*(int *)(iVar1 + 8) + 0xda4) == iVar1) {
        decode_update_device_info_frame(0xfffffff0);
        FUN_0c1143b4();
        return 0xffffffff;
      }
      iVar1 = FUN_0c11b4f8();
      if (iVar1 != 0) goto LAB_0c1222b4;
      decode_update_device_info_frame(0xffffffd9);
    }
    FUN_0c1143b4();
    return 0xffffffff;
  }
  decode_update_device_info_frame(0xffffffd8);
  FUN_0c1143b4();
  return 0xffffffff;
}


