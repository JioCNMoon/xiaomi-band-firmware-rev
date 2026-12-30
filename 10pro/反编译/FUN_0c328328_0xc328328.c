// FUN_0c328328 @ 0xc328328  (thumb)

undefined4 FUN_0c328328(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_1b8 [15];
  undefined1 uStack_1a9;
  undefined1 auStack_1a8 [128];
  undefined1 auStack_128 [260];
  
  func_0x0c4c8980(auStack_1a8,0,0x80);
  FUN_0c130d20(6,0x2cb61b84,0x2cb7af00);
  FUN_0c130d20(6,0x2cb61bac,0x2cb7af00);
  uStack_1a9 = 0;
  iVar4 = 1;
  FUN_0c130bd8(auStack_1b8,0x2cb61bc4,0xf);
  do {
    FUN_0c130d20(6,0x2cb61bd0,0x2cb7af00,iVar4);
    FUN_0c327fe8();
    FUN_0c135d0c(3000);
    iVar3 = 0x28;
    do {
      iVar1 = TempBody(auStack_1b8,9);
      if (iVar1 != 0) {
        FUN_0c130d20(3,0x2cb61be8,0x2cb7af00);
        break;
      }
      FUN_0c135d0c(1000);
      func_0x0c4c8980(auStack_1a8,0,0x80);
      iVar1 = FUN_0c328010(auStack_1a8,0x7f);
      if (iVar1 != 0) {
        FUN_0c130d20(6,0x2cb61c0c,0x2cb7af00,auStack_1a8);
        iVar1 = FUN_0c130bb0(auStack_1a8,0x59);
        if (iVar1 != 0) {
          if (cRam20105728 == '\x01') {
            return 0xffffffff;
          }
          FUN_0c130d20(6,0x2cb61c44,0x2cb7af00);
          FUN_0c12a8bc(auStack_128,0x100,0x2cb5c644,0x2cb61c60,0x2cb61c80);
          iVar4 = FUN_0c328048(auStack_128);
          if (iVar4 != 0) {
            FUN_0c130d20(3,0x2cb61c98,0x2cb7af00);
            return 0xffffffff;
          }
          FUN_0c135d0c(100000);
          if (cRam20105728 == '\x01') {
            FUN_0c130d20(6,0x2cb61cb8,0x2cb7af00);
            return 0xffffffff;
          }
          FUN_0c32801c(auStack_1a8,0x7f);
          FUN_0c130d20(6,0x2cb61cd8,0x2cb7af00,auStack_1a8);
          FUN_0c130d20(6,0x2cb61cf4,0x2cb7af00);
          TempBody(0x2cc112e4,3);
          iVar4 = 600;
          goto LAB_0c3284a2;
        }
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    FUN_0c130d20(6,0x2cb61c20,0x2cb7af00);
    if (cRam20105728 == '\x01') {
      return 0xffffffff;
    }
    iVar4 = iVar4 + 1;
    FUN_0c135d0c(100000);
    if (iVar4 == 0xb) {
      return 0xffffffff;
    }
  } while( true );
LAB_0c3284a2:
  if (cRam20105728 == '\x01') {
LAB_0c3284aa:
    FUN_0c328028();
    FUN_0c130d20(6,0x2cb61d38,0x2cb7af00);
    iVar4 = FUN_0c325c1c();
    if (iVar4 == 0) {
      uVar2 = 0x2cb61d70;
    }
    else {
      uVar2 = 0x2cb61d58;
    }
    FUN_0c12a8bc(auStack_128,0x100,0x2cb5c644,0x2cb61c60,uVar2);
    FUN_0c130d20(1,0x2cb61d80,0x2cb7af00,auStack_128);
    iVar4 = FUN_0c328048(auStack_128);
    if (iVar4 < 0) {
      FUN_0c130d20(3,0x2cb61d98,0x2cb7af00);
      return 0xffffffff;
    }
    iVar4 = 600;
    goto LAB_0c32853c;
  }
  func_0x0c4c8980(auStack_1a8,0,0x7f);
  iVar3 = FUN_0c328010(auStack_1a8,0x7f);
  if (iVar3 != 0) {
    FUN_0c130d20(6,0x2cc099cc,0x2cb7af00,auStack_1a8);
    iVar3 = FUN_0c130bb0(auStack_1a8,0x43);
    if (iVar3 != 0) {
      FUN_0c130d20(6,0x2cb61d18,0x2cb7af00);
      goto LAB_0c3284aa;
    }
  }
  FUN_0c135d0c(5000);
  iVar4 = iVar4 + -1;
  if (iVar4 == 0) {
    FUN_0c130d20(3,0x2cb61e0c,0x2cb7af00);
    return 0xffffffff;
  }
  goto LAB_0c3284a2;
LAB_0c32853c:
  if (cRam20105728 == '\x01') {
LAB_0c328544:
    FUN_0c130d20(6,0x2cb61dec,0x2cb7af00);
    TempBody(0x2cc29110,3);
    return 0;
  }
  func_0x0c4c8980(auStack_1a8,0,0x7f);
  iVar3 = FUN_0c328010(auStack_1a8,0x7f);
  if (iVar3 != 0) {
    FUN_0c130d20(6,0x2cc099cc,0x2cb7af00,auStack_1a8);
    iVar3 = FUN_0c13083c(auStack_1a8,0x2cb61db4);
    if (iVar3 != 0) goto LAB_0c328544;
  }
  FUN_0c135d0c(5000);
  iVar4 = iVar4 + -1;
  if (iVar4 == 0) {
    FUN_0c130d20(3,0x2cb61dbc,0x2cb7af00);
    return 0xffffffff;
  }
  goto LAB_0c32853c;
}


