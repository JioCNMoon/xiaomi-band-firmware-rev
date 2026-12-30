// FUN_0c2476d0 @ 0xc2476d0  (thumb)

void FUN_0c2476d0(void)

{
  undefined4 uVar1;
  undefined *puStack_38;
  undefined1 auStack_34 [16];
  undefined *puStack_24;
  
  if (iRam200ccaf0 != 0) {
    FUN_0c1c2784();
    iRam200ccaf0 = FUN_0c3be6a0(uRam200cc904);
  }
  FUN_0c1bba44(uRam200ccae4,1);
  FUN_0c1bbaba(iRam200ccaf0,1);
  uVar1 = FUN_0c1f1d60(iRam200ccaf0,0x200a6030);
  func_0x0c4349c0(auStack_34,0,0x24);
  puStack_38 = &UNK_0c2cde89;
  puStack_24 = &UNK_0c2cdea5;
  wrist_wear_status_init(uVar1,5,0,uRam200cc974,0,&puStack_38,2);
  return;
}


