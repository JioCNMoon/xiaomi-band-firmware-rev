// FUN_0c5236ec @ 0xc5236ec  (thumb)

void FUN_0c5236ec(undefined4 param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar2 = FUN_0c3fe54c();
  if (iVar2 != 1) {
    return;
  }
  if (1 < param_2) {
    if (param_2 != 2) {
      return;
    }
    FUN_0c44fe14();
    FUN_0c9b61a4();
    FUN_0c44fe20();
    if (uRam200d8858._4_4_ == 0 && (5 < (uint)uRam200d8858) <= uRam200d8858._4_4_) {
      return;
    }
    generate_other_slots_config();
    uRam200d8858._0_4_ = 5;
    uRam200d8858._4_4_ = 0;
    return;
  }
  FUN_0c9b620c();
  FUN_0c444ffc();
  FUN_0c9b6df8();
  iVar2 = (**(code **)(iRam200eb688 + 8))();
  if (iVar2 != 0) {
    return;
  }
  iVar2 = FUN_0c9e0a10();
  if (iVar2 != 0) {
    return;
  }
  if (uRam200d8858._4_4_ != 0 || uRam200d8858._4_4_ < (5 < (uint)uRam200d8858)) {
    FUN_0c130d20(6,0x2cbc7a4c,0x2cbae980,0x2cd2de38);
    return;
  }
  func_0x0c4c8980(&iStack_38,0,0x20,uRam200d8858._4_4_ - (5 >= (uint)uRam200d8858));
  iVar2 = FUN_0c31b204(0x2cb95c6c,&iStack_38,0x20);
  if (iVar2 == 0) {
    FUN_0c130d20(6,0x2cba9320,0x2cbc7a78,0x2cd2de10,0);
  }
  else {
    cVar1 = FUN_0c12bcd8(&iStack_38);
    FUN_0c130d20(6,0x2cba9320,0x2cbc7a78,0x2cd2de10,(int)cVar1);
    if ((byte)(cVar1 - 1) < 3) {
      iStack_38 = *(int *)((uint)(byte)(cVar1 - 1) * 4 + 0x2cd2ddec);
      iStack_34 = iStack_38 >> 0x1f;
      goto LAB_0c52378c;
    }
  }
  iStack_38 = 10;
  iStack_34 = 0;
LAB_0c52378c:
  uStack_30 = 0;
  puStack_2c = &UNK_0c5e3675;
  uStack_28 = 0;
  uStack_24 = 0;
  uRam200d8858 = FUN_0c980370(&iStack_38);
  return;
}


