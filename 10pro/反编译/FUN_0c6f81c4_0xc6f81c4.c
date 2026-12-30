// FUN_0c6f81c4 @ 0xc6f81c4  (thumb)

uint FUN_0c6f81c4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [187];
  byte bStack_4d;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [32];
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  if (sRam20138c70 == 0) {
    uVar1 = 0x2ccd311f;
  }
  else {
    FUN_0c4227b0(0x2ccd314c,sRam20138c72,*param_1);
    if (sRam20138c72 == 1) {
      func_0x0c4c8980(auStack_30,0,0x20,uStack_10);
      bStack_4d = 0;
      uStack_44 = 0;
      func_0x0c4c8980(auStack_40,0);
      uStack_4c = 0x14;
      uStack_48 = 0;
      do {
        iVar2 = FUN_0c6f8344(param_1,&uStack_48,auStack_30,&bStack_4d);
        if (iVar2 == 0) {
          uVar1 = 0x2ccd3036;
LAB_0c6f8038:
          FUN_0c4227b0(uVar1);
          return 0;
        }
        iVar2 = FUN_0c6f8412(&uStack_44,&uStack_4c,auStack_30);
        if (iVar2 == 0) {
          uVar1 = 0x2ccd3078;
          goto LAB_0c6f8038;
        }
        iVar2 = lvx_notification_insert_many_message(&uStack_44,uStack_4c);
        if (iVar2 == 0) {
          uVar1 = 0x2ccd30b1;
          goto LAB_0c6f8038;
        }
        if (bStack_4d != 0) {
          return (uint)bStack_4d;
        }
      } while( true );
    }
    if (sRam20138c72 == 2) {
      uStack_10c = 0;
      func_0x0c4c8980(auStack_108,0,0xff,uStack_10);
      uStack_110 = 0x103;
      iVar2 = FUN_0c6f8454(&uStack_10c,&uStack_110,param_1);
      if (iVar2 == 0) {
        uVar1 = 0x2ccd31ba;
      }
      else {
        uVar3 = FUN_0c422810(&uStack_10c,uStack_110);
        if (uVar3 != 0) {
          return uVar3;
        }
        uVar1 = 0x2ccd31f5;
      }
      FUN_0c4227b0(uVar1);
      return 0;
    }
    uVar1 = 0x2ccd3189;
  }
  FUN_0c4227b0(uVar1);
  return 0;
}


