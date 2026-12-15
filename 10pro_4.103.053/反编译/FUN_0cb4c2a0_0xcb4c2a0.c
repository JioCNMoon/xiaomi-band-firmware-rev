// FUN_0cb4c2a0 @ 0xcb4c2a0  (thumb)

undefined4 FUN_0cb4c2a0(void)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined1 uStack_3a;
  
  bVar1 = bRam2014c331;
  uVar3 = 0xbe0402df;
LAB_0cb4c2c8:
  while (uVar3 == 0x77f83ace) {
LAB_0cb4c312:
    uVar3 = 0xdebca11a;
  }
  if (0x77f83ace < uVar3) {
    if (uVar3 == 0xdebca11a) {
      uVar3 = 0xe95c9273;
    }
    else if (uVar3 < 0xdebca11b) {
      if (uVar3 == 0xab69103e) {
        FUN_0c85756c(0x2ce9b8b3);
        goto LAB_0cb4c374;
      }
      if (uVar3 == 0xbe0402df) {
        if ((bVar1 & 1) == 0) {
          uVar3 = 0x10507cbe;
        }
        else {
          uVar3 = 0x3e1c13ec;
        }
      }
    }
    else if (uVar3 == 0xe95c9273) {
      return 0x2014c320;
    }
    goto LAB_0cb4c2c8;
  }
  if (uVar3 != 0x3e1c13ec) {
    if (0x3e1c13ec < uVar3) {
      if (uVar3 == 0x4bec7f5b) goto LAB_0cb4c312;
      goto LAB_0cb4c2c8;
    }
    if (uVar3 == 0x10507cbe) {
      func_0x0cbbb510(0x2014c320,0,0x10);
      uStack_40 = 0x20;
      func_0x0cbbb510(&uStack_3c,0,0x24);
      uVar2 = FUN_0c85736c(&uStack_3c,&uStack_40);
      uVar3 = 0x17152843;
      if ((uVar2 & 1) == 0) {
        uVar3 = 0xab69103e;
      }
      goto LAB_0cb4c2c8;
    }
    if (uVar3 != 0x17152843) goto LAB_0cb4c2c8;
    uRam2014c322 = uStack_3a;
    uRam2014c320 = uStack_3c;
    uRam2014c323 = *(undefined2 *)((int)&uStack_40 + uStack_40 + 1);
    uRam2014c325 = *(undefined1 *)((int)&uStack_40 + uStack_40 + 3);
    uRam2014c32c = uRam2ce9b8e1;
    bRam2014c331 = 1;
  }
LAB_0cb4c374:
  uVar3 = 0x4bec7f5b;
  goto LAB_0cb4c2c8;
}


