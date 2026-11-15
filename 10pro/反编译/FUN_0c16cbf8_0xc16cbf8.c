// FUN_0c16cbf8 @ 0xc16cbf8  (FUN_0c3a2658)

undefined4 FUN_0c16cbf8(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  
  FUN_0c16bc0c(1);
  puVar4 = (undefined1 *)0x200fe480;
  if (cRam200fe480 == '\0') {
    while ((uRam2ccc7858 & 0x2e0e0) != 0) {
      puVar4 = (undefined1 *)(uint)bRam2ccc7854;
      func_0x0c4c83c0(0x13,0x2ccce8b2);
      func_0x0c124180(0x2ccda536,0x54f,0x2cccbfbc);
    }
    *puVar4 = 1;
  }
  func_0x0c0018b8();
  func_0x0c4c9340();
  func_0x0c4c9558();
  uRam200fe47f = 1;
  uRam40300060 = uRam40300060 | 0xf0ff;
  uRam40300064 = ~(~(uRam40300064 >> 0x11) << 0x11);
  uRam40300000 = 0;
  uRam4030004c = uRam4030004c & 0xfffffffe;
  uRam40300004 = 0xffffffff;
  func_0x0c16c5e0();
  uRam40300004 = 0;
  uRam40300000 = uRam40300000 | 1;
  uRam40300054 = uRam40300054 | 0x18000000;
  iVar1 = func_0x0c4c9068();
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  uRam40300074 = (uRam40300074 & 0xfffffffc | iVar1 << 1) & 0xffdfffff;
  uRam403000d4 = uRam403000d4 | 0x1000;
  uRam403000d8 = uRam403000d8 | 0x1000;
  uRam40300084 = uRam40300084 | 0x200;
  uRam40300088 = uRam40300088 | 0x200;
  uRam4030008c = uRam4030008c | 0x200;
  uVar2 = func_0x0c16bcc2();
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
  iRam40300350 = uVar3 << 4;
  iRam40300358 = (uVar2 & 0xf) << 0xc;
  iRam40300354 = (uVar5 & 0x1f) << 0x1a;
  uRam403001b8 = 0;
  uRam40300098 = uRam40300098 & 0xf800003f | 0x80000;
  uRam403000b4 = uRam403000b4 & 0xfdffffff;
  func_0x0c16c5e0();
  uRam403000b4 = uRam403000b4 | 0x2100000;
  func_0x0c16c5e8(3,0);
  uRam403000bc = uRam403000bc | 8;
  uRam403000b0 = uRam403000b0 & 0xfffffc7f | 0x200;
  uRam403000e4 = uRam403000e4 & 0xffedfb76;
  func_0x0c4c9110(0x2f);
  uRam40300054 = uRam40300054 | 0x80000;
  return 0;
}


