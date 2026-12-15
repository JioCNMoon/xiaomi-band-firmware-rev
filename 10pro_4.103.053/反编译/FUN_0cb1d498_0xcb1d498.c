// FUN_0cb1d498 @ 0xcb1d498  (thumb)

int FUN_0cb1d498(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_75c [512];
  undefined1 auStack_55c [132];
  undefined1 auStack_4d8 [256];
  undefined4 uStack_3d8;
  undefined1 auStack_3d4 [256];
  undefined4 uStack_2d4;
  undefined1 auStack_2d0 [128];
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined1 auStack_22c [256];
  undefined1 auStack_12c [68];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [64];
  undefined1 auStack_68 [68];
  
  uVar3 = 0x2ce92a18;
  FUN_0cb2a138(0x2cd1329c,0x2cbbff2c,0x2cd12dd0,0x2ce92a34,0x70,0x2ce92a18);
  uVar1 = FUN_0cb1a458();
  iVar2 = FUN_0cb36778(0,uVar1);
  if (iVar2 == 0) {
    iVar2 = FUN_0cb1a37c(uVar1,0x2cd132bc);
    uVar3 = *(undefined4 *)(iVar2 + 0x10);
    func_0x0cbbb510(auStack_68,0,0x40);
    uVar1 = func_0x0cbbb1f8(uVar3);
    FUN_0cb2a890(uVar3,uVar1,auStack_68);
    FUN_0cb1b7a0(auStack_a8,auStack_c8);
    FUN_0cb1b7f4(auStack_68,auStack_c8,&uStack_e8);
    func_0x0cbbb510(auStack_12c,0,0x41);
    FUN_0cb2a8e6(&uStack_e8,0x20,auStack_12c);
    FUN_0cb2a138(0x2cd132c8,0x2cbbff2c,0x2cd12dd0,0x2ce92a34,0x87,auStack_12c);
    func_0x0cbbb510(auStack_22c,0,0x100);
    uStack_230 = 0x100;
    iVar2 = FUN_0cb1d0a4(auStack_22c,&uStack_230);
    if (iVar2 == 0) {
      FUN_0cb2a138(0x2cd1333c,0x2cbbff2c,0x2cd12dd0,0x2ce92a34,0x90,uStack_230,auStack_22c);
      uStack_240 = uStack_e8;
      uStack_23c = uStack_e4;
      uStack_238 = uStack_e0;
      uStack_234 = uStack_dc;
      uStack_250 = uStack_d8;
      uStack_24c = uStack_d4;
      uStack_248 = uStack_d0;
      uStack_244 = uStack_cc;
      func_0x0cbbb510(auStack_2d0,0,0x80);
      uStack_2d4 = 0x80;
      FUN_0cb2ba84(auStack_22c,uStack_230,auStack_2d0,&uStack_2d4,&uStack_240,0x10);
      func_0x0cbbb510(auStack_3d4,0,0x100);
      uStack_3d8 = 0x100;
      FUN_0cb2ba84(auStack_2d0,uStack_2d4,auStack_3d4,&uStack_3d8,&uStack_250,0x10);
      func_0x0cbbb510(auStack_4d8,0,0x100);
      FUN_0cb2a8e6(auStack_3d4,uStack_3d8,auStack_4d8);
      FUN_0cb2a138(0x2cd1336c,0x2cbbff2c,0x2cd12dd0,0x2ce92a34,0xa3,auStack_4d8);
      func_0x0cbbb510(auStack_55c,0,0x81);
      FUN_0cb2a8e6(auStack_a8,0x40,auStack_55c);
      iVar2 = func_0x0cbbb1f8(auStack_55c);
      func_0x0cbbb510(auStack_75c,0,0x200);
      func_0x0cbbb388(auStack_75c,auStack_55c,iVar2);
      FUN_0cb2a138(0x2cd13394,0x2cbbff2c,0x2cd12dd0,0x2ce92a34,0xb0,auStack_75c);
      auStack_75c[iVar2] = 0x26;
      FUN_0cb2a138(0x2cd13394,0x2cbbff2c,0x2cd12dd0,0x2ce92a34,0xb2,auStack_75c);
      uVar1 = func_0x0cbbb1f8(auStack_4d8);
      FUN_0cb2a138(0x2cd133c0,0x2cbbff2c,0x2cd12dd0,0x2ce92a34,0xb3,uVar1,auStack_4d8);
      uVar1 = func_0x0cbbb1f8(auStack_4d8);
      func_0x0cbbb388(auStack_75c + iVar2 + 1,auStack_4d8,uVar1);
      FUN_0cb2a138(0x2cd13394,0x2cbbff2c,0x2cd12dd0,0x2ce92a34,0xb5,auStack_75c);
      uVar1 = func_0x0cbbb1f8(auStack_75c);
      iVar2 = FUN_0cb1d220(auStack_75c,uVar1);
      if (iVar2 != 0) {
        FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd12dd0,0x2ce92a34,0xb7,0x2cd133ec);
        iVar2 = 99;
      }
    }
    else {
      FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd12dd0,0x2ce92a34,0x8f,0x2cd132f4);
      iVar2 = 99;
    }
  }
  else {
    FUN_0cb2a138(0x2cd12228,0x2cd11cc8,0x2cd12dd0,0x2ce92a34,0x73,uVar3);
    iVar2 = 8;
  }
  return iVar2;
}


