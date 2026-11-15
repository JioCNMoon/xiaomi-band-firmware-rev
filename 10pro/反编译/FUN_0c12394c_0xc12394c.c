// FUN_0c12394c @ 0xc12394c  (FUN_0c3a2658)

undefined4 FUN_0c12394c(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char cVar4;
  int iVar5;
  char *apcStack_1c [2];
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xe4) == 0) {
      param_1 = 0;
    }
    else {
      param_1 = *(int *)(param_1 + 0xda4);
    }
  }
  iVar1 = func_0x0c114408(param_2,0);
  if (iVar1 < 0) {
    decode_update_device_info_frame(0xfffffff2);
  }
  else {
    cVar4 = *param_2;
    if (cVar4 == '\0') {
LAB_0c1239b6:
      iVar1 = func_0x0c121740(param_2,apcStack_1c);
      if (-1 < iVar1) {
        pcVar3 = apcStack_1c[0];
        if (apcStack_1c[0] == (char *)0x0) {
          pcVar3 = param_2;
        }
        uVar2 = func_0x0c1221d4(param_1,pcVar3,1);
        mock_device_basic_info(apcStack_1c[0]);
        return uVar2;
      }
      decode_update_device_info_frame(0xfffffff4);
    }
    else {
      iVar1 = 0;
      iVar5 = 0;
      pcVar3 = param_2;
      do {
        while (iVar1 = iVar1 + 1, cVar4 == '/') {
          pcVar3 = pcVar3 + 1;
          cVar4 = *pcVar3;
          iVar5 = iVar5 + 1;
          if (cVar4 == '\0') goto LAB_0c1239b6;
          if (iVar5 == 100) goto LAB_0c123992;
          iVar1 = 0;
        }
        cVar4 = pcVar3[1];
        pcVar3 = pcVar3 + 1;
        if (cVar4 == '\0') goto LAB_0c1239b6;
      } while (iVar1 != 0xff);
LAB_0c123992:
      decode_update_device_info_frame(0xffffffdc);
    }
  }
  return 0xffffffff;
}


