// FUN_0c247664 @ 0xc247664  (thumb)

void FUN_0c247664(void)

{
  undefined4 uVar1;
  undefined *puStack_38;
  undefined1 auStack_34 [16];
  undefined *puStack_24;
  
  if (iRam200cc8e4 != 0) {
    FUN_0c1c2cf2();
    NativeProxy();
  }
  uRam200cc818 = FUN_0c3be6a0(iRam200cc8e4);
  uVar1 = FUN_0c1f1d60(uRam200cc818,0x200a5620);
  func_0x0c4349c0(auStack_34,0,0x24);
  puStack_38 = &UNK_0c2ca9c5;
  puStack_24 = &UNK_0c2ca9e9;
  wrist_wear_status_init(uVar1,5,0,uRam200ccb98,0,&puStack_38,2);
  return;
}


