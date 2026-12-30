// FUN_0c5e35a8 @ 0xc5e35a8  (thumb)

void FUN_0c5e35a8(void)

{
  undefined4 uStack_38;
  undefined8 *puStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined1 uStack_20;
  undefined8 uStack_18;
  
  uStack_20 = 2;
  bRam201243a8 = bRam201243a8 ^ 1;
  uStack_30 = 0x100000007;
  uStack_38 = 1;
  uStack_28 = 1;
  uStack_18 = FUN_0c67ddb8();
  puStack_34 = &uStack_30;
  if (iRam20124300 != 0) {
    (**(code **)(iRam20124300 + 0x20))(uRam20124304,&uStack_38,&UNK_0c6a33b5,0);
    if (iRam20124394 != 0) {
      uRam20124390 = 1;
      FUN_0c223b84(iRam20124394,&UNK_0c6a3455,800,0,0);
    }
  }
  epoll_pwait();
  return;
}


