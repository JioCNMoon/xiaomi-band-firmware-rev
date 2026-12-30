// FUN_0c70ae48 @ 0xc70ae48  (thumb)

undefined4 FUN_0c70ae48(void)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined1 uStack_3a;
  
  bVar1 = bRam20138fdd;
  uVar3 = 0xbe0402df;
LAB_0c70ae70:
  while (uVar3 == 0x77f83ace) {
LAB_0c70aeba:
    uVar3 = 0xdebca11a;
  }
  if (0x77f83ace < uVar3) {
    if (uVar3 == 0xdebca11a) {
      uVar3 = 0xe95c9273;
    }
    else if (uVar3 < 0xdebca11b) {
      if (uVar3 == 0xab69103e) {
        FUN_0c4227b0(0x2cd91523);
        goto LAB_0c70af1c;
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
      return 0x20138fcc;
    }
    goto LAB_0c70ae70;
  }
  if (uVar3 != 0x3e1c13ec) {
    if (0x3e1c13ec < uVar3) {
      if (uVar3 == 0x4bec7f5b) goto LAB_0c70aeba;
      goto LAB_0c70ae70;
    }
    if (uVar3 == 0x10507cbe) {
      func_0x0c4c8980(0x20138fcc,0,0x10);
      uStack_40 = 0x20;
      func_0x0c4c8980(&uStack_3c,0,0x24);
      uVar2 = lvx_notification_start_reminder(&uStack_3c,&uStack_40);
      uVar3 = 0x17152843;
      if ((uVar2 & 1) == 0) {
        uVar3 = 0xab69103e;
      }
      goto LAB_0c70ae70;
    }
    if (uVar3 != 0x17152843) goto LAB_0c70ae70;
    uRam20138fce = uStack_3a;
    uRam20138fcc = uStack_3c;
    uRam20138fcf = *(undefined2 *)((int)&uStack_40 + uStack_40 + 1);
    uRam20138fd1 = *(undefined1 *)((int)&uStack_40 + uStack_40 + 3);
    uRam20138fd8 = uRam2cd91551;
    bRam20138fdd = 1;
  }
LAB_0c70af1c:
  uVar3 = 0x4bec7f5b;
  goto LAB_0c70ae70;
}


