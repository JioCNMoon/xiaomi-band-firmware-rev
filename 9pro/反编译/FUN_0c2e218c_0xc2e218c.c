// FUN_0c2e218c @ 0xc2e218c  (thumb)

void FUN_0c2e218c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puStack_38;
  undefined1 auStack_34 [16];
  undefined *puStack_24;
  
  if ((iRam200d0ba0 == 0) || (iRam200d09e4 == 0)) {
    iVar1 = FUN_0c1f1d6c(iRam200d0ba0,0);
    iRam200d09e4 = iVar1;
    func_0x0c4349c0(auStack_34,0,0x24);
    puStack_38 = &UNK_0c362159;
    puStack_24 = &UNK_0c362749;
    uVar2 = FUN_0c0645e0(0x2c6e5ec4);
    wrist_wear_status_init(iVar1,5,0,uVar2,0,&puStack_38,2);
  }
  else {
    FUN_0c06b0e8(3,0x2c6e5ea8,0x2c6e6851,0x2c6e8c08);
  }
  return;
}


