// FUN_0c5eaca8 @ 0xc5eaca8  (thumb)

void FUN_0c5eaca8(int param_1)

{
  int iVar1;
  byte bVar2;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 uStack_30;
  undefined8 uStack_28;
  
  iVar1 = iRam20124300;
  if (iRam20124300 != 0) {
    if (param_1 == 0) {
      if (bRam2012451c < 3) {
        uStack_28 = 0;
        bRam2012451c = 0;
      }
      else {
        bVar2 = bRam2012451c - 2;
        uStack_28 = FUN_0c67ddb8(bVar2);
        bRam2012451c = bVar2;
      }
    }
    else if (bRam2012451c < 0x62) {
      bVar2 = bRam2012451c + 2;
      uStack_28 = FUN_0c67ddb8(bVar2);
      bRam2012451c = bVar2;
    }
    else {
      bRam2012451c = 100;
      uStack_28 = 0x4059000000000000;
    }
    uStack_40 = 0xe;
    uStack_3c = 1;
    uStack_38 = 0xf;
    puStack_6c = &uStack_40;
    uStack_30 = 2;
    uStack_70 = 1;
    (**(code **)(iVar1 + 0x20))(uRam20124304,&uStack_70,&UNK_0c6aaead,0);
    if (iRam20124508 != 0) {
      uRam20124504 = 1;
      FUN_0c223b84(iRam20124508,&UNK_0c6aaf05,800,0,0,0);
    }
    puStack_48 = &uStack_68;
    uStack_50 = 3;
    uStack_4c = 1;
    uStack_58 = 0x60000000e;
    uStack_68 = uRam2cd43a18;
    uStack_64 = uRam2cd43a1c;
    uStack_60 = uRam2cd43a20;
    uStack_5c = uRam2cd43a24;
    (**(code **)(iRam20124300 + 0x34))(uRam20124304,&uStack_58,&UNK_0c6aac9d,0);
  }
  return;
}


