// FUN_0c8413cc @ 0xc8413cc  (thumb)

undefined4 FUN_0c8413cc(uint param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 < 0x3b) {
    switch(param_1) {
    case 1:
      uVar1 = 0x2ccb8fe4;
      if (param_2 != 0) {
        uVar1 = 0x2ccb9344;
      }
      break;
    case 2:
      uVar1 = 0x2ccb9014;
      break;
    case 3:
    case 7:
      goto LAB_0c841478;
    case 4:
      uVar1 = 0x2ccb9168;
      break;
    case 5:
      uVar1 = 0x2ccb9074;
      break;
    case 6:
      uVar1 = 0x2ccb9104;
      break;
    case 8:
    case 0x15:
      uVar1 = 0x2ccb90a4;
      break;
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
      uVar1 = 0x2ccb90d4;
      break;
    case 0xd:
    case 0xe:
    case 0x21:
      uVar1 = 0x2ccb91f8;
      break;
    case 0xf:
    case 0x1a:
      uVar1 = 0x2ccb91c8;
      break;
    case 0x10:
    case 0x11:
    case 0x1b:
    case 0x1c:
      uVar1 = 0x2ccb9198;
      break;
    case 0x12:
    case 0x20:
    case 0x31:
    case 0x39:
    case 0x3a:
      uVar1 = 0x2ccb92b8;
      if (param_2 != 0) {
        uVar1 = 0x2ccb92e8;
      }
      break;
    case 0x13:
      uVar1 = 0x2ccb9138;
      break;
    case 0x14:
    case 0x1e:
    case 0x1f:
      uVar1 = 0x2ccb9258;
      break;
    case 0x1d:
      uVar1 = 0x2ccb9228;
      break;
    default:
LAB_0c841422:
      uVar1 = 0x2ccb9314;
      if (param_2 == 0) {
        uVar1 = 0x2ccb8fb4;
      }
      break;
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
      uVar1 = 0x2ccb9288;
    }
  }
  else {
    if (param_1 != 0x12d) goto LAB_0c841422;
LAB_0c841478:
    uVar1 = 0x2ccb9044;
  }
  return uVar1;
}


