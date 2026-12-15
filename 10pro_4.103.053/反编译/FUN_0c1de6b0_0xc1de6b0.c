// FUN_0c1de6b0 @ 0xc1de6b0  (thumb)

void FUN_0c1de6b0(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  byte abStack_24 [3];
  char cStack_21;
  
  while( true ) {
    uVar3 = *param_1;
    cStack_21 = '\0';
    FUN_0c287638(uVar3,&cStack_21);
    if (cStack_21 == '\0') break;
    uVar2 = (uint)uRam2ce06890;
    uVar1 = FUN_0c28759c(uVar3,abStack_24,uVar2);
    if (uVar1 == uVar2) {
      if (abStack_24[0] < 10) {
        uVar3 = *(undefined4 *)((uint)abStack_24[0] * 4 + 0x2cd786ec);
      }
      else {
        FUN_0ca46938(0x200fe16c,0x40,0x2cbcc84c);
        uVar3 = 0x200fe16c;
      }
      FUN_0ca4ef40(6,0,0x2cbcd498,0x2cbcb8a4,0x2cbc8e0c,0x2cd7878c,uVar3);
      switch(abStack_24[0]) {
      case 1:
        FUN_0c1d9ed8(1);
        break;
      case 2:
      case 7:
        FUN_0c1d9ed8(0);
        break;
      case 3:
      case 6:
        FUN_0c1d9e50();
        break;
      case 8:
        FUN_0c1dae78(1,0);
        FUN_0c1dadfc(1);
        break;
      case 9:
        FUN_0c1dae78(0);
        FUN_0c1dadfc(0);
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2cbcd478,0x2cbcb8a4,0x2cbc8e0c,0x2cd7878c);
    }
  }
  return;
}


