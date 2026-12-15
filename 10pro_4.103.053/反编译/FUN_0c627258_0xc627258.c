// FUN_0c627258 @ 0xc627258  (thumb)

void FUN_0c627258(void)

{
  int iVar1;
  int iVar2;
  undefined *puStack_60;
  undefined1 auStack_5c [4];
  undefined *puStack_58;
  int iStack_38;
  
  if (iRam20106110 != 0) {
    func_0x0c5972e8();
    uRam2010611c = FUN_0c89472c(iRam20106110);
    FUN_0c895e70(uRam2010611c,0x12);
    FUN_0c895e30(uRam2010611c,1);
    iRam20106128 = iRam20106138 + -1;
    uRam20106124 = 0;
    func_0x0c596e18(auStack_5c,0,0x4c);
    puStack_60 = &UNK_0c628445;
    puStack_58 = &UNK_0c627559;
    iVar1 = 0;
    do {
      iVar2 = iVar1 + 1;
      iStack_38 = iVar1;
      FUN_0c894748(uRam2010611c,&puStack_60);
      iVar1 = iVar2;
    } while (iVar2 != 7);
    FUN_0c899f04(uRam2010611c,1);
    FUN_0c894ae4(uRam2010611c,iRam20106128);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc75950,0x2cdc75b4,0x2cc4dca4);
  return;
}


