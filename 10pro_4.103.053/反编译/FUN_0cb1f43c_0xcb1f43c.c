// FUN_0cb1f43c @ 0xcb1f43c  (thumb)

undefined4 FUN_0cb1f43c(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [32];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 uStack_50;
  int iStack_4c;
  undefined1 auStack_48 [36];
  
  func_0x0cbbb510(auStack_48,0,0x20);
  FUN_0cb2a138(0x2cd14500,0x2cbbff2c,0x2cd13724,0x2ce92c08,0xf2,param_1,param_2);
  iStack_4c = 0x20;
  uVar1 = func_0x0cbbb1f8(param_1);
  FUN_0cb1ed2c(param_1,uVar1,auStack_48,&iStack_4c);
  FUN_0cb2a138(0x2cd14654,0x2cbbff2c,0x2cd13724,0x2ce92c08,0xf5,auStack_48);
  uStack_54 = 0;
  uStack_50 = 0;
  func_0x0cbbb0c0(&uStack_54,auStack_48 + iStack_4c + -4);
  FUN_0cb2a138(0x2cd14568,0x2cbbff2c,0x2cd13724,0x2ce92c08,0xf9,&uStack_54);
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_68 = 0x10;
  FUN_0cb1eff8(auStack_48,iStack_4c,&uStack_64,&uStack_68);
  FUN_0cb1d9c4(&uStack_64,uStack_68);
  func_0x0cbbb510(auStack_88,0,0x20);
  uStack_8c = 0x20;
  FUN_0cb1dc68(param_2,&uStack_64,uStack_68,auStack_88,&uStack_8c);
  FUN_0cb2a138(0x2cd145b4,0x2cbbff2c,0x2cd13724,0x2ce92c08,0x103,uStack_8c);
  uVar1 = FUN_0cb1ecbc();
  uVar2 = func_0x0cbbb1f8();
  func_0x0cbbb388(param_3,uVar1,uVar2);
  iVar4 = *param_4;
  iStack_90 = func_0x0cbbb1f8(uVar1);
  iStack_90 = iVar4 - iStack_90;
  iVar4 = func_0x0cbbb1f8(uVar1);
  FUN_0cb2bb1c(auStack_88,uStack_8c,param_3 + iVar4,&iStack_90);
  iVar3 = func_0x0cbbb1f8(uVar1);
  iVar4 = iStack_90;
  *(undefined1 *)(param_3 + iVar3 + iStack_90) = 0x5f;
  iVar3 = func_0x0cbbb1f8(uVar1);
  func_0x0cbbb0c0(iVar3 + iVar4 + 1 + param_3,&uStack_54);
  iVar4 = func_0x0cbbb1f8(uVar1);
  iVar4 = iVar4 + iStack_90;
  iVar3 = func_0x0cbbb1f8(&uStack_54);
  *param_4 = iVar4 + iVar3 + 1;
  return 0;
}


