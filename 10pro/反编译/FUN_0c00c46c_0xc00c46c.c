// FUN_0c00c46c @ 0xc00c46c  (thumb)

void FUN_0c00c46c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  
  func_0x0c0295c4(4,0x2009ef00,0x2009ff10,(int)cRam2cd5489c,0x2009ef00,param_2,param_3,param_4);
  if (*(char *)(param_1 + 0x97e) == '\x01') {
    FUN_0c005d10(param_1,2);
  }
  else {
    FUN_0c00c1cc(param_1,extraout_r1,param_3,param_4,0,0,2);
    *(undefined1 *)(param_1 + 0xd) = 0;
    app_widget_on_click_event(param_1);
  }
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x9e8) = 0;
  *(undefined4 *)(param_1 + 0x9ec) = 0;
  FUN_0c005b64(param_1);
  *(undefined4 *)(param_1 + 0xdc0) = 0;
  *(undefined4 *)(param_1 + 0xdc4) = 0;
  *(undefined4 *)(param_1 + 0xdc8) = 0;
  *(undefined4 *)(param_1 + 0xdcc) = 0;
  *(undefined1 *)(param_1 + 0xdd0) = 3;
  if (*(code **)(param_1 + 0xdd4) != (code *)0x0) {
    (**(code **)(param_1 + 0xdd4))();
    uVar1 = func_0x0c029344(param_3,param_4,1000000000,0);
    func_0x0c0295c4(2,0x2009ef00,0x2009ff1e,(int)cRam2cd5489a,0x2009ef00,uVar1);
  }
  return;
}


