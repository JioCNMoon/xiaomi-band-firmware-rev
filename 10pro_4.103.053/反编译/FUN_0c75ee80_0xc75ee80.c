// FUN_0c75ee80 @ 0xc75ee80  (thumb)

void FUN_0c75ee80(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_38 [4];
  undefined *puStack_34;
  undefined *puStack_24;
  
  if (param_2 != 0x12) {
    return;
  }
  if (iRam2010d8bc == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb464,0x2cc8a448,0x2cc52434);
    return;
  }
  FUN_0c75ec04();
  if (iRam2010d8bc == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb610,0x2cc8a448,0x2cc52434);
LAB_0c75eeb4:
    uRam200e2c84 = *puRam2010d8b4;
    uRam200e2ca0 = puRam2010d8b4[1];
    uRam200e2cbc = puRam2010d8b4[2];
LAB_0c75eec6:
    if (iRam2010d8bc == 0) {
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb448,0x2cc8a448,0x2cc52434);
      goto LAB_0c75eed6;
    }
  }
  else {
    if (*(undefined4 **)(iRam2010d8bc + 0x18) != (undefined4 *)0x0) {
      iVar2 = func_0x0c596428(**(undefined4 **)(iRam2010d8bc + 0x18));
      if (iVar2 == 0) goto LAB_0c75eeb4;
      uRam200e2cd8 = *puRam2010d8b8;
      uRam200e2cf4 = puRam2010d8b8[1];
      uRam200e2d10 = puRam2010d8b8[2];
      uRam200e2d2c = puRam2010d8b8[3];
      uRam200e2d48 = puRam2010d8b8[4];
      uRam200e2d64 = puRam2010d8b8[5];
      uRam200e2d80 = puRam2010d8b8[6];
      uRam200e2d9c = puRam2010d8b8[7];
      uRam200e2db8 = puRam2010d8b8[8];
      goto LAB_0c75eec6;
    }
    uRam200e2c84 = *puRam2010d8b4;
    uRam200e2ca0 = puRam2010d8b4[1];
    uRam200e2cbc = puRam2010d8b4[2];
  }
  if (*(int *)(iRam2010d8bc + 0xc) != 0) {
    FUN_0c8899d8();
  }
LAB_0c75eed6:
  uVar4 = *(undefined4 *)(iRam2010d8bc + 0x10);
  uVar3 = FUN_0ca41974(0x2cc8a3b8);
  FUN_0c5f97ec(uVar4,uVar3);
  if (*(char *)(iRam2010d8bc + 0x1d) != -1) {
    func_0x0c5972e8(*(undefined4 *)(iRam2010d8bc + 8));
    cVar1 = *(char *)(iRam2010d8bc + 0x1d);
    if (cVar1 == '\x01') {
      uVar3 = FUN_0c75ed9c();
      func_0x0c596e18(auStack_38,0,0x20);
      puStack_24 = &UNK_0c75f685;
      puStack_34 = &UNK_0c75f1a1;
      uVar4 = FUN_0c909348(0x20119f8c);
      func_0x0c595d58(uVar3,uVar4,0x90000);
      uVar4 = FUN_0ca41974(uRam2cdc3df0);
      FUN_0c5f9294(uVar3,1,0,uVar4,0,auStack_38,2);
    }
    else if (cVar1 == '\x03') {
      uVar3 = FUN_0c75ed9c();
      func_0x0c596e18(auStack_38,0,0x20);
      puStack_34 = &UNK_0c75f135;
      puStack_24 = (undefined *)0xc75ee1d;
      uVar4 = FUN_0ca41974(uRam2cdc3de0);
      FUN_0c5f9294(uVar3,1,0,uVar4,0,auStack_38,2);
    }
    else if (cVar1 == '\0') {
      uVar3 = FUN_0c75ed9c();
      func_0x0c596e18(auStack_38,0,0x20);
      puStack_24 = &UNK_0c75f70d;
      puStack_34 = &UNK_0c75f20d;
      uVar4 = FUN_0c909348(0x20119f8c);
      func_0x0c595d58(uVar3,uVar4,0x90000);
      uVar4 = FUN_0ca41974(uRam2cdc3de8);
      FUN_0c5f9294(uVar3,1,0,uVar4,0,auStack_38,2);
    }
  }
  FUN_0ca4ef40(6,0,0x2cc89ab0,0x2cc87ddc,0x2cddb464);
  return;
}


