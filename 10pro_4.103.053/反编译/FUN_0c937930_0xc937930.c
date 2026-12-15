// FUN_0c937930 @ 0xc937930  (thumb)

undefined4 FUN_0c937930(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined1 auStack_1a8 [128];
  undefined1 auStack_128 [128];
  undefined1 auStack_a8 [132];
  
  func_0x0c596e18(auStack_1a8,0,0x80);
  FUN_0ca4ef40(6,0,0x2cce2698);
  FUN_0ca4ef40(6,0,0x2cce26c4);
  uStack_1b8 = 0;
  uStack_1b4 = 0;
  uStack_1b0 = 0;
  uStack_1ac = 0;
  iVar3 = 1;
  FUN_0ca4ee20(&uStack_1b8,0x2cce26e0,0xf);
  do {
    FUN_0ca4ef40(6,0,0x2cce26ec,iVar3);
    FUN_0c9370d8();
    FUN_0ca545cc(3000);
    iVar2 = 0x28;
    do {
      iVar1 = FUN_0c937254(&uStack_1b8,9);
      if (iVar1 != 0) {
        FUN_0ca4ef40(3,0,0x2cce2708);
        break;
      }
      FUN_0ca545cc(1000);
      func_0x0c596e18(auStack_1a8,0,0x80);
      iVar1 = FUN_0c93720c(auStack_1a8,0x7f);
      if (0 < iVar1) {
        FUN_0ca4ef40(6,0,0x2cce2730,auStack_1a8);
        iVar1 = FUN_0ca4edf8(auStack_1a8,0x59);
        if (iVar1 != 0) {
          if (cRam2011b418 == '\x01') {
            return 0xffffffff;
          }
          FUN_0ca4ef40(6,0,0x2cce2770);
          FUN_0c9372c0();
          FUN_0c9375f4(2,auStack_128);
          iVar3 = FUN_0c937634(auStack_128);
          if (iVar3 != 0) {
            FUN_0ca4ef40(3,0,0x2cce2790);
            return 0xffffffff;
          }
          FUN_0ca545cc(100000);
          if (cRam2011b418 == '\x01') {
            FUN_0ca4ef40(6,0,0x2cce27b4);
            return 0xffffffff;
          }
          FUN_0c93718c(auStack_1a8,0x7f);
          FUN_0ca4ef40(6,0,0x2cce27d8,auStack_1a8);
          FUN_0ca4ef40(6,0,0x2cce27f8);
          FUN_0c937254(0x2cce2820,3);
          iVar3 = 600;
          goto LAB_0c937aa2;
        }
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    FUN_0ca4ef40(6,0,0x2cce2748);
    if (cRam2011b418 == '\x01') {
      return 0xffffffff;
    }
    iVar3 = iVar3 + 1;
    FUN_0ca545cc(100000);
    if (iVar3 == 0xb) {
      return 0xffffffff;
    }
  } while( true );
LAB_0c937aa2:
  if (cRam2011b418 == '\x01') {
LAB_0c937aa8:
    FUN_0c9372c0();
    FUN_0ca4ef40(6,0,0x2cce2858);
    FUN_0c9375f4(3,auStack_a8);
    iVar3 = FUN_0c937634(auStack_a8);
    if (iVar3 < 0) {
      FUN_0ca4ef40(3,0,0x2cce287c);
      return 0xffffffff;
    }
    iVar3 = 600;
    goto LAB_0c937b1a;
  }
  func_0x0c596e18(auStack_1a8,0,0x7f);
  iVar2 = FUN_0c93720c(auStack_1a8,0x7f);
  if (0 < iVar2) {
    FUN_0ca4ef40(6,0,0x2cce2824,auStack_1a8);
    iVar2 = FUN_0ca4edf8(auStack_1a8,0x43);
    if (iVar2 != 0) {
      FUN_0ca4ef40(6,0,0x2cce2834);
      goto LAB_0c937aa8;
    }
  }
  FUN_0ca545cc(5000);
  iVar3 = iVar3 + -1;
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cce28fc);
    return 0xffffffff;
  }
  goto LAB_0c937aa2;
LAB_0c937b1a:
  if (cRam2011b418 == '\x01') {
LAB_0c937b20:
    FUN_0ca4ef40(6,0,0x2cce28a4);
    FUN_0c937254(0x2cd0e11c,3);
    return 0;
  }
  func_0x0c596e18(auStack_1a8,0,0x7f);
  iVar2 = FUN_0c93720c(auStack_1a8,0x7f);
  if (0 < iVar2) {
    FUN_0ca4ef40(6,0,0x2cce2824,auStack_1a8);
    iVar2 = FUN_0ca4ea60(auStack_1a8,0x2cce289c);
    if (iVar2 != 0) goto LAB_0c937b20;
  }
  FUN_0ca545cc(5000);
  iVar3 = iVar3 + -1;
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cce28c8);
    return 0xffffffff;
  }
  goto LAB_0c937b1a;
}


