// FUN_0c123d80 @ 0xc123d80  (thumb)

undefined4 FUN_0c123d80(int param_1,char *param_2,int param_3,int param_4,int param_5)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  char cVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  char *pcStack_1c;
  
  if (param_1 == 0) {
    if (param_2 == (char *)0x0) {
      decode_update_device_info_frame(0xfffffff2);
    }
    else {
      cVar4 = *param_2;
      if (cVar4 == '\0') {
LAB_0c123e0c:
        decode_start_networking_frame();
        pcStack_1c = (char *)0x0;
        param_1 = FUN_0c121648(param_2,&pcStack_1c);
        if ((param_1 != 0) && ((pcStack_1c == (char *)0x0 || (*pcStack_1c == '\0'))))
        goto LAB_0c123d94;
        decode_update_device_info_frame(0xffffffed);
        goto LAB_0c123da6;
      }
      iVar2 = 0;
      iVar7 = 0;
      pcVar6 = param_2;
      do {
        while (iVar7 = iVar7 + 1, cVar4 == '/') {
          pcVar6 = pcVar6 + 1;
          cVar4 = *pcVar6;
          iVar2 = iVar2 + 1;
          if (cVar4 == '\0') goto LAB_0c123e0c;
          if (iVar2 == 100) goto LAB_0c123dec;
          iVar7 = 0;
        }
        cVar4 = pcVar6[1];
        pcVar6 = pcVar6 + 1;
        if (cVar4 == '\0') goto LAB_0c123e0c;
      } while (iVar7 != 0xff);
LAB_0c123dec:
      decode_update_device_info_frame(0xffffffdc);
    }
    uVar5 = 0xffffffff;
  }
  else {
    decode_start_networking_frame();
LAB_0c123d94:
    if (*(int *)(param_1 + 0xe4) == 0) {
      FUN_0c11bc14(param_1);
LAB_0c123dbe:
      uVar5 = 0;
    }
    else {
      if (param_3 != 0) {
        FUN_0c114bf0(param_1,0);
        FUN_0c11f840(param_1);
        puVar3 = (ushort *)0x200eeff8;
        do {
          if (0 < (short)puVar3[1]) {
            uVar1 = *puVar3;
            if ((((uVar1 < 100) &&
                 (0 < (int)((uint)*(ushort *)((short)uVar1 * 0x10 + 0x200ef18a) << 0x14) >> 0x16))
                && (iVar2 = *(int *)((short)uVar1 * 0x10 + 0x200ef188),
                   (uint)(iVar2 << 0xe) >> 0x14 < 100)) &&
               ((iVar2 = *(int *)(((iVar2 << 0xe) >> 0x14) * 8 + 0x200ef7cc), iVar2 != 0 &&
                (*(int *)(iVar2 + 8) == param_1)))) {
              if (param_4 == 0) {
                if (*(int *)(param_1 + 0xe4) != 0) goto LAB_0c123d9e;
                goto LAB_0c123eaa;
              }
              FUN_0c121a40(param_1);
              break;
            }
          }
          puVar3 = puVar3 + 2;
        } while (puVar3 != (ushort *)0x200ef188);
        FUN_0c11c364(param_1);
        if (*(int *)(param_1 + 0xe4) == 0) {
LAB_0c123eaa:
          FUN_0c11bc14(param_1);
          if ((param_5 != 0) && (iVar2 = FUN_0c11beec(param_1), iVar2 == 0)) {
            decode_update_device_info_frame(0xfffffff4);
            goto LAB_0c123da6;
          }
          goto LAB_0c123dbe;
        }
      }
LAB_0c123d9e:
      decode_update_device_info_frame(0xfffffff0);
LAB_0c123da6:
      uVar5 = 0xffffffff;
    }
    FUN_0c1143b4();
  }
  return uVar5;
}


