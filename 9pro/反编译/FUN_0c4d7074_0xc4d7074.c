// FUN_0c4d7074 @ 0xc4d7074  (thumb)

void FUN_0c4d7074(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined2 uStack_2a;
  undefined1 uStack_28;
  undefined1 auStack_27 [4];
  undefined2 uStack_23;
  undefined1 auStack_21 [2];
  undefined1 uStack_1f;
  undefined1 auStack_1e [2];
  undefined1 uStack_1c;
  undefined1 auStack_1b [2];
  undefined1 uStack_19;
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  if (param_2 == 0) {
    uVar1 = FUN_0c4ca1c8(0x2c7b6c38);
    if (uVar1 < 4) {
      uVar1 = FUN_0c4ca1c8(0x2c7b6c38);
      if (3 < uVar1) goto LAB_0c4d711c;
LAB_0c4d7092:
      iVar2 = param_3[2];
    }
    else {
      draw_alipay_select_list(0x2c7b7008,*param_3);
      uVar1 = FUN_0c4ca1c8(0x2c7b6c38);
      if (uVar1 < 4) goto LAB_0c4d7092;
LAB_0c4d711c:
      draw_alipay_select_list(0x2c7b7024,*(undefined1 *)(param_3 + 1));
      iVar2 = param_3[2];
    }
    if ((iVar2 != 0) && (uVar1 = FUN_0c4ca1c8(0x2c7b6c38), 3 < uVar1)) {
      draw_alipay_select_list(0x2c7b7044,param_3[2]);
    }
    if ((param_3[3] != 0) && (uVar1 = FUN_0c4ca1c8(0x2c7b6c38), 3 < uVar1)) {
      draw_alipay_select_list(0x2c7b7060,param_3[3]);
    }
    if ((param_3[4] != 0) && (uVar1 = FUN_0c4ca1c8(0x2c7b6c38), 3 < uVar1)) {
      draw_alipay_select_list(0x2c7b707c,param_3[4]);
    }
    if ((param_3[5] != 0) && (uVar1 = FUN_0c4ca1c8(0x2c7b6c38), 3 < uVar1)) {
      draw_alipay_select_list(0x2c7b709c,param_3[5]);
    }
    if ((param_3[6] != 0) && (uVar1 = FUN_0c4ca1c8(0x2c7b6c38), 3 < uVar1)) {
      draw_alipay_select_list(0x2c7b70bc,param_3[6]);
    }
    if ((param_3[7] != 0) && (uVar1 = FUN_0c4ca1c8(0x2c7b6c38), 3 < uVar1)) {
      draw_alipay_select_list(0x2c7b70d8,param_3[7]);
    }
    FUN_0c4d7e64(param_3);
  }
  else {
    iVar2 = FUN_0c4ca1c8(0x2c7b6c38);
    if (iVar2 != 0) {
      draw_alipay_select_list(0x2c7b70f8);
      FUN_0c4d6d4c(param_1);
      goto FUN_0c4d6ec4;
    }
  }
  FUN_0c4d6d4c(param_1);
FUN_0c4d6ec4:
  uStack_2a = 0x400;
  iVar2 = FUN_0c4d7684();
  if (iVar2 == 0) {
    if (*(char *)(param_1 + 0x40) == '\0') {
      if (*(int *)(param_1 + 0x44) == 0) {
        iVar2 = FUN_0c4ca1c8(0x2c7b6c38);
        if (iVar2 != 0) {
          draw_alipay_select_list(0x2c7b6ee8,0x2c7b749c);
        }
      }
      else {
        iVar2 = complete_page_create(*(int *)(param_1 + 0x44),6000,param_1);
        if (iVar2 == 0) {
          *(undefined1 *)(param_1 + 0x40) = 1;
          FUN_0c4d75ec(&uStack_40,param_1);
          uStack_28 = 0;
          *(undefined4 *)(param_1 + 0x34) = uStack_40;
          *(undefined4 *)(param_1 + 0x38) = uStack_3c;
          *(undefined4 *)(param_1 + 0x3c) = uStack_38;
          func_0x0c4349f0(auStack_27,param_1 + 0x38,4);
          uStack_23 = 0x100;
          func_0x0c4349f0(auStack_21,&uStack_2a,2);
          uStack_1f = 2;
          func_0x0c4349f0(auStack_1e,&uStack_2a,2);
          uStack_1c = 3;
          func_0x0c4349f0(auStack_1b,&uStack_2a,2);
          uStack_19 = 5;
          FUN_0c0e0f8c(*(undefined2 *)(*(int *)(*(int *)(param_1 + 0x60) + 100) + 0xe),&uStack_28,
                       0x10);
          return;
        }
      }
      iVar2 = FUN_0c4ca1c8(0x2c7b6c38);
      if (iVar2 != 0) {
        draw_alipay_select_list(0x2c7b6f68,0x2c7b74b4);
      }
    }
    else {
      uVar1 = FUN_0c4ca1c8(0x2c7b6c38);
      if (3 < uVar1) {
        draw_alipay_select_list(0x2c7b6f38);
      }
    }
  }
  else {
    uVar1 = FUN_0c4ca1c8(0x2c7b6c38);
    if (3 < uVar1) {
      draw_alipay_select_list(0x2c7b6f10);
    }
  }
  return;
}


