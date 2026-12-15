// FUN_0c70f838 @ 0xc70f838  (thumb)

void FUN_0c70f838(void)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2cc7acb0,0x2cc7b4b4,0x2cdd60e0);
  if (iRam2010a2f8 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7acd8,0x2cc7b4b4,0x2cdd60e0);
  }
  else if (*(uint *)(iRam2010a2f8 + 0x14) != 0 ||
           *(uint *)(iRam2010a2f8 + 0x14) < (uint)(5 < *(uint *)(iRam2010a2f8 + 0x10))) {
    FUN_0c8edbd8();
    iVar1 = iRam2010a2f8;
    *(undefined4 *)(iRam2010a2f8 + 0x10) = 5;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    return;
  }
  return;
}


