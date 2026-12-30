// FUN_0c123c2c @ 0xc123c2c  (FUN_0c3a2658)

undefined4 FUN_0c123c2c(int param_1,char *param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  char *pcVar3;
  char cVar4;
  ushort *puVar5;
  undefined4 uVar6;
  int iVar7;
  char *apcStack_1c [2];
  
  if (param_1 == 0) {
    iVar2 = func_0x0c114408(param_2,0,0);
    if (iVar2 < 0) {
      decode_update_device_info_frame(0xfffffff2);
    }
    else {
      cVar4 = *param_2;
      if (cVar4 == '\0') {
LAB_0c123d22:
        decode_start_networking_frame();
        apcStack_1c[0] = (char *)0x0;
        param_1 = func_0x0c121648(param_2,apcStack_1c);
        if ((param_1 != 0) && ((apcStack_1c[0] == (char *)0x0 || (*apcStack_1c[0] == '\0'))))
        goto LAB_0c123c3e;
        decode_update_device_info_frame(0xffffffed);
        goto LAB_0c123cd4;
      }
      iVar2 = 0;
      iVar7 = 0;
      pcVar3 = param_2;
      do {
        while (iVar7 = iVar7 + 1, cVar4 == '/') {
          pcVar3 = pcVar3 + 1;
          cVar4 = *pcVar3;
          iVar2 = iVar2 + 1;
          if (cVar4 == '\0') goto LAB_0c123d22;
          if (iVar2 == 100) goto LAB_0c123d04;
          iVar7 = 0;
        }
        cVar4 = pcVar3[1];
        pcVar3 = pcVar3 + 1;
        if (cVar4 == '\0') goto LAB_0c123d22;
      } while (iVar7 != 0xff);
LAB_0c123d04:
      decode_update_device_info_frame(0xffffffdc);
    }
    uVar6 = 0xffffffff;
  }
  else {
    decode_start_networking_frame();
LAB_0c123c3e:
    if (*(int *)(param_1 + 0xe4) == 0) {
      decode_update_device_info_frame(0xffffffea);
LAB_0c123cd4:
      uVar6 = 0xffffffff;
    }
    else {
      func_0x0c114bf0(param_1,0);
      func_0x0c11f840(param_1);
      puVar5 = (ushort *)0x200eeff8;
      do {
        if (0 < (short)puVar5[1]) {
          uVar1 = *puVar5;
          if ((uVar1 < 100) &&
             (0 < (int)((uint)*(ushort *)((short)uVar1 * 0x10 + 0x200ef18a) << 0x14) >> 0x16)) {
            iVar2 = *(int *)((short)uVar1 * 0x10 + 0x200ef188);
            if (((uint)(iVar2 << 0xe) >> 0x14 < 100) &&
               ((iVar2 = *(int *)(((iVar2 << 0xe) >> 0x14) * 8 + 0x200ef7cc), iVar2 != 0 &&
                (*(int *)(iVar2 + 8) == param_1)))) {
              if (param_3 == 0) {
                decode_update_device_info_frame(0xfffffff0);
                goto LAB_0c123cd4;
              }
              func_0x0c121a40(param_1);
              break;
            }
          }
        }
        puVar5 = puVar5 + 2;
      } while (puVar5 != (ushort *)0x200ef188);
      func_0x0c11c364(param_1);
      uVar6 = 0;
    }
    decode_remove_device_info_frame();
  }
  return uVar6;
}


