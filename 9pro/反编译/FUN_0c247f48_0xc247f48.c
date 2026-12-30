// FUN_0c247f48 @ 0xc247f48  (thumb)

void FUN_0c247f48(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (iRam200cc6b0 == 0) {
    iVar1 = FUN_0c1debbc();
    iRam200cc6b0 = iVar1;
    uVar2 = FUN_0c2f3b20(0x200ca520);
    FUN_0c1c305a(iVar1,uVar2,0);
    FUN_0c1c303a(iRam200cc6b0,0xff999999,0);
    FUN_0c1c308a(iRam200cc6b0,2,0);
    FUN_0c1baf58(iRam200cc6b0,0x144,0x27d1);
    FUN_0c1bafe2(iRam200cc6b0,2,0,0xd5);
  }
  iVar3 = FUN_0c4350d0();
  iVar1 = iRam200cc6b0;
  if (iVar3 == 0) {
    uVar2 = 0x2c6ac2b1;
  }
  else {
    uVar2 = 0x2c6ac28f;
  }
  uVar2 = FUN_0c0645e0(uVar2);
  vibrate_custom_timer_cb(iVar1,uVar2);
  return;
}


