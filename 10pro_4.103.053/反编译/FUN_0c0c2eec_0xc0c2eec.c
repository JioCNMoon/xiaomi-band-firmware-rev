// FUN_0c0c2eec @ 0xc0c2eec  (thumb)

undefined4 FUN_0c0c2eec(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 1) {
    if (param_2 < 8) {
      switch(param_2) {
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
    else {
      uVar1 = 1;
    }
    return uVar1;
  }
  if (param_2 < 8) {
    switch(param_2) {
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
  else {
    uVar1 = 1;
  }
  return uVar1;
}


