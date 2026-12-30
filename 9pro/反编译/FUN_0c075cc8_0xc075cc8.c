// FUN_0c075cc8 @ 0xc075cc8  (thumb)

int FUN_0c075cc8(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if ((*(char *)(param_1 + 0x80) != '\0') && (*(int *)(param_1 + 0x20) != 0)) {
    FUN_0c4908d8();
  }
  if ((*(char *)(param_1 + 0x81) != '\0') && (*(int *)(param_1 + 0x38) != 0)) {
    FUN_0c4908d8();
  }
  *(uint *)(param_1 + 0x34) = param_3;
  if (param_3 < 9) {
    *(int *)(param_1 + 0x20) = param_1 + 0x2c;
    *(undefined4 *)(param_1 + 0x34) = 8;
    uVar2 = 0;
LAB_0c075d24:
    *(undefined1 *)(param_1 + 0x80) = uVar2;
    if (*(char *)(param_1 + 0x82) == '\0') {
      if ((int)param_3 < 8) {
        param_3 = 8;
      }
      *(uint *)(param_1 + 0x3c) = param_3;
      uVar2 = 0;
      if (param_2 == 0) {
        param_2 = hal_dma_get_cur_src_remain_and_addr();
        uVar2 = 1;
      }
      goto LAB_0c075d44;
    }
  }
  else {
    if ((*(char *)(param_1 + 0x82) == '\0') || (param_2 == 0)) {
      uVar1 = hal_dma_get_cur_src_remain_and_addr(param_3);
      uVar2 = 1;
      *(undefined4 *)(param_1 + 0x20) = uVar1;
      goto LAB_0c075d24;
    }
    *(int *)(param_1 + 0x20) = param_2;
    *(undefined1 *)(param_1 + 0x80) = 0;
  }
  param_2 = 0;
  uVar2 = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
LAB_0c075d44:
  *(int *)(param_1 + 0x38) = param_2;
  *(undefined1 *)(param_1 + 0x81) = uVar2;
  return param_1;
}


