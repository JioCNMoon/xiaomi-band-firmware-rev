// FUN_0c1237d0 @ 0xc1237d0  (thumb)

undefined4 FUN_0c1237d0(undefined4 param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uStack_30;
  char *pcStack_2c;
  int iStack_28;
  int aiStack_24 [2];
  
  pcStack_2c = (char *)0x0;
  iStack_28 = 0;
  aiStack_24[0] = 0;
  iVar1 = FUN_0c114408(param_2,0,0);
  if (iVar1 < 0) {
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
        if (cVar4 == '\0') goto LAB_0c123830;
        if (iVar3 == 100) goto LAB_0c123812;
        iVar1 = 0;
      }
      cVar4 = pcVar5[1];
      pcVar5 = pcVar5 + 1;
      if (cVar4 == '\0') goto LAB_0c123830;
    } while (iVar1 != 0xff);
LAB_0c123812:
    decode_update_device_info_frame(0xffffffdc);
    return 0xffffffff;
  }
LAB_0c123830:
  iVar1 = FUN_0c121740(param_2,&pcStack_2c);
  pcVar5 = pcStack_2c;
  if (iVar1 < 0) {
    decode_update_device_info_frame(0xfffffff4);
    return 0xffffffff;
  }
  decode_start_networking_frame();
  if (pcVar5 != (char *)0x0) {
    param_2 = pcVar5;
  }
  iVar1 = FUN_0c1220e0(param_1,param_2,&uStack_30,0,&iStack_28,aiStack_24);
  if (iVar1 == 0) {
    if (iStack_28 == 0) {
      if (aiStack_24[0] != 0) goto LAB_0c12389e;
      decode_update_device_info_frame(0xfffffffe);
    }
    else {
      decode_update_device_info_frame(0xffffffec);
    }
  }
  else if (aiStack_24[0] == 0) {
    iVar3 = *(int *)(iVar1 + 8);
    if ((*(int *)(iVar3 + 0x48) == 0) ||
       (*(int *)(iVar3 + 0x160) - *(int *)(iVar3 + 0xdd0) <= *(int *)(iVar3 + 0x48))) {
      iVar2 = FUN_0c130b08(uStack_30,5);
      if (iVar2 == 0) {
LAB_0c12390c:
        decode_update_device_info_frame(0xffffffef);
      }
      else if (*(int *)(iVar3 + 0xe8) == 0) {
        iVar3 = FUN_0c11b2cc(iVar1,uStack_30,param_3,0,0);
        uVar6 = 0;
        if (iVar3 != 0) goto LAB_0c1238aa;
        iVar1 = FUN_0c1186c8(iVar1,uStack_30);
        if (iVar1 != 0) goto LAB_0c12390c;
        decode_update_device_info_frame(0xffffffe4);
      }
      else {
        decode_update_device_info_frame(0xffffffe2);
      }
    }
    else {
      decode_update_device_info_frame(0xffffffe9);
    }
  }
  else {
LAB_0c12389e:
    decode_update_device_info_frame(0xffffffd8);
  }
  uVar6 = 0xffffffff;
LAB_0c1238aa:
  FUN_0c1143b4();
  mock_device_basic_info(pcVar5);
  return uVar6;
}


