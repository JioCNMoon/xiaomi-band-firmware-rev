// FUN_0c474878 @ 0xc474878  (thumb)

void FUN_0c474878(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char cStack_2d;
  undefined1 auStack_2c [8];
  undefined *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_14;
  
  iStack_14 = param_3 >> 0x19;
  FUN_0c9d9860(0x230002);
  FUN_0c31ba0c();
  if (uRam200d12cc != 0 || uRam200d12cc < (5 < uRam200d12c8)) {
    generate_other_slots_config();
    uRam200d12c8 = 5;
    uRam200d12cc = 0;
  }
  readjust_scroll(auStack_2c,7);
  FUN_0c130d20(6,0x2cba1728,0x2cba0f00,0x2cd22904,1,auStack_2c[0]);
  FUN_0c9d8db4(0x20111270,0);
  puStack_24 = &UNK_0ca461f1;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0c9d8ce4(0x20111270,1);
  FUN_0c9d8da4(0x20111270,&UNK_0c534659);
  FUN_0c9d8d84(0x20111270,&UNK_0c5344c5);
  FUN_0c9d8d94(0x20111270,&UNK_0c534411);
  FUN_0c9d989c(0x20111270,0x230000);
  FUN_0c9d98ac(0x20111270,0xb);
  FUN_0c9d987c(0x20111270,1);
  FUN_0c9d986c(0x20111270,0x11);
  FUN_0c9d8d44(0x20111270,&UNK_0c5346b1);
  FUN_0c9d8d54(0x20111270,&UNK_0c5345cd);
  FUN_0c9d8cd4(0x20111270,&UNK_0c534741);
  FUN_0c9d9a7c(0x20111270,&puStack_24,0);
  FUN_0c9d8dec(0x20111270,0);
  FUN_0c9d8d14(0x20111270,1);
  iVar1 = FUN_0c52af84();
  if (iVar1 != 0) {
    FUN_0c130d20(3,0x2cba1758,0x2cb891ac,0x2cd22904);
    FUN_0c52b1e0();
    FUN_0c52af70(0);
  }
  iVar1 = FUN_0c52b0a8(0x2cba1788,&cStack_2d);
  if (iVar1 == -1) {
    FUN_0c130d20(3,0x2cba17a8,0x2cb893c8,0x2cd22904,(int)cStack_2d);
    FUN_0c52b020(0);
    FUN_0c4056b0();
    FUN_0c9d988c(0x20111270,0xb,0);
  }
  else {
    if (iVar1 != 0) {
      return;
    }
    FUN_0c4056b0();
    if (cStack_2d == 0xc) {
      FUN_0c130d20(3,0x2cba17c8,0x2cb893c8,0x2cd22904);
      FUN_0c52b020(0);
      FUN_0c4056bc();
      FUN_0c9d988c(0x20111270,0xc,0);
    }
    else {
      FUN_0c130d20(3,0x2cba17f0,0x2cb893c8,0x2cd22904,(int)cStack_2d);
      FUN_0c52af98(1);
      FUN_0c52b020(1);
      FUN_0c9d988c(0x20111270,(int)cStack_2d,0);
    }
  }
  FUN_0c9d8dcc(0x20111270,0xffffffff);
  FUN_0c9d8ddc(0x20111270,0xffffffff);
  FUN_0c9d8cfc(0x20111270,0);
  iVar1 = FUN_0c3ff490();
  if (iVar1 != 0) {
    return;
  }
  FUN_0c9d8e7c(0x20111270);
  FUN_0c130d20(6,0x2cba181c,0x2cba0f00,0x2cd22904);
  return;
}


