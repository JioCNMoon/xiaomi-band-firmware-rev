// FUN_0c2cf930 @ 0xc2cf930  (thumb)

void FUN_0c2cf930(void)

{
  int iVar1;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined4 uStack_28;
  
  if (iRam200d021c == 0) {
    FUN_0c06b0e8(6,0x2c6de391,0x2c6e4987,0x2c6e1068);
  }
  else {
    iVar1 = FUN_0c2ccf70(uRam200d01b0);
    if (iVar1 == 0) {
      func_0x0c4349c0(auStack_34,0,0x2c);
      uStack_30 = 0x3c0001;
      uStack_28 = 0x200a0204;
      FUN_0c3cd6a8(auStack_34);
    }
    else if (iRam200d0218 != 0) {
      is_group_def(iRam200d0218,iVar1);
      uRam200d02c4 = 0;
    }
  }
  return;
}


