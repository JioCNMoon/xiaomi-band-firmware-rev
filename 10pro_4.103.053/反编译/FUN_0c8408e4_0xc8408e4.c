// FUN_0c8408e4 @ 0xc8408e4  (thumb)

undefined4 FUN_0c8408e4(uint param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 < 0x3b) {
    switch(param_1) {
    case 1:
      uVar1 = 0x2ccb7e9c;
      if (param_2 != 0) {
        uVar1 = 0x2ccb81a8;
      }
      break;
    case 2:
      uVar1 = 0x2ccb7ed0;
      break;
    case 3:
    case 7:
      goto LAB_0c840990;
    case 4:
      uVar1 = 0x2ccb8024;
      break;
    case 5:
      uVar1 = 0x2ccb7f30;
      break;
    case 6:
      uVar1 = 0x2ccb7fc0;
      break;
    case 8:
    case 0x15:
      uVar1 = 0x2ccb7f60;
      break;
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
      uVar1 = 0x2ccb7f90;
      break;
    case 0xd:
    case 0xe:
    case 0x21:
      uVar1 = 0x2ccb80b8;
      break;
    case 0xf:
    case 0x1a:
      uVar1 = 0x2ccb8088;
      break;
    case 0x10:
    case 0x11:
    case 0x1b:
    case 0x1c:
      uVar1 = 0x2ccb8058;
      break;
    case 0x12:
    case 0x20:
    case 0x31:
    case 0x39:
    case 0x3a:
      uVar1 = 0x2ccb8178;
      if (param_2 != 0) {
        uVar1 = 0x2ccb8208;
      }
      break;
    case 0x13:
      uVar1 = 0x2ccb7ff4;
      break;
    case 0x14:
    case 0x1e:
    case 0x1f:
      uVar1 = 0x2ccb8118;
      break;
    case 0x1d:
      uVar1 = 0x2ccb80e8;
      break;
    default:
LAB_0c84093a:
      uVar1 = 0x2ccb81d8;
      if (param_2 == 0) {
        uVar1 = 0x2ccb7e6c;
      }
      break;
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
      uVar1 = 0x2ccb8148;
    }
  }
  else {
    if (param_1 != 0x12d) goto LAB_0c84093a;
LAB_0c840990:
    uVar1 = 0x2ccb7f00;
  }
  return uVar1;
}


