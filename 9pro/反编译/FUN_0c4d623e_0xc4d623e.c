// FUN_0c4d623e @ 0xc4d623e  (thumb)

undefined4 FUN_0c4d623e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 uStack_29;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_29 = (undefined1)param_4;
  uStack_24 = (undefined2)param_4;
  uStack_28 = param_4;
  uStack_20 = param_4;
  uStack_1c = param_4;
  uStack_18 = param_4;
  uStack_14 = param_4;
  iVar1 = FUN_0c4cd4ac();
  if (iVar1 == 0) {
    iVar1 = FUN_0c4ca1c8(0x2c7b1318);
    if (iVar1 != 0) {
      draw_alipay_select_list(0x2c7b6824,0x2c7b6bbc,param_1);
    }
  }
  else {
    uVar2 = FUN_0c4ca1c8(0x2c7b1318);
    if (3 < uVar2) {
      draw_alipay_select_list(0x2c7b67d0,0x2c7b6bbc);
    }
    if (*(int *)(iVar1 + 0x810) != 0) {
      FUN_0c0e9410();
      FUN_0c0e9368(*(undefined4 *)(iVar1 + 0x810));
      *(undefined4 *)(iVar1 + 0x810) = 0;
    }
    iVar3 = FUN_0c06674e(iVar1 + 0x805,&uStack_28,6);
    if (iVar3 != 0) {
      iVar3 = FUN_0c06674e(iVar1 + 0x7f5,&uStack_20);
      if (iVar3 != 0) {
        func_0x0c4349c0(iVar1 + 0x805,0,6);
        func_0x0c4349c0(iVar1 + 0x7f5,0,0x10);
        uVar2 = FUN_0c4ca1c8(0x2c7b1318);
        if (uVar2 < 5) {
          iVar1 = FUN_0c4cd4ac(param_1);
        }
        else {
          draw_alipay_select_list(0x2c7b67ec,0x2c7b6c00,0xe,1);
          iVar1 = FUN_0c4cd4ac(param_1);
        }
        if (iVar1 != 0) {
          FUN_0c4cd728(iVar1,0xe,&uStack_29,1);
          return 0;
        }
        iVar1 = FUN_0c4ca1c8(0x2c7b1318);
        if (iVar1 == 0) {
          return 0;
        }
        draw_alipay_select_list(0x2c7b6824,0x2c7b6c00,param_1);
        return 0;
      }
    }
  }
  return 0xffffffff;
}


