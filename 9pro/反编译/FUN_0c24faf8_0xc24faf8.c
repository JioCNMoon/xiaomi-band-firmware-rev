// FUN_0c24faf8 @ 0xc24faf8  (thumb)

void FUN_0c24faf8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puStack_38;
  undefined1 auStack_34 [16];
  undefined *puStack_24;
  
  iVar1 = FUN_0c24fab4();
  func_0x0c4349c0(auStack_34,0,0x24);
  puStack_38 = &UNK_0c2d094d;
  puStack_24 = &UNK_0c2d08fd;
  uVar2 = FUN_0c0645e0(0x2c6ae016);
  wrist_wear_status_init(iVar1,5,0,uVar2,0,&puStack_38,2);
  if (cRam200c9008 == '\v') {
    FUN_0c1b913a(*(undefined4 *)(iVar1 + 0x44),0x144);
    FUN_0c1bc880(*(undefined4 *)(iVar1 + 0x44));
  }
  return;
}


