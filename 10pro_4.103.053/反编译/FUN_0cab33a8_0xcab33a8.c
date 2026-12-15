// FUN_0cab33a8 @ 0xcab33a8  (thumb)

undefined4 FUN_0cab33a8(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uStack_1a;
  undefined1 auStack_18 [16];
  
  uVar1 = FUN_0caaf2b4(0x2cbe524c);
  if (3 < uVar1) {
    FUN_0c1e805c(0x2cd08a68);
  }
  uRam2013b040 = param_1;
  func_0x0cbbb510(0x2013b048,0xffff,0x22);
  uVar1 = (uint)bRam2013b03f;
  if (uVar1 != 4) {
    bRam2013b03f = bRam2013b03f + 1;
    *(undefined4 *)(uVar1 * 4 + 0x2013b02c) = 0xcab2921;
  }
  uVar1 = (uint)bRam2013b03e;
  if (uVar1 != 4) {
    bRam2013b03e = bRam2013b03e + 1;
    *(undefined4 *)(uVar1 * 4 + 0x2013b01c) = 0xcab2d01;
  }
  uVar1 = (uint)bRam2013b03d;
  if (uVar1 != 4) {
    bRam2013b03d = bRam2013b03d + 1;
    *(undefined4 *)(uVar1 * 4 + 0x2013b00c) = 0xcab2375;
  }
  uVar1 = (uint)bRam2013b03c;
  if (uVar1 != 4) {
    bRam2013b03c = bRam2013b03c + 1;
    *(undefined4 *)(uVar1 * 4 + 0x2013affc) = 0xcab24bd;
  }
  uStack_1a = 0x10;
  iVar2 = FUN_0c1e7640(0x2cd07588,auStack_18,&uStack_1a);
  if (iVar2 == 0) {
    FUN_0caaec60(auStack_18,0);
  }
  FUN_0cac22bc();
  uVar1 = FUN_0caaf2b4(0x2cbe524c);
  if (2 < uVar1) {
    FUN_0c1e805c(0x2cd08a94,5);
  }
  uVar1 = FUN_0caaf2b4(0x2cbe524c);
  if (2 < uVar1) {
    FUN_0c1e805c(0x2cd08ad0,0x2cd08ab4);
  }
  uVar1 = FUN_0caaf2b4(0x2cbe524c);
  if (uVar1 < 3) {
    return 0;
  }
  FUN_0c1e805c(0x2cd08af8,3,4,10,0);
  return 0;
}


