// FUN_0c83f09c @ 0xc83f09c  (thumb)

undefined4 FUN_0c83f09c(uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c83e6b0();
  uVar2 = FUN_0c83e6ec();
  if (99 < param_1) {
    if (param_1 == 0x12d) goto LAB_0c840736;
    goto FUN_0c840708;
  }
  switch(param_1) {
  case 0:
  case 99:
    switch(uVar2) {
    case 0:
      uVar3 = 0x2ccb7990;
      break;
    case 1:
      uVar3 = 0x2ccb7960;
      break;
    case 2:
      uVar3 = 0x2ccb7c8c;
      break;
    case 3:
      uVar3 = 0x2ccb7c5c;
      break;
    case 4:
      uVar3 = 0x2ccb7c2c;
      break;
    case 5:
      uVar3 = 0x2ccb7bfc;
      break;
    case 6:
      uVar3 = 0x2ccb7bcc;
      break;
    case 7:
      uVar3 = 0x2ccb7b9c;
      break;
    case 8:
      uVar3 = 0x2ccb7b6c;
      break;
    case 9:
      uVar3 = 0x2ccb7b3c;
      break;
    case 10:
      uVar3 = 0x2ccb7b0c;
      break;
    case 0xb:
      uVar3 = 0x2ccb7adc;
      break;
    case 0xc:
      uVar3 = 0x2ccb7aac;
      break;
    default:
      goto FUN_0c840708;
    case 0xe:
      uVar3 = 0x2ccb7a50;
      break;
    case 0xf:
      uVar3 = 0x2ccb7a20;
      break;
    case 0x10:
      uVar3 = 0x2ccb79f0;
    }
    break;
  case 1:
    if (uVar2 < 0x11) {
      return *(undefined4 *)(uVar2 * 4 + 0x2cdef0a4);
    }
  default:
FUN_0c840708:
    uVar3 = 0x2ccb76c4;
    break;
  case 2:
    uVar3 = 0x2ccb7724;
    if (iVar1 == 0) {
      uVar3 = 0x2ccb79c0;
    }
    break;
  case 3:
  case 6:
  case 7:
  case 0x13:
LAB_0c840736:
    uVar3 = 0x2ccb7784;
    if (iVar1 == 0) {
      uVar3 = 0x2ccb7d1c;
    }
    break;
  case 4:
    uVar3 = 0x2ccb77e4;
    if (iVar1 == 0) {
      uVar3 = 0x2ccb7d7c;
    }
    break;
  case 5:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
    uVar3 = 0x2ccb7754;
    if (iVar1 == 0) {
      uVar3 = 0x2ccb7cec;
    }
    break;
  case 8:
  case 0x15:
    uVar3 = 0x2ccb77b4;
    if (iVar1 == 0) {
      uVar3 = 0x2ccb7d4c;
    }
    break;
  case 0xd:
  case 0xe:
  case 0x21:
    uVar3 = 0x2ccb7874;
    if (iVar1 == 0) {
      uVar3 = 0x2ccb7e0c;
    }
    break;
  case 0xf:
  case 0x1a:
    uVar3 = 0x2ccb7844;
    if (iVar1 == 0) {
      uVar3 = 0x2ccb7ddc;
    }
    break;
  case 0x10:
  case 0x11:
  case 0x1b:
  case 0x1c:
    uVar3 = 0x2ccb7814;
    if (iVar1 == 0) {
      uVar3 = 0x2ccb7dac;
    }
    break;
  case 0x12:
  case 0x20:
  case 0x31:
  case 0x39:
  case 0x3a:
    uVar3 = 0x2ccb7934;
    if (iVar1 == 0) {
      uVar3 = 0x2ccb7a80;
    }
    break;
  case 0x14:
  case 0x1e:
  case 0x1f:
    uVar3 = 0x2ccb78d4;
    if (iVar1 == 0) {
      uVar3 = 0x2ccb7cbc;
    }
    break;
  case 0x1d:
    uVar3 = 0x2ccb78a4;
    if (iVar1 == 0) {
      uVar3 = 0x2ccb7e3c;
    }
    break;
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
    uVar3 = 0x2ccb7904;
    if (iVar1 == 0) {
      uVar3 = 0x2ccb76f4;
    }
  }
  return uVar3;
}


