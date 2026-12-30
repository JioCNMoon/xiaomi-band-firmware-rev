// FUN_0c41873c @ 0xc41873c  (thumb)

void FUN_0c41873c(void)

{
  int iVar1;
  
  FUN_0c130d20(4,0x2cb8fe0c,0x2cb8e884,0x2cd1c670);
  iVar1 = FUN_0c418cc0();
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb8fe3c,0x2cb8e884,0x2cd1c670);
  }
  else {
    switch(uRam2010e3ac) {
    case 2:
      FUN_0c130d20(4,0x2cb8fe74,0x2cb8e884,0x2cd1c670);
      FUN_0c416bac(iVar1);
      return;
    case 3:
      FUN_0c130d20(4,0x2cb8fe98,0x2cb8e884,0x2cd1c670);
      FUN_0c4177ec(iVar1,0);
      return;
    case 4:
      FUN_0c130d20(4,0x2cb8fec0,0x2cb8e884,0x2cd1c670);
      uRam200cf1b0 = 1;
      FUN_0c417128();
      return;
    case 5:
      FUN_0c130d20(4,0x2cb8fee4,0x2cb8e884,0x2cd1c670);
      FUN_0c418308();
      return;
    case 6:
      FUN_0c130d20(4,0x2cb8ff08,0x2cb8e884,0x2cd1c670);
      FUN_0c416f04(0);
      return;
    case 7:
      FUN_0c130d20(4,0x2cb8ff2c,0x2cb8e884,0x2cd1c670);
      FUN_0c4174f0(iVar1);
      return;
    case 8:
      FUN_0c130d20(4,0x2cb8ff50,0x2cb8e884,0x2cd1c670);
      FUN_0c416ca0(iVar1);
      return;
    case 9:
      FUN_0c130d20(4,0x2cb8ff78,0x2cb8e884,0x2cd1c670);
      FUN_0c417ea8(0);
      break;
    default:
      FUN_0c130d20(4,0x2cb8ffa4,0x2cb8e884,0x2cd1c670,uRam2010e3ac);
    }
  }
  return;
}


