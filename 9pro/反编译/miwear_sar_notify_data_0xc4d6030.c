// miwear_sar_notify_data @ 0xc4d6030  (thumb)

undefined4
miwear_sar_notify_data(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 uStack_61;
  undefined4 uStack_60;
  undefined2 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [36];
  
  uStack_5c = (undefined2)param_4;
  uStack_61 = param_3;
  uStack_60 = param_4;
  uStack_58 = param_4;
  uStack_54 = param_4;
  uStack_50 = param_4;
  uStack_4c = param_4;
  iVar1 = FUN_0c4cd4ac();
  if (iVar1 == 0) {
    iVar1 = FUN_0c4ca1c8(0x2c7b1318);
    if (iVar1 != 0) {
      draw_alipay_select_list(0x2c7b6824,0x2c7b6bdc,param_1);
    }
  }
  else {
    uVar2 = FUN_0c4ca1c8(0x2c7b1318);
    if (1 < uVar2) {
      draw_alipay_select_list(0x2c7b691c,0x2c7b6bdc);
    }
    if (*(int *)(iVar1 + 0x810) != 0) {
      FUN_0c0e9410();
      FUN_0c0e9368(*(undefined4 *)(iVar1 + 0x810));
      *(undefined4 *)(iVar1 + 0x810) = 0;
    }
    uVar2 = FUN_0c4ca1c8(0x2c7b1318);
    if (2 < uVar2) {
      draw_alipay_select_list
                (0x2c7b6938,0x2c7b6bdc,param_1,*(undefined1 *)(iVar1 + 0x805),
                 *(undefined1 *)(iVar1 + 0x806),*(undefined1 *)(iVar1 + 0x807),
                 *(undefined1 *)(iVar1 + 0x808),*(undefined1 *)(iVar1 + 0x809),
                 *(undefined1 *)(iVar1 + 0x80a));
    }
    iVar5 = iVar1 + 0x805;
    iVar6 = iVar1 + 0x7c4;
    iVar3 = FUN_0c06674e(iVar5,&uStack_60,6);
    if (iVar3 != 0) {
      iVar7 = iVar1 + 0x7f5;
      iVar3 = FUN_0c06674e(iVar7,&uStack_58,0x10);
      if (iVar3 != 0) {
        uVar2 = (uint)(*(char *)(iVar1 + 0x7f4) == '\x03');
        *(char *)(iVar1 + uVar2 * 0x18 + 0x7c4) = *(char *)(iVar1 + 0x7f4);
        func_0x0c4349f0(uVar2 * 0x18 + 0x11 + iVar6,iVar5,6);
        func_0x0c4349f0(iVar6 + uVar2 * 0x18 + 1,iVar7,0x10);
        FUN_0c068350(auStack_48,0x20,0x2c7b6878,*(undefined4 *)(uVar2 * 4 + 0x2c7b6c30));
        iVar3 = scroll_to_page(auStack_48,iVar6 + uVar2 * 0x18,0x18);
        func_0x0c4349c0(iVar5,0,6);
        func_0x0c4349c0(iVar7,0,0x10);
        if (iVar3 == 0) {
          uVar2 = FUN_0c4ca1c8(0x2c7b1318);
          if (uVar2 < 4) {
            uVar2 = FUN_0c4ca1c8(0x2c7b1318);
          }
          else {
            if (*(char *)(iVar1 + 0x7f4) == '\x02') {
              uVar4 = 0x2c7b679c;
            }
            else {
              uVar4 = 0x2c7b67a4;
            }
            draw_alipay_select_list(0x2c7b69a8,uVar4);
            uVar2 = FUN_0c4ca1c8(0x2c7b1318);
          }
          if (uVar2 < 5) {
            iVar1 = FUN_0c4cd4ac(param_1);
          }
          else {
            draw_alipay_select_list(0x2c7b67ec,0x2c7b6c00,0xe,1);
            iVar1 = FUN_0c4cd4ac(param_1);
          }
          if (iVar1 == 0) {
            iVar1 = FUN_0c4ca1c8(0x2c7b1318);
            if (iVar1 != 0) {
              draw_alipay_select_list(0x2c7b6824,0x2c7b6c00,param_1);
              return 0;
            }
            return 0;
          }
          FUN_0c4cd728(iVar1,0xe,&uStack_61,1);
          return 0;
        }
        iVar1 = FUN_0c4ca1c8(0x2c7b1318);
        if (iVar1 != 0) {
          draw_alipay_select_list(0x2c7b6974,iVar3);
          return 0xffffffff;
        }
      }
    }
  }
  return 0xffffffff;
}


