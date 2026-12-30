// FUN_0c4d9864 @ 0xc4d9864  (thumb)

int FUN_0c4d9864(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 unaff_r4;
  int iVar5;
  undefined1 auStack_18c [12];
  uint uStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 auStack_158 [312];
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iVar2 = FUN_0c4c69a4();
  if ((iVar2 != 1) && (iVar2 = FUN_0c4ca3c4(), iVar2 != 1)) {
    uVar3 = FUN_0c4ca1c8(0x2c7b1310);
    if (3 < uVar3) {
      draw_alipay_select_list(0x2c7b90b4);
    }
    func_0x0c4349c0(auStack_158,0,0x150);
    uStack_174 = 0;
    uStack_170 = 0;
    uStack_16c = 0;
    uStack_168 = 0;
    uStack_164 = 0;
    uStack_160 = 0;
    uStack_178 = 0;
    auStack_158[0] = 0x12;
    uStack_15c = 0;
    func_0x0c5131a8(auStack_18c,&uStack_178,0x20);
    iVar2 = func_0x0c5138d0(auStack_18c,0x2c7cd844,auStack_158);
    if (iVar2 == 0) {
      iVar2 = FUN_0c4ca1c8(0x2c7b1310);
      if (iVar2 != 0) {
        if (iStack_17c == 0) {
          iStack_17c = 0x2c7afa4c;
        }
        iVar2 = draw_alipay_select_list(0x2c7b9024,iStack_17c);
      }
    }
    else if (uStack_180 == 0) {
      iVar2 = FUN_0c4ca1c8(0x2c7b1310);
      if (iVar2 != 0) {
        iVar2 = draw_alipay_select_list(0x2c7b9044);
      }
    }
    else {
      uVar3 = FUN_0c4ca1c8(0x2c7b1310);
      if (4 < uVar3) {
        draw_alipay_select_list(0x2c7b9074,uStack_180);
      }
      iVar2 = FUN_0c4cdc20(param_1,&uStack_178,uStack_180 & 0xffff,0,0);
    }
    return iVar2;
  }
  uVar3 = FUN_0c4ca1c8(0x2c7b1310);
  if (uVar3 < 4) {
    iVar2 = FUN_0c4cd4ac(param_1);
    uStack_10 = param_4;
  }
  else {
    draw_alipay_select_list(0x2c7b9090);
    iVar2 = FUN_0c4cd4ac(param_1);
    uStack_10 = param_4;
  }
  if (iVar2 == 0) {
    iVar2 = FUN_0c4ca1c8(0x2c7b1310);
    if (iVar2 == 0) {
      return 0;
    }
    uStack_c = 0x2c7b90dc;
    uStack_10 = 0x2c7b8fd8;
    puStack_1c = &uStack_c;
    iVar2 = FUN_0c06aeb8(6,0x2c7b8fd8);
    return iVar2;
  }
  pcVar4 = (char *)(iVar2 + 0x6cc);
  uStack_c = unaff_r4;
  uVar3 = FUN_0c4ca1c8(0x2c7b8028);
  if (2 < uVar3) {
    draw_alipay_select_list(0x2c7b8b24);
  }
  if (*pcVar4 == '\0') {
    *pcVar4 = '\x01';
    FUN_0c4d8184(pcVar4,0xffffffff);
  }
  FUN_0c0ec354(*(undefined4 *)(iVar2 + 0x7b8));
  uVar3 = (uint)*(byte *)(iVar2 + 0x6cf);
  if ((((uVar3 == 1) || (*(char *)(iVar2 + 0x6d2) == '\x01')) ||
      (*(char *)(iVar2 + 0x6d5) == '\x01')) ||
     ((*(char *)(iVar2 + 0x6d8) == '\x01' || (*(char *)(iVar2 + 0x6db) == '\x01')))) {
    uVar3 = FUN_0c4ca1c8(0x2c7b8028);
    if (3 < uVar3) {
      draw_alipay_select_list(0x2c7b8b54);
      iVar2 = *(int *)(iVar2 + 0x7b8);
      goto code_r0x0c0ec37c;
    }
  }
  else {
    if (uVar3 == 0) {
LAB_0c4d903e:
      (pcVar4 + uVar3 * 3 + 1)[0] = '\0';
      (pcVar4 + uVar3 * 3 + 1)[1] = '\x01';
      pcVar4[uVar3 * 3 + 3] = '\x01';
      uVar3 = (uint)*(byte *)(iVar2 + 0x6cf);
      if ((*(byte *)(iVar2 + 0x6cf) != 0) && (uVar3 = 1, *(char *)(iVar2 + 0x6d2) != '\0')) {
        if (*(char *)(iVar2 + 0x6d5) == '\0') {
          uVar3 = 2;
        }
        else if (*(char *)(iVar2 + 0x6d8) == '\0') {
          uVar3 = 3;
        }
        else {
          if (*(char *)(iVar2 + 0x6db) != '\0') goto LAB_0c4d9024;
          uVar3 = 4;
        }
      }
      (pcVar4 + uVar3 * 3 + 1)[0] = '\x02';
      (pcVar4 + uVar3 * 3 + 1)[1] = '\x03';
      pcVar4[uVar3 * 3 + 3] = '\x01';
      uVar3 = (uint)*(byte *)(iVar2 + 0x6cf);
      if ((*(byte *)(iVar2 + 0x6cf) != 0) && (uVar3 = 1, *(char *)(iVar2 + 0x6d2) != '\0')) {
        if (*(char *)(iVar2 + 0x6d5) == '\0') {
          uVar3 = 2;
        }
        else if (*(char *)(iVar2 + 0x6d8) == '\0') {
          uVar3 = 3;
        }
        else {
          if (*(char *)(iVar2 + 0x6db) != '\0') goto LAB_0c4d9024;
          uVar3 = 4;
        }
      }
      (pcVar4 + uVar3 * 3 + 1)[0] = '\0';
      (pcVar4 + uVar3 * 3 + 1)[1] = '\0';
      pcVar4[uVar3 * 3 + 3] = '\x01';
      uVar3 = (uint)*(byte *)(iVar2 + 0x6cf);
      if ((*(byte *)(iVar2 + 0x6cf) != 0) && (uVar3 = 1, *(char *)(iVar2 + 0x6d2) != '\0')) {
        if (*(char *)(iVar2 + 0x6d5) == '\0') {
          uVar3 = 2;
        }
        else if (*(char *)(iVar2 + 0x6d8) == '\0') {
          uVar3 = 3;
        }
        else {
          if (*(char *)(iVar2 + 0x6db) != '\0') goto LAB_0c4d9024;
          uVar3 = 4;
        }
      }
      (pcVar4 + uVar3 * 3 + 1)[0] = '\x02';
      (pcVar4 + uVar3 * 3 + 1)[1] = '\0';
      pcVar4[uVar3 * 3 + 3] = '\x01';
      uVar3 = (uint)*(byte *)(iVar2 + 0x6cf);
      if (*(byte *)(iVar2 + 0x6cf) != 0) {
        if (*(char *)(iVar2 + 0x6d2) == '\0') {
          uVar3 = 1;
        }
        else {
          uVar3 = 2;
          if (*(char *)(iVar2 + 0x6d5) != '\0') {
            if (*(char *)(iVar2 + 0x6d8) == '\0') {
              uVar3 = 3;
            }
            else {
              if (*(char *)(iVar2 + 0x6db) != '\0') goto LAB_0c4d9024;
              uVar3 = 4;
            }
          }
        }
      }
      (pcVar4 + uVar3 * 3 + 1)[0] = '\x02';
      (pcVar4 + uVar3 * 3 + 1)[1] = '\x02';
      pcVar4[uVar3 * 3 + 3] = '\x01';
      activity_widget_create(*(undefined4 *)(iVar2 + 0x7b8));
      uStack_10 = uStack_c;
      FUN_0c0ec354(*(undefined4 *)(iVar2 + 0x7b8));
      if (*(char *)(iVar2 + 0x6cf) == '\x01') {
        iVar5 = 0;
LAB_0c4d84a8:
        activity_widget_create(*(undefined4 *)(iVar2 + 0x7b8));
        uVar1 = *(ushort *)(pcVar4 + iVar5 * 3 + 1);
        uVar3 = FUN_0c4ca1c8(0x2c7b8028);
        if (3 < uVar3) {
          draw_alipay_select_list(0x2c7b826c,(char)uVar1,uVar1 >> 8);
        }
        uStack_20 = 1;
        uStack_14 = CONCAT22(uStack_14._2_2_,uVar1);
        FUN_0c0e8db0(*(undefined2 *)(iVar2 + 0x6dc),*(undefined2 *)(iVar2 + 0x6e0),&uStack_14,2);
        userinfo_add_sedentary_config
                  (*(undefined2 *)(iVar2 + 0x6dc),*(undefined1 *)(iVar2 + 0x6e0),0);
        iVar5 = *(int *)(iVar2 + 0x7b4);
        if (iVar5 == 0) {
          iVar5 = common_utils_get_widget_canvas_cont(iVar2 + 0x7b4,&UNK_0c55853d,0);
          if (iVar5 != 0) {
            return iVar5;
          }
          iVar5 = *(int *)(iVar2 + 0x7b4);
        }
        if (iVar5 == 0) {
          FUN_0c06b0e8(3,0x2c6419da,0x2c640109,0x2c645f6e);
          iVar2 = 5;
        }
        else {
          *(char **)(iVar5 + 0x60) = pcVar4;
          FUN_0c094de8(uRam200ba4d8);
          uStack_14 = 0;
          iVar2 = FUN_0c099a74(iVar5,&UNK_0c167841,3000);
          if (iVar2 != 0) {
            FUN_0c06b0e8(3,0x2c641a18,0x2c640109,0x2c645f6e);
            iVar2 = 0x12;
          }
        }
        return iVar2;
      }
      if (*(char *)(iVar2 + 0x6d2) == '\x01') {
        iVar5 = 1;
        goto LAB_0c4d84a8;
      }
      if (*(char *)(iVar2 + 0x6d5) == '\x01') {
        iVar5 = 2;
        goto LAB_0c4d84a8;
      }
      if (*(char *)(iVar2 + 0x6d8) == '\x01') {
        iVar5 = 3;
        goto LAB_0c4d84a8;
      }
      if (*(char *)(iVar2 + 0x6db) == '\x01') {
        iVar5 = 4;
        goto LAB_0c4d84a8;
      }
      iVar2 = *(int *)(iVar2 + 0x7b8);
      goto code_r0x0c0ec37c;
    }
    if (*(char *)(iVar2 + 0x6d2) == '\0') {
      uVar3 = 1;
      goto LAB_0c4d903e;
    }
    if (*(char *)(iVar2 + 0x6d5) == '\0') {
      uVar3 = 2;
      goto LAB_0c4d903e;
    }
    if (*(char *)(iVar2 + 0x6d8) == '\0') {
      uVar3 = 3;
      goto LAB_0c4d903e;
    }
    uVar3 = 4;
    if (*(char *)(iVar2 + 0x6db) == '\0') goto LAB_0c4d903e;
LAB_0c4d9024:
    uVar3 = FUN_0c4ca1c8(0x2c7b8028);
    if (3 < uVar3) {
      draw_alipay_select_list(0x2c7b8b70);
    }
  }
  iVar2 = *(int *)(iVar2 + 0x7b8);
code_r0x0c0ec37c:
  if (iVar2 == 0) {
    iVar2 = FUN_0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd);
  }
  else {
    iVar2 = FUN_0c03cc28();
  }
  return iVar2;
}


