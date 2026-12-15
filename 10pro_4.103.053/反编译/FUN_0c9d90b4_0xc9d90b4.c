// FUN_0c9d90b4 @ 0xc9d90b4  (thumb)

undefined4 FUN_0c9d90b4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  FUN_0c9d80c0(1);
  if (cRam201273e8 == '\0') {
    if ((uRam2ce34198 & 0x2e0e0) != 0) {
      func_0x0cbbadf0(0,0x2ce176d0,0,uRam2ce34194,uRam2ce34198,param_2,param_3);
      FUN_0ca3dfe4(0x2ce23d36,0x54f,0x2ce146ec);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    cRam201273e8 = '\x01';
  }
  FUN_0c0c105c();
  func_0x0cbbadd0();
  func_0x0cbbb470();
  uRam201273e7 = 1;
  uRam40300060 = uRam40300060 | 0xf0ff;
  uRam40300064 = ~(~(uRam40300064 >> 0x11) << 0x11);
  uRam40300000 = 0;
  uRam4030004c = uRam4030004c & 0xfffffffe;
  uRam40300004 = 0xffffffff;
  FUN_0c9d8a94();
  uRam40300004 = 0;
  uRam40300000 = uRam40300000 | 1;
  uRam40300054 = uRam40300054 | 0x18000000;
  iVar1 = func_0x0cbbae40();
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  uRam40300074 = (uRam40300074 & 0xfffffffc | iVar1 << 1) & 0xffdfffff;
  uRam403000d4 = uRam403000d4 | 0x1000;
  uRam403000d8 = uRam403000d8 | 0x1000;
  uRam40300084 = uRam40300084 | 0x200;
  uRam40300088 = uRam40300088 | 0x200;
  uRam4030008c = uRam4030008c | 0x200;
  uVar2 = FUN_0c9d8176();
  uVar4 = uVar2 & 0xff;
  if (uVar4 < 0xf) {
    uVar3 = 0xf - uVar4 & 0xff;
    uVar4 = 0;
  }
  else {
    if (uVar4 == 0xf) {
      uVar4 = 0;
    }
    else {
      uVar4 = uVar4 - 0xf & 0xff;
    }
    uVar3 = 0;
  }
  iRam40300350 = uVar3 << 4;
  iRam40300358 = (uVar2 & 0xf) << 0xc;
  iRam40300354 = (uVar4 & 0x1f) << 0x1a;
  uRam403001b8 = 0;
  uRam40300098 = uRam40300098 & 0xf800003f | 0x80000;
  uRam403000b4 = uRam403000b4 & 0xfdffffff;
  FUN_0c9d8a94();
  uRam403000b4 = uRam403000b4 | 0x2100000;
  FUN_0c9d8a9c(3,0);
  uRam403000bc = uRam403000bc | 8;
  uRam403000b0 = uRam403000b0 & 0xfffffc7f | 0x200;
  uRam403000e4 = uRam403000e4 & 0xffedfb76;
  func_0x0cbbb088(0x2f);
  uRam40300054 = uRam40300054 | 0x80000;
  return 0;
}


