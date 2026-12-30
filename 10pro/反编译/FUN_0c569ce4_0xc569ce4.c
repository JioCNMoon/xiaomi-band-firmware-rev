// FUN_0c569ce4 @ 0xc569ce4  (thumb)

void FUN_0c569ce4(void)

{
  undefined4 uVar1;
  undefined *puStack_40;
  undefined1 auStack_3c [32];
  undefined4 uStack_1c;
  
  uVar1 = FUN_0c9a0594(uRam2011d0f4);
  FUN_0c9a13dc(uVar1,1);
  FUN_0c9a141c(uVar1,1);
  func_0x0c4c8980(auStack_3c,0,0x2c);
  puStack_40 = &UNK_0c629d71;
  FUN_0c9a05b0(uVar1,&puStack_40);
  puStack_40 = &UNK_0c62a41d;
  uStack_1c = 0;
  FUN_0c9a05b0(uVar1,&puStack_40);
  FUN_0c9a0878(uVar1);
  if (cRam2011d0c4 != '\0') {
    cRam2011d0c4 = '\0';
    FUN_0c9a31d0(uVar1,1,0);
  }
  FUN_0c569428(1,2,1,4,uRam2011d0ec);
  return;
}


