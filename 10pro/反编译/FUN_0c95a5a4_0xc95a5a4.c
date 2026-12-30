// FUN_0c95a5a4 @ 0xc95a5a4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c95a5a4(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  
  func_0x0ca007d8();
  func_0x0ca000f0();
  func_0x0ca00520();
  func_0x0ca000f0(unaff_r4 + 0x2e0);
  *(undefined4 *)(unaff_r4 + 0x2d0) = unaff_r6;
  uVar2 = func_0x0ca00608(&UNK_0ca12d1d,3000);
  *(undefined4 *)(unaff_r4 + 0x260) = uVar2;
  uVar2 = func_0x0ca00608(&UNK_0ca12a49,8);
  *(undefined4 *)(unaff_r4 + 0x264) = uVar2;
  func_0x0ca00aa0();
  func_0x0ca00aa0(*(undefined4 *)(unaff_r4 + 0x260));
  *(undefined4 *)(unaff_r4 + 0x304) = 0x3f800000;
  *(undefined4 *)(unaff_r4 + 0x308) = 0x3f800000;
  *(undefined4 *)(unaff_r4 + 0x31c) = 0;
  *(undefined4 *)(unaff_r4 + 800) = 0;
  *(undefined4 *)(unaff_r4 + 0x310) = 0;
  *(undefined4 *)(unaff_r4 + 0x314) = 0;
  *(undefined4 *)(unaff_r4 + 0x330) = 0x3f4ccccd;
  *(undefined4 *)(unaff_r4 + 0x324) = 0x40a00000;
  *(char *)(unaff_r4 + 0x30c) = (char)unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x318) = unaff_r5;
  iVar3 = FUN_0c96fbec(0x2cb3f80c);
  if (iVar3 != *(int *)(unaff_r4 + 0x2c0)) {
    if ((iVar3 < 0) || (*(int *)(unaff_r4 + 0x26c) - *(int *)(unaff_r4 + 0x268) >> 2 <= iVar3)) {
      FUN_0c9089b4(1,0x2cca7a18,0x2cca79f4,iVar3);
    }
    *(int *)(unaff_r4 + 0x2c0) = iVar3;
    *(undefined1 *)(unaff_r4 + 0x2c4) = 1;
  }
  iVar3 = FUN_0c96fdd0(0x2cb96a90);
  if (iVar3 == 0) {
    func_0x0ca00aa0();
  }
  else {
    func_0x0ca00430(*(undefined4 *)(unaff_r4 + 0x260));
  }
  *(char *)(unaff_r4 + 0x2c5) = (char)iVar3;
  iVar3 = FUN_0c96fbec(0x2cca7a98);
  if (-1 < iVar3) {
    func_0x0ca008c8(*(undefined4 *)(unaff_r4 + 0x260));
  }
  iVar3 = FUN_0c96fdd0(0x2cbab0a0);
  if (iVar3 == 0) {
    func_0x0ca000c0(*(undefined4 *)(unaff_r4 + 0x2d0),1);
  }
  else {
    func_0x0ca00540();
  }
  *(char *)(unaff_r4 + 0x2c6) = (char)iVar3;
  uVar1 = FUN_0c96fdd0(0x2cbab0a0);
  *(undefined1 *)(unaff_r4 + 0x2c7) = uVar1;
  FUN_0c951260();
  iVar3 = FUN_0c96fdd0(0x2cb96a90);
  if (iVar3 == 0) {
    uVar2 = 3;
  }
  else {
    uVar2 = 0xc;
  }
  func_0x0ca00ea0(*(undefined4 *)(unaff_r4 + 0x25c),uVar2);
  *(char *)(unaff_r4 + 0x2cc) = (char)iVar3;
  iVar3 = FUN_0c965904(0x2cca7ab8);
  if (iVar3 == 0) {
    iVar3 = FUN_0c965938(0x2cca7ab8);
    if (iVar3 == 0) {
      FUN_0c96fbec(0x2cca7ab8);
      FUN_0c8d0350();
      FUN_0c8cf1ec();
    }
    else {
      FUN_0c96fbec(0x2cca7ab8);
      FUN_0c8cf1ec();
    }
  }
  iVar3 = FUN_0c965904(0x2cca7ab8);
  if (iVar3 == 0) {
    iVar3 = FUN_0c965938(0x2cca7ab8);
    if (iVar3 == 0) {
      FUN_0c96fbec(0x2cca7ab8);
      FUN_0c8d0350();
      FUN_0c8cf1ec();
    }
    else {
      FUN_0c96fbec(0x2cca7ab8);
      FUN_0c8cf1ec();
    }
  }
  iVar3 = FUN_0c96fdd0(0x2cbab0a0);
  if (iVar3 == 0) {
    func_0x0ca00540(*(undefined4 *)(unaff_r4 + 0x25c),0x10);
  }
  else {
    func_0x0ca000c0();
  }
  *(char *)(unaff_r4 + 0x2cd) = (char)iVar3;
  uVar2 = FUN_0c9704d8(0x2cca7a84);
  *(undefined4 *)(unaff_r4 + 0x294) = uVar2;
  uVar4 = FUN_0c9704d8(0x2cca7aa0);
  uVar2 = _FUN_0c95a800;
  *(undefined4 *)(unaff_r4 + 0x298) = uVar4;
  iVar3 = FUN_0c96fbec(uVar2);
  if (-1 < iVar3) {
    uVar2 = FUN_0c8d0350();
    *(undefined4 *)(unaff_r4 + 0x29c) = uVar2;
  }
  FUN_0c950cc8();
  FUN_0c15d974(unaff_r4 + 0x2b4,0x2ccbacd0);
  return;
}


