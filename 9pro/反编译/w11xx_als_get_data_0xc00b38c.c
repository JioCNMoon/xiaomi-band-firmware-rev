// w11xx_als_get_data @ 0xc00b38c  (thumb)

uint w11xx_als_get_data(undefined4 param_1)

{
  uint uVar1;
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
    uVar1 = uRam40000014 & 2;
    if (uVar1 != 0) {
      uRam40000014 = 2;
      uRam40000004 = 0x4000;
      uRam40000000 = 0x4000;
      uVar1 = 0;
      uRam40000010 = 2;
    }
  }
  return uVar1;
}


