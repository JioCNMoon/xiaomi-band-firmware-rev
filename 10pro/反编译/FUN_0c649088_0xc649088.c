// FUN_0c649088 @ 0xc649088  (thumb)

void FUN_0c649088(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  byte abStack_24 [3];
  char cStack_21;
  
  while( true ) {
    uVar3 = *param_1;
    cStack_21 = '\0';
    FUN_0c22981c(uVar3,&cStack_21);
    if (cStack_21 == '\0') break;
    uVar2 = (uint)uRam2cdc30c4;
    uVar1 = FUN_0c2297c4(uVar3,abStack_24,uVar2);
    if (uVar1 == uVar2) {
      switch(abStack_24[0]) {
      case 1:
        FUN_0c130d20(6,0x2cc13a0c,0x2cb9da58,0x2cd4a35c);
        FUN_0c64b14c();
        break;
      case 2:
      case 7:
        FUN_0c130d20(6,0x2cc13a40,0x2cb9da58,0x2cd4a35c);
        FUN_0c641900();
        break;
      case 3:
      case 6:
        FUN_0c130d20(6,0x2cc13a68,0x2cb9da58,0x2cd4a35c);
        FUN_0c64199c();
        break;
      default:
        FUN_0c130d20(3,0x2cc13ad0,0x2cb9da58,0x2cd4a35c,abStack_24[0]);
        break;
      case 8:
        FUN_0c130d20(6,0x2cc13a88,0x2cb9da58,0x2cd4a35c);
        FUN_0c64691c();
        break;
      case 9:
        FUN_0c130d20(6,0x2cc13aac,0x2cb9da58,0x2cd4a35c);
        FUN_0c646994();
      }
    }
    else {
      FUN_0c130d20(3,0x2cb87994,0x2cb9da58,0x2cd4a35c);
    }
  }
  return;
}


