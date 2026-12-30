// FUN_0c95a510 @ 0xc95a510  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c95a510(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined1 *unaff_r7;
  
  iVar2 = FUN_0c8c91e4();
  if (iVar2 != 0) {
    return iVar2;
  }
  func_0x0ca00540(*(undefined4 *)(unaff_r4 + 0x14),0x10);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x14);
  *unaff_r7 = 0;
  iVar2 = func_0x0ca01348(uVar3);
  *(int *)(unaff_r4 + 0x25c) = iVar2;
  *(int *)(iVar2 + 0x18) = unaff_r4;
  func_0x0ca000e8(*(undefined4 *)(unaff_r4 + 0x25c),9,0,0);
  func_0x0ca002d0(*(undefined4 *)(unaff_r4 + 0x25c),&UNK_0ca130a5,0);
  func_0x0ca00250(*(undefined4 *)(unaff_r4 + 0x25c),0);
  func_0x0ca000c0(*(undefined4 *)(unaff_r4 + 0x25c),0x4010);
  func_0x0ca00540(*(undefined4 *)(unaff_r4 + 0x25c),0x40);
  func_0x0ca00540(*(undefined4 *)(unaff_r4 + 0x25c),0x20);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x25c);
  unaff_r7[4] = 0;
  uVar3 = func_0x0ca01348(uVar3,unaff_r7 + 4);
  func_0x0ca00540(uVar3,2);
  func_0x0ca000c0(uVar3,0x6c000);
  func_0x0ca007d8(uVar3,4,2);
  func_0x0ca000f0(unaff_r4 + 0x2d4);
  func_0x0ca00520(unaff_r4 + 0x2d4,0x7fff);
  func_0x0ca000f0(unaff_r4 + 0x2e0);
  *(undefined4 *)(unaff_r4 + 0x2d0) = uVar3;
  uVar3 = func_0x0ca00608(&UNK_0ca12d1d,3000);
  *(undefined4 *)(unaff_r4 + 0x260) = uVar3;
  uVar3 = func_0x0ca00608(&UNK_0ca12a49,8);
  *(undefined4 *)(unaff_r4 + 0x264) = uVar3;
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
  *(undefined1 *)(unaff_r4 + 0x30c) = 0;
  *(undefined4 *)(unaff_r4 + 0x318) = 0;
  iVar2 = FUN_0c96fbec(0x2cb3f80c);
  if (iVar2 != *(int *)(unaff_r4 + 0x2c0)) {
    if ((iVar2 < 0) || (*(int *)(unaff_r4 + 0x26c) - *(int *)(unaff_r4 + 0x268) >> 2 <= iVar2)) {
      FUN_0c9089b4(1,0x2cca7a18,0x2cca79f4,iVar2);
    }
    *(int *)(unaff_r4 + 0x2c0) = iVar2;
    *(undefined1 *)(unaff_r4 + 0x2c4) = 1;
  }
  iVar2 = FUN_0c96fdd0(0x2cb96a90);
  if (iVar2 == 0) {
    func_0x0ca00aa0();
  }
  else {
    func_0x0ca00430(*(undefined4 *)(unaff_r4 + 0x260));
  }
  *(char *)(unaff_r4 + 0x2c5) = (char)iVar2;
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
    uVar3 = 3;
  }
  else {
    uVar3 = 0xc;
  }
  func_0x0ca00ea0(*(undefined4 *)(unaff_r4 + 0x25c),uVar3);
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
  uVar3 = FUN_0c9704d8(0x2cca7a84);
  *(undefined4 *)(unaff_r4 + 0x294) = uVar3;
  uVar4 = FUN_0c9704d8(0x2cca7aa0);
  uVar3 = _FUN_0c95a800;
  *(undefined4 *)(unaff_r4 + 0x298) = uVar4;
  iVar2 = FUN_0c96fbec(uVar3);
  if (-1 < iVar2) {
    uVar3 = FUN_0c8d0350();
    *(undefined4 *)(unaff_r4 + 0x29c) = uVar3;
  }
  FUN_0c950cc8();
  FUN_0c15d974(unaff_r4 + 0x2b4,0x2ccbacd0);
  return 0;
}


