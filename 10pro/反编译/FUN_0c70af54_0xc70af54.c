// FUN_0c70af54 @ 0xc70af54  (thumb)

undefined4 FUN_0c70af54(void)

{
  byte bVar1;
  uint uVar2;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  bVar1 = bRam20138fdc;
  uVar2 = 0x928faa13;
LAB_0c70af6e:
  while( true ) {
    while (uVar2 == 0x928faa13) {
      uVar2 = 0x41037ee1;
      if ((bVar1 & 1) == 0) {
        uVar2 = 0x569ec431;
      }
    }
    if (0x928faa13 < uVar2) break;
    if (uVar2 == 0x41037ee1) goto LAB_0c70af94;
    if (uVar2 == 0x569ec431) {
      func_0x0c4c8980(0x20138fbc,0,0x10);
      uStack_40 = 0x20;
      func_0x0c4c8980(&uStack_3c,0,0x24);
      uVar2 = lvx_notification_init_message(&uStack_3c,&uStack_40);
      if ((uVar2 & 1) == 0) {
        uVar2 = 0xe9bd1768;
      }
      else {
        uVar2 = 0xaed981d2;
      }
    }
    else if (uVar2 == 0x244e941) {
      return 0x20138fbc;
    }
  }
  if (uVar2 == 0xaed981d2) {
    uRam20138fbc = uStack_3c;
    uRam20138fc0 = uStack_38;
    uRam20138fc4 = uStack_34;
    uRam20138fc8 = uRam2cd91551;
    bRam20138fdc = 1;
  }
  else {
    if (uVar2 != 0xe9bd1768) goto LAB_0c70af6e;
    FUN_0c4227b0(0x2cd9131b);
  }
LAB_0c70af94:
  uVar2 = 0x244e941;
  goto LAB_0c70af6e;
}


