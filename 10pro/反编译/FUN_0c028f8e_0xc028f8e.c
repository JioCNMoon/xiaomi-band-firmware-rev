// FUN_0c028f8e @ 0xc028f8e  (FUN_0c3a2658)

undefined4 FUN_0c028f8e(undefined4 param_1)

{
  undefined4 uVar1;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    uVar1 = 1;
  }
  else {
    switch(param_1) {
    case 0:
    case 3:
      uRam40000064 = 0x1f;
      uRam40000060 = 0;
      break;
    default:
      uRam40000064 = 1;
      uRam40000060 = 0x18;
      break;
    case 4:
      uRam40000064 = 0x1b;
      uRam40000060 = 4;
      break;
    case 5:
    case 6:
      uRam40000064 = 0x19;
      uRam40000060 = 2;
    }
    if ((uRam40000014 & 2) != 0) {
      uRam40000014 = 2;
      uRam40000004 = 0x4000;
      uRam40000000 = 0x4000;
      uRam40000010 = 2;
    }
    uVar1 = 0;
  }
  return uVar1;
}


