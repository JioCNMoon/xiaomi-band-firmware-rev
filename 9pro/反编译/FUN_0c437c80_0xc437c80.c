// FUN_0c437c80 @ 0xc437c80  (thumb)

undefined4 FUN_0c437c80(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0c2c5584(0x2c6db608);
  if (iVar1 == 0) {
    FUN_0c06b0e8(3,0x2c6db623,0x2c6526b4,0x2c770024);
  }
  else {
    iVar1 = FUN_0c064ea8(0x2c6db608,0x2c6db649);
    if (iVar1 == 0) {
      FUN_0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c770024,0x2c64feee);
    }
    else {
      FUN_0c06b6bc(iVar1,0,2);
      iVar2 = num_headers(iVar1);
      if (-1 < iVar2) {
        FUN_0c06b6bc(iVar1,0);
        iVar3 = (*pcRam200980d4)(iVar2 + 1);
        FUN_0c069f18(iVar3,iVar2,1,iVar1);
        *(undefined1 *)(iVar3 + iVar2) = 0;
        iVar2 = FUN_0c088ad8(iVar3);
        *param_1 = iVar2;
        if (iVar2 == 0) {
          FUN_0c06b0e8(6,0x2c76eb2d,0x2c6526b4,0x2c770024);
        }
        if (iVar3 != 0) {
          FUN_0c08372c(iVar3);
        }
        FUN_0c06a1e0(iVar1);
        return 0;
      }
      FUN_0c06a1e0(iVar1);
    }
  }
  return 0xffffffff;
}


