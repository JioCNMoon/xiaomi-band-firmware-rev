// FUN_0c75f04e @ 0xc75f04e  (thumb)

void FUN_0c75f04e(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_r4;
  undefined4 uVar4;
  int unaff_r7;
  
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
  iVar3 = *unaff_r4;
  uRam200e2c84 = *puRam2010d8b4;
  uRam200e2ca0 = puRam2010d8b4[1];
  uRam200e2cbc = puRam2010d8b4[2];
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
    iVar3 = *unaff_r4;
  }
  else if (*(int *)(iVar3 + 0xc) != 0) {
    FUN_0c8899d8();
    iVar3 = *unaff_r4;
  }
  uVar4 = *(undefined4 *)(iVar3 + 0x10);
  uVar2 = FUN_0ca41974(0x2cc8a3b8);
  FUN_0c5f97ec(uVar4,uVar2);
  if (*(char *)(*unaff_r4 + 0x1d) != -1) {
    func_0x0c5972e8(*(undefined4 *)(*unaff_r4 + 8));
    cVar1 = *(char *)(*unaff_r4 + 0x1d);
    if (cVar1 == '\x01') {
      uVar2 = FUN_0c75ed9c();
      func_0x0c596e18();
      *(undefined **)(unaff_r7 + 0x14) = &UNK_0c75f685;
      *(undefined **)(unaff_r7 + 4) = &UNK_0c75f1a1;
      uVar4 = FUN_0c909348(0x20119f8c);
      func_0x0c595d58(uVar2,uVar4,0x90000);
      uVar4 = FUN_0ca41974(uRam2cdc3df0);
      FUN_0c5f9294(uVar2,1,0,uVar4);
    }
    else if (cVar1 == '\x03') {
      uVar4 = FUN_0c75ed9c();
      func_0x0c596e18();
      uVar2 = uRam2cdc3de0;
      *(undefined **)(unaff_r7 + 4) = &UNK_0c75f135;
      *(undefined4 *)(unaff_r7 + 0x14) = 0xc75ee1d;
      uVar2 = FUN_0ca41974(uVar2);
      FUN_0c5f9294(uVar4,1,0,uVar2);
    }
    else if (cVar1 == '\0') {
      uVar2 = FUN_0c75ed9c();
      func_0x0c596e18();
      *(undefined **)(unaff_r7 + 0x14) = &UNK_0c75f70d;
      *(undefined **)(unaff_r7 + 4) = &UNK_0c75f20d;
      uVar4 = FUN_0c909348(0x20119f8c);
      func_0x0c595d58(uVar2,uVar4,0x90000);
      uVar4 = FUN_0ca41974(uRam2cdc3de8);
      FUN_0c5f9294(uVar2,1,0,uVar4);
    }
  }
  FUN_0ca4ef40(6,0,0x2cc89ab0,0x2cc87ddc);
  return;
}


