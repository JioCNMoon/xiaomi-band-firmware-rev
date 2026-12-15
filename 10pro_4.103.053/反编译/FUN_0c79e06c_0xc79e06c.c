// FUN_0c79e06c @ 0xc79e06c  (thumb)

bool FUN_0c79e06c(uint param_1,uint param_2)

{
  bool bVar1;
  undefined4 uVar2;
  
  if (param_2 < 0x51) {
    if (param_2 < 0x4c) {
      if (param_2 == 0xb) {
        uVar2 = 3;
      }
      else {
        if (param_2 != 0x1c) goto LAB_0c79e0d2;
        uVar2 = 6;
      }
    }
    else {
      switch(param_2) {
      case 0x4c:
        uVar2 = 1;
        break;
      case 0x4d:
        uVar2 = 2;
        break;
      default:
        goto LAB_0c79e0d2;
      case 0x4f:
        uVar2 = 4;
        break;
      case 0x50:
        uVar2 = 5;
      }
    }
    switch(uVar2) {
    case 1:
      if ((param_1 < 6) || (param_1 == 0x4c)) {
        return true;
      }
      bVar1 = param_1 - 0x36 < 3;
      break;
    case 2:
      return param_1 - 6 < 9;
    case 3:
      return param_1 - 0xb < 3;
    case 4:
      if (param_1 - 0x2a < 0xc) {
        return true;
      }
      bVar1 = param_1 == 0x4f;
      break;
    case 5:
      if (param_1 - 0x2c < 5) {
        return true;
      }
      bVar1 = param_1 == 0x35;
      break;
    case 6:
      if (param_1 - 0x1c < 3) {
        return true;
      }
      bVar1 = param_1 == 0x44;
      break;
    default:
      bVar1 = false;
    }
    return bVar1;
  }
LAB_0c79e0d2:
  return param_2 == param_1;
}


