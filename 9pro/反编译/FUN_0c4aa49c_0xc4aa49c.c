// FUN_0c4aa49c @ 0xc4aa49c  (thumb)

undefined4 FUN_0c4aa49c(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  
  FUN_0c4a9a78(1);
  puVar4 = (undefined1 *)0x200e9e44;
  if (cRam200e9e44 == '\0') {
    while ((uRam2c79ef68 & 0x2e0e0) != 0) {
      puVar4 = (undefined1 *)(uint)bRam2c79ef64;
      func_0x0c434630(0x13,0x2c7ab168);
      FUN_0c064b8a(0x2c7ab790,0x54f,0x2c6af372);
    }
    *puVar4 = 1;
  }
  FUN_0c001e68();
  func_0x0c434ac8();
  func_0x0c434768();
  uRam200e9e4e = 1;
  uRam40300060 = uRam40300060 | 0xf0ff;
  uRam40300064 = ~(~(uRam40300064 >> 0x11) << 0x11);
  uRam40300000 = 0;
  uRam4030004c = uRam4030004c & 0xfffffffe;
  uRam40300004 = 0xffffffff;
  FUN_0c4a9e58();
  uRam40300004 = 0;
  uRam40300000 = uRam40300000 | 1;
  uRam40300054 = uRam40300054 | 0x18000000;
  iVar1 = func_0x0c434b60();
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  uRam40300074 = (uRam40300074 & 0xfffffffc | iVar1 << 1) & 0xffdfffff;
  uRam403000d4 = uRam403000d4 | 0x1000;
  uRam403000d8 = uRam403000d8 | 0x1000;
  uRam40300084 = uRam40300084 | 0x200;
  uRam40300088 = uRam40300088 | 0x200;
  uRam4030008c = uRam4030008c | 0x200;
  uVar2 = FUN_0c4a9b2e();
  uVar5 = uVar2 & 0xff;
  if (uVar5 < 0xf) {
    uVar3 = 0xf - uVar5 & 0xff;
    uVar5 = 0;
  }
  else {
    if (uVar5 == 0xf) {
      uVar5 = 0;
    }
    else {
      uVar5 = uVar5 - 0xf & 0xff;
    }
    uVar3 = 0;
  }
  iRam40300358 = (uVar2 & 0xf) << 0xc;
  iRam40300350 = uVar3 << 4;
  iRam40300354 = (uVar5 & 0x1f) << 0x1a;
  uRam403001b8 = 0;
  uRam40300098 = uRam40300098 & 0xf800003f | 0x80000;
  uRam403000b4 = uRam403000b4 & 0xfdffffff;
  FUN_0c4a9e58();
  uRam403000b4 = uRam403000b4 | 0x2100000;
  FUN_0c4a9e60(3,0);
  uRam403000bc = uRam403000bc | 8;
  uRam403000b0 = uRam403000b0 & 0xfffffc7f | 0x200;
  uRam403000e4 = uRam403000e4 & 0xffedfb76;
  func_0x0c434c98(0x2f);
  uRam40300054 = uRam40300054 | 0x80000;
  return 0;
}


