// FUN_0c481758 @ 0xc481758  (thumb)

void FUN_0c481758(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = func_0x0c4c8310();
  FUN_0c4812dc(uVar1 & 0xff);
  if (uVar1 == 1) {
    uVar2 = FUN_0c48008c();
    FUN_0c480244(0xe,uVar2,0);
    return;
  }
  if (uVar1 != 2) {
    if (uVar1 == 0) {
      uVar2 = FUN_0c48008c();
      FUN_0c480244(0xd,uVar2,0);
    }
    return;
  }
  uVar2 = FUN_0c48008c();
  FUN_0c480244(0xf,uVar2,0);
  return;
}


