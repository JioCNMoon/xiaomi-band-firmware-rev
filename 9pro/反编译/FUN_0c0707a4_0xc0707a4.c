// FUN_0c0707a4 @ 0xc0707a4  (thumb)

void FUN_0c0707a4(uint param_1)

{
  uint extraout_r1;
  int iVar1;
  
  iVar1 = iRam200b0840;
  if ((param_1 != 0) &&
     ((param_1 <= *(uint *)(iRam200b0840 + 0x14) || (*(uint *)(iRam200b0840 + 0x18) <= param_1)))) {
    FUN_0c064b8a(0x2c5e5bbf,0x37,0);
    param_1 = extraout_r1;
  }
  FUN_0c07066c(iVar1,param_1);
  return;
}


