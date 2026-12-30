// setSeconds @ 0xc29b76c  (thumb)

void setSeconds(uint param_1)

{
  undefined4 uVar1;
  
  func_0x0c0645e0(0x2c6cc23d);
  if (param_1 < 100) {
    switch(param_1) {
    case 0:
    case 99:
      uVar1 = 0x2c6cc23d;
      break;
    case 1:
      uVar1 = 0x2c6cc25a;
      break;
    case 2:
      uVar1 = 0x2c6cc279;
      break;
    case 3:
    case 8:
    case 0x15:
      uVar1 = 0x2c6cc2d0;
      break;
    case 4:
      uVar1 = 0x2c6cc347;
      break;
    case 5:
      uVar1 = 0x2c6cc2b4;
      break;
    case 6:
      uVar1 = 0x2c6cc30a;
      break;
    case 7:
      goto LAB_0c29b802;
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
      uVar1 = 0x2c6cc2ed;
      break;
    case 0xd:
    case 0xe:
    case 0x21:
      uVar1 = 0x2c6cc3a0;
      break;
    case 0xf:
    case 0x1a:
      uVar1 = 0x2c6cc383;
      break;
    case 0x10:
    case 0x11:
    case 0x1b:
    case 0x1c:
      uVar1 = 0x2c6cc366;
      break;
    case 0x12:
    case 0x20:
    case 0x31:
    case 0x39:
    case 0x3a:
      uVar1 = 0x2c6cc414;
      break;
    case 0x13:
      uVar1 = 0x2c6cc32a;
      break;
    case 0x14:
    case 0x1f:
      uVar1 = 0x2c6cc3db;
      break;
    case 0x1d:
    case 0x1e:
      uVar1 = 0x2c6cc3bd;
      break;
    default:
      goto LAB_0c29b7f0;
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
      uVar1 = 0x2c6cc3f8;
    }
  }
  else {
    if (param_1 != 0x12d) {
      return;
    }
LAB_0c29b802:
    uVar1 = 0x2c6cc297;
  }
  func_0x0c0645e0(uVar1);
LAB_0c29b7f0:
  return;
}


