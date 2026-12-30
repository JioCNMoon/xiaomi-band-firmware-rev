// FUN_0c4d69b0 @ 0xc4d69b0  (thumb)

undefined4 FUN_0c4d69b0(undefined4 param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  bool bVar3;
  longlong lVar4;
  
  cRam20114ae8 = '\0';
  if (((iRam20114b1c != 0) && (iRam20114af8 != 0)) && (func_0x0c4c80f0(), cRam20114afc == '\0')) {
    func_0x0c4c82c0(iRam20114af8);
    FUN_0c9b2e1c(iRam20114b1c,uRam20114b00);
    FUN_0c9b2d64(iRam20114b1c,1);
    FUN_0c9b2db8(iRam20114b1c,uRam200d537c);
    FUN_0c9b2a3c();
    FUN_0c9af660();
    if (cRam20114ae8 == '\0') {
      FUN_0c981584(0x1d0003,1);
    }
    cRam20114afc = '\x01';
  }
  if (piRam20114b18 == (int *)0x0) {
    return 0;
  }
  uVar2 = *param_2;
  if ((uVar2 & 0xff00ffff) == 0x100050c) {
    lVar4 = FUN_0c4ba58c(0);
    if (lVar4 == 4) {
      FUN_0c130d20(6,0x2cbb8004,0x2cb7aa24,0x2cd29c10);
    }
    else {
      uVar1 = (**(code **)(iRam200eb688 + 0xc))(param_1);
      FUN_0c4ddac8(uVar1,0);
    }
    uRam20114b10 = 1;
    return 1;
  }
  if (0x1000005 < uVar2) {
    if (uVar2 == 0x1000a0d) {
      return 1;
    }
    if (uVar2 == 0x2000003) {
      Non_Resolvable(param_1);
      FUN_0c4bd0a4(3,1,0,0xf);
      return 1;
    }
LAB_0c4d6a16:
    return 0;
  }
  switch(uVar2) {
  case 0x1000001:
    lVar4 = FUN_0c223d84();
    if (lVar4 == 0) {
      iRam20114ae4 = 1;
    }
    FUN_0c2239dc(piRam20114b18);
    break;
  case 0x1000002:
    lVar4 = FUN_0c4ba58c(0);
    if (lVar4 == 4) {
      FUN_0c130d20(6,0x2cbb8004,0x2cb7aa24,0x2cd29bf0);
    }
    else {
      Pub();
    }
    break;
  case 0x1000003:
    bVar3 = iRam20114ae4 == 2;
    if (bVar3) {
      iRam20114ae4 = 3;
    }
    else {
      iRam20114ae4 = 2;
    }
    *piRam20114b18 = iRam20114ae4;
    if (bVar3) {
      uVar1 = 0;
    }
    else {
      uVar1 = 200;
    }
    FUN_0c21bd0c(uRam20125700);
    FUN_0c223b84(piRam20114b18,&UNK_0c596465,uVar1,0,0);
    break;
  default:
    goto LAB_0c4d6a16;
  case 0x1000005:
    break;
  }
  return 1;
}


