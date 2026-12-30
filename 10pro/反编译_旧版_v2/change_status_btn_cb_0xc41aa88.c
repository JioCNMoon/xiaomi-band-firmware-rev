// change_status_btn_cb @ 0xc41aa88  (FUN_0c3a2658)

void change_status_btn_cb(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  func_0x0c130d20(4,0x2cb90ac8,0x2cb8e884,0x2cd1cd18);
  if (param_1 != 0) {
    uStack_34 = 0x18;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    iVar1 = func_0x0c6f18f0(&uStack_30,&uStack_34);
    if (iVar1 != 0) {
      func_0x0c130d20(3,0x2cb905b4,0x2cb8e884,0x2cd1cd18,iVar1);
      return;
    }
    func_0x0c130d20(4,0x2cb903a8,0x2cb8e884,0x2cd1cd18,uRam2010e712);
    func_0x0c4c8a30(param_1);
    uStack_38 = uStack_38 & 0xff000000;
    uVar2 = func_0x0c4c90f0(param_1);
    func_0x0c4c83e8(uVar2,0xf4);
    func_0x0c4c8560(uVar2,uStack_38);
    func_0x0c4c8198(uVar2,0xffffff);
    func_0x0c4c8e30(uVar2,0xff,0);
    func_0x0c4c9188(uVar2,9,0,0);
    func_0x0c4c7a58(uVar2,&uStack_30,uStack_34);
    func_0x0c4c7b10(uVar2,0xffffff,0);
    func_0x0c4c8770(uVar2,0,0);
    vigor_remind_set_def_settings(param_1);
    if (iRam2010e704 != 0) {
      func_0x0c4c8c08();
      iRam2010e704 = func_0x0c4c7ed0(&UNK_0c4dabe1,60000,0);
    }
    if (iRam2010e700 != 0) {
      func_0x0c4c8c08();
      iRam2010e700 = func_0x0c4c7ed0(&UNK_0c4dabb5,60000,0);
    }
  }
  return;
}


