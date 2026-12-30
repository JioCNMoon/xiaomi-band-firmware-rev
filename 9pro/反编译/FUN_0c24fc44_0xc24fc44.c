// FUN_0c24fc44 @ 0xc24fc44  (thumb)

void FUN_0c24fc44(void)

{
  undefined4 uVar1;
  undefined *puStack_38;
  undefined1 auStack_34 [16];
  undefined *puStack_24;
  
  if (iRam200cd338 != 0) {
    FUN_0c1c2784();
    iRam200cd338 = FUN_0c3be6a0(uRam200cd11c);
  }
  FUN_0c1bba44(uRam200cd330,1);
  FUN_0c1bbaba(iRam200cd338,1);
  uVar1 = FUN_0c1f1d60(iRam200cd338,0x200a55b0);
  func_0x0c4349c0(auStack_34,0,0x24);
  puStack_38 = &UNK_0c2d0a19;
  puStack_24 = &UNK_0c2d2c8d;
  wrist_wear_status_init(uVar1,5,0,uRam200cd180,0,&puStack_38,2);
  return;
}


