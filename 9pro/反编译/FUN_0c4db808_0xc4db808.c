// FUN_0c4db808 @ 0xc4db808  (thumb)

undefined4 FUN_0c4db808(int param_1,short *param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x2c) + 0x2f4) + 0xe);
  if ((*param_2 == 0) && ((char)param_2[1] == '\x03')) {
    uVar3 = FUN_0c4ca1c8(0x2c7b98bc);
    if (3 < uVar3) {
      draw_alipay_select_list(0x2c7ba36c,0x2c7bac98,uVar1,*(undefined1 *)((int)param_2 + 3));
    }
    if ((*(char *)((int)param_2 + 3) != '\0') && (uVar3 = FUN_0c4ca1c8(0x2c7b98bc), 1 < uVar3)) {
      draw_alipay_select_list(0x2c7ba3b0,0x2c7bac98,uVar1,*(undefined1 *)(param_1 + 10));
    }
    return 0;
  }
  iVar2 = FUN_0c4ca1c8(0x2c7b98bc);
  if (iVar2 == 0) {
    return 1;
  }
  draw_alipay_select_list
            (0x2c7ba324,0x2c7bac98,uVar1,*(undefined1 *)(param_1 + 10),(char)param_2[1],*param_2);
  return 1;
}


