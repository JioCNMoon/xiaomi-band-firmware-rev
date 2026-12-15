// FUN_0c8414d4 @ 0xc8414d4  (thumb)

undefined4 FUN_0c8414d4(uint param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 < 0x3b) {
    switch(param_1) {
    case 1:
      uVar1 = 0x2ccb93a4;
      if (param_2 != 0) {
        uVar1 = 0x2ccb96d0;
      }
      break;
    case 2:
      uVar1 = 0x2ccb93d4;
      break;
    case 3:
    case 7:
      goto LAB_0c841580;
    case 4:
      uVar1 = 0x2ccb9514;
      break;
    case 5:
      uVar1 = 0x2ccb9430;
      break;
    case 6:
      uVar1 = 0x2ccb94b4;
      break;
    case 8:
    case 0x15:
      uVar1 = 0x2ccb945c;
      break;
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
      uVar1 = 0x2ccb9488;
      break;
    case 0xd:
    case 0xe:
    case 0x21:
      uVar1 = 0x2ccb959c;
      break;
    case 0xf:
    case 0x1a:
      uVar1 = 0x2ccb9570;
      break;
    case 0x10:
    case 0x11:
    case 0x1b:
    case 0x1c:
      uVar1 = 0x2ccb9544;
      break;
    case 0x12:
    case 0x20:
    case 0x31:
    case 0x39:
    case 0x3a:
      uVar1 = 0x2ccb964c;
      if (param_2 != 0) {
        uVar1 = 0x2ccb9678;
      }
      break;
    case 0x13:
      uVar1 = 0x2ccb94e4;
      break;
    case 0x14:
    case 0x1e:
    case 0x1f:
      uVar1 = 0x2ccb95f4;
      break;
    case 0x1d:
      uVar1 = 0x2ccb95c8;
      break;
    default:
LAB_0c84152a:
      uVar1 = 0x2ccb96a4;
      if (param_2 == 0) {
        uVar1 = 0x2ccb9374;
      }
      break;
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
      uVar1 = 0x2ccb9620;
    }
  }
  else {
    if (param_1 != 0x12d) goto LAB_0c84152a;
LAB_0c841580:
    uVar1 = 0x2ccb9404;
  }
  return uVar1;
}


