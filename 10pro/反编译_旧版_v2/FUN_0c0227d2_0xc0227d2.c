// FUN_0c0227d2 @ 0xc0227d2  (FUN_0c3a2658)

undefined4 FUN_0c0227d2(undefined4 param_1)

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
      uRam40000064 = 0xf80000;
      uRam40000060 = 0;
      break;
    default:
      uRam40000064 = 0x80000;
      uRam40000060 = 0xc00000;
      break;
    case 4:
      uRam40000064 = 0xd80000;
      uRam40000060 = 0x200000;
      break;
    case 5:
    case 6:
      uRam40000064 = 0xc80000;
      uRam40000060 = 0x100000;
    }
    if ((uRam40000014 & 0x100000) != 0) {
      uRam40000014 = 0x100000;
      uRam40000004 = 8;
      uRam40000000 = 8;
      uRam40000010 = 0x100000;
    }
    uVar1 = 0;
  }
  return uVar1;
}


