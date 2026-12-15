// FUN_0c9065a0 @ 0xc9065a0  (thumb)

void FUN_0c9065a0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c54c764(0x2ccd8558,0);
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 8);
    if ((iVar1 == 0) || (iVar1 == 2)) {
      iVar2 = FUN_0c278a10(0x201197f0);
      if (iVar2 != 0) {
        FUN_0c280a18(0x201197f0);
      }
      if (iRam20119858 == 0) {
        FUN_0ca4ef40(6,0,0x2ccd8578,0x2ccd82d4,0x2ce05d60);
        iVar2 = FUN_0c54c948(0x2cc53458,0);
        if (iVar2 != 0) {
          FUN_0c390d64(0xc9062b1,0);
        }
        if ((iRam20119858 == 0) &&
           (iRam20119858 = FUN_0c8ee4cc(0x2ce0a808,0,&UNK_0c9070d1), iRam20119858 == 0)) {
          FUN_0ca4ef40(6,0,0x2ccd8590,0x2ccd82d4,0x2ce05d60);
        }
        uRam20119864 = FUN_0c8d95a0(0x2ccd85c0);
        FUN_0c8d9b98(uRam20119864,0);
      }
      FUN_0ca4ef40(6,0,0x2ccd85d8,0x2ccd84ec,0x2ce05e08);
      if ((iRam20119854 == 0) &&
         (iRam20119854 = FUN_0c8ee498(0x2ce0a770,&UNK_0c906e39), iRam20119854 == 0)) {
        FUN_0ca4ef40(6,0,0x2ccd85f8,0x2ccd82d4,0x2ce05e08);
      }
    }
    else {
      iVar2 = FUN_0c278a10(0x201197f0);
      if (iVar2 == 0) {
        FUN_0c2789f0(uRam200fdf10);
        FUN_0c280bc0(0x201197f0,0xc906719,1000,0,0);
      }
    }
    FUN_0ca4ef40(6,0,0x2ccd862c,0x2ccd82d4,0x2ce05d70,iVar1);
  }
  return;
}


