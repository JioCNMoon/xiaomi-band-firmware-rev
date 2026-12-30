// FUN_0c473f7c @ 0xc473f7c  (thumb)

void FUN_0c473f7c(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [68];
  
  FUN_0c130d20(6,0x2cba13b8,0x2cba0f00,0x2cd2280c);
  if (param_2 == 0) {
    uVar1 = 0x2cbcd084;
  }
  else {
    if (param_3 != 0) {
      func_0x0c4c8a30(param_2);
      uVar1 = func_0x0c4c8d58(param_2,0);
      func_0x0c4c7fa0(uVar1,0x2cba13dc);
      func_0x0c4c9188(uVar1,2,0,0x18);
      uVar2 = func_0x0c4c8f30(param_2);
      FUN_0c3ff898(uVar2,0x2010cf28,0xff,0);
      func_0x0c4c8628(uVar2,0x144,0x200007d1);
      uStack_64 = CONCAT13(uStack_64._3_1_,0xe50000);
      uStack_64 = CONCAT22(uStack_64._2_2_,0x2c20);
      func_0x0c4c8a70(uVar2,uStack_64,0);
      func_0x0c4c8ef0(uVar2,uVar1,0xe,0,0x18);
      uVar1 = FUN_0c125c38(0x2cba1408);
      func_0x0c4c9490(uVar2,uVar1);
      func_0x0c4c8830(uVar2,2,0);
      uVar1 = func_0x0c4c8f30(param_2);
      FUN_0c3ff898(uVar1,0x2010cf28,0xff,0);
      uStack_68 = CONCAT13(uStack_68._3_1_,0xe50000);
      uStack_68 = CONCAT22(uStack_68._2_2_,0xe5e5);
      func_0x0c4c8a70(uVar1,uStack_68,0);
      func_0x0c4c8628(uVar1,0x144,0x200007d1);
      func_0x0c4c8ef0(uVar1,uVar2,0xe,0,8);
      func_0x0c4c9490(uVar1,param_3);
      func_0x0c4c8830(uVar1,2,0);
      iVar3 = FUN_0c3fb834();
      if (iVar3 != 0) {
        func_0x0c4c9160(uVar1,0);
      }
      uVar2 = func_0x0c4c8f30(param_2);
      func_0x0c4c8980(auStack_60,0,0x40);
      uVar4 = FUN_0c131664(0);
      FUN_0c465344(uVar4,0,auStack_60,0x40);
      FUN_0c130d20(6,0x2cba1418,0x2cba0f00,0x2cd227f8,auStack_60);
      FUN_0c3ff898(uVar2,0x2010cef8,0xff,0);
      uStack_6c = CONCAT13(uStack_6c._3_1_,0x990000);
      uStack_6c = CONCAT22(uStack_6c._2_2_,0x9999);
      func_0x0c4c8a70(uVar2,uStack_6c,0);
      func_0x0c4c8628(uVar2,0x144,0x25);
      func_0x0c4c8ef0(uVar2,uVar1,0xe,0,0x10);
      func_0x0c4c9490(uVar2,auStack_60);
      func_0x0c4c8830(uVar2,2,0);
      uVar1 = FUN_0c988474(param_2);
      func_0x0c4c8628(uVar1,0x144,0x58);
      func_0x0c4c8a70(uVar1,0xffffff,0);
      func_0x0c4c8ef0(uVar1,uVar2,0xe,0,0x18);
      FUN_0c988510(uVar1,0x222222);
      binary_parse_get_sprite(uVar1,0);
      uVar2 = FUN_0c125c38(0x2cb9f44c);
      FUN_0c988688(uVar1,uVar2);
      FUN_0c9885b4(uVar1,0xffffff);
      func_0x0c4c8960(uVar1,2);
      func_0x0c4c83f0(uVar1,&UNK_0c534239,7,0);
      return;
    }
    uVar1 = 0x2cb47da8;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cba0f00,0x2cd2280c,uVar1);
  return;
}


