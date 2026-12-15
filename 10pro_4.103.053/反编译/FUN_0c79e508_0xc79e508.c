// FUN_0c79e508 @ 0xc79e508  (thumb)

bool FUN_0c79e508(uint *param_1,uint param_2)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (param_1 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4,0x2cde31ac);
    return false;
  }
  uVar3 = *param_1;
  if (param_2 < 0x51) {
    if (param_2 < 0x4c) {
      if (param_2 == 0xb) {
        uVar2 = 3;
      }
      else {
        if (param_2 != 0x1c) goto LAB_0c79e582;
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
        goto LAB_0c79e582;
      case 0x4f:
        uVar2 = 4;
        break;
      case 0x50:
        uVar2 = 5;
      }
    }
    switch(uVar2) {
    case 1:
      if ((uVar3 < 6) || (uVar3 == 0x4c)) {
        return true;
      }
      bVar1 = uVar3 - 0x36 < 3;
      break;
    case 2:
      return uVar3 - 6 < 9;
    case 3:
      return uVar3 - 0xb < 3;
    case 4:
      if (uVar3 - 0x2a < 0xc) {
        return true;
      }
      bVar1 = uVar3 == 0x4f;
      break;
    case 5:
      if (uVar3 - 0x2c < 5) {
        return true;
      }
      bVar1 = uVar3 == 0x35;
      break;
    case 6:
      if (uVar3 - 0x1c < 3) {
        return true;
      }
      bVar1 = uVar3 == 0x44;
      break;
    default:
      bVar1 = false;
    }
    return bVar1;
  }
LAB_0c79e582:
  return uVar3 == param_2;
}


