// FUN_0c122380 @ 0xc122380  (thumb)

undefined4 FUN_0c122380(undefined4 param_1,char *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  char *pcVar5;
  int iStack_2c;
  int iStack_28;
  char *apcStack_24 [2];
  
  iStack_2c = 0;
  iStack_28 = 0;
  iVar1 = FUN_0c114408(param_2,0,0);
  if ((iVar1 < 0) || (iVar1 = FUN_0c114408(param_3,0x48,1), iVar1 < 0)) {
    decode_update_device_info_frame(0xfffffff2);
    return 0xffffffff;
  }
  cVar4 = *param_2;
  if (cVar4 != '\0') {
    iVar1 = 0;
    iVar3 = 0;
    pcVar5 = param_2;
    do {
      while (iVar1 = iVar1 + 1, cVar4 == '/') {
        pcVar5 = pcVar5 + 1;
        cVar4 = *pcVar5;
        iVar3 = iVar3 + 1;
        if (cVar4 == '\0') goto LAB_0c1223fa;
        if (iVar3 == 100) goto LAB_0c1223da;
        iVar1 = 0;
      }
      cVar4 = pcVar5[1];
      pcVar5 = pcVar5 + 1;
      if (cVar4 == '\0') goto LAB_0c1223fa;
    } while (iVar1 != 0xff);
LAB_0c1223da:
    decode_update_device_info_frame(0xffffffdc);
    return 0xffffffff;
  }
LAB_0c1223fa:
  decode_start_networking_frame();
  iVar1 = FUN_0c1220e0(param_1,param_2,apcStack_24,0,&iStack_2c,&iStack_28);
  if (iVar1 == 0) {
    iVar1 = FUN_0c11848c();
    if ((param_4 == 0) && (iVar1 != 0)) {
      FUN_0c122018(iVar1,0,&iStack_28);
    }
    if (iStack_2c == 0) {
LAB_0c12249c:
      if (iStack_28 != 0) goto LAB_0c122482;
      goto LAB_0c1224a2;
    }
    decode_update_device_info_frame(0xffffffec);
  }
  else {
    if (((*apcStack_24[0] == '.') && (apcStack_24[0][1] == '.')) && (apcStack_24[0][2] == '\0')) {
      iVar1 = FUN_0c11848c(*(undefined4 *)(iVar1 + 0x1c));
joined_r0x0c1224c0:
      if (param_4 == 0) {
        if (iVar1 == 0) goto LAB_0c12249c;
        iVar1 = FUN_0c122018(iVar1,0,&iStack_28);
      }
    }
    else {
      if ((*apcStack_24[0] == '.') && (apcStack_24[0][1] == '\0')) {
        iVar1 = FUN_0c11848c(iVar1);
        goto joined_r0x0c1224c0;
      }
      if (*apcStack_24[0] == '\0') {
        iVar1 = FUN_0c11848c();
      }
      else {
        FUN_0c1186c8(iVar1);
        iVar1 = FUN_0c11848c();
      }
      if (param_4 == 0) {
        if (iVar1 == 0) goto LAB_0c12249c;
        iVar1 = FUN_0c122018(iVar1,0,&iStack_28);
      }
    }
    if (iStack_28 == 0) {
      if (iVar1 != 0) {
        uVar2 = FUN_0c1217a4(iVar1,param_3);
        goto LAB_0c12244a;
      }
LAB_0c1224a2:
      decode_update_device_info_frame(0xfffffffe);
    }
    else {
LAB_0c122482:
      decode_update_device_info_frame(0xffffffd8);
    }
  }
  uVar2 = 0xffffffff;
LAB_0c12244a:
  FUN_0c1143b4();
  return uVar2;
}


