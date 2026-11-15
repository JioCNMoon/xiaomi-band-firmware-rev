// FUN_0c1233e8 @ 0xc1233e8  (FUN_0c3a2658)

undefined4 FUN_0c1233e8(int param_1,char *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  int iStack_24;
  int iStack_20;
  char *apcStack_1c [2];
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xe4) == 0) {
      param_1 = 0;
    }
    else {
      param_1 = *(int *)(param_1 + 0xda4);
    }
  }
  iVar2 = 0;
  iStack_24 = 0;
  iStack_20 = 0;
  if (param_2 == (char *)0x0) {
    decode_update_device_info_frame(0xfffffff2);
    return 0xffffffff;
  }
  cVar3 = *param_2;
  if (cVar3 != '\0') {
    iVar5 = 0;
    pcVar4 = param_2;
    do {
      while (iVar5 = iVar5 + 1, cVar3 == '/') {
        pcVar4 = pcVar4 + 1;
        cVar3 = *pcVar4;
        iVar2 = iVar2 + 1;
        if (cVar3 == '\0') goto LAB_0c12344c;
        if (iVar2 == 100) goto LAB_0c12342c;
        iVar5 = 0;
      }
      cVar3 = pcVar4[1];
      pcVar4 = pcVar4 + 1;
      if (cVar3 == '\0') goto LAB_0c12344c;
    } while (iVar5 != 0xff);
LAB_0c12342c:
    decode_update_device_info_frame(0xffffffdc);
    return 0xffffffff;
  }
LAB_0c12344c:
  decode_start_networking_frame();
  iVar2 = func_0x0c1220e0(param_1,param_2,apcStack_1c,0,&iStack_24,&iStack_20);
  if (iVar2 == 0) {
    func_0x0c11848c();
    if (iStack_24 == 0) {
      if (iStack_20 != 0) goto LAB_0c1234bc;
      goto LAB_0c1234d4;
    }
    decode_update_device_info_frame(0xffffffec);
  }
  else {
    if (((*apcStack_1c[0] == '.') && (apcStack_1c[0][1] == '.')) && (apcStack_1c[0][2] == '\0')) {
      iVar2 = func_0x0c11848c(*(undefined4 *)(iVar2 + 0x1c));
    }
    else if (((*apcStack_1c[0] == '.') && (apcStack_1c[0][1] == '\0')) || (*apcStack_1c[0] == '\0'))
    {
      iVar2 = func_0x0c11848c(iVar2);
    }
    else {
      func_0x0c1186c8(iVar2);
      iVar2 = func_0x0c11848c();
    }
    if (iStack_20 == 0) {
      if (iVar2 != 0) {
        uVar1 = func_0x0c12184c(iVar2,param_3);
        goto LAB_0c123494;
      }
LAB_0c1234d4:
      decode_update_device_info_frame(0xfffffffe);
    }
    else {
LAB_0c1234bc:
      decode_update_device_info_frame(0xffffffd8);
    }
  }
  uVar1 = 0xffffffff;
LAB_0c123494:
  decode_remove_device_info_frame();
  return uVar1;
}


