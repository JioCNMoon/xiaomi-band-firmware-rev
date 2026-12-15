// FUN_0c378e70 @ 0xc378e70  (thumb)

void FUN_0c378e70(void)

{
  int iVar1;
  
  iVar1 = iRam201032b4;
  if (iRam201032b4 == 0) {
    iRam201032b4 = ps_record_2(1,0x185c);
    if (iRam201032b4 == 0) {
      return;
    }
    FUN_0c279a2c(iRam201032b4 + 0x1810);
    iVar1 = FUN_0c3787fc();
    if (iVar1 == 0) {
      return;
    }
  }
  *(undefined4 *)(iVar1 + 0x1854) = 0x7800;
  FUN_0ca4ef40(6,0,0x2cc08890,0x2cda2e74,0x197,0x7800);
  return;
}


