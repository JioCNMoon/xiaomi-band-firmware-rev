// FUN_0c544448 @ 0xc544448  (thumb)

undefined4 FUN_0c544448(uint param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 < 0x3b) {
    switch(param_1) {
    case 1:
      uVar1 = 0x2cbcea6c;
      if (param_2 != 0) {
        uVar1 = 0x2cbcedd8;
      }
      break;
    case 2:
      uVar1 = 0x2cbceaa0;
      break;
    case 3:
    case 7:
      goto LAB_0c5444f4;
    case 4:
      uVar1 = 0x2cbcebf4;
      break;
    case 5:
      uVar1 = 0x2cbceb00;
      break;
    case 6:
      uVar1 = 0x2cbceb90;
      break;
    case 8:
    case 0x15:
      uVar1 = 0x2cbceb30;
      break;
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
      uVar1 = 0x2cbceb60;
      break;
    case 0xd:
    case 0xe:
    case 0x21:
      uVar1 = 0x2cbcec88;
      break;
    case 0xf:
    case 0x1a:
      uVar1 = 0x2cbcec58;
      break;
    case 0x10:
    case 0x11:
    case 0x1b:
    case 0x1c:
      uVar1 = 0x2cbcec28;
      break;
    case 0x12:
    case 0x20:
    case 0x31:
    case 0x39:
    case 0x3a:
      uVar1 = 0x2cbced48;
      if (param_2 != 0) {
        uVar1 = 0x2cbced78;
      }
      break;
    case 0x13:
      uVar1 = 0x2cbcebc4;
      break;
    case 0x14:
    case 0x1e:
    case 0x1f:
      uVar1 = 0x2cbcece8;
      break;
    case 0x1d:
      uVar1 = 0x2cbcecb8;
      break;
    default:
LAB_0c54449e:
      uVar1 = 0x2cbceda8;
      if (param_2 == 0) {
        uVar1 = 0x2cbcea3c;
      }
      break;
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
      uVar1 = 0x2cbced18;
    }
  }
  else {
    if (param_1 != 0x12d) goto LAB_0c54449e;
LAB_0c5444f4:
    uVar1 = 0x2cbcead0;
  }
  return uVar1;
}


