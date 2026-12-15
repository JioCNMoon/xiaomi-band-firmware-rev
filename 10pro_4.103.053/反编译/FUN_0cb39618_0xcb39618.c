// FUN_0cb39618 @ 0xcb39618  (thumb)

uint FUN_0cb39618(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  if (sRam2014bfc4 == 0) {
    uVar1 = 0x2ce1c82c;
  }
  else {
    FUN_0c85756c(0x2ce1c859,sRam2014bfc6,*param_1);
    if (sRam2014bfc6 == 1) {
      func_0x0cbbb510(auStack_30,0,0x20,uStack_10);
      bStack_4d = 0;
      uStack_44 = 0;
      func_0x0cbbb510(auStack_40,0);
      uStack_4c = 0x14;
      uStack_48 = 0;
      do {
        iVar2 = FUN_0cb39798(param_1,&uStack_48,auStack_30,&bStack_4d);
        if (iVar2 == 0) {
          uVar1 = 0x2ce1c743;
LAB_0cb3948c:
          FUN_0c85756c(uVar1);
          return 0;
        }
        iVar2 = FUN_0cb39866(&uStack_44,&uStack_4c,auStack_30);
        if (iVar2 == 0) {
          uVar1 = 0x2ce1c785;
          goto LAB_0cb3948c;
        }
        iVar2 = FUN_0c857350(&uStack_44,uStack_4c);
        if (iVar2 == 0) {
          uVar1 = 0x2ce1c7be;
          goto LAB_0cb3948c;
        }
        if (bStack_4d != 0) {
          return (uint)bStack_4d;
        }
      } while( true );
    }
    if (sRam2014bfc6 == 2) {
      uStack_10c = 0;
      func_0x0cbbb510(auStack_108,0,0xff,uStack_10);
      uStack_110 = 0x103;
      iVar2 = FUN_0cb398a8(&uStack_10c,&uStack_110,param_1);
      if (iVar2 == 0) {
        uVar1 = 0x2ce1c8c7;
      }
      else {
        uVar3 = FUN_0c857580(&uStack_10c,uStack_110);
        if (uVar3 != 0) {
          return uVar3;
        }
        uVar1 = 0x2ce1c902;
      }
      FUN_0c85756c(uVar1);
      return 0;
    }
    uVar1 = 0x2ce1c896;
  }
  FUN_0c85756c(uVar1);
  return 0;
}


