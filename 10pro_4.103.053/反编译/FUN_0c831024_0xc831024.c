// FUN_0c831024 @ 0xc831024  (thumb)

void FUN_0c831024(void)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_88;
  undefined *puStack_84;
  undefined *puStack_78;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  if (iRam201159f8 == 0) {
    uVar2 = 0x2ccbe4d8;
  }
  else {
    iVar1 = FUN_0c895dfc();
    if (iVar1 != 0) {
      iVar1 = func_0x0c597210(iVar1,0);
      if (iVar1 != 0) {
        func_0x0c595d30(&iStack_88);
        uStack_60 = 0x41000000;
        puStack_84 = &UNK_0c831189;
        uStack_5c = 0xcf000000;
        uStack_58 = 0xc2480000;
        uStack_54 = 0x96;
        uStack_68 = 0x1c05dc21;
        iStack_88 = iVar1;
        func_0x0c597680(&iStack_88);
      }
      if (iRam20115a04 != 0) {
        func_0x0c595d30(&iStack_88);
        puStack_84 = &UNK_0c83161d;
        uStack_60 = 0x437f0000;
        iStack_88 = iRam20115a04;
        uStack_5c = 0xcf000000;
        uStack_58 = 0;
        uStack_54 = 0x96;
        uStack_68 = 0x1c05dc21;
        puStack_78 = &UNK_0c835279;
        func_0x0c597680(&iStack_88);
      }
      if (iRam20115a00 != 0) {
        func_0x0c595d30(&iStack_88);
        uStack_60 = 0x43cb0000;
        puStack_84 = &UNK_0c831189;
        iStack_88 = iRam20115a00;
        uStack_5c = 0xcf000000;
        uStack_58 = 0x43f00000;
        uStack_54 = 0x96;
        uStack_68 = 0x1c05dc21;
        func_0x0c597680(&iStack_88);
      }
      return;
    }
    uVar2 = 0x2ccb2b50;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded634,uVar2);
  return;
}


