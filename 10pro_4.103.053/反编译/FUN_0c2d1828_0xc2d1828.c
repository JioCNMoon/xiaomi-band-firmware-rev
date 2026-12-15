// FUN_0c2d1828 @ 0xc2d1828  (thumb)

void FUN_0c2d1828(void)

{
  undefined4 uVar1;
  undefined4 *puStack_14;
  
  uVar1 = FUN_0c29ea2c();
  puStack_14 = (undefined4 *)0x0;
  FUN_0c29ec84(uVar1,0x40001b,&puStack_14);
  FUN_0ca46bb8(0x2cbf131c);
  if (puStack_14 == (undefined4 *)0x0) {
    FUN_0ca46bb8(0x2cbf1330);
  }
  else {
    do {
      FUN_0c2b21e8(0x2ccf6d78,*puStack_14);
      puStack_14 = (undefined4 *)puStack_14[1];
    } while (puStack_14 != (undefined4 *)0x0);
  }
  FUN_0c2bcfd8(puStack_14);
  FUN_0c29ec04(uVar1);
  return;
}


