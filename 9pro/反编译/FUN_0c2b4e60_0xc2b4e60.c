//  @ 0xc2b4e60  (thumb)

void FUN_0c2b4e60(undefined4 param_1,int param_2)

{
  undefined8 uVar1;
  undefined8 uStack_f0;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [8];
  undefined1 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  cRam200c8aca = '\x02' - (char)param_1;
  func_0x0c45d29c();
  func_0x0c4349c0(&uStack_b8,0,0x40);
  func_0x0c4349c0(auStack_78,0,0x60);
  auStack_78[0] = 5;
  uStack_94._0_3_ = CONCAT12((char)param_1,(undefined2)uStack_94);
  uStack_70 = 0x11;
  uStack_6c = uStack_b8;
  uStack_68 = uStack_b4;
  uStack_64 = uStack_b0;
  uStack_60 = uStack_ac;
  uStack_5c = uStack_a8;
  uStack_58 = uStack_a4;
  uStack_54 = uStack_a0;
  uStack_50 = uStack_9c;
  uStack_4c = uStack_98;
  uStack_48 = uStack_94;
  uStack_44 = uStack_90;
  uStack_40 = uStack_8c;
  uStack_3c = uStack_88;
  uStack_38 = uStack_84;
  uStack_34 = uStack_80;
  uStack_30 = uStack_7c;
  func_0x0c2f40fc(auStack_78);
  func_0x0c06b0e8(6,0x2c6d5544,0x2c6c1982,0x2c6d7362,param_1);
  if (param_2 == 0xff) {
    func_0x0c06b0e8(6,0x2c6d556b,0x2c6c1982,0x2c6d7362,param_1);
    uVar1 = CONCAT44(uRam200c9188._4_4_,(undefined4)uRam200c9188);
  }
  else {
    if (param_2 == 0) {
      uRam200c9188 = 0;
    }
    else {
      uStack_f0 = func_0x0c06b470(0);
      func_0x0c4349c0(&uStack_e4,0,0x2c);
      func_0x0c0712d4(&uStack_f0,&uStack_e4);
      uStack_e0 = 0;
      uStack_dc = 0;
      uStack_e4 = 0;
      uRam200c9188 = func_0x0c06e73c(&uStack_e4);
    }
    uRam200c9190 = (undefined1)param_2;
    FUN_0c2b4d8c();
    uVar1 = uRam200c9188;
  }
  uRam200c9188._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200c9188._0_4_ = (undefined4)uVar1;
  return;
}


