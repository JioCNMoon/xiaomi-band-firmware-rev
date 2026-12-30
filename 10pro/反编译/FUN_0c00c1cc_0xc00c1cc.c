// FUN_0c00c1cc @ 0xc00c1cc  (thumb)

undefined4
FUN_0c00c1cc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined8 param_5
            ,char param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0) {
    uVar1 = 5;
  }
  else {
    if (param_6 == '\a') {
      *(undefined4 *)(param_1 + 8) = 0x1d4c;
      func_0x0c0295c4(4,0x2009ef00,0x2009fe55,(int)cRam2cd5489c,0x2009ef00);
      param_2 = extraout_r1;
    }
    if (*(byte *)(param_1 + 0x97e) - 3 < 2) {
      iVar4 = (int)cRam2cd5489c;
      func_0x0c0295c4(4,0x2009ef00,0x2009fe68,iVar4,0x2009ef00,param_6);
      if (param_6 != '\x04') {
        if (param_6 == '\n') {
          uVar1 = func_0x0c029344(param_3,param_4,1000000000,0);
          func_0x0c0295c4(2,0x2009ef00,0x2009fe92,(int)cRam2cd5489a,0x2009ef00,uVar1);
          param_5 = 10800000000000;
        }
        FUN_0c005d10(param_1,param_6);
        switch_theme_font_slot_info
                  (*(undefined1 *)(param_1 + 0x97e),extraout_r1_00,param_3,param_4,1);
        *(char *)(param_1 + 0xdb0) = param_6;
        FUN_0c008344(param_1,extraout_r1_01,param_3,param_4,param_5);
        *(undefined1 *)(param_1 + 0x97e) = 1;
        if (((param_6 == '\a') && (*(char *)(param_1 + 0x10) == '\0')) &&
           (iVar3 = *(int *)(param_1 + 0x998), *(int *)(param_1 + 0x99c) != 0 || iVar3 != 0)) {
          iVar2 = FUN_0c005a3c(param_1);
          *(undefined1 *)(param_1 + 0x10) = 1;
          if (*(int *)(param_1 + 0x28) != 0) {
            func_0x0c0295c4(4,0x2009ef00,0x2009fea9,iVar4,0x2009ef00,iVar2 * 0x3c,iVar3 * 0x3c);
            get_color_index(param_1);
            *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x4f4) = 0;
          }
        }
        if (*(int *)(param_1 + 0x990) == 0 && *(int *)(param_1 + 0x994) == 0) {
          app_widget_on_click_event(param_1);
          return 8;
        }
        app_widget_on_click_event(param_1);
        return 3;
      }
      uVar1 = func_0x0c029344(param_3,param_4,1000000000,0);
      func_0x0c0295c4(2,0x2009ef00,0x2009fe7c,(int)cRam2cd5489a,0x2009ef00,uVar1);
    }
    else if (*(byte *)(param_1 + 0x97e) == 2) {
      switch_theme_font_slot_info(2,param_2,param_3,param_4,1);
      *(undefined1 *)(param_1 + 0x97e) = 1;
      *(undefined4 *)(param_1 + 0x980) = param_3;
      *(undefined4 *)(param_1 + 0x984) = param_4;
      FUN_0c005d10(param_1,param_6);
      if (*(code **)(param_1 + 0x2c) != (code *)0x0) {
        (**(code **)(param_1 + 0x2c))(3);
        func_0x0c0295c4(2,0x2009ef00,0x2009fed3,(int)cRam2cd5489a,0x2009ef00);
      }
      FUN_0c005b64(param_1);
      app_widget_on_click_event(param_1);
    }
    uVar1 = 7;
  }
  return uVar1;
}


