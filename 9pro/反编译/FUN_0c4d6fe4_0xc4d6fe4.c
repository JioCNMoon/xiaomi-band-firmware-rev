// FUN_0c4d6fe4 @ 0xc4d6fe4  (thumb)

void FUN_0c4d6fe4(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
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
  
  uVar2 = FUN_0c4ca1c8(0x2c7b6c38);
  if (2 < uVar2) {
    uVar3 = FUN_0c4d76d4(param_1);
    draw_alipay_select_list(0x2c7b6f9c,uVar3);
  }
  uStack_2a = 0x400;
  iVar1 = FUN_0c4d7684();
  if (iVar1 == 0) {
    if (*(char *)(param_1 + 0x40) == '\0') {
      if (*(int *)(param_1 + 0x44) == 0) {
        iVar1 = FUN_0c4ca1c8(0x2c7b6c38);
        if (iVar1 != 0) {
          draw_alipay_select_list(0x2c7b6ee8,0x2c7b749c);
        }
      }
      else {
        iVar1 = complete_page_create(*(int *)(param_1 + 0x44),6000,param_1);
        if (iVar1 == 0) {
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
      iVar1 = FUN_0c4ca1c8(0x2c7b6c38);
      if (iVar1 != 0) {
        draw_alipay_select_list(0x2c7b6f68,0x2c7b74b4);
      }
    }
    else {
      uVar2 = FUN_0c4ca1c8(0x2c7b6c38);
      if (3 < uVar2) {
        draw_alipay_select_list(0x2c7b6f38);
      }
    }
  }
  else {
    uVar2 = FUN_0c4ca1c8(0x2c7b6c38);
    if (3 < uVar2) {
      draw_alipay_select_list(0x2c7b6f10);
    }
  }
  return;
}


