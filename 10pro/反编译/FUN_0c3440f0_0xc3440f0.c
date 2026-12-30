// FUN_0c3440f0 @ 0xc3440f0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c3440f0(undefined4 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uStack_25;
  byte abStack_24 [12];
  
  uVar3 = *(uint *)(param_2 + 4);
  switch(*param_2) {
  case 2:
    if (uVar3 == 0) {
      FUN_0c130d20(6,0x2cb6b480);
      iVar2 = FUN_0c343e44(1,0xf7,8);
    }
    else {
      FUN_0c130d20(6,_system_setupwizard);
      iVar2 = FUN_0c343e44(1,0xf7,0);
    }
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cb6b4a0,iVar2);
    }
    break;
  default:
    FUN_0c130d20(6,0x2cb6b830,*param_2);
    return -0x16;
  case 7:
    FUN_0c130d20(6,_FUN_0c3443f8);
    iVar2 = FUN_0c343e44(2,0x7f,0x80);
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cb6b340,iVar2);
      return iVar2;
    }
    return iVar2;
  case 8:
    FUN_0c130d20(6,0x2cb6b664);
    iVar2 = FUN_0c343e44(1,0xbf,0x40);
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cb6b680);
    }
    break;
  case 9:
    if (cRam200cc428 == '\x02') {
      phone_pair();
    }
    break;
  case 10:
  case 0x10:
    break;
  case 0xc:
    uStack_25 = 0;
    uVar3 = 0;
    do {
      iVar2 = FUN_0c343d0c(uVar3 & 0xff,&uStack_25);
      uVar1 = uStack_25;
      if (iVar2 < 0) {
        FUN_0c130d20(3,_sport_widget,uVar3,iVar2);
        return 0;
      }
      FUN_0c12bd34(uStack_25,abStack_24,2);
      uVar4 = uVar3 + 1;
      FUN_0c130d20(6,0x2cb6b600,uVar3,uVar1,abStack_24);
      uVar3 = uVar4;
    } while (uVar4 != 0xc);
    FUN_0c343d0c(0x15,&uStack_25);
    uVar1 = uStack_25;
    FUN_0c12bd34(uStack_25,abStack_24,2);
    FUN_0c130d20(6,0x2cb6b630,0x15,uVar1,abStack_24);
    FUN_0c343d0c(0x19,&uStack_25);
    uVar1 = uStack_25;
    FUN_0c12bd34(uStack_25,abStack_24,2);
    FUN_0c130d20(6,0x2cb6b630,0x19,uVar1,abStack_24);
    FUN_0c343d0c(0x1b,&uStack_25);
    uVar1 = uStack_25;
    FUN_0c12bd34(uStack_25,abStack_24,2);
    FUN_0c130d20(6,0x2cb6b630,0x1b,uVar1,abStack_24);
    FUN_0c343d0c(0x1e,&uStack_25);
    uVar1 = uStack_25;
    FUN_0c12bd34(uStack_25,abStack_24,2);
    FUN_0c130d20(6,0x2cb6b630,0x1e,uVar1,abStack_24);
    FUN_0c343d0c(0x50,&uStack_25);
    uVar1 = uStack_25;
    FUN_0c12bd34(uStack_25,abStack_24,2);
    FUN_0c130d20(6,0x2cb6b630,0x50,uVar1,abStack_24);
    FUN_0c343d0c(0x58,&uStack_25);
    uVar1 = uStack_25;
    FUN_0c12bd34(uStack_25,abStack_24,2);
    FUN_0c130d20(6,0x2cb6b630,0x58,uVar1,abStack_24);
    break;
  case 0xd:
    if (uVar3 < 0x10) {
      iVar2 = FUN_0c343e44(3,0xf0,uVar3 & 0xff);
      if (iVar2 < 0) {
        FUN_0c130d20(3,0x2cb6b6c4);
      }
      iVar2 = FUN_0c343e44(0xc,0xf0,uVar3 & 0xff);
      if (iVar2 < 0) {
        FUN_0c130d20(3,0x2cb6b6c4);
      }
    }
    else {
      FUN_0c130d20(3,0x2cb6b2b8,uVar3);
    }
    break;
  case 0xe:
    if (uVar3 == 0) {
      FUN_0c130d20(6,0x2cb6b734);
      iVar2 = FUN_0c343e44(5,0x9f,0);
    }
    else {
      FUN_0c130d20(6,0x2cb6b708);
      iVar2 = FUN_0c343e44(5,0x9f,0x60);
    }
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cb6b760,iVar2);
    }
    break;
  case 0xf:
    if (uVar3 == 0) {
      FUN_0c130d20(6,0x2cb6b7c8);
      iVar2 = FUN_0c343e44(1,0xef,0);
    }
    else {
      FUN_0c130d20(6,0x2cb6b7a0);
      iVar2 = FUN_0c343e44(1,0xef,0x10);
    }
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cb6b7f0,iVar2);
    }
    break;
  case 0x11:
    abStack_24[0] = 0;
    iVar2 = FUN_0c343d0c(8,abStack_24);
    if (-1 < iVar2) {
      uVar3 = (uint)abStack_24[0];
      uVar4 = (uVar3 << 0x1d) >> 0x1f;
      if (bRam20107038 != uVar4) {
        FUN_0c130d20(1,0x2cb6ae84,(uint)bRam20107038,uVar4);
        bRam20107038 = (byte)((uVar3 << 0x1d) >> 0x1f);
      }
    }
  }
  return 0;
}


