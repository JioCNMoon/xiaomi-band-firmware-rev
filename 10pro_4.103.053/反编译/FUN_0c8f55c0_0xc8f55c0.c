// FUN_0c8f55c0 @ 0xc8f55c0  (thumb)

void FUN_0c8f55c0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 *puStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  int iStack_a0;
  undefined8 uStack_78;
  int iStack_70;
  undefined1 auStack_4c [28];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 *puStack_20;
  
  if (param_4 != 0) {
    return;
  }
  uStack_28 = *param_3;
  puVar3 = param_3 + 1;
  uStack_30 = 0x2ce03d64;
  uStack_2c = 0x2ccd3274;
  puStack_24 = puVar3;
  FUN_0ca4ef40(6,0,0x2ccd3cf0,0x2ccd3170);
  uStack_28 = *param_3;
  uStack_30 = 0x2ce03d4c;
  uStack_2c = 0x2ccd3274;
  puStack_24 = puVar3;
  FUN_0ca4ef40(6,0,0x2ccd3d28,0x2ccd3170);
  *(undefined1 *)((int)param_3 + 0x85) = 1;
  if (*(char *)(param_3 + 0x22) == '\x01') {
    uStack_28 = *param_3;
    uStack_30 = 0x2ce03d4c;
    uStack_2c = 0x2ccd3274;
    puStack_24 = puVar3;
    FUN_0ca4ef40(6,0,0x2ccd3d64,0x2ccd3170);
    *(undefined1 *)(param_3 + 0x44) = 1;
    if (*(char *)(param_3 + 0x41) == '\0') goto LAB_0c8f5618;
LAB_0c8f5622:
    if (*(char *)((int)param_3 + 0x85) == '\0') {
      if (*(char *)((int)param_3 + 0x105) == '\x02') {
        uStack_28 = *param_3;
        uStack_30 = 0x2ce03da0;
        uStack_2c = 0x2ccd3274;
        puStack_24 = puVar3;
        FUN_0ca4ef40(6,0,0x2ccd3be8,0x2ccd3170);
        *(undefined1 *)((int)param_3 + 0x105) = 0;
      }
      goto LAB_0c8f5634;
    }
    if (*(char *)((int)param_3 + 0x85) != '\x01') goto LAB_0c8f5634;
  }
  else if (*(char *)(param_3 + 0x41) == '\0') {
LAB_0c8f5618:
    uVar1 = FUN_0ca4fa14(0);
    param_3[0x40] = uVar1;
    goto LAB_0c8f5622;
  }
  if (*(char *)((int)param_3 + 0x105) == '\x01') {
    uStack_28 = *param_3;
    uStack_30 = 0x2ce03da0;
    uStack_2c = 0x2ccd3274;
    puStack_24 = puVar3;
    FUN_0ca4ef40(6,0,0x2ccd3c30,0x2ccd3170);
    *(undefined1 *)((int)param_3 + 0x105) = 0;
  }
LAB_0c8f5634:
  if ((*(char *)((int)param_3 + 0x106) == '\0') || (cRam2011898d == '\0')) {
    if (*(char *)(param_3 + 0x41) == '\0') {
      uRam20118992 = 1;
    }
    else {
      uRam20118991 = 1;
    }
    FUN_0c27ea2c(0x20118948);
  }
  else {
    uStack_28 = *param_3;
    uStack_30 = 0x2ce03d4c;
    uStack_2c = 0x2ccd3274;
    puStack_24 = puVar3;
    FUN_0ca4ef40(6,0,0x2ccd3c78,0x2ccd3170);
    uRam20118990 = 1;
    FUN_0c27ea2c(0x20118948);
  }
  if (param_3[0x3e] != 5 || param_3[0x3f] != 0) {
    FUN_0c8edbd8();
    param_3[0x3e] = 5;
    param_3[0x3f] = 0;
  }
  puStack_b0 = (undefined1 *)0x0;
  uStack_ac = 0;
  puStack_20 = param_3;
  if ((param_3[0x25] == param_3[0x30]) && (param_3[0x24] == param_3[0x2f])) {
    uStack_a8 = FUN_0ca4fa14();
    FUN_0ca52f8c(&uStack_a8,&uStack_78);
    uStack_78 = uStack_a8 +
                (param_3[0x30] * 0xe10 +
                 (0x17 - iStack_70) * 0xe10 + (0x3b - uStack_78._4_4_) * 0x3c +
                 (0x3d - (int)uStack_78) + param_3[0x2f] * 0x3c);
  }
  else {
    uStack_c0 = FUN_0ca4fa14(0);
    FUN_0ca52f8c(&uStack_c0,&uStack_a8);
    if (((int)param_3[0x30] < iStack_a0) ||
       ((iStack_a0 == param_3[0x30] && ((int)param_3[0x2f] < uStack_a8._4_4_)))) {
      uStack_b8 = FUN_0ca4fa14(0);
      FUN_0ca52f8c(&uStack_b8,&uStack_78);
      uStack_78 = uStack_b8 +
                  (param_3[0x30] * 0xe10 +
                   (0x17 - iStack_70) * 0xe10 + (0x3b - uStack_78._4_4_) * 0x3c +
                   (0x3d - (int)uStack_78) + param_3[0x2f] * 0x3c);
    }
    else {
      uStack_b8 = FUN_0ca4fa14(0);
      FUN_0ca52f8c(&uStack_b8,&uStack_78);
      uStack_78._4_4_ = param_3[0x2f];
      iStack_70 = param_3[0x30];
      uStack_78._0_4_ = 0;
      uStack_78 = FUN_0ca532a0(&uStack_78);
    }
  }
  FUN_0ca4ef40(6,0,0x2ccd3cb4,0x2ccd3170,0x2ce03de0,0x2ccd3274,*param_3,param_3 + 1,uStack_78);
  FUN_0ca52f8c(&uStack_78,auStack_4c);
  uStack_ac = CONCAT22(uStack_ac._2_2_,1);
  puStack_b0 = auStack_4c;
  uVar4 = FUN_0c8ed800(&puStack_b0);
  uVar2 = (uint)((ulonglong)uVar4 >> 0x20);
  if (uVar2 != 0 || uVar2 < (5 < (uint)uVar4)) {
    *(undefined8 *)(param_3 + 0x3e) = uVar4;
  }
  return;
}


