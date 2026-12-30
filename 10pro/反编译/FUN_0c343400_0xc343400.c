// FUN_0c343400 @ 0xc343400  (thumb)

undefined4 FUN_0c343400(undefined4 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uStack_25;
  byte abStack_24 [12];
  
  switch(*param_2) {
  case 2:
    if (*(int *)(param_2 + 4) == 0) {
      iVar2 = FUN_0c343110(0x1d,0xbf,0x40);
    }
    else {
      iVar2 = FUN_0c343110(0x1d,0xbf,0);
    }
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cb6aa4c,iVar2);
    }
    break;
  default:
    FUN_0c130d20(6,0x2cb6ae94);
    return 0xffffffea;
  case 7:
    iVar2 = FUN_0c343110(0x1d,0xfe,1);
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cb6a928);
    }
    break;
  case 8:
    FUN_0c130d20(6,0x2cb6ac70);
    iVar2 = FUN_0c343110(0x5a,0xfe,1);
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cb6ac8c);
    }
    break;
  case 9:
    if (cRam200cc428 == '\x01') {
      FUN_0c34335c();
    }
    break;
  case 10:
  case 0xd:
    break;
  case 0xc:
    uStack_25 = 0;
    uVar3 = 0x10;
    do {
      iVar2 = FUN_0c343018(uVar3 & 0xff,&uStack_25);
      uVar1 = uStack_25;
      if (iVar2 < 0) {
        FUN_0c130d20(3,0x2cb6abc0,uVar3,iVar2);
        return 0;
      }
      FUN_0c12bd34(uStack_25,abStack_24,2);
      uVar4 = uVar3 + 1;
      FUN_0c130d20(6,0x2cb6ac0c,uVar3,uVar1,abStack_24);
      uVar3 = uVar4;
    } while (uVar4 != 0x1c);
    FUN_0c343018(0x15,&uStack_25);
    uVar1 = uStack_25;
    FUN_0c12bd34(uStack_25,abStack_24,2);
    FUN_0c130d20(6,0x2cb6ac3c,0x15,uVar1,abStack_24);
    FUN_0c343018(0x1a,&uStack_25);
    uVar1 = uStack_25;
    FUN_0c12bd34(uStack_25,abStack_24,2);
    FUN_0c130d20(6,0x2cb6ac3c,0x1a,uVar1,abStack_24);
    FUN_0c343018(0x1b,&uStack_25);
    uVar1 = uStack_25;
    FUN_0c12bd34(uStack_25,abStack_24,2);
    FUN_0c130d20(6,0x2cb6ac3c,0x1b,uVar1,abStack_24);
    FUN_0c343018(0x1c,&uStack_25);
    uVar1 = uStack_25;
    FUN_0c12bd34(uStack_25,abStack_24,2);
    FUN_0c130d20(6,0x2cb6ac3c,0x1c,uVar1,abStack_24);
    FUN_0c343018(0x1e,&uStack_25);
    uVar1 = uStack_25;
    FUN_0c12bd34(uStack_25,abStack_24,2);
    FUN_0c130d20(6,0x2cb6ac3c,0x1e,uVar1,abStack_24);
    FUN_0c343018(0x30,&uStack_25);
    uVar1 = uStack_25;
    FUN_0c12bd34(uStack_25,abStack_24,2);
    FUN_0c130d20(6,0x2cb6ac3c,0x30,uVar1,abStack_24);
    FUN_0c343018(0x50,&uStack_25);
    uVar1 = uStack_25;
    FUN_0c12bd34(uStack_25,abStack_24,2);
    FUN_0c130d20(6,0x2cb6ac3c,0x50,uVar1,abStack_24);
    FUN_0c343018(0x58,&uStack_25);
    uVar1 = uStack_25;
    FUN_0c12bd34(uStack_25,abStack_24,2);
    FUN_0c130d20(6,0x2cb6ac3c,0x58,uVar1,abStack_24);
    FUN_0c343018(0,&uStack_25);
    uVar1 = uStack_25;
    FUN_0c12bd34(uStack_25,abStack_24,2);
    FUN_0c130d20(6,0x2cb6ac3c,0,uVar1,abStack_24);
    FUN_0c343018(1,&uStack_25);
    uVar1 = uStack_25;
    FUN_0c12bd34(uStack_25,abStack_24,2);
    FUN_0c130d20(6,0x2cb6ac3c,1,uVar1,abStack_24);
    FUN_0c343018(2,&uStack_25);
    uVar1 = uStack_25;
    FUN_0c12bd34(uStack_25,abStack_24,2);
    FUN_0c130d20(6,0x2cb6ac3c,2,uVar1,abStack_24);
    FUN_0c343018(0x1d,&uStack_25);
    uVar1 = uStack_25;
    FUN_0c12bd34(uStack_25,abStack_24,2);
    FUN_0c130d20(6,0x2cb6ac3c,0x1d,uVar1,abStack_24);
    FUN_0c343018(0x22,&uStack_25);
    uVar1 = uStack_25;
    FUN_0c12bd34(uStack_25,abStack_24,2);
    FUN_0c130d20(6,0x2cb6ac3c,0x22,uVar1,abStack_24);
    FUN_0c343018(0x31,&uStack_25);
    uVar1 = uStack_25;
    FUN_0c12bd34(uStack_25,abStack_24,2);
    FUN_0c130d20(6,0x2cb6ac3c,0x31,uVar1,abStack_24);
    FUN_0c343018(0x32,&uStack_25);
    uVar1 = uStack_25;
    FUN_0c12bd34(uStack_25,abStack_24,2);
    FUN_0c130d20(6,0x2cb6ac3c,0x32,uVar1,abStack_24);
    FUN_0c343018(0x40,&uStack_25);
    uVar1 = uStack_25;
    FUN_0c12bd34(uStack_25,abStack_24,2);
    FUN_0c130d20(6,0x2cb6ac3c,0x40,uVar1,abStack_24);
    FUN_0c343018(0x41,&uStack_25);
    uVar1 = uStack_25;
    FUN_0c12bd34(uStack_25,abStack_24,2);
    FUN_0c130d20(6,0x2cb6ac3c,0x41,uVar1,abStack_24);
    FUN_0c343018(0x42,&uStack_25);
    uVar1 = uStack_25;
    FUN_0c12bd34(uStack_25,abStack_24,2);
    FUN_0c130d20(6,0x2cb6ac3c,0x42,uVar1,abStack_24);
    FUN_0c343018(0x43,&uStack_25);
    uVar1 = uStack_25;
    FUN_0c12bd34(uStack_25,abStack_24,2);
    FUN_0c130d20(6,0x2cb6ac3c,0x43,uVar1,abStack_24);
    FUN_0c343018(0x44,&uStack_25);
    uVar1 = uStack_25;
    FUN_0c12bd34(uStack_25,abStack_24,2);
    FUN_0c130d20(6,0x2cb6ac3c,0x44,uVar1,abStack_24);
    FUN_0c343018(0x50,&uStack_25);
    uVar1 = uStack_25;
    FUN_0c12bd34(uStack_25,abStack_24,2);
    FUN_0c130d20(6,0x2cb6ac3c,0x50,uVar1,abStack_24);
    FUN_0c343018(0x51,&uStack_25);
    uVar1 = uStack_25;
    FUN_0c12bd34(uStack_25,abStack_24,2);
    FUN_0c130d20(6,0x2cb6ac3c,0x51,uVar1,abStack_24);
    FUN_0c343018(0x52,&uStack_25);
    uVar1 = uStack_25;
    FUN_0c12bd34(uStack_25,abStack_24,2);
    FUN_0c130d20(6,0x2cb6ac3c,0x52,uVar1,abStack_24);
    FUN_0c343018(0x53,&uStack_25);
    uVar1 = uStack_25;
    FUN_0c12bd34(uStack_25,abStack_24,2);
    FUN_0c130d20(6,0x2cb6ac3c,0x53,uVar1,abStack_24);
    FUN_0c343018(0x54,&uStack_25);
    uVar1 = uStack_25;
    FUN_0c12bd34(uStack_25,abStack_24,2);
    FUN_0c130d20(6,0x2cb6ac3c,0x54,uVar1,abStack_24);
    FUN_0c343018(0x5a,&uStack_25);
    uVar1 = uStack_25;
    FUN_0c12bd34(uStack_25,abStack_24,2);
    FUN_0c130d20(6,0x2cb6ac3c,0x5a,uVar1,abStack_24);
    break;
  case 0xe:
    if (*(int *)(param_2 + 4) == 0) {
      FUN_0c130d20(6,0x2cb6acfc);
      FUN_0c343110(0x1c,0xfe,0);
      iVar2 = FUN_0c343110(0x1c,0xf9,0);
    }
    else {
      FUN_0c130d20(6,0x2cb6acd0);
      FUN_0c343110(0x1c,0xfe,1);
      iVar2 = FUN_0c343110(0x1c,0xf9,6);
    }
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cb6ad28,iVar2);
    }
    break;
  case 0xf:
    if (*(int *)(param_2 + 4) == 0) {
      FUN_0c130d20(6,0x2cb6ad90);
      iVar2 = FUN_0c343110(0x1d,0x7f,0);
    }
    else {
      FUN_0c130d20(6,0x2cb6ad68);
      iVar2 = FUN_0c343110(0x1d,0x7f,0x80);
    }
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cb6adb8,iVar2);
    }
    break;
  case 0x10:
    if (*(int *)(param_2 + 4) == 0) {
      FUN_0c130d20(6,0x2cb6ae1c);
      iVar2 = FUN_0c343110(0x1c,0xdf,0);
    }
    else {
      FUN_0c130d20(6,0x2cb6adf8);
      iVar2 = FUN_0c343110(0x1c,0xdf,0x20);
    }
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cb6ae44,iVar2);
    }
    break;
  case 0x11:
    abStack_24[0] = 0;
    iVar2 = FUN_0c343018(0x30,abStack_24);
    if (-1 < iVar2) {
      uVar3 = (uint)abStack_24[0];
      uVar4 = (uVar3 << 0x1d) >> 0x1f;
      if (bRam20107032 != uVar4) {
        FUN_0c130d20(1,0x2cb6ae84,(uint)bRam20107032,uVar4);
        bRam20107032 = (byte)((uVar3 << 0x1d) >> 0x1f);
      }
    }
  }
  return 0;
}


