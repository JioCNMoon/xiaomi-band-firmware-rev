// FUN_0c70ff28 @ 0xc70ff28  (thumb)

void FUN_0c70ff28(void)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2cc7ae54,0x2cc7b4b4,0x2cdd605c);
  if (iRam2010a2f8 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7acd8,0x2cc7b4b4,0x2cdd605c);
  }
  else if (*(uint *)(iRam2010a2f8 + 0x1c) != 0 ||
           *(uint *)(iRam2010a2f8 + 0x1c) < (uint)(5 < *(uint *)(iRam2010a2f8 + 0x18))) {
    FUN_0c8edbd8();
    iVar1 = iRam2010a2f8;
    *(undefined4 *)(iRam2010a2f8 + 0x18) = 5;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    return;
  }
  return;
}


