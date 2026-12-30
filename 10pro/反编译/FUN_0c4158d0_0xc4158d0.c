// FUN_0c4158d0 @ 0xc4158d0  (thumb)

void FUN_0c4158d0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uStack_89;
  uint uStack_88;
  ushort uStack_84;
  undefined2 uStack_82;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined3 uStack_68;
  ushort uStack_64;
  ushort uStack_62;
  ushort uStack_60;
  undefined1 uStack_5e;
  undefined1 uStack_5d;
  uint uStack_5c;
  undefined2 uStack_58;
  undefined1 uStack_56;
  undefined1 uStack_55;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  
  FUN_0c130d20(4,0x2cb8ead8,0x2cb8e884,0x2cd1c218);
  uVar2 = param_1[1];
  uVar3 = *param_1;
  uVar1 = uVar2;
  uVar4 = uVar3;
  FUN_0c130d20(4,0x2cb8eae8,0x2cb8e884,0x2cd1c218,param_1,uVar2,uVar3);
  if (puRam2010df6c == (undefined4 *)0x0) {
    puRam2010df6c = (undefined4 *)FUN_0c980f68();
    if (puRam2010df6c == (undefined4 *)0x0) {
      FUN_0c130d20(3,0x2cb8e96c,0x2cb8e884,0x2cd1c218,param_1,uVar1,uVar4);
      return;
    }
    FUN_0c130d20(4,0x2cb8eb10,0x2cb8e884,0x2cd1c218,*puRam2010df6c,uVar1,uVar4);
  }
  uStack_48 = uRam2cd1c36c;
  uStack_44 = uRam2cd1c370;
  uStack_80 = 0x2bff16;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2e = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_40 = 0;
  uStack_7c = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_2c = 0;
  uStack_70 = 0;
  func_0x0c4c8db0((int)&uStack_44 + 3,uVar2,uVar3);
  uStack_2e = 0x303;
  uStack_2c = 0x3802;
  func_0x0c4c8db0(&uStack_7c,uVar2,uVar3);
  uStack_6c = CONCAT13(3,(undefined3)uStack_6c);
  uStack_68 = 0x380203;
  FUN_0c126d90(0x2cb8eb24,&uStack_48,0x1e);
  FUN_0c126d90(0x2cb8eb44,&uStack_80,0x1b);
  uStack_64 = (ushort)uRam2cd1c344;
  uStack_62 = (ushort)((uint)uRam2cd1c344 >> 0x10);
  uStack_60 = (ushort)uRam2cd1c348;
  uStack_88 = 0;
  uStack_84 = 0;
  FUN_0c2ef7c4(puRam2010df6c,&uStack_64,&uStack_89);
  uStack_88 = CONCAT22(uStack_60,uStack_62) << 0x18 | (uint)(uStack_62 >> 8) << 0x10 |
              (uStack_60 & 0xff) << 8 | (uint)(uStack_60 >> 8);
  _uStack_84 = CONCAT22(uStack_82,(ushort)((uStack_64 & 0xff) << 8) | uStack_64 >> 8);
  uVar1 = FUN_0c2e8f98(&uStack_88);
  FUN_0c130d20(4,0x2cb8e9a8,0x2cb8e884,0x2cd1c218,uVar1);
  uStack_60 = 0;
  uStack_5d = 0;
  uStack_56 = 1;
  uStack_5e = 5;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_64 = 0;
  uStack_62 = 0;
  uStack_55 = 0xf6;
  uStack_54 = 0x30;
  uStack_58 = (undefined2)_uStack_84;
  uStack_5c = uStack_88;
  if (iRam2010df64 != 0) {
    if (puRam2010df6c == (undefined4 *)0x0) {
      FUN_0c130d20(4,0x2cb8eb64,0x2cb8e884,0x2cd1c204,uVar1);
    }
    else {
      FUN_0c2f125c();
    }
    iRam2010df64 = 0;
  }
  uVar1 = FUN_0c2f118c(puRam2010df6c,&uStack_64,&uStack_48,0x1e,&uStack_80,0x1b,0x200cf0c4);
  FUN_0c130d20(4,0x2cb8eb7c,0x2cb8e884,0x2cd1c218,uVar1);
  return;
}


