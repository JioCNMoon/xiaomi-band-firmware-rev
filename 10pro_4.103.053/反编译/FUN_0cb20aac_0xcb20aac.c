// FUN_0cb20aac @ 0xcb20aac  (thumb)

bool FUN_0cb20aac(undefined4 param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined1 auStack_f8 [64];
  undefined1 auStack_b8 [64];
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [68];
  
  uVar1 = func_0x0cbbb1f8();
  FUN_0cb2a890(param_1,uVar1,auStack_58);
  FUN_0cb2dfa8(auStack_58,extraout_r1,0x40,0,auStack_78);
  if (*param_2 == '1') {
    FUN_0cb2a138(0x2cd14f9c,0x2cbbff2c,0x2cd13724,0x2ce92b2c,0x70b);
    uVar1 = 0x2cd14f18;
  }
  else {
    uVar1 = 0x2cd14e94;
  }
  FUN_0cb2a890(uVar1,0x80,auStack_b8);
  param_2 = param_2 + 2;
  FUN_0cb2a138(0x2cd14fcc,0x2cbbff2c,0x2cd13724,0x2ce92b2c,0x714,param_2);
  uVar1 = func_0x0cbbb1f8(param_2);
  FUN_0cb2a138(0x2cd14ff8,0x2cbbff2c,0x2cd13724,0x2ce92b2c,0x715,uVar1);
  FUN_0cb2a890(param_2,0x80,auStack_f8);
  iVar2 = FUN_0cb1b8e8(auStack_b8,auStack_78,auStack_f8);
  FUN_0cb2a138(0x2cd15028,0x2cbbff2c,0x2cd13724,0x2ce92b2c,0x71a,iVar2);
  return iVar2 == 1;
}


