// FUN_0c284d54 @ 0xc284d54  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c284d54(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c06b0e8(6,0x2c6c1e93,0x2c6c1b50,0x2c6c393c);
  uRam200ce174 = param_2;
  FUN_0c3c8980(&UNK_0c3048c1);
  uVar1 = uRam200ce174;
  if (iRam200ce168 < 2) {
    FUN_0c284bac(param_2,0x1a);
    uVar1 = lv_led(param_2);
    uRam200ce6ec = uVar1;
    uVar2 = FUN_0c0645e0(0x2c6c1ef5);
    FUN_0c240174(uVar1,0xff277af7,0xffffffa4,uVar2,&UNK_0c3064e9);
    uVar1 = lv_led(param_2);
    uRam200ce6f0 = uVar1;
    uVar2 = FUN_0c0645e0(0x2c6c1ee4);
    FUN_0c240174(uVar1,0xffffffff,0xfffffffc,uVar2,&UNK_0c3064e9);
    uVar1 = 0x2c6c33bd;
  }
  else {
    FUN_0c06b0e8(6,0x2c6c1ebe,0x2c6c1b50,0x2c6c354a);
    uRam200a9e09 = 0x5e;
    FUN_0c284bac(uVar1,0x47);
    uVar1 = lv_led(uVar1);
    *_FUN_0c284e54 = uVar1;
    uVar2 = FUN_0c0645e0(0x2c6c1ee4);
    FUN_0c240174(uVar1,0xffffffff,0xfffffffc,uVar2,&UNK_0c3064e9);
    uVar1 = 0x2c6c33b8;
  }
  uRam200a9e00 = FUN_0c28b810(&UNK_0c304935,0x3c,uVar1);
  FUN_0c281e8c();
  return;
}


