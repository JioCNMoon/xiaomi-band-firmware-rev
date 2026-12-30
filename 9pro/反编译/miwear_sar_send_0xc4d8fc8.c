// miwear_sar_send @ 0xc4d8fc8  (thumb)

int miwear_sar_send(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 uVar4;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  uVar2 = FUN_0c4ca1c8(0x2c7b8028);
  if (2 < uVar2) {
    draw_alipay_select_list(0x2c7b8b24);
  }
  if (*param_1 == '\0') {
    *param_1 = '\x01';
    FUN_0c4d8184(param_1,0xffffffff);
  }
  FUN_0c0ec354(*(undefined4 *)(param_1 + 0xec));
  uVar2 = (uint)(byte)param_1[3];
  if ((((uVar2 == 1) || (param_1[6] == '\x01')) || (param_1[9] == '\x01')) ||
     ((param_1[0xc] == '\x01' || (param_1[0xf] == '\x01')))) {
    uVar2 = FUN_0c4ca1c8(0x2c7b8028);
    if (3 < uVar2) {
      draw_alipay_select_list(0x2c7b8b54);
      iVar3 = *(int *)(param_1 + 0xec);
      goto code_r0x0c0ec37c;
    }
  }
  else {
    if (uVar2 == 0) {
LAB_0c4d903e:
      (param_1 + uVar2 * 3 + 1)[0] = '\0';
      (param_1 + uVar2 * 3 + 1)[1] = '\x01';
      param_1[uVar2 * 3 + 3] = '\x01';
      uVar2 = (uint)(byte)param_1[3];
      if (((byte)param_1[3] != 0) && (uVar2 = 1, param_1[6] != '\0')) {
        if (param_1[9] == '\0') {
          uVar2 = 2;
        }
        else if (param_1[0xc] == '\0') {
          uVar2 = 3;
        }
        else {
          if (param_1[0xf] != '\0') goto LAB_0c4d9024;
          uVar2 = 4;
        }
      }
      (param_1 + uVar2 * 3 + 1)[0] = '\x02';
      (param_1 + uVar2 * 3 + 1)[1] = '\x03';
      param_1[uVar2 * 3 + 3] = '\x01';
      uVar2 = (uint)(byte)param_1[3];
      if (((byte)param_1[3] != 0) && (uVar2 = 1, param_1[6] != '\0')) {
        if (param_1[9] == '\0') {
          uVar2 = 2;
        }
        else if (param_1[0xc] == '\0') {
          uVar2 = 3;
        }
        else {
          if (param_1[0xf] != '\0') goto LAB_0c4d9024;
          uVar2 = 4;
        }
      }
      (param_1 + uVar2 * 3 + 1)[0] = '\0';
      (param_1 + uVar2 * 3 + 1)[1] = '\0';
      param_1[uVar2 * 3 + 3] = '\x01';
      uVar2 = (uint)(byte)param_1[3];
      if (((byte)param_1[3] != 0) && (uVar2 = 1, param_1[6] != '\0')) {
        if (param_1[9] == '\0') {
          uVar2 = 2;
        }
        else if (param_1[0xc] == '\0') {
          uVar2 = 3;
        }
        else {
          if (param_1[0xf] != '\0') goto LAB_0c4d9024;
          uVar2 = 4;
        }
      }
      (param_1 + uVar2 * 3 + 1)[0] = '\x02';
      (param_1 + uVar2 * 3 + 1)[1] = '\0';
      param_1[uVar2 * 3 + 3] = '\x01';
      uVar2 = (uint)(byte)param_1[3];
      if ((byte)param_1[3] != 0) {
        if (param_1[6] == '\0') {
          uVar2 = 1;
        }
        else {
          uVar2 = 2;
          if (param_1[9] != '\0') {
            if (param_1[0xc] == '\0') {
              uVar2 = 3;
            }
            else {
              if (param_1[0xf] != '\0') goto LAB_0c4d9024;
              uVar2 = 4;
            }
          }
        }
      }
      (param_1 + uVar2 * 3 + 1)[0] = '\x02';
      (param_1 + uVar2 * 3 + 1)[1] = '\x02';
      param_1[uVar2 * 3 + 3] = '\x01';
      activity_widget_create(*(undefined4 *)(param_1 + 0xec));
      uStack_10 = unaff_r4;
      FUN_0c0ec354(*(undefined4 *)(param_1 + 0xec));
      if (param_1[3] == '\x01') {
        iVar3 = 0;
LAB_0c4d84a8:
        activity_widget_create(*(undefined4 *)(param_1 + 0xec));
        uVar1 = *(ushort *)(param_1 + iVar3 * 3 + 1);
        uVar2 = FUN_0c4ca1c8(0x2c7b8028);
        if (3 < uVar2) {
          draw_alipay_select_list(0x2c7b826c,(char)uVar1,uVar1 >> 8);
        }
        uStack_14 = CONCAT22(uStack_14._2_2_,uVar1);
        FUN_0c0e8db0(*(undefined2 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 0x14),&uStack_14,2,1)
        ;
        userinfo_add_sedentary_config(*(undefined2 *)(param_1 + 0x10),param_1[0x14],0);
        iVar3 = *(int *)(param_1 + 0xe8);
        if (iVar3 == 0) {
          iVar3 = common_utils_get_widget_canvas_cont(param_1 + 0xe8,&UNK_0c55853d,0);
          if (iVar3 != 0) {
            return iVar3;
          }
          iVar3 = *(int *)(param_1 + 0xe8);
        }
        if (iVar3 == 0) {
          FUN_0c06b0e8(3,0x2c6419da,0x2c640109,0x2c645f6e);
          iVar3 = 5;
        }
        else {
          *(char **)(iVar3 + 0x60) = param_1;
          FUN_0c094de8(uRam200ba4d8);
          if (*(char *)(iVar3 + 0x58) == '\x01') {
            uVar4 = 3000;
          }
          else {
            uVar4 = 0;
          }
          uStack_14 = 0;
          iVar3 = FUN_0c099a74(iVar3,&UNK_0c167841,3000,0,uVar4);
          if (iVar3 != 0) {
            FUN_0c06b0e8(3,0x2c641a18,0x2c640109,0x2c645f6e,iVar3);
            iVar3 = 0x12;
          }
        }
        return iVar3;
      }
      if (param_1[6] == '\x01') {
        iVar3 = 1;
        goto LAB_0c4d84a8;
      }
      if (param_1[9] == '\x01') {
        iVar3 = 2;
        goto LAB_0c4d84a8;
      }
      if (param_1[0xc] == '\x01') {
        iVar3 = 3;
        goto LAB_0c4d84a8;
      }
      if (param_1[0xf] == '\x01') {
        iVar3 = 4;
        goto LAB_0c4d84a8;
      }
      iVar3 = *(int *)(param_1 + 0xec);
      goto code_r0x0c0ec37c;
    }
    if (param_1[6] == '\0') {
      uVar2 = 1;
      goto LAB_0c4d903e;
    }
    if (param_1[9] == '\0') {
      uVar2 = 2;
      goto LAB_0c4d903e;
    }
    if (param_1[0xc] == '\0') {
      uVar2 = 3;
      goto LAB_0c4d903e;
    }
    uVar2 = 4;
    if (param_1[0xf] == '\0') goto LAB_0c4d903e;
LAB_0c4d9024:
    uVar2 = FUN_0c4ca1c8(0x2c7b8028);
    if (3 < uVar2) {
      draw_alipay_select_list(0x2c7b8b70);
    }
  }
  iVar3 = *(int *)(param_1 + 0xec);
code_r0x0c0ec37c:
  if (iVar3 == 0) {
    iVar3 = FUN_0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd);
  }
  else {
    iVar3 = FUN_0c03cc28();
  }
  return iVar3;
}


