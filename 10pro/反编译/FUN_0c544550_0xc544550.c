// FUN_0c544550 @ 0xc544550  (thumb)

undefined4 FUN_0c544550(uint param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 < 0x3b) {
    switch(param_1) {
    case 1:
      uVar1 = 0x2cbcee38;
      if (param_2 != 0) {
        uVar1 = 0x2cbcf150;
      }
      break;
    case 2:
      uVar1 = 0x2cbcee64;
      break;
    case 3:
    case 7:
      goto LAB_0c5445fc;
    case 4:
      uVar1 = 0x2cbcef9c;
      break;
    case 5:
      uVar1 = 0x2cbceebc;
      break;
    case 6:
      uVar1 = 0x2cbcef40;
      break;
    case 8:
    case 0x15:
      uVar1 = 0x2cbceee8;
      break;
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
      uVar1 = 0x2cbcef14;
      break;
    case 0xd:
    case 0xe:
    case 0x21:
      uVar1 = 0x2cbcf020;
      break;
    case 0xf:
    case 0x1a:
      uVar1 = 0x2cbceff4;
      break;
    case 0x10:
    case 0x11:
    case 0x1b:
    case 0x1c:
      uVar1 = 0x2cbcefc8;
      break;
    case 0x12:
    case 0x20:
    case 0x31:
    case 0x39:
    case 0x3a:
      uVar1 = 0x2cbcf0d0;
      if (param_2 != 0) {
        uVar1 = 0x2cbcf0fc;
      }
      break;
    case 0x13:
      uVar1 = 0x2cbcef70;
      break;
    case 0x14:
    case 0x1e:
    case 0x1f:
      uVar1 = 0x2cbcf078;
      break;
    case 0x1d:
      uVar1 = 0x2cbcf04c;
      break;
    default:
LAB_0c5445a6:
      uVar1 = 0x2cbcf124;
      if (param_2 == 0) {
        uVar1 = 0x2cbcee0c;
      }
      break;
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
      uVar1 = 0x2cbcf0a4;
    }
  }
  else {
    if (param_1 != 0x12d) goto LAB_0c5445a6;
LAB_0c5445fc:
    uVar1 = 0x2cbcee90;
  }
  return uVar1;
}


