// FUN_0c8f53fc @ 0xc8f53fc  (thumb)

void FUN_0c8f53fc(undefined4 *param_1)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 *puStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  int iStack_a0;
  undefined8 uStack_78;
  int iStack_70;
  undefined1 auStack_4c [44];
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  
  if (param_1[0x3e] != 5 || param_1[0x3f] != 0) {
    FUN_0c8edbd8();
    param_1[0x3e] = 5;
    param_1[0x3f] = 0;
  }
  uStack_1c = 0xc8f5271;
  puStack_b0 = (undefined1 *)0x0;
  uStack_ac = 0;
  puStack_20 = param_1;
  if (param_1[0x25] == param_1[0x30]) {
    if (param_1[0x24] == param_1[0x2f]) {
      uStack_a8 = FUN_0ca4fa14();
      FUN_0ca52f8c(&uStack_a8,&uStack_78);
      uStack_78 = uStack_a8 +
                  (param_1[0x30] * 0xe10 +
                   (0x17 - iStack_70) * 0xe10 + (0x3b - uStack_78._4_4_) * 0x3c +
                   (0x3d - (int)uStack_78) + param_1[0x2f] * 0x3c);
      goto LAB_0c8f54ce;
    }
  }
  uStack_c0 = FUN_0ca4fa14(0);
  FUN_0ca52f8c(&uStack_c0,&uStack_a8);
  if ((int)param_1[0x30] < iStack_a0) {
LAB_0c8f5472:
    uStack_b8 = FUN_0ca4fa14(0);
    FUN_0ca52f8c(&uStack_b8,&uStack_78);
    uStack_78 = uStack_b8 +
                (param_1[0x30] * 0xe10 +
                 (0x17 - iStack_70) * 0xe10 + (0x3b - uStack_78._4_4_) * 0x3c +
                 (0x3d - (int)uStack_78) + param_1[0x2f] * 0x3c);
  }
  else {
    if (iStack_a0 == param_1[0x30]) {
      if ((int)param_1[0x2f] < uStack_a8._4_4_) goto LAB_0c8f5472;
    }
    uStack_b8 = FUN_0ca4fa14(0);
    FUN_0ca52f8c(&uStack_b8,&uStack_78);
    uStack_78._4_4_ = param_1[0x2f];
    iStack_70 = param_1[0x30];
    uStack_78._0_4_ = 0;
    uStack_78 = FUN_0ca532a0(&uStack_78);
  }
LAB_0c8f54ce:
  FUN_0ca4ef40(6,0,0x2ccd3cb4,0x2ccd3170,0x2ce03de0,0x2ccd3274,*param_1,param_1 + 1,uStack_78);
  FUN_0ca52f8c(&uStack_78,auStack_4c);
  uStack_ac = CONCAT22(uStack_ac._2_2_,1);
  puStack_b0 = auStack_4c;
  uVar2 = FUN_0c8ed800(&puStack_b0);
  uVar1 = (uint)((ulonglong)uVar2 >> 0x20);
  if (uVar1 != 0 || uVar1 < (5 < (uint)uVar2)) {
    *(undefined8 *)(param_1 + 0x3e) = uVar2;
  }
  return;
}


