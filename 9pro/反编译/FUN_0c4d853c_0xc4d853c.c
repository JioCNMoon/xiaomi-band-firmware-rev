// FUN_0c4d853c @ 0xc4d853c  (thumb)

int FUN_0c4d853c(int param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 auStack_14 [2];
  
  uVar2 = FUN_0c4ca1c8(0x2c7b8028);
  if (3 < uVar2) {
    draw_alipay_select_list(0x2c7b82ac);
  }
  FUN_0c0ec354(*(undefined4 *)(param_1 + 0xec));
  if (*(char *)(param_1 + 3) == '\x01') {
    uVar2 = 0;
  }
  else {
    uVar2 = (uint)*(byte *)(param_1 + 6);
    if (uVar2 != 1) {
      if (*(char *)(param_1 + 9) == '\x01') {
        uVar2 = 2;
      }
      else if (*(char *)(param_1 + 0xc) == '\x01') {
        uVar2 = 3;
      }
      else {
        if (*(char *)(param_1 + 0xf) != '\x01') {
          iVar3 = FUN_0c4ca1c8(0x2c7b8028);
          if (iVar3 != 0) {
            draw_alipay_select_list(0x2c7b82e0);
          }
          iVar3 = *(int *)(param_1 + 0xec);
          goto code_r0x0c0ec37c;
        }
        uVar2 = 4;
      }
    }
  }
  *(undefined1 *)(uVar2 * 3 + param_1 + 3) = 0;
  activity_widget_create(*(undefined4 *)(param_1 + 0xec));
  FUN_0c0ec354(*(undefined4 *)(param_1 + 0xec));
  if (*(char *)(param_1 + 3) == '\x01') {
    iVar3 = 0;
  }
  else if (*(char *)(param_1 + 6) == '\x01') {
    iVar3 = 1;
  }
  else if (*(char *)(param_1 + 9) == '\x01') {
    iVar3 = 2;
  }
  else if (*(char *)(param_1 + 0xc) == '\x01') {
    iVar3 = 3;
  }
  else {
    if (*(char *)(param_1 + 0xf) != '\x01') {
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
    iVar3 = 4;
  }
  activity_widget_create(*(undefined4 *)(param_1 + 0xec));
  uVar1 = *(ushort *)(iVar3 * 3 + param_1 + 1);
  uVar2 = FUN_0c4ca1c8(0x2c7b8028);
  if (3 < uVar2) {
    draw_alipay_select_list(0x2c7b826c,(char)uVar1,uVar1 >> 8);
  }
  auStack_14[0] = CONCAT22(auStack_14[0]._2_2_,uVar1);
  FUN_0c0e8db0(*(undefined2 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 0x14),auStack_14,2,1);
  userinfo_add_sedentary_config(*(undefined2 *)(param_1 + 0x10),*(undefined1 *)(param_1 + 0x14),0);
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
    *(int *)(iVar3 + 0x60) = param_1;
    FUN_0c094de8(uRam200ba4d8);
    if (*(char *)(iVar3 + 0x58) == '\x01') {
      uVar4 = 3000;
    }
    else {
      uVar4 = 0;
    }
    auStack_14[0] = 0;
    iVar3 = FUN_0c099a74(iVar3,&UNK_0c167841,3000,0,uVar4);
    if (iVar3 != 0) {
      FUN_0c06b0e8(3,0x2c641a18,0x2c640109,0x2c645f6e,iVar3);
      iVar3 = 0x12;
    }
  }
  return iVar3;
}


