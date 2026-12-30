// FUN_0c353b30 @ 0xc353b30  (thumb)

undefined4 FUN_0c353b30(void)

{
  undefined4 uVar1;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  undefined8 uVar2;
  
  while( true ) {
    uVar1 = media_session_async_send();
    *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
    FUN_0c35baf8();
    if (*(int *)(unaff_r7 + 0xc) == 0) {
      FUN_0c35e5e0(3,0x2c709cf5,0x2c709cb2,0x412);
    }
    else {
      FUN_0c36dac0();
      aod_off();
    }
    unaff_r10 = unaff_r10 + 1;
    if (*(int *)(unaff_r7 + 0x10) == unaff_r10) break;
    uVar2 = FUN_0c35cfb4();
    *(undefined8 *)(unaff_r7 + 4) = uVar2;
  }
  FUN_0c14c12c();
  if (*(int *)(unaff_r7 + 0x14) != 0) {
    FUN_0c35baf8();
    FUN_0c35baf8();
  }
  if (unaff_r8 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0c426040(*(undefined4 *)(unaff_r8 + 4));
  }
  return uVar1;
}


