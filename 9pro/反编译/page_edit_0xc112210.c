// page_edit @ 0xc112210  (thumb)

void page_edit(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  
  if (param_1 == 0) {
    return;
  }
  switch(*(undefined1 *)(param_1 + 0x13)) {
  case 0:
    if (*(int *)(param_1 + 0x23c) == 0xffff) {
      iVar1 = FUN_0c454550();
      if (iVar1 == 0xffff) {
        *(undefined2 *)(param_1 + 0x230) = 0xc;
        return;
      }
      *(int *)(param_1 + 0x23c) = iVar1;
      *(undefined1 *)(param_1 + 0x240) = 0;
      *(undefined2 *)(param_1 + 0x242) = 0;
    }
    *(undefined1 *)(param_1 + 0x13) = 1;
  case 1:
    iVar1 = FUN_0c10db68(param_1);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x13) = 2;
      iVar1 = media_protocol_subscribe_protobuf
                        (param_1 + 0x2e,*(undefined2 *)(param_1 + 0x2c),&UNK_0c192211,param_1);
    }
    break;
  case 2:
    if ((param_2 == (char *)0x0) || (*param_2 != '\0')) {
      *(undefined2 *)(param_1 + 0x242) = 9;
      *(undefined1 *)(param_1 + 0x13) = 4;
      goto code_r0x0c1122bc;
    }
    iVar1 = FUN_0c111e88(*(undefined4 *)(param_1 + 0x23c),0x9c4,&UNK_0c192975,param_1,param_4);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x240) = 1;
      uVar3 = 3;
    }
    else {
      uVar3 = 4;
    }
    *(undefined1 *)(param_1 + 0x13) = uVar3;
    iVar1 = FUN_0c11e62c(param_1 + 0x2e,0x100,&UNK_0c192211,param_1);
    break;
  case 3:
code_r0x0c1122bc:
    if (*(char *)(param_1 + 0x240) == '\x01') {
      FUN_0c111f94(*(undefined4 *)(param_1 + 0x23c));
      *(undefined1 *)(param_1 + 0x240) = 0;
    }
    *(undefined1 *)(param_1 + 0x13) = 4;
  case 4:
    if (*(short *)(param_1 + 0x242) == 9) {
      uVar2 = 9;
      if (*(char *)(param_1 + 0x12) == '\x01') {
        uVar2 = 0;
      }
      *(undefined2 *)(param_1 + 0x242) = 0;
    }
    else {
      uVar2 = FUN_0c10d2f8(param_1,param_2);
    }
    draw_media_main_page();
    *(undefined1 *)(param_1 + 0x11) = 0;
    *(undefined2 *)(param_1 + 0x12) = 0;
    FUN_0c1121a4(*(undefined4 *)(param_1 + 0x23c));
    *(undefined4 *)(param_1 + 0x23c) = 0xffff;
    *(undefined1 *)(param_1 + 0x240) = 0;
    *(undefined2 *)(param_1 + 0x242) = 0;
    if (*(code **)(param_1 + 0x14) == (code *)0x0) {
      return;
    }
    if (*(int *)(param_1 + 0x18) == 0) {
      return;
    }
    (**(code **)(param_1 + 0x14))(*(int *)(param_1 + 0x18),uVar2,param_1 + 0x24);
    return;
  default:
    *(undefined1 *)(param_1 + 0x12) = 0;
    *(undefined1 *)(param_1 + 0x11) = 0;
    return;
  }
  *(short *)(param_1 + 0x230) = (short)iVar1;
  return;
}


