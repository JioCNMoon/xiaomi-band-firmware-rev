// FUN_0c9068b0 @ 0xc9068b0  (thumb)

void FUN_0c9068b0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != param_1) {
    iVar2 = param_2;
    FUN_0ca4ef40(6,0,0x2ccd86b0,0x2ccd86a8,0x2ce05e1c,param_2,param_3);
    iVar1 = FUN_0c54c764(0x2ccd8558,0);
    if (iVar1 == 0) {
      FUN_0ca4ef40(6,0,0x2ccd86d8,0x2ccd84ec,0x2ce05e1c,iVar2,param_3);
      return;
    }
    iVar1 = FUN_0c81eacc();
    if (iVar1 != 0) {
      if (param_2 == 2) {
        FUN_0ca4ef40(6,0,0x2ccd85d8,0x2ccd84ec,0x2ce05e08,iVar2,param_3);
        if (iRam20119854 == 0) {
          iRam20119854 = FUN_0c8ee498(0x2ce0a770,&UNK_0c906e39);
          if (iRam20119854 == 0) {
            FUN_0ca4ef40(6,0,0x2ccd85f8,0x2ccd82d4,0x2ce05e08);
          }
        }
        FUN_0ca4ef40(6,0,0x2ccd8538,0x2ccd84ec,0x2ce05d84);
        iVar2 = FUN_0c278a10(0x20119790);
        if (iVar2 != 0) {
          FUN_0c280a18(0x20119790);
        }
        FUN_0ca4ef40(6,0,0x2ccd86f4,0x2ccd84ec,0x2ce05db8);
        iVar2 = FUN_0c278a10(0x20119790);
        if (iVar2 == 0) {
          FUN_0c2789f0(uRam200fdf10);
          FUN_0c280bc0(0x20119790,0xc906519,5000,0,0,0);
        }
      }
      else if (param_2 == 0) {
        FUN_0ca4ef40(6,0,0x2ccd8538,0x2ccd84ec,0x2ce05d84,iVar2,param_3);
        iVar2 = FUN_0c278a10(0x20119790);
        if (iVar2 != 0) {
          FUN_0c280a18(0x20119790);
        }
        FUN_0ca4ef40(6,0,0x2ccd8518,0x2ccd84ec,0x2ce05c34);
        if (iRam20119854 != 0) {
          FUN_0c8ee588();
          iRam20119854 = 0;
        }
      }
    }
  }
  return;
}


