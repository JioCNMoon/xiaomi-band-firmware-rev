// FUN_0c95a790 @ 0xc95a790  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c95a790(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined1 unaff_r6;
  
  func_0x0ca00430();
  *(undefined1 *)(unaff_r4 + 0x2c5) = unaff_r6;
  iVar2 = FUN_0c96fbec(0x2cca7a98);
  if (-1 < iVar2) {
    func_0x0ca008c8(*(undefined4 *)(unaff_r4 + 0x260));
  }
  iVar2 = FUN_0c96fdd0(0x2cbab0a0);
  if (iVar2 == 0) {
    func_0x0ca000c0(*(undefined4 *)(unaff_r4 + 0x2d0),1);
  }
  else {
    func_0x0ca00540();
  }
  *(char *)(unaff_r4 + 0x2c6) = (char)iVar2;
  uVar1 = FUN_0c96fdd0(0x2cbab0a0);
  *(undefined1 *)(unaff_r4 + 0x2c7) = uVar1;
  FUN_0c951260();
  iVar2 = FUN_0c96fdd0(0x2cb96a90);
  if (iVar2 == 0) {
    uVar4 = 3;
  }
  else {
    uVar4 = 0xc;
  }
  func_0x0ca00ea0(*(undefined4 *)(unaff_r4 + 0x25c),uVar4);
  *(char *)(unaff_r4 + 0x2cc) = (char)iVar2;
  iVar2 = FUN_0c965904(0x2cca7ab8);
  if (iVar2 == 0) {
    iVar2 = FUN_0c965938(0x2cca7ab8);
    if (iVar2 == 0) {
      FUN_0c96fbec(0x2cca7ab8);
      FUN_0c8d0350();
      FUN_0c8cf1ec();
    }
    else {
      FUN_0c96fbec(0x2cca7ab8);
      FUN_0c8cf1ec();
    }
  }
  iVar2 = FUN_0c965904(0x2cca7ab8);
  if (iVar2 == 0) {
    iVar2 = FUN_0c965938(0x2cca7ab8);
    if (iVar2 == 0) {
      FUN_0c96fbec(0x2cca7ab8);
      FUN_0c8d0350();
      FUN_0c8cf1ec();
    }
    else {
      FUN_0c96fbec(0x2cca7ab8);
      FUN_0c8cf1ec();
    }
  }
  iVar2 = FUN_0c96fdd0(0x2cbab0a0);
  if (iVar2 == 0) {
    func_0x0ca00540(*(undefined4 *)(unaff_r4 + 0x25c),0x10);
  }
  else {
    func_0x0ca000c0();
  }
  *(char *)(unaff_r4 + 0x2cd) = (char)iVar2;
  uVar4 = FUN_0c9704d8(0x2cca7a84);
  *(undefined4 *)(unaff_r4 + 0x294) = uVar4;
  uVar3 = FUN_0c9704d8(0x2cca7aa0);
  uVar4 = _FUN_0c95a800;
  *(undefined4 *)(unaff_r4 + 0x298) = uVar3;
  iVar2 = FUN_0c96fbec(uVar4);
  if (-1 < iVar2) {
    uVar4 = FUN_0c8d0350();
    *(undefined4 *)(unaff_r4 + 0x29c) = uVar4;
  }
  FUN_0c950cc8();
  FUN_0c15d974(unaff_r4 + 0x2b4,0x2ccbacd0);
  return;
}


