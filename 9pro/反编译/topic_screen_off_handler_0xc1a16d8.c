// topic_screen_off_handler @ 0xc1a16d8  (thumb)

void topic_screen_off_handler
               (int param_1,int param_2,undefined1 param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iVar1 = iRam200a1ac0;
  if (0 < iRam200a1ac0) {
    func_0x0c4349c0(&uStack_38,0,0x20);
    uStack_34 = func_0x0c06b470(0);
    uStack_30 = param_5;
    uStack_2c = param_6;
    uStack_28 = param_7;
    uStack_24 = param_8;
    uStack_38 = (undefined1)param_2;
    if (param_2 == 1) {
      uStack_20 = *(undefined4 *)(param_1 + 0x20);
    }
    else if (param_2 == 2) {
      uStack_20 = *(undefined4 *)(param_1 + 0x1c);
    }
    else {
      uStack_20 = 0;
    }
    uStack_37 = param_3;
    func_0x0c187aaa(0x2c673024,iVar1,&uStack_38);
  }
  return;
}


