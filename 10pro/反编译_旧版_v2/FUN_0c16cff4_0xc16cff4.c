// FUN_0c16cff4 @ 0xc16cff4  (FUN_0c3a2658)

/* WARNING: Restarted to FUN_0c44e4a8 deadcode elimination for FUN_0c7a3fd0: ram */

undefined4 FUN_0c16cff4(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  if (param_2 == 0) {
    if ((int)(uRam403000e4 << 0x18) < 0) {
      func_0x0c16cfa8(0);
      uRam403000e4 = uRam403000e4 & 0xe3ffffff | 5;
    }
    if (((int)(uRam40300000 << 0x1e) < 0) && ((int)(uRam200fe464 << 0x1a) < 0)) {
      uRam40300098 = uRam40300098 | 1;
    }
    uRam40300004 = uRam40300004 | 0x10;
    func_0x0c16c5e0();
    uRam40300004 = uRam40300004 & 0xffffffef;
    if (param_3 != 0) {
      uRam40300008 = uRam40300008 & 0xffffff0f | 0x30;
      uRam40300000 = uRam40300000 | 0x200;
      for (iVar4 = 0; iVar4 < 0x32; iVar4 = iVar4 + 1) {
      }
    }
    uRam40300000 = uRam40300000 | 0x40;
    uRam403000bc = uRam403000bc | 2;
  }
  else {
    puVar3 = (uint *)(uRam403000e4 << 0x15);
    if ((int)puVar3 < 0) {
      func_0x0c16cfa8(param_2);
      uRam403000e8 = uRam403000e8 & 0xfff1ffff;
      uRam403000e4 = uRam403000e4 | 8;
    }
    if ((uRam200fe460 & 0xff00) != 0) {
      uVar1 = 0;
      uVar5 = 0;
      puVar3 = uRam403000c8;
      do {
        if ((0x100 << (uVar5 & 0xff) & uRam200fe460) != 0) {
          uVar1 = uVar1 | 1 << ((int)uVar5 >> 1 & 0xffU);
        }
        uVar2 = 0x600 << ((uVar5 & 0x7f) << 1);
        uVar5 = uVar5 + 1;
        puVar3 = (uint *)((uint)puVar3 & ~uVar2 | uVar2);
      } while (uVar5 != 5);
      uRam403000c4 = uRam403000c4 & 0xfffffff3 | 1;
      uRam403000c8 = puVar3;
      func_0x0c4c7dd8(uVar1);
    }
    uVar1 = uRam200fe464 << 0x1a;
    bVar6 = (int)uVar1 < 0;
    if (bVar6) {
      puVar3 = &uRam40300000;
      uVar1 = uRam40300098 | 1;
    }
    if (bVar6) {
      puVar3[0x26] = uVar1;
    }
    uVar5 = 0;
    uVar1 = 0;
    do {
      if ((1 << (uVar5 & 0xff) & uRam200fe464) != 0) {
        uRam40300080 = 2 << (uVar5 & 0xff) | uRam40300080;
        uRam40300000 = 4 << (uVar1 & 0xff) | uRam40300000;
        uVar1 = uVar1 + 1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 != 4);
    uRam40300004 = uRam40300004 | 0xf;
    func_0x0c16c5e0();
    uRam40300004 = uRam40300004 & 0xfffffff0;
    if (param_3 != 0) {
      uRam40300008 = uRam40300008 & 0xfffffff0 | 4;
      uRam40300000 = uRam40300000 | 0x100;
    }
    uRam40300000 = uRam40300000 | 2;
  }
  return 0;
}


