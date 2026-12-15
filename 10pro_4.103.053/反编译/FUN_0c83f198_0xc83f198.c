// FUN_0c83f198 @ 0xc83f198  (thumb)

undefined4 FUN_0c83f198(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c83e69c();
  if (param_1 < 0x3b) {
    switch(param_1) {
    case 1:
      uVar2 = 0x2ccb5c5c;
      if (iVar1 != 0) {
        uVar2 = 0x2ccb5f60;
      }
      break;
    case 2:
      uVar2 = 0x2ccb5c8c;
      break;
    case 3:
    case 7:
      goto LAB_0c83ff28;
    case 4:
      uVar2 = 0x2ccb5de0;
      break;
    case 5:
      uVar2 = 0x2ccb5cec;
      break;
    case 6:
      uVar2 = 0x2ccb5d7c;
      break;
    case 8:
    case 0x15:
      uVar2 = 0x2ccb5d1c;
      break;
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
      uVar2 = 0x2ccb5d4c;
      break;
    case 0xd:
    case 0xe:
    case 0x21:
      uVar2 = 0x2ccb5e70;
      break;
    case 0xf:
    case 0x1a:
      uVar2 = 0x2ccb5e40;
      break;
    case 0x10:
    case 0x11:
    case 0x1b:
    case 0x1c:
      uVar2 = 0x2ccb5e10;
      break;
    case 0x12:
    case 0x20:
    case 0x31:
    case 0x39:
    case 0x3a:
      uVar2 = 0x2ccb5f30;
      if (iVar1 != 0) {
        uVar2 = 0x2ccb5fc0;
      }
      break;
    case 0x13:
      uVar2 = 0x2ccb5db0;
      break;
    case 0x14:
    case 0x1e:
    case 0x1f:
      uVar2 = 0x2ccb5ed0;
      break;
    case 0x1d:
      uVar2 = 0x2ccb5ea0;
      break;
    default:
LAB_0c83fed2:
      uVar2 = 0x2ccb5f90;
      if (iVar1 == 0) {
        uVar2 = 0x2ccb5c2c;
      }
      break;
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
      uVar2 = 0x2ccb5f00;
    }
  }
  else {
    if (param_1 != 0x12d) goto LAB_0c83fed2;
LAB_0c83ff28:
    uVar2 = 0x2ccb5cbc;
  }
  return uVar2;
}


