// FUN_0c95a6cc @ 0xc95a6cc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c95a6cc(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined1 unaff_r6;
  
  func_0x0ca00ea0();
  *(undefined1 *)(unaff_r4 + 0x2cc) = unaff_r6;
  iVar1 = FUN_0c965904(0x2cca7ab8);
  if (iVar1 == 0) {
    iVar1 = FUN_0c965938(0x2cca7ab8);
    if (iVar1 == 0) {
      FUN_0c96fbec(0x2cca7ab8);
      FUN_0c8d0350();
      FUN_0c8cf1ec();
    }
    else {
      FUN_0c96fbec(0x2cca7ab8);
      FUN_0c8cf1ec();
    }
  }
  iVar1 = FUN_0c965904(0x2cca7ab8);
  if (iVar1 == 0) {
    iVar1 = FUN_0c965938(0x2cca7ab8);
    if (iVar1 == 0) {
      FUN_0c96fbec(0x2cca7ab8);
      FUN_0c8d0350();
      FUN_0c8cf1ec();
    }
    else {
      FUN_0c96fbec(0x2cca7ab8);
      FUN_0c8cf1ec();
    }
  }
  iVar1 = FUN_0c96fdd0(0x2cbab0a0);
  if (iVar1 == 0) {
    func_0x0ca00540(*(undefined4 *)(unaff_r4 + 0x25c),0x10);
  }
  else {
    func_0x0ca000c0();
  }
  *(char *)(unaff_r4 + 0x2cd) = (char)iVar1;
  uVar2 = FUN_0c9704d8(0x2cca7a84);
  *(undefined4 *)(unaff_r4 + 0x294) = uVar2;
  uVar3 = FUN_0c9704d8(0x2cca7aa0);
  uVar2 = _FUN_0c95a800;
  *(undefined4 *)(unaff_r4 + 0x298) = uVar3;
  iVar1 = FUN_0c96fbec(uVar2);
  if (-1 < iVar1) {
    uVar2 = FUN_0c8d0350();
    *(undefined4 *)(unaff_r4 + 0x29c) = uVar2;
  }
  FUN_0c950cc8();
  FUN_0c15d974(unaff_r4 + 0x2b4,0x2ccbacd0);
  return;
}


