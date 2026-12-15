// FUN_0cb2e434 @ 0xcb2e434  (thumb)

undefined4
FUN_0cb2e434(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uStack_188;
  undefined1 auStack_184 [40];
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_148 [152];
  undefined4 auStack_b0 [4];
  undefined2 uStack_a0;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0cb2a138(0x2cd17ad4,0x2cbbff2c,0x2cd17684,0x2ce96190,0x86);
  func_0x0cbbb510(&uStack_38,0,0x20);
  iVar1 = FUN_0cb2e224();
  if (iVar1 == 0) {
    FUN_0cb2a138(0x2cd17b10,0x2cbbff2c,0x2cd17684,0x2ce96190,0x90);
    uVar2 = 0;
  }
  else {
    uStack_40 = param_5;
    uStack_38 = 0x2cd17b50;
    uStack_4c = param_2;
    uStack_48 = param_3;
    uStack_44 = param_4;
    uStack_3c = param_1;
    uStack_34 = param_1;
    func_0x0cbbb510(auStack_b0,0,100);
    auStack_b0[0] = uRam2cd17b68;
    auStack_b0[1] = uRam2cd17b6c;
    auStack_b0[2] = uRam2cd17b70;
    auStack_b0[3] = uRam2cd17b74;
    uStack_a0 = (undefined2)uRam2cd17b78;
    iVar1 = func_0x0cbbb1f8(auStack_b0);
    *(undefined2 *)((int)auStack_b0 + iVar1) = uRam2cc36524;
    FUN_0ca4ee80(auStack_b0,param_4);
    puStack_30 = auStack_b0;
    uStack_24 = 6;
    uStack_20 = 1;
    puStack_28 = &uStack_4c;
    uStack_2c = 5;
    uStack_1c = 0x19;
    FUN_0ca46938(auStack_148,0x96,0x2cbeaa9c,param_2,param_3,param_4);
    FUN_0cb2a138(0x2cd17b7c,0x2cbbff2c,0x2cd17684,0x2ce96190,0xae);
    uStack_15c = 0;
    uStack_158 = 0;
    uStack_154 = 0;
    uStack_150 = 0;
    uStack_14c = 0;
    uVar2 = func_0x0cbbb1f8(auStack_148);
    FUN_0ca8d3b8(auStack_148,uVar2,&uStack_15c);
    func_0x0cbbb510(auStack_184,0,0x28);
    uStack_188 = 0x28;
    FUN_0cb2bb1c(&uStack_15c,0x14,auStack_184,&uStack_188);
    FUN_0cb2a138(0x2cd17bbc,0x2cd16e54,0x2cd17684,0x2ce96190,0xb6,uStack_4c);
    FUN_0cb2a138(0x2cd17bec,0x2cd16e54,0x2cd17684,0x2ce96190,0xb7,uStack_48);
    FUN_0cb2a138(0x2cd17c1c,0x2cd16e54,0x2cd17684,0x2ce96190,0xb8,uStack_44);
    FUN_0cb2a138(0x2cd17c4c,0x2cd16e54,0x2cd17684,0x2ce96190,0xb9,uStack_40);
    FUN_0cb2a138(0x2cd17c7c,0x2cd16e54,0x2cd17684,0x2ce96190,0xba,uStack_3c);
    FUN_0cb2a138(0x2cd17cac,0x2cd16e54,0x2cd17684,0x2ce96190,0xbb,uStack_34);
    FUN_0cb2a138(0x2cd17cd0,0x2cd16e54,0x2cd17684,0x2ce96190,0xbc,uStack_38);
    puVar3 = puStack_30;
    FUN_0cb2a138(0x2cd17d00,0x2cd16e54,0x2cd17684,0x2ce96190,0xbd,puStack_30);
    iRam2014b914 = 0;
    FUN_0cb2e1f8();
    FUN_0cb2a138(0x2cd17d2c,0x2cbbff2c,0x2cd17684,0x2ce96190,0xc4);
    iVar1 = FUN_0cb306bc(&uStack_38,0xcb2e385);
    if (iVar1 == 0) {
      FUN_0cb2a138(0x2cd17da0,0x2cbbff2c,0x2cd17684,0x2ce96190,0xcc,puVar3);
      while (iRam2014b914 == 0) {
        if (cRam2014b97d != '\0') {
          FUN_0cb2a138(0x2cd17dd4,0x2cd16e54,0x2cd17684,0x2ce96190,0xd0);
          break;
        }
        FUN_0c61b780(1000);
      }
      FUN_0cb2a138(0x2cd17e00,0x2cbbff2c,0x2cd17684,0x2ce96190,0xd6);
      if (iRam2014b914 == -1) {
        FUN_0cb2a138(0x2cd17e3c,0x2cd11cc8,0x2cd17684,0x2ce96190,0xd9);
        uVar2 = 7;
      }
      else if (iRam2014b914 == 1) {
        FUN_0cb2a138(0x2cd17e80,0x2cbbff2c,0x2cd17684,0x2ce96190,0xdc);
        uVar2 = 0;
      }
      else {
        FUN_0cb2a138(0x2cd17ec0,0x2cd11cc8,0x2cd17684,0x2ce96190,0xdf,iRam2014b914);
        uVar2 = 99;
      }
    }
    else {
      FUN_0cb2a138(0x2cd17d5c,0x2cd11cc8,0x2cd17684,0x2ce96190,200,iVar1);
      uVar2 = 7;
    }
  }
  return uVar2;
}


