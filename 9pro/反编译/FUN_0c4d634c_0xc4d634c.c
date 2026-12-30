// FUN_0c4d634c @ 0xc4d634c  (thumb)

int FUN_0c4d634c(undefined4 param_1,undefined1 *param_2,undefined4 param_3,int param_4,char param_5,
                undefined1 param_6)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 uStack_2c;
  char cStack_2b;
  
  iVar2 = FUN_0c4cd4ac();
  if (iVar2 == 0) {
    iVar2 = FUN_0c4ca1c8(0x2c7b1318);
    if (iVar2 == 0) {
      iVar2 = 2;
    }
    else {
      draw_alipay_select_list(0x2c7b6824,0x2c7b6b9c,param_1);
      iVar2 = 2;
    }
  }
  else {
    *(short *)(iVar2 + 0x80c) = (short)param_1;
    uVar3 = FUN_0c4ca1c8(0x2c7b1318);
    uVar6 = (uint)(param_5 == '\x03');
    if (uVar3 < 4) {
      cVar1 = *(char *)(iVar2 + uVar6 * 0x18 + 0x7db);
    }
    else {
      uVar4 = 0x2c7b679c;
      if (param_5 != '\x02') {
        uVar4 = 0x2c7b67a4;
      }
      uVar5 = 0x2c7b6848;
      if (*(char *)(iVar2 + uVar6 * 0x18 + 0x7db) == '\0') {
        uVar5 = 0x2c7b6850;
      }
      draw_alipay_select_list(0x2c7b687c,uVar4,uVar5);
      cVar1 = *(char *)(iVar2 + uVar6 * 0x18 + 0x7db);
    }
    if (cVar1 == '\0') {
      iVar2 = FUN_0c4ca1c8(0x2c7b1318);
      if (iVar2 == 0) {
        return 7;
      }
      uVar4 = 0x2c7b679c;
      if (param_5 != '\x02') {
        uVar4 = 0x2c7b67a4;
      }
      draw_alipay_select_list(0x2c7b69c4,uVar4);
      iVar2 = 7;
    }
    else {
      if (param_4 != 0x10) {
        return 6;
      }
      uVar3 = FUN_0c4ca1c8(0x2c7b1318);
      if (4 < uVar3) {
        nfc_bridge_app_msgq_init(0x2c7b69e8,param_2,6);
      }
      uVar3 = FUN_0c4ca1c8(0x2c7b1318);
      if (4 < uVar3) {
        nfc_bridge_app_msgq_init(0x2c7b09fc,param_3,0x10);
      }
      uVar3 = FUN_0c4ca1c8(0x2c7b1318);
      if (3 < uVar3) {
        draw_alipay_select_list(0x2c7b69ec,param_5,param_6);
      }
      uVar3 = FUN_0c4ca1c8(0x2c7b1318);
      if (2 < uVar3) {
        draw_alipay_select_list
                  (0x2c7b6938,0x2c7b6b9c,param_1,*param_2,param_2[1],param_2[2],param_2[3],
                   param_2[4],param_2[5]);
      }
      func_0x0c4349f0(iVar2 + 0x805,param_2,6);
      func_0x0c4349f0(iVar2 + 0x7f5,param_3,0x10);
      *(char *)(iVar2 + 0x7f4) = param_5;
      if (*(int *)(iVar2 + 0x810) == 0) {
        common_utils_get_widget_canvas_cont(iVar2 + 0x810,&UNK_0c555aa1,0);
      }
      else {
        FUN_0c0e9410();
      }
      iVar2 = complete_page_create(*(undefined4 *)(iVar2 + 0x810),15000,iVar2 + 0x7c4);
      if (iVar2 == 0) {
        uStack_2c = 0;
        cStack_2b = param_5;
        if (pcRam200ee938 != (code *)0x0) {
          (*pcRam200ee938)(param_1,&uStack_2c);
          return 0;
        }
      }
    }
  }
  return iVar2;
}


