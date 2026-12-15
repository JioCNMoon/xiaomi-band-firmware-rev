// FUN_0c83f0dc @ 0xc83f0dc  (thumb)

undefined4 FUN_0c83f0dc(uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c83e6b0();
  uVar2 = FUN_0c83e6ec();
  if (99 < param_1) {
    if (param_1 == 0x12d) goto LAB_0c840286;
    goto FUN_0c840258;
  }
  switch(param_1) {
  case 0:
  case 99:
    switch(uVar2) {
    case 0:
      uVar3 = 0x2ccb6a40;
      break;
    case 1:
      uVar3 = 0x2ccb6a10;
      break;
    case 2:
      uVar3 = 0x2ccb6d3c;
      break;
    case 3:
      uVar3 = 0x2ccb6d0c;
      break;
    case 4:
      uVar3 = 0x2ccb6cdc;
      break;
    case 5:
      uVar3 = 0x2ccb6cac;
      break;
    case 6:
      uVar3 = 0x2ccb6c7c;
      break;
    case 7:
      uVar3 = 0x2ccb6c4c;
      break;
    case 8:
      uVar3 = 0x2ccb6c1c;
      break;
    case 9:
      uVar3 = 0x2ccb6bec;
      break;
    case 10:
      uVar3 = 0x2ccb6bbc;
      break;
    case 0xb:
      uVar3 = 0x2ccb6b8c;
      break;
    case 0xc:
      uVar3 = 0x2ccb6b5c;
      break;
    default:
      goto FUN_0c840258;
    case 0xe:
      uVar3 = 0x2ccb6b00;
      break;
    case 0xf:
      uVar3 = 0x2ccb6ad0;
      break;
    case 0x10:
      uVar3 = 0x2ccb6aa0;
    }
    break;
  case 1:
    if (uVar2 < 0x11) {
      return *(undefined4 *)(uVar2 * 4 + 0x2cdef12c);
    }
  default:
FUN_0c840258:
    uVar3 = 0x2ccb6774;
    break;
  case 2:
    uVar3 = 0x2ccb67d4;
    if (iVar1 == 0) {
      uVar3 = 0x2ccb6a70;
    }
    break;
  case 3:
  case 6:
  case 7:
  case 0x13:
LAB_0c840286:
    uVar3 = 0x2ccb6834;
    if (iVar1 == 0) {
      uVar3 = 0x2ccb6dcc;
    }
    break;
  case 4:
    uVar3 = 0x2ccb6894;
    if (iVar1 == 0) {
      uVar3 = 0x2ccb6e2c;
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
    uVar3 = 0x2ccb6804;
    if (iVar1 == 0) {
      uVar3 = 0x2ccb6d9c;
    }
    break;
  case 8:
  case 0x15:
    uVar3 = 0x2ccb6864;
    if (iVar1 == 0) {
      uVar3 = 0x2ccb6dfc;
    }
    break;
  case 0xd:
  case 0xe:
  case 0x21:
    uVar3 = 0x2ccb6924;
    if (iVar1 == 0) {
      uVar3 = 0x2ccb6ebc;
    }
    break;
  case 0xf:
  case 0x1a:
    uVar3 = 0x2ccb68f4;
    if (iVar1 == 0) {
      uVar3 = 0x2ccb6e8c;
    }
    break;
  case 0x10:
  case 0x11:
  case 0x1b:
  case 0x1c:
    uVar3 = 0x2ccb68c4;
    if (iVar1 == 0) {
      uVar3 = 0x2ccb6e5c;
    }
    break;
  case 0x12:
  case 0x20:
  case 0x31:
  case 0x39:
  case 0x3a:
    uVar3 = 0x2ccb69e4;
    if (iVar1 == 0) {
      uVar3 = 0x2ccb6b30;
    }
    break;
  case 0x14:
  case 0x1e:
  case 0x1f:
    uVar3 = 0x2ccb6984;
    if (iVar1 == 0) {
      uVar3 = 0x2ccb6d6c;
    }
    break;
  case 0x1d:
    uVar3 = 0x2ccb6954;
    if (iVar1 == 0) {
      uVar3 = 0x2ccb6eec;
    }
    break;
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
    uVar3 = 0x2ccb69b4;
    if (iVar1 == 0) {
      uVar3 = 0x2ccb67a4;
    }
  }
  return uVar3;
}


