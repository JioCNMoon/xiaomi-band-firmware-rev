// FUN_0cb4c3ac @ 0xcb4c3ac  (thumb)

undefined4 FUN_0cb4c3ac(void)

{
  byte bVar1;
  uint uVar2;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  bVar1 = bRam2014c330;
  uVar2 = 0x928faa13;
LAB_0cb4c3c6:
  while( true ) {
    while (uVar2 == 0x928faa13) {
      uVar2 = 0x41037ee1;
      if ((bVar1 & 1) == 0) {
        uVar2 = 0x569ec431;
      }
    }
    if (0x928faa13 < uVar2) break;
    if (uVar2 == 0x41037ee1) goto LAB_0cb4c3ec;
    if (uVar2 == 0x569ec431) {
      func_0x0cbbb510(0x2014c310,0,0x10);
      uStack_40 = 0x20;
      func_0x0cbbb510(&uStack_3c,0,0x24);
      uVar2 = FUN_0c8574cc(&uStack_3c,&uStack_40);
      if ((uVar2 & 1) == 0) {
        uVar2 = 0xe9bd1768;
      }
      else {
        uVar2 = 0xaed981d2;
      }
    }
    else if (uVar2 == 0x244e941) {
      return 0x2014c310;
    }
  }
  if (uVar2 == 0xaed981d2) {
    uRam2014c310 = uStack_3c;
    uRam2014c314 = uStack_38;
    uRam2014c318 = uStack_34;
    uRam2014c31c = uRam2ce9b8e1;
    bRam2014c330 = 1;
  }
  else {
    if (uVar2 != 0xe9bd1768) goto LAB_0cb4c3c6;
    FUN_0c85756c(0x2ce9b6ab);
  }
LAB_0cb4c3ec:
  uVar2 = 0x244e941;
  goto LAB_0cb4c3c6;
}


