// FUN_0c4c8d94 @ 0xc4c8d94  (thumb)

int FUN_0c4c8d94(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = FUN_0c4ca1c8(0x2c7affb0);
  if (3 < uVar1) {
    draw_alipay_select_list(0x2c7b07bc,param_2,param_7);
  }
  iVar2 = FUN_0c4cd4ac(param_1);
  if (iVar2 == 0) {
    iVar2 = FUN_0c4ca1c8(0x2c7affb0);
    if (iVar2 == 0) {
      iVar3 = -1;
    }
    else {
      draw_alipay_select_list(0x2c7b04e8,0x2c7b0944,param_1);
      iVar3 = -1;
    }
  }
  else {
    iVar3 = FUN_0c4c8b18(*(undefined4 *)(iVar2 + 0x55c),param_2,param_3,param_4,param_5,param_6,
                         param_7,param_8);
    if (iVar3 == 0) {
      iVar2 = *(int *)(iVar2 + 0x55c);
      if (*(char *)(iVar2 + 8) == '\0') {
        FUN_0c4c8320(iVar2);
        return 0;
      }
      uVar1 = FUN_0c4ca1c8(0x2c7affb0);
      if (3 < uVar1) {
        iVar4 = 0;
        for (iVar5 = *(int *)(*(int *)(iVar2 + 0xc) + 4); *(int *)(iVar2 + 0xc) != iVar5;
            iVar5 = *(int *)(iVar5 + 4)) {
          iVar4 = iVar4 + 1;
        }
        draw_alipay_select_list(0x2c7b07f8,0x2c7b092c,iVar4);
      }
      if ((*(int *)(iVar2 + 0x10) != 0) && (*(int *)(*(int *)(iVar2 + 0x10) + 0x1c) != 0)) {
        FUN_0c4c80f4();
      }
    }
  }
  return iVar3;
}


