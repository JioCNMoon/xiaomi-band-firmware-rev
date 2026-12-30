// FUN_0c123590 @ 0xc123590  (thumb)

int FUN_0c123590(undefined4 param_1,char *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int iVar4;
  char cVar5;
  char *pcVar6;
  int iStack_2c;
  int iStack_28;
  char *apcStack_24 [2];
  
  iStack_2c = 0;
  iStack_28 = 0;
  iVar1 = FUN_0c114408(param_2,0,0);
  if (iVar1 < 0) {
    decode_update_device_info_frame(0xfffffff2);
    return -1;
  }
  cVar5 = *param_2;
  if (cVar5 != '\0') {
    iVar1 = 0;
    iVar4 = 0;
    pcVar6 = param_2;
    do {
      while (iVar1 = iVar1 + 1, cVar5 == '/') {
        pcVar6 = pcVar6 + 1;
        cVar5 = *pcVar6;
        iVar4 = iVar4 + 1;
        if (cVar5 == '\0') goto LAB_0c1235f2;
        if (iVar4 == 100) goto LAB_0c1235d4;
        iVar1 = 0;
      }
      cVar5 = pcVar6[1];
      pcVar6 = pcVar6 + 1;
      if (cVar5 == '\0') goto LAB_0c1235f2;
    } while (iVar1 != 0xff);
LAB_0c1235d4:
    decode_update_device_info_frame(0xffffffdc);
    return -1;
  }
LAB_0c1235f2:
  if (0x1ff < param_3) {
    decode_update_device_info_frame(0xffffffea);
    return -1;
  }
  decode_start_networking_frame();
  iVar1 = FUN_0c1220e0(param_1,param_2,apcStack_24,0,&iStack_2c,&iStack_28);
  if (iVar1 == 0) {
    uVar2 = FUN_0c11848c();
    FUN_0c122018(uVar2,0,&iStack_28);
    if (iStack_2c == 0) {
      if (iStack_28 == 0) goto LAB_0c123694;
      goto LAB_0c12369e;
    }
    decode_update_device_info_frame(0xffffffec);
  }
  else {
    if (((*apcStack_24[0] == '.') && (apcStack_24[0][1] == '.')) && (apcStack_24[0][2] == '\0')) {
      iVar1 = *(int *)(iVar1 + 0x1c);
    }
    else if (((*apcStack_24[0] != '.') || (apcStack_24[0][1] != '\0')) && (*apcStack_24[0] != '\0'))
    {
      iVar1 = FUN_0c1186c8(iVar1);
    }
    uVar2 = FUN_0c11848c(iVar1);
    iVar1 = FUN_0c122018(uVar2,0,&iStack_28);
    if (iStack_28 == 0) {
      if (iVar1 == 0) {
LAB_0c123694:
        decode_update_device_info_frame(0xfffffffe);
      }
      else if (*(int *)(*(int *)(iVar1 + 8) + 0xe8) == 0) {
        pbVar3 = (byte *)FUN_0c11848c();
        if (pbVar3 != (byte *)0x0) {
          *pbVar3 = *pbVar3 | 0x40;
          *(uint *)(pbVar3 + 0x34) = param_3;
          iVar1 = FUN_0c11b024(pbVar3,0,0,0);
          iVar1 = iVar1 + -1;
          if (iVar1 != 0) {
            iVar1 = -1;
          }
          goto LAB_0c1236aa;
        }
      }
      else {
        decode_update_device_info_frame(0xffffffe2);
      }
    }
    else {
LAB_0c12369e:
      decode_update_device_info_frame(0xffffffd8);
    }
  }
  iVar1 = -1;
LAB_0c1236aa:
  FUN_0c1143b4();
  return iVar1;
}


