// FUN_0c4d846c @ 0xc4d846c  (thumb)

int FUN_0c4d846c(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uStack_14;
  
  FUN_0c0ec354(*(undefined4 *)(param_1 + 0xec));
  if (*(char *)(param_1 + 3) == '\x01') {
    iVar2 = 0;
  }
  else if (*(char *)(param_1 + 6) == '\x01') {
    iVar2 = 1;
  }
  else if (*(char *)(param_1 + 9) == '\x01') {
    iVar2 = 2;
  }
  else if (*(char *)(param_1 + 0xc) == '\x01') {
    iVar2 = 3;
  }
  else {
    if (*(char *)(param_1 + 0xf) != '\x01') {
      if (*(int *)(param_1 + 0xec) == 0) {
        iVar2 = FUN_0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd);
      }
      else {
        iVar2 = FUN_0c03cc28();
      }
      return iVar2;
    }
    iVar2 = 4;
  }
  activity_widget_create(*(undefined4 *)(param_1 + 0xec));
  uVar1 = *(ushort *)(iVar2 * 3 + param_1 + 1);
  uVar3 = FUN_0c4ca1c8(0x2c7b8028);
  if (3 < uVar3) {
    draw_alipay_select_list(0x2c7b826c,(char)uVar1,uVar1 >> 8);
  }
  uStack_14 = CONCAT22(uStack_14._2_2_,uVar1);
  FUN_0c0e8db0(*(undefined2 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 0x14),&uStack_14,2,1);
  userinfo_add_sedentary_config(*(undefined2 *)(param_1 + 0x10),*(undefined1 *)(param_1 + 0x14),0);
  iVar2 = *(int *)(param_1 + 0xe8);
  if (iVar2 == 0) {
    iVar2 = common_utils_get_widget_canvas_cont(param_1 + 0xe8,&UNK_0c55853d,0);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = *(int *)(param_1 + 0xe8);
  }
  if (iVar2 == 0) {
    FUN_0c06b0e8(3,0x2c6419da,0x2c640109,0x2c645f6e);
    iVar2 = 5;
  }
  else {
    *(int *)(iVar2 + 0x60) = param_1;
    FUN_0c094de8(uRam200ba4d8);
    if (*(char *)(iVar2 + 0x58) == '\x01') {
      uVar4 = 3000;
    }
    else {
      uVar4 = 0;
    }
    uStack_14 = 0;
    iVar2 = FUN_0c099a74(iVar2,&UNK_0c167841,3000,0,uVar4);
    if (iVar2 != 0) {
      FUN_0c06b0e8(3,0x2c641a18,0x2c640109,0x2c645f6e,iVar2);
      iVar2 = 0x12;
    }
  }
  return iVar2;
}


