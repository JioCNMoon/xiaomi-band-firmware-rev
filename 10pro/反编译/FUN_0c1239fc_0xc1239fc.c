// FUN_0c1239fc @ 0xc1239fc  (thumb)

undefined4 FUN_0c1239fc(int param_1,char *param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  char *pcVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcStack_1c;
  
  if (param_1 == 0) {
    iVar2 = FUN_0c114408(param_2,0,0);
    if (iVar2 < 0) {
      decode_update_device_info_frame(0xfffffff2);
      return 0xffffffff;
    }
    if (iRam200c8568 << 8 < 0) {
      FUN_0c130d20(6,0x2cb296f8,param_2);
    }
    cVar4 = *param_2;
    if (cVar4 != '\0') {
      iVar6 = 0;
      iVar2 = 0;
      pcVar3 = param_2;
      do {
        while (iVar6 = iVar6 + 1, cVar4 == '/') {
          pcVar3 = pcVar3 + 1;
          cVar4 = *pcVar3;
          iVar2 = iVar2 + 1;
          if (cVar4 == '\0') goto LAB_0c123a58;
          if (iVar2 == 100) goto LAB_0c123b5e;
          iVar6 = 0;
        }
        cVar4 = pcVar3[1];
        pcVar3 = pcVar3 + 1;
        if (cVar4 == '\0') goto LAB_0c123a58;
      } while (iVar6 != 0xff);
LAB_0c123b5e:
      decode_update_device_info_frame(0xffffffdc);
      return 0xffffffff;
    }
LAB_0c123a58:
    decode_start_networking_frame();
    if (iRam200eeff4 == 0) goto LAB_0c123a64;
LAB_0c123ade:
    pcStack_1c = (char *)0x0;
    param_1 = FUN_0c121648(param_2,&pcStack_1c);
    if ((param_1 != 0) && ((pcStack_1c == (char *)0x0 || (*pcStack_1c == '\0')))) goto LAB_0c123a1c;
    decode_update_device_info_frame(0xffffffed);
  }
  else {
    decode_start_networking_frame();
    if (iRam200eeff4 == 0) {
LAB_0c123a64:
      iRam200eeff4 = 1;
      func_0x0c4c8980(0x200ef7c8,0,800);
      func_0x0c4c8980(0x200ef188,0,0x640);
      func_0x0c4c8980(0x200eeff8,0,400);
      func_0x0c4c8980(0x200efae8,0,0x12c0);
      iVar2 = 0;
      do {
        iVar6 = iVar2 * 0x10;
        iVar2 = iVar2 + 1;
        *(uint *)(iVar6 + 0x200ef188) = *(uint *)(iVar6 + 0x200ef188) & 0xfffc003f | 0x3ffc0;
      } while (iVar2 != 100);
      iVar2 = 0;
      do {
        *(undefined2 *)(iVar2 * 4 + 0x200eeff8) = 0xffff;
        iVar2 = iVar2 + 1;
      } while (iVar2 != 100);
      if (param_1 == 0) goto LAB_0c123ade;
    }
LAB_0c123a1c:
    if (*(int *)(param_1 + 0xe4) == 0) {
      if (param_3 != 0) {
        param_3 = 1;
      }
      *(int *)(param_1 + 0xe8) = param_3;
      if (param_4 == 0) {
        iVar2 = FUN_0c11beec(param_1);
      }
      else {
        uVar1 = *(undefined1 *)(param_1 + 0x40);
        *(undefined1 *)(param_1 + 0x40) = 1;
        iVar2 = FUN_0c11beec(param_1);
        *(undefined1 *)(param_1 + 0x40) = uVar1;
      }
      uVar5 = 0;
      if (iVar2 != 0) goto LAB_0c123a4a;
      decode_update_device_info_frame(0xfffffff4);
    }
    else {
      decode_update_device_info_frame(0xfffffff0);
    }
  }
  uVar5 = 0xffffffff;
LAB_0c123a4a:
  FUN_0c1143b4();
  return uVar5;
}


